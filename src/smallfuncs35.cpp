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

// 0x00493d40 (send RPC to players streaming in id, optional
// distance check)
NETGAME35(CUnk00493D40)
    int Method00493CF0(float f);
    void Wrap(int a, unsigned short id, unsigned char check);
};

void CUnk00493D40::Wrap(int a, unsigned short id, unsigned char check)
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
    union { volatile unsigned short i16; int i32; } iu[1];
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
    register int idd = *(int *)&id;
    register int aa = a;
    CId35 pids[2];
    /* B20R30: register highest (obj 233 vs orig 262, i
       claiming ebp; aa/idd/i claimant axes exhausted,
       highest was always plain). Highest is live across
       the whole loop and every call, so hinting it adds
       a callee-saved claimant that may push i back to
       its dword slot (edx-carried) freeing ebp/ebx for
       aa/idd, restoring orig slot traffic. Same value. */
    register int highest;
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
    iu[0].i32 = 0; // B20R3: union declared above, see there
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
    
    if (m_8) {
        highest = m_8->m_30d50;
        if (highest >= 0) {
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
            for (;;) {
                // B18R14: pool reloaded into a loop-local
                // (orig mov ecx,[esi+8] once per iteration,
                // both arrays indexed off ecx, cf. 493e50
                // R13); m_8-> per test was +4.
                CPlayerPool35 *p = m_8;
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
                if ((unsigned short)iu[0].i32 < 1000 &&
                    p->m_24de4[(unsigned short)iu[0].i32] &&
                    (unsigned short)iu[0].i32 !=
                        (unsigned short)idd) { // B20R11F
                  CPlayer35 *pl =
                      p->m_25d84[(unsigned short)iu[0].i32]; // B20R11F
                  // B19R9: idu widened in its own statement
                  // after the pl load (orig cmp bx,1000 /
                  // mov eax,player speculative / jae /
                  // movzx edx,bx, cmp byte [edx+eax+0x155]);
                  // R8 cast-in-condition scheduled movzx
                  // eax,bx first and put player in edx.
                  unsigned int idu =
                      (unsigned int)(unsigned short)idd;
                  if (idu < 1000 &&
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
                    ((int)pl + 0x155)
                        [(unsigned char *)idu]) { // B19R9: idu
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
                    CId35 *pp;
                    if (check) {
                        if (Method00493CF0(p->Method00465D60(
                                idd, iu[0].i32))) {
                            goto next493d40;
                        }
                        pp = &pids[0];
                    } else {
                        pp = &pids[1];
                    }
                    m_40->V7(aa, 1, 7, 1,
                             *m_40->V58(pp, (unsigned short)iu[0].i32), 0); // B20R11F
                  }
                }
            next493d40:
                if (++iu[0].i32 > highest) {
                    break;
                }
            }
        }
    }
}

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

// 0x00495280 (packet handler: byte + 18-byte block, script check)
NETGAME35(CUnk00495280)
    void Wrap(CPacket35 *packet);
};

void CUnk00495280::Wrap(CPacket35 *packet)
{
    // R3: plain a/buf locals as in the matched 494f00/4953a0
    // handlers (a immediately below buf, buf[20] pads the
    // 0x12 read up to the bs slot at +0x24); the packed
    // CFrame struct cost extra lea/addressing (+13).
    unsigned char a;
    // R7: buf exactly the 0x12 read (orig buf at esp+0x10,
    // a at esp+0xf, bs at esp+0x24); buf[20] shifted the
    // buf/a slots two bytes up.
    char buf[18];
    // R10: pool cached in a local as in the matched
    // 494f00/4953a0 handlers (orig mov esi,ecx after the
    // packet-id cmp, ecx=[esi+8] for the Get inline);
    // m_8->Get direct was same-size, bytes off.
    /* B20R21: register hint on pool, the one entry-born
       claimant never hinted (every prior axis hinted/
       reordered player/gm/fs/state or moved bs; CI +0x0
       orig 64 a1 mov eax,fs:[0] vs obj 6a ff push -1 is
       pure SEH-prolog scheduling at entry). Pool is born
       first and dies at the Get inline; hinting it
       changes entry scheduling/allocation pressure
       without touching the player=ebx/gm=ebp pair or
       any semantics. */
    /* B20R24: register self claimant born before pool
       (CI +0x0 orig 64 a1 mov eax,fs:[0] vs obj 6a ff
       push -1: SEH prolog scheduling; prior axes hinted
       pool/pkt/playerPtr/player/gm/fs/state and moved
       bs, never this itself). Orig holds this in esi
       from entry; a named self claimant as the first
       entry-born value changes entry allocation/
       scheduling pressure at the EH boundary without
       touching the player=ebx/gm=ebp reference order.
       Same this value, pool load unchanged. */
    register CUnk00495280 *self = this;
    register CPlayerPool35 *pool = self->m_8;
    // B19R2: register hint moved from player to gm
    // below (orig player=ebx pushed in prolog, gm=ebp
    // pushed at block entry); hint on player still
    // gave player=ebp/gm=ebx, same-size.
    // B19R3: register hints on BOTH player and gm
    // below, player first (orig player=ebx prolog,
    // gm=ebp at block entry); either hint alone left
    // the pair swapped, same-size.
    // B19R4: gm declared (unassigned) before player
    // (orig player=ebx pushed in prolog, gm=ebp pushed
    // at block entry); gm declared inside the block
    // took ebx and pushed player to ebp, same-size.
    // B19R5: player declared (register) BEFORE gm
    // (orig player=ebx pushed in prolog, gm=ebp pushed
    // at block entry); gm-first decl gave player=ebp/
    // gm=ebx (push ebp at +0x1b, xor ebp at +0x34),
    // same-size. Mirror of the R4 order, both register.
    // B19R6: player plain (as in matched 494f00/
    // 4953a0) and gm as a register int declared inside
    // the player block below (orig player=ebx pushed
    // in prolog, gm=ebp pushed at block entry); every
    // register-hint/decl-order pairing of pointer
    // player/gm left the pair swapped ebx<->ebp.
    // B19R7: Get() inlined by hand as flipped ternary
    // (orig cmp ax,1000/jc load vs xor ebx,ebx/jmp,
    // player=ebx pushed in prolog, gm=ebp at block
    // entry); Get() call form + every register/decl
    // pairing left player=ebp/gm=ebx same-size. Get
    // itself untouched (matched 494f00/4953a0 mates).
    // B19R8: player as a register int (orig player=
    // ebx pushed in prolog, gm=ebp pushed at block
    // entry); pointer-typed player claimed ebp ahead
    // of gm in every decl-order/register pairing
    // R2-R7. Int claimant class may seat ebx first.
    // B19R10: gm register int declared BEFORE player,
    // assigned inside the player block below (orig
    // player=ebx pushed in prolog, gm=ebp pushed at
    // block entry); both-int player-first (R9) gave
    // player=ebp/gm=ebx, so mirror the decl order --
    // first claimant took ebp, second ebx. The lea
    // bs scheduling diff may follow the register fix.
    // B19R11: gm as a plain (non-register) int declared
    // before player (orig player=ebx pushed in prolog,
    // gm=ebp pushed at block entry); register gm first
    // (R10) and register player first (R9) both seated
    // player=ebp/gm=ebx, same-size. Dropping gm's
    // register hint may let player claim ebx first and
    // leave ebp to gm as the remaining claimant.
    // B19R14: gm as a register pointer declared before
    // a plain pointer player (orig player=ebx pushed
    // in prolog, gm=ebp at block entry, obj same-size
    // player=ebp/gm=ebx); plain-int gm + register
    // pointer player (R12) and every int/ptr pairing
    // R2-R11 left the pair swapped. Register-pointer
    // gm first + plain player is untried.
    // B20R3: gm initialised from m_0 at its declaration
    // (B20R2 pool->Get() + register-ptr gm declared-first
    // inert, same size, player=ebp/gm=ebx vs orig player=
    // ebx/gm=ebp, lea bs order off). A gm live from entry
    // is the longest live range and should claim ebp,
    // leaving ebx to player; the m_0 load itself is
    // independent of the reads before its use, so the
    // scheduler can still sink mov ebp,[esi] to orig's
    // post-call position.
    // B20R5: gm declared register but unassigned here,
    // bound after the player call below (B20R4 ternary +
    // gm-live-from-entry inert same-size player=ebp/gm=
    // ebx; orig player=ebx pushed in prolog, ebp pushed
    // at block entry, mov ebp,[esi] after the call).
    // Declaring without a live range may leave ebx to
    // player and ebp as the late claimant for gm.
    // B21: no early gm claimant (register gm declared
    // first B20R5 still seated gm=ebx/player=ebp vs orig
    // player=ebx/gm=ebp pushed at block entry); gm is
    // born as a reference at the bind point below.
    // Reference claimant class untried for gm.
    // B19R12: player as a register pointer (ternary Get
    // inline) with plain-int gm declared before it
    // (orig player=ebx pushed in prolog, gm=ebp pushed
    // at block entry); register-int player + plain-int
    // gm (R11) and every int/int, ptr/int, int/ptr
    // pairing R2-R10 left player=ebp/gm=ebx same-size.
    // Pointer player + int gm is the untried claimant
    // class mix in the ternary shape.
    // B20R2: player via pool->Get() inline, as in the
    // matched 494f00/4953a0 handlers (R14 register-ptr gm
    // first + plain player ternary inert, same size,
    // player=ebp/gm=ebx vs orig player=ebx/gm=ebp, lea
    // bs/jne order off at +0x65). Get() was last tried
    // pre-R12 claimant pairings; with register-ptr gm
    // declared first it is the untried combination, and
    // the inline's cmp/jc/xor shape is orig's.
    // B20R4: ternary Get inline paired with gm live from
    // entry (Get() + live gm B20R3 inert same-size player=
    // ebp/gm=ebx; ternary was last tried with gm declared
    // unassigned, orig cmp ax,1000/jc load vs xor ebx,ebx).
    // B20R10: player via pool->Get() inline paired with
    // the reference gm below (ternary + reference gm
    // same-size, player=ebp/gm=ebx vs orig player=ebx/
    // gm=ebp, and jnc at +0x31 vs orig jc to the load).
    // Get() was last tried with pointer/int gm claimants;
    // its if>=1000-return-0 inline shape is orig's cmp
    // ax,1000/jc load vs xor ebx,ebx/jmp, and the changed
    // claimant mix may rotate player/gm back.
    // B20R10F: player as register unsigned int (pointer
    // player + reference gm B20R10 same-size player=ebp/
    // gm=ebx vs orig player=ebx/gm=ebp). Unsigned-int
    // claimant class untried with Get()+reference gm;
    // casts at the two deref sites below.
    // B20R11F: player as a reference (split decl/assign
    // B20R11 inert, same size, player=ebp/gm=ebx vs orig
    // player=ebx pushed in prolog/gm=ebp at block entry,
    // push ebp at +0x1b, xor ebp at +0x34). Reference
    // claimant class untried for player (gm reference
    // currently takes ebx); player bound first may take
    // ebx and leave ebp to gm, lea bs order may follow.
    /* B20R12: gm reference bound BEFORE player (reference
       gm was only born inside the block B21/B20R11F, and
       live-from-entry gm was only pointer/int B20R3/R4;
       obj player=ebp/gm=ebx vs orig player=ebx/gm=ebp).
       First reference claimant may take ebp, leaving ebx
       to player; the m_0 load is independent and may sink
       to orig's speculative post-call position. */
    /* B20R14: bs (the only dtor local) constructed BEFORE
       the gm/player references, as in matched 494f00/4953a0
       (pool/player/bs order there); CI now differs at +0x0:
       orig 64 a1 (mov eax,fs:[0] first) vs obj 6a ff 64 a1
       (push -1 first) -- SEH prolog scheduling, not the
       player/gm register pair every prior claimant dose
       chased. Get() is a pure array load and gm is a bare
       address bind, so semantics are unchanged. */
    /* B20R15: state loaded BEFORE the bs (only dtor local)
       construction, keeping bs-before-references B20R14
       which fixed the player/gm pair but left the SEH
       prolog order flipped (CI +0x0: orig 64 a1 mov
       eax,fs:[0] first vs obj 6a ff push -1 first). A
       non-EH member load ahead of the EH object, as the
       pool/player loads precede bs in matched 494f00/
       4953a0, may schedule mov eax,fs:[0] first again;
       state is short-lived (eax/ecx) so the claimant
       order bs/gm/player is untouched. Prior axes only
       moved bs/gm/player/pool claimants, never state. */
    /* B20R17: state loaded AFTER the bs ctor but
       BEFORE the gm/player references (obj 282 vs
       orig 274: state-before-bs B20R15 keeps state
       live across the bs ctor call, forcing a
       callee-saved home/spill = the excess 8, and
       literal-1 ReadBits B20R16 did not shrink it
       because state still crosses the ctor to reach
       the cmp). Matched 494f00/4953a0 both load
       state after bs; here bs-before-references
       (B20R14, fixed player/gm pair) is kept and
       only state moves to the twin slot, so state
       is born and dies at the cmp in eax/ecx with
       no ctor crossing. State-after-bs was only
       tried pre-R14 with player/gm claimants ahead
       of it. Predict 282 -> 274. */
    /* B20R18: player pointer fetched BEFORE the bs (EH)
       construction, reference alias bound after it
       (CI +0x0 orig 64 a1 mov eax,fs:[0] vs obj 6a ff
       push -1: SEH prolog order, same size). Bs-before-
       references B20R14 fixed player=ebx/gm=ebp but
       broke the prolog because pool's only use (Get)
       sank below the EH object; state moves B20R15/R17
       did not restore it. Matched twins 494f00/4953a0
       load pool/player before bs. Splitting pointer
       (pre-bs, dies at bind) from reference claimant
       (post-bs, after gm) is untried: Get inline loads
       issue before EH setup as twins, while the
       reference claimant order bs/state/gm/player that
       fixed the register pair is preserved. Get is a
       pure bounds-checked array load, semantics same. */
    /* B20R22: packet held in a register int claimant
       (CI +0x0 orig 64 a1 mov eax,fs:[0] vs obj 6a ff
       push -1: SEH prolog scheduling; prior axes
       hinted/reordered pool/player/gm/fs/state and
       moved bs, never packet itself). Orig holds
       packet in edi for the m_0 reloads; an int-typed
       alias born at entry is a new claimant class that
       changes entry allocation/scheduling pressure and
       may schedule mov eax,fs:[0] ahead of push -1 as
       orig. Same pointer value, same derefs. */
    register int pkt = (int)packet;
    /* B20R23: register hint on playerPtr, the one
       pre-bs claimant never hinted (prior axes hinted
       pool B20R21 / pkt B20R22 / player-gm pair and
       moved bs/state; CI +0x0 orig 64 a1 mov eax,fs:[0]
       vs obj 6a ff push -1 is SEH-prolog scheduling).
       playerPtr is born at the Get inline and lives
       across the bs (EH) ctor until the reference bind,
       so hinting it changes entry allocation pressure
       at exactly the EH boundary without touching the
       player=ebx/gm=ebp reference order or semantics. */
    register CPlayer35 *playerPtr = pool->Get(((CPacket35 *)pkt)->m_0);
    /* B20R27: state declared (unassigned) BEFORE the bs
       (EH) construction, loaded after it as now (CI +0x0
       orig 64 a1 mov eax,fs:[0] vs obj 6a ff push -1:
       SEH prolog scheduling, same size). Prior state axes
       moved the load itself across the ctor (before = live
       across call +8, after = current) or vs the gm bind;
       split decl/assign puts the state claimant ahead of
       the EH object in declaration order with no live
       range across the ctor, changing entry allocation/
       scheduling pressure at the EH boundary only. */
    int state;
    CBit35 bs(((CPacket35 *)pkt)->m_10,
              ((CPacket35 *)pkt)->m_8, 0);
    /* B20R20: player reference bound after the bs ctor
       (reference-before-bs left SEH prolog push -1 first
       vs orig mov eax,fs:[0] at +0x0, same size); pointer
       fetch stays pre-bs as in matched twins. */
    CPlayer35 &player = *playerPtr;
    /* B20R26: gm reference bound BEFORE the state load
       (CI +0x0 orig 64 a1 mov eax,fs:[0] vs obj 6a ff
       push -1: SEH prolog scheduling, same size). Prior
       axes moved bs/state/player/gm across the bs ctor
       and hinted self/pool/pkt/playerPtr, but in the
       current post-bs shape gm always bound after the
       state load. Binding the gm reference claimant
       first changes entry allocation/scheduling pressure
       at the EH boundary without touching player=ebx/
       gm=ebp reference order vs player or any semantics
       (bare address bind, state load independent). */
    /* B20R29: gm/state member loads routed through the
       register self claimant instead of this (self died
       at the pool load, so this was re-materialised as a
       separate claimant at the EH boundary; CI +0x0 orig
       64 a1 mov eax,fs:[0] vs obj 6a ff push -1, SEH
       prolog scheduling, same size). Extending self's
       live range past the bs ctor to these loads makes
       one claimant carry this through the member loads
       as orig's esi does, changing entry allocation
       pressure. Same object, same fields. */
    CGameMode35 &gm = *self->m_0; // B20R12
    state = self->m_5e; // B20R27: split decl, see above
    if (state == 1) {
        // B18R14: a zeroed via comma in the first
        // ReadBits argument, evaluated last (orig push
        // state/push 8/lea+push &a, then mov byte
        // [a],0); a=0 before the call was same-size,
        // bytes off.
        /* B20R16: ReadBits third arg as literal 1 instead
           of state (state placement was the B20R15 axis:
           loaded before the bs construction, which left
           state live across the bs ctor call and obj 282
           vs orig 274, dtor reloc shifted at +0xfb; prior
           axes only moved bs/gm/player/pool claimants).
           Inside this branch state==1 by construction, so
           the literal is identical, and state now dies at
           the cmp instead of needing a callee-saved home /
           frame spill across the ctor -- plausibly the
           excess 8 bytes.  Matched 495860 passes literal 1
           to ReadBits the same way. */
        bs.ReadBits((a = 0, (char *)&a), 8, 1);
        bs.Read(buf, 0x12);
        if (&player) { // B20R11F
            // B19R7: gm plain pointer, declared
            // unassigned before the player call and
            // assigned after it (orig push ebp at block
            // entry, mov ebp,[esi] after the call);
            // register-int gm claimed ebx ahead of
            // player in the Get() shape.
            // B19R9: gm as a register int paired with the
            // register-int player (orig player=ebx pushed
            // in prolog, gm=ebp pushed at block entry);
            // int player + pointer gm (R8) and pointer
            // player + int gm (R6) both left the pair
            // swapped ebx<->ebp, same-size. Both-int is
            // the untried claimant pairing.
            // R9: gm declared (unassigned) before the
            // player call so ebp is pushed at block entry
            // (orig push ebp before the buf arg lea, ebp
            // loaded later from [esi]); declaring gm after
            // the call was same-size, bytes off.
            player.Method004876A0(buf); // B20R11F
            // R4: m_4/m_0 tested directly (orig mov ecx,[esi+4]
            // / test / mov ebp,[esi] speculative / test ebp)
            // and pid passed as a plain unsigned-short cast
            // expression (orig xor edx,edx / mov dx,[edi] /
            // push edx); the R2 gm cache + union pid took
            // slots the orig does not have.
            // R6: gm loaded unconditionally before the m_4
            // test (orig mov ecx,[esi+4] / test ecx / mov
            // ebp,[esi] speculative / jz / test ebp); the
            // R5 assignment-in-condition scheduled the load
            // after the branch.
            // R8: nested ifs (orig test ecx/jz end, test
            // ebp/jz end as separate branches, bf30 zero
            // jumps forward to the 63da0 block, eb60
            // nonzero jumps to end); the &&/|| compound
            // was same-size, bytes off.
            // R11: filter-scripts pointer cached in fs
            // (orig mov ecx,[esi+4] / test ecx, ecx kept
            // for the bf30 call); m_4 direct reloaded it,
            // same-size, bytes off.
            // R12: fs loaded before gm (orig mov ecx,
            // [esi+4] / test ecx / mov ebp,[esi]
            // speculative / jz / test ebp); gm-first
            // reversed the two loads, same-size.
            {
                /* B20R30: fs bound through self (B20R29 routed
                   only gm/state through self; fs still re-
                   materialised this inside the block). Extending
                   self's live range to this bind makes one claimant
                   carry this past the bs ctor to the tail as orig's
                   esi, changing SEH-prolog scheduling pressure
                   (CI +0x0 orig 64 a1 vs obj 6a ff). Same field. */
                CFilterScripts35 &fs = *self->m_4;
                // B21: fs as a reference like gm/player
                // (orig mov ecx,[esi+4] / test ecx kept in
                // ecx for the bf30 call, mov ebp,[esi]
                // speculative between the fs test and its
                // jz); pointer fs was same-size with the
                // player/gm pair swapped. Reference
                // claimant class untried for fs.
                if (&fs) {
                if (&gm) { // B21
                    // R13: explicit goto mirroring orig
                    // branches (bf30 zero falls into the
                    // 63da0 block, eb60 nonzero jumps to
                    // the end); the || compound was
                    // same-size, bytes off.
                    /* B20R28: tail id loads routed through pkt,
                       extending its live range to the end (pkt
                       died at the bs ctor; orig holds packet
                       in edi for the m_0 reloads). A claimant
                       live across every call changes entry
                       allocation/SEH-prolog scheduling. */
                    if (fs.Method0046BF30(((CPacket35 *)pkt)->m_0)) {
                        if (gm.Method0046EB60(((CPacket35 *)pkt)->m_0)) { // B19R14
                            goto done495280;
                        }
                    }
                    if (m_8->Method00463DA0(((CPacket35 *)pkt)->m_0)) {
                        player.m_2d55 = 0; // B20R11F
                    }
                done495280:;
                }
                }
            }
        }
    }
}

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

void Func00497890(CArg00497890 *arg)
{
    // Orig frame is bs alone (0x114): pid lives in edi/bx loaded
    // from arg->m_8 before the bs ctor, pool in esi, id in eax;
    // funclet 4b1bcb lea [ebp-234h] = bs. R6 struct copy took a
    // slot (298), R7 arg->m_8 direct kept arg in esi (286).
    // R8 scalar lo/hi promoted but rotated (pidLo=esi,
    // pidHi=di, pool=ebx; orig edi/bx/esi) and loaded via
    // [eax+8]/[eax+c] where orig does add eax,8 then [eax]/
    // [eax+4]. Materialize &arg->m_8 first and declare pool
    // ahead of the pid locals (assigned after the bs ctor,
    // as orig) to rotate allocation back.
    // R2: declare pool first (assigned after the bs ctor,
    // as orig) so allocation order is pool/pidLo/pidHi =
    // esi/edi/bx.
    // R3: materialize arg+8 as a byte pointer so the loads
    // are [eax]/[eax+4] after add eax,8 (orig), not
    // [eax+8]/[eax+0xc] off the arg base (-3).
    // R9: pid copied through a byte-pointer cast of
    // arg+8 (orig add eax,8 / mov edi,[eax] / mov
    // bx,[eax+4] before the bs ctor); the pidp local
    // form was same-size, bytes off.
    // B19R2: pool declared after bs (orig pid=edi/bx,
    // pool=esi loaded after bs ctor); pool-first decl
    // was +2.
    // R6: pid as a by-value struct copy of arg->m_8 passed
    // directly to both calls (orig add eax,8 / mov edi,
    // [eax] / mov bx,[eax+4] before the bs ctor, edi/bx
    // held across both calls); the R5 arg+1 pointer plus
    // scalar pidLo/pidHi folded the add away (-3).
    // R7: &arg->m_8 materialized before the copy (orig
    // add eax,8 / mov edi,[eax] / mov bx,[eax+4]); the
    // plain copy loaded [eax+8]/[eax+0xc] off arg.
    // B19R4: pool declared before pid, assigned after
    // the bs ctor (orig pid=edi/bx, pool=esi loaded
    // after ctor); pool-after-bs decl gave pid=esi.
    // B19R5: register hint on the pid struct copy,
    // pool plain declared after pid (orig pid=edi/bx
    // loaded before bs ctor, pool=esi after); pool
    // register-first gave pidLo=esi (mov esi,[eax] at
    // +0x27), same-size. Claim order pid then pool.
    // B19R6: register hints on BOTH pool (declared
    // first, assigned after the bs ctor) and pid
    // (orig pid=edi/bx, pool=esi; obj rotation was
    // pid=esi/di, pool=ebx); either hint alone and
    // plain-pool-after-pid all left the rotation.
    // B19R7: register pid copy direct from arg->m_8
    // declared FIRST, pool plain declared after bs
    // (orig push ebx/esi, add eax,8, push edi, mov
    // edi,[eax]/mov bx,[eax+4], pool=esi after ctor);
    // pool-first/register-pool rotated pid=esi/di,
    // pool=ebx. Direct member copy (not byte-ptr cast)
    // is the untried pairing with register pid.
    // B19R8: pid copy through a byte-pointer cast of
    // arg+8 (orig add eax,8 / push edi / mov edi,[eax]
    // / mov bx,[eax+4]); direct member copy (R7) loaded
    // [eax+8]/[eax+0xc] and rotated the push edi.
    // Byte-ptr cast was tried pre-register-pid only.
    // B19R9: pid as scalar register locals + pool as a
    // register int (orig push ebx/esi, add eax,8, push
    // edi, mov edi,[eax]/mov bx,[eax+4], pool=esi after
    // the bs ctor); struct pid + pointer pool rotated
    // pid=esi/di, pool=ebx in every decl/register
    // pairing R2-R8. Scalars are rebuilt into the
    // by-value arg block at each call site below.
    // B19R10: pool register int declared first
    // (unassigned, loaded after the bs ctor) + pid
    // scalars loaded through a materialized arg+8
    // byte pointer (orig push ebx/esi, add eax,8,
    // push edi, mov edi,[eax]/mov bx,[eax+4], pool=
    // esi after ctor); pid-first scalars (R9) rotated
    // pidLo=esi/pidHi=di/pool=ebx and folded the add
    // eax,8 away (-3). Claim order pool/pidLo/pidHi.
    // B19R11: pool as a register pointer declared first
    // (orig push ebx/esi, add eax,8, push edi, mov
    // edi,[eax]/mov bx,[eax+4], pool=esi after the bs
    // ctor); register-int pool first (R10) was -3 with
    // the add folded. Pointer claimant class untried
    // with scalar pidLo/pidHi.
    // B21: decl order pidHi/pool/pidLo (obj rotation
    // pool=ebx/pidLo=esi/pidHi=edi vs orig pidHi=ebx/
    // pool=esi/pidLo=edi, add eax,8 folded, obj -3).
    // Allocation followed pool/pidLo/pidHi decl order;
    // declaring in orig register order may rotate the
    // trio back. Loads below stay lo-then-hi as orig.
    // B20R11F: register hint on pool ONLY, declared first,
    // pid scalars plain (obj rotation pidLo=esi/pidHi=di/
    // pool=ebx vs orig pidLo=edi/pidHi=bx/pool=esi, first
    // diff +0x27 push edi). Register-hinted pool should
    // claim esi first; plain pidLo/pidHi then take edi/ebx
    // in load order. Inverse of B19R5 (register pid, plain
    // pool); untried in the B20R11 struct-assignment shape.
    register CPlayerPool35 *pool;
    /* B20R12: pidHi declared before pidLo (pool-first
       register + struct-assignment shape B20R11/R11F had
       pidLo before pidHi and rotated pidLo=esi/pidHi=edi/
       pool=ebx vs orig pidLo=edi/pidHi=bx/pool=esi, push
       edi at +0x27; B21 pidHi-first was in the scalar-load
       shape with pool in the middle). Claim order
       pool/pidHi/pidLo may map esi/ebx/edi; loads below
       stay lo-then-hi as orig. */
    /* B20R14: register hints on BOTH pid scalars in the
       current struct-assignment shape (CI +0x27: orig 57
       push edi / 8b 38 mov edi,[eax] vs obj 8b 30 mov
       esi,[eax] / 57 push edi -- pidLo still rotates to
       esi). Prior register-scalar dose B19R9 was in the
       scalar-load shape without register pool/pidc; here
       pool+pidc are register and pidLo/pidHi plain, so the
       long-lived scalars are the unhinted claimants. */
    /* B20R23: pidHi as signed short (obj 272 vs orig
       273, trio rotated pidLo=esi/pool=ebx/pidHi=di vs
       orig edi/bx/esi). Prior signedness dose B20R21
       flipped pidLo only; pidHi was unsigned short in
       every decl/register/volatile/comma shape. Signed
       claimant class for the word claimant may rotate
       allocation back and restore the missing byte;
       the mov bx load and pid.m_4 store bits are
       unchanged. */
    register short pidHi;
    /* B20R21: pidLo signed (obj 272 vs orig 273, trio
       rotated pidLo=esi/pool=ebx/pidHi=di vs orig
       edi/bx/esi; prior axes were decl/register order,
       pool placement/volatile read, struct-copy shape,
       never pidLo signedness). Signed claimant class
       may rotate allocation and restore the missing
       byte; bits stored to pid.m_0 are unchanged. */
    register int pidLo;
    // B19R12: pid scalars loaded through a reference to
    // arg->m_8 (orig add eax,8 / mov edi,[eax] / mov
    // bx,[eax+4] before the bs ctor, pool=esi after);
    // byte-pointer pidp (R8-R11) folded the add eax,8
    // into [eax+8]/[eax+0xc] loads (-3). A reference
    // materializes &arg->m_8 in eax first.
    // B19R14: pid scalars through a register pointer
    // local to arg->m_8 (orig add eax,8 / mov edi,[eax]
    // / mov bx,[eax+4] before the bs ctor, pool=esi
    // after, obj -3); the reference form (R12) folded
    // the add eax,8 into [eax+8]/[eax+0xc] loads.
    // Pointer local was same-size pre-register-pool;
    // pairing with register pool/scalars is untried.
    // B20R2: pidp via integer add (R14 register pointer
    // to &arg->m_8 inert, obj 270 vs orig 273, add eax,8
    // folded into [eax+8]/[eax+0xc] loads). (int)arg + 8
    // is not a member address VC can fold into the field
    // loads, so the add eax,8 / mov edi,[eax] / mov
    // bx,[eax+4] sequence should materialise (+3).
    // B20R3: pidp via int-pointer increment (B20R2 integer
    // add (int)arg + 8 inert, obj 270 vs orig 273, add eax,8
    // folded into [eax+8]/[eax+0xc] loads). An int* += 2 is a
    // mutation of a named pointer local, not an address
    // expression VC can fold into the field loads, so the
    // add eax,8 / mov edi,[eax] / mov bx,[eax+4] sequence
    // should materialise (+3).
    // B20R4: arg through a register alias first (pidw += 2
    // B20R3 inert, obj -3, add eax,8 folded); &a2->m_8 off
    // a register-held base is not a param-slot address VC
    // can fold into [eax+8]/[eax+0xc] loads.
    // B20R5: a2 mutated by +8 before the pid loads
    // (B20R4 register alias + &a2->m_8 inert, obj -3,
    // add eax,8 folded into [eax+8]/[eax+0xc]). A
    // read-modify-write of the register base itself
    // cannot fold into field displacements, so orig
    // add eax,8 / mov edi,[eax] / mov bx,[eax+4]
    // should materialise (+3).
    // B20R10: pidp via pointer-to-member deref (a2 +8
    // mutation B20R5 inert, obj 270 vs orig 273, add
    // eax,8 folded into [eax+8]/[eax+0xc] loads). A
    // pointer-to-member value is a runtime offset VC
    // applies to the base register, so orig add eax,8 /
    // mov edi,[eax] / mov bx,[eax+4] should materialise
    // (+3) instead of folding into field displacements.
    // B20R10F: arg mutated through a union alias
    // (pointer-to-member B20R10 inert obj 270 vs orig
    // 273, add eax,8 folded). Writing the char* view
    // of the union is a store VC cannot fold into
    // [eax+8]/[eax+0xc] field displacements, so orig
    // add eax,8 / mov edi,[eax] / mov bx,[eax+4]
    // should materialise (+3).
    register CId35 pidc; // B21: register struct copy claimant
    /* B20R15: pool assigned BEFORE the pid copy, giving it
       the longest live range (CI +0x27: orig 57 push edi /
       8b 38 mov edi,[eax] vs obj 8b 30 mov esi,[eax] --
       pidLo still rotates to esi, pool to ebx, pidHi to
       di). Every prior axis varied declaration/register
       claimant order with pool assigned after the bs ctor;
       a pool value live from before the pid loads should
       claim esi first, leaving edi/bx to pidLo/pidHi. The
       global deref is independent of the pid loads and bs
       default ctor, so the scheduler can still sink the
       actual load to orig's post-ctor position. */
    /* B20R16: pool loaded through a volatile read
       (obj 272 vs orig 273, +0x27 pidLo=esi/pool=ebx/
       pidHi=di vs orig edi/bx/esi).  Every prior axis
       varied declaration/register claimant order or
       pool assignment point (B20R15 pool-before-pid),
       but the plain global deref still sinks below
       the pid loads in scheduling, so pool claims a
       register last.  A volatile read cannot sink:
       pool is born first and should claim esi,
       leaving edi/bx to pidLo/pidHi.  Same single
       read of the same field, semantics identical. */
    pool = *(CPlayerPool35 *volatile *)&g_004FC438_35->m_8;
    /* B20R17: pid copy as an assignment expression
       feeding pidLo directly. Prior axes varied
       declaration/register claimant order, pool
       assignment point and volatile pool read
       (B20R15/B20R16, obj 272 vs orig 273, pidLo=esi/
       pool=ebx/pidHi=di vs orig edi/bx/esi), but the
       struct copy was always a standalone statement
       followed by separate field loads, letting VC
       schedule pidLo's load first into esi. Chaining
       (pidc = arg->m_8).m_0 makes the copy result the
       pidLo source in one expression, so the copy's
       address materialisation (add eax,8) and the
       edi/bx loads bind together before pool's claim
       resolves. Same values, same order of reads. */
    /* B20R18: pidLo/pidHi loads merged into one comma
       expression (obj 272 vs orig 273, pidLo=esi/
       pool=ebx/pidHi=di vs orig edi/bx/esi). Prior axes
       varied declaration/register claimant order, pool
       assignment point and volatile pool read, but the
       two pid field loads were always separate
       statements, letting the scheduler birth pidLo
       first into esi. Binding copy, lo load and hi
       load in a single expression tree (comma keeps
       lo-before-hi order) makes pidHi's claim part of
       the same allocation event, which may rotate the
       trio to edi/bx/esi and restore the missing byte.
       Same reads, same order, same values. */
    pidLo = (pidHi = (pidc = arg->m_8).m_4, pidc.m_0); /* B21 hi first */
    /* B20R24: register rak claimant for the global
       CRak35, born before the bs ctor and live across
       it to the V57 call (obj 272 vs orig 273, trio
       rotated pidLo=esi/pool=ebx/pidHi=di vs orig
       edi/bx/esi). Prior axes varied pool/pid claimant
       order/type/signedness, pool placement/volatile
       read and pid copy shape, but the rak global was
       always reloaded inline at each call and never a
       claimant. A fourth value live across the EH ctor
       call must take a callee-saved home, changing the
       allocation pressure that rotates the trio and
       plausibly restoring the missing byte. Same
       global pointer value, same V57 receiver. */
    /* B20R26: rak as a PLAIN local (obj 276 vs orig 273
       = +3; register rak B20R24 overshot from 272 by
       +4, i.e. its callee-saved push/pop plus load,
       while the pre-rak shape was -1). A plain rak
       keeps the fourth-claimant pressure across the bs
       ctor that B20R24 introduced but without forcing
       the extra callee-saved home, plausibly netting
       +1 over the 272 shape instead of +4. Same global
       pointer value, same V57 receiver. */
    /* B20R27: rak as a reference to the global pointer
       (obj 276 vs orig 273 = +3; no rak local was
       272, register rak B20R24 and plain rak B20R26
       both 276 -- the cached load plus its home
       overshoots by 3). A reference keeps the fourth
       claimant across the bs ctor that B20R24
       introduced for allocation pressure but emits
       no load/home of its own: rak->V57 reloads the
       global as orig does at its call sites.
       Predict 276 -> 273. Same receiver value. */
    CRak35 *&rak = g_0051C18C_35;
    /* B20R28: idu/id declared (unassigned) BEFORE the bs
       (EH) construction, assigned after it as now (obj
       272 vs orig 273; pool/pid/rak claimants all sit
       pre-bs, idu/id were the only post-bs claimants).
       Declaration order ahead of the EH object changes
       allocation pressure without a live range across
       the ctor. */
    unsigned short idu;
    int id;
    CBit35 bs;
    // R8: id assigned inside the condition (orig cmp
    // ax,0x3e8/jnc straight off the V57 return, movzx
    // eax,ax for the pool indexing); the separate id
    // initializer was same-size, bytes off.
    // R13: id as a plain int with the bound test cast
    // back to ushort (orig cmp ax,0x3e8/jnc then movzx
    // eax,ax once, eax indexing both pool arrays); the
    // ushort id was +2.
    // B18R14: register hint on id (orig movzx eax,ax
    // once, eax indexing both pool arrays, no id slot);
    // plain int id was +2.
    // B19R9: idu ushort first, id widened inside
    // (orig cmp ax,1000/jae straight off the V57
    // return, then movzx eax,ax once for indexing);
    // int id with cast bound (R8) emitted movzx
    // before the cmp, same-size.
    /* B20R20: plain id (declared pre-bs B20R28) */
    // R10: nested tests (orig cmp ax,0x3e8/jnc, then each
    // pool array tested with its own jz to the epilogue);
    // the && compound was same-size, bytes off.
    {
        /* B20R22: pid struct-copied from pidc (obj 272
           vs orig 273, trio rotated pidLo=esi/pool=ebx/
           pidHi=di vs orig edi/bx/esi; prior axes were
           decl/register claimant order, pool placement/
           volatile read, pidLo signedness, and field-
           wise pid rebuilds in both call blocks). pidc
           already holds arg->m_8 verbatim, so copying
           it extends pidc's live range across the bs
           ctor to this call while pidLo/pidHi stay live
           for the V32 block -- a new claimant-pressure
           shape that may rotate the trio back and
           restore the missing byte. Same pid values. */
        CId35 pid = pidc;
        idu = rak->V57(pid);
    }
    if (idu < 1000) {
        id = idu;
        /* B20R29: m_24de4 element pointer cached in a
           named local, second array still recomputed
           through pool (obj 272 vs orig 273 = -1; every
           prior axis was pool/pid claimant order/type/
           signedness or pid copy shape, pool arrays were
           always both subscripted inline). Caching one
           element address is the layout/access-path
           shape natives_tmpl twins use; the slot claimant
           live across the nested calls changes allocation
           pressure on the rotated pidLo/pool/pidHi trio
           and plausibly restores the missing byte. Same
           element, same test. */
        int *slot24 = &pool->m_24de4[id];
        if (*slot24) {
            if (pool->m_2cecc[id]) { // B19R11: pointer pool
                // R11: global pid copied into a local
                // first (orig mov esi,[4ebdd4] / mov
                // si,[4ebdd8] struct-arg copy before the
                // V69 ecx/vtable loads); passing the
                // global directly was same-size, bytes off.
                // B19R3: global pid passed directly again
                // (orig mov esi,[4ebdd4] / mov si,[4ebdd8]
                // partial-register copy into the sub-8
                // arg block, esi freed by pool death);
                // the pid2 local form is +2 in the
                // current pool-after-bs shape, direct
                // was same-size in the older shape.
                /* B20R30: V69/V32 receivers via rak reference
                   (rak claimant died at V57; tail calls reloaded
                   the global directly). Reference reloads the same
                   global, but rak's claimant live range now spans
                   every call, changing allocation pressure on the
                   rotated pidLo/pool/pidHi trio (obj 272 vs 273). */
                bs.Write2(rak->V69(g_004EBDD4_35),
                          0x138);
                {
                    CId35 pid;
                    pid.m_0 = pidLo;
                    pid.m_4 = pidHi;
                    rak->V32((int)&g_004C00AC_35,
                                       (int)&bs, 1, 8, 0, pid,
                                       0, 0);
                }
            }
        }
    }
}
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

struct CBig0049B4C0 {
    unsigned int m_0[100];
};

struct CUnk0049B4C0 {
    unsigned int m_0[100];
    int Wrap(unsigned int divisor, unsigned int *rem);
};

int CUnk0049B4C0::Wrap(unsigned int divisor, unsigned int *rem)
{
    // B19: tmp/carry declared at function top (orig
    // sub esp,0x194 frame at entry, carry at esp+0xc,
    // tmp at esp+0x10, no ebp/and esp,-8 align
    // prologue); declaring them after the early
    // returns reintroduced the align frame (+8).
    // B19R6: tmp as a plain char array (orig sub
    // esp,0x194 frame, no ebp/and esp,-8 align
    // prologue); unsigned int tmp[100] triggered the
    // 8-byte stack-alignment frame (+8) in every
    // decl-order/register-hint variant tried.
    // B19R9: align(4) on tmp (orig sub esp,0x194, no
    // ebp/and esp,-8 align prologue, esi/edi pushed
    // only after the divisor==1 test); plain char
    // tmp[400] still triggered the 8-byte alignment
    // frame in R6-R8 (obj -7 with the align prologue
    // and a scan pad). Explicit 4-alignment untried.
    // B19R10: tmp inside a pack(1) struct (orig sub
    // esp,0x194, no ebp/and esp,-8 align prologue);
    // align(4) char tmp[400] (R9) still emitted the
    // alignment frame, as did plain char/uint arrays
    // R6-R8 -- the array type itself carries the
    // alignment demand, a packed struct's is 1.
    // B19R11: carry+tmp as one frame struct in orig
    // slot order (carry at frame+0, tmp at frame+4,
    // sub esp,0x194, &carry lea'd for the divide call,
    // quot = &tmp[i]+diff); separate packed tmp + plain
    // carry (R10) was -8, member addressing may restore
    // the lea/diff arithmetic orig emits.
#pragma pack(push, 1)
    // B20R10F: frame split into carry + two separate
    // 200-byte locals tmpA/tmpB (single 404-byte fr with
    // scalar members B20R10 still emitted push ebp align
    // frame vs orig sub esp,0x194; every single-aggregate
    // form carried the alignment demand). No local over
    // 200 bytes; decl order carry/tmpA/tmpB keeps orig
    // contiguous carry|tmp layout, accesses via &tmpA.
    struct { unsigned int carry; } fr; // B20R10F
    struct {
        unsigned int m0, m1, m2, m3, m4, m5, m6, m7, m8, m9,
                     m10, m11, m12, m13, m14, m15, m16, m17, m18, m19,
                     m20, m21, m22, m23, m24, m25, m26, m27, m28, m29,
                     m30, m31, m32, m33, m34, m35, m36, m37, m38, m39,
                     m40, m41, m42, m43, m44, m45, m46, m47, m48, m49;
    } tmpA; // B20R10F
    struct {
        unsigned int m50, m51, m52, m53, m54, m55, m56, m57, m58, m59,
                     m60, m61, m62, m63, m64, m65, m66, m67, m68, m69,
                     m70, m71, m72, m73, m74, m75, m76, m77, m78, m79,
                     m80, m81, m82, m83, m84, m85, m86, m87, m88, m89,
                     m90, m91, m92, m93, m94, m95, m96, m97, m98, m99;
    } tmpB; // B20R10F
#pragma pack(pop)
    // B19R4: i/sp/diff declared at function top,
    // assigned later (orig sub esp,0x194 frame at
    // entry, no ebp prologue); declaring them after
    // the early returns gave push ebp (+8).
    // B19R5: register hints on i/sp/diff (orig frame
    // sub esp,0x194 = tmp+carry only, i=esi, diff=edi,
    // sp=eax, no ebp); plain locals took slots and an
    // ebp frame (push ebp at +0x0), +8.
    register int i;
    /* B20R26: diff as register UNSIGNED int (obj 241 vs
       orig 243 = one missing push/pop pair, orig
       divisor=ebx beside i=esi/diff=edi). Every prior
       claimant (div copy/volatile/reference, remp, self
       pointer, tmp pointer) was rematerialisable and
       never claimed ebx; diff's signedness was never
       varied. Unsigned claimant class for the edi
       claimant may rotate allocation so div takes the
       third callee-saved home (+2). Bits unchanged:
       diff assignments and qoff arithmetic wrap the
       same, qoff converts back to int. */
    register unsigned int diff; // B19R12: register diff, see below
    /* B20R14: divisor copied into a register local at
       entry and both early tests read it (obj 241 vs orig
       243 = -2, exactly a missing push/pop pair; orig
       divisor=ebx per the divide-loop notes, i=esi,
       diff=edi). Every prior dose worked on frame/scan/
       quot shape; no dose hinted divisor itself. The
       loop arg below still reads the param, which VC
       should coalesce with div once div claims ebx. */
    /* B20R23: div initialised through a volatile read
       of the divisor param slot (obj 241 vs orig 243 =
       one missing push/pop pair; prior claimants div/
       remp/self/tmp/i/diff were all plain copies VC
       rematerialises from param slots or lea, so none
       claimed ebx). A volatile load cannot be repeated
       to rematerialise div at each divide-loop use, so
       div live across every Helper call must take the
       callee-saved ebx home orig uses for divisor:
       +2. Single read, same value, semantics identical. */
    /* B20R24: div as a register reference bound to a
       pack(1) wrapper member (obj 241 vs orig 243 =
       one missing push/pop pair, orig divisor=ebx).
       Prior div doses were a plain register copy
       B20R14 and a volatile-read copy B20R23, both
       rematerialisable from the divisor param slot, so
       neither claimed ebx; remp/self/tmp claimants
       likewise inert. A reference to a packed-struct
       member is a distinct claimant/storage class
       (template-shaped pack(1) access flipped the
       natives_tmpl pool natives): div's home is the
       wrapper member, not the param slot, so the
       value live across every Helper call should take
       the callee-saved ebx home orig pushes (+2).
       Same divisor value at every use. */
    /* B20R28: div as a register reference bound directly
       to the divisor param, dropping the pack(1) divw
       wrapper local (obj 248 vs orig 243, prefix orig
       81 sub esp vs obj 55 push ebp: an ebp/alignment
       frame returned). Prior div forms were copy/
       volatile copy/reference-to-wrapper-member; the
       extra 4-byte wrapper slot is a frame claimant
       orig lacks. Reference-to-param keeps the same
       claimant class with no local slot. */
    /* B20R29: div as a conversion-operator wrapper local
       (obj 248 vs orig 243, prefix orig 81 sub esp vs obj
       55 push ebp: the B20R28 reference-to-param brought
       back the ebp frame, ~+5 over orig; plain/volatile
       copies and reference-to-wrapper-member all left
       241, one push/pop short). A wrapper value local is
       a distinct storage/claimant class: no param-slot
       reference forcing the frame pointer, but div's
       home is its own slot live across every Helper
       call, so it should claim the third callee-saved
       register (ebx, orig divisor) for +2 over the 241
       copy shape while dropping the ebp frame (-5 from
       248). Reads convert to the same divisor value. */
    /* B20R30: div wrapper as pack(1) struct (plain wrapper
       B20R29 obj 248 vs orig 243, prefix push ebp vs orig
       sub esp,0x194: wrapper alignment brought the ebp/
       align frame; copy shapes without it were 241, one
       push/pop short). Pack(1) drops wrapper alignment to
       1 while keeping its own-slot claimant live across
       every Helper call to claim ebx. Same value/conversion. */
#pragma pack(push, 1)
    struct CDiv29 {
        unsigned int v;
        operator unsigned int() const { return v; }
    } div;
#pragma pack(pop)
    div.v = divisor;
    /* B20R17: remp claimed at entry and used by both early
       tests (obj 241 vs orig 243 = one missing push/pop pair;
       B20R16 declared register remp only before the divide loop,
       where VC rematerialized it from the rem param slot and it
       never claimed a callee-saved register). Live from entry
       across the early returns and the loop, remp should take
       the third callee-saved home (ebx beside esi/edi) orig
       pushes; the loop tail below reads remp as before. */
    /* B20R21: remp as a register pointer again, now
       paired with the register self claimant below
       (obj 241 vs orig 243 = exactly one missing
       push/pop pair; the reference alias claims no
       register and VC rematerializes rem from its param
       slot at the tail, while register remp B20R17 was
       only tried before self existed as a claimant).
       Live from entry across memcpy/memset and every
       divide call to the tail store, remp must take a
       callee-saved home beside i=esi/diff=edi: +2. */
    /* B20R27: remp born via a volatile read of the rem
       param slot (obj 241 vs orig 243 = one missing
       push/pop pair, orig divisor=ebx beside i=esi/
       diff=edi). Plain/reference remp (B20R17/R21)
       was rematerialised from the param slot at the
       tail and never claimed ebx, as were div/self/
       tmp claimants; a volatile load cannot be
       repeated to rematerialise remp, so the value
       live from entry across memcpy/memset and every
       divide call to the tail store must take the
       third callee-saved home (+2). Single read,
       same pointer value, semantics identical. */
    register unsigned int *remp =
        *(unsigned int *volatile *)&rem;
    /* B20R20: register self claimant (obj -2 = missing
       push/pop pair; div/remp/i/diff claimants tried).
       self live across memcpy/memset until diff below
       should claim ebx beside esi/edi. */
    register CUnk0049B4C0 *self = this;
    if (div == 0) {
        if (remp) {
            *remp = div;
        }
        return 1;
    }
    if (div == 1) {
        if (remp) {
            *remp = 0;
        }
        return 0;
    }
    // R8 body matched orig except the ebp/and esp,-8 align
    // prologue (+esi/edi pushed early, loop-align pad): the
    // CBig struct local carries 8-byte stack alignment. A
    // plain limb array is 4-aligned, as orig sub esp,0x194.
    // R2: tmp declared before carry (orig carry slot sits
    // below tmp: [esp+0xc] vs tmp at [esp+0x10]) and the
    // top-limb scan as a condition loop (orig unrolls it
    // by 3: tmp[i]/tmp[i-1]/tmp[i-2] per iteration).
    // B20R11: memcpy size as constant sizeof sum (orig
    // mov ecx,0x64 / rep movsd inline; the B20R10F
    // address-difference size is not a compile-time
    // constant, forcing a real memcpy call sequence,
    // obj 263 vs orig 243 = +20). Constant 400 should
    // restore the inline rep movsd.
    memcpy(&tmpA, self, sizeof(tmpA) + sizeof(tmpB)); // B20R20
    // B19R9: carry zeroed after the memset (orig xor
    // eax,eax ahead of the rep stosd, mov [carry],eax
    // after it); carry=0 before (R9) scheduled as an
    // imm32 store after the memset, +4.
    memset(self->m_0, 0, 400); // B20R20
    fr.carry = 0;
    // R4: indexed top-limb scan with signed i (orig esi=99,
    // lea eax,[esp+0x194]=&tmp[97], tests [eax+8]/[eax+4]/
    // [eax] unrolled by 3 with sub esi,3/sub eax,0xc, exit
    // dec esi / sub esi,2 fixups, then test esi,esi/jl and
    // the divide loop dec esi/jns); the R3 pointer walk
    // did not unroll (-24).
    // R5: scan as while+break (orig unroll-by-3 tests
    // tmp[i]/tmp[i-1]/tmp[i-2] from lea eax,&tmp[97],
    // sub esi,3 / sub eax,0xc, dec/sub-2 exit fixups);
    // the for-condition form did not unroll (-8).
    // R6: scan in condition form (orig unroll-by-3 from
    // lea eax,&tmp[97] testing [eax+8]/[eax+4]/[eax], sub
    // esi,3 / sub eax,0xc, jg loop, dec/sub-2 exit
    // fixups); the R5 while+break form did not unroll (-8).
    // R8: scan in break form (orig unroll-by-3 tests
    // tmp[i]/tmp[i-1]/tmp[i-2] from lea eax,&tmp[97], sub
    // esi,3 / sub eax,0xc, test esi,esi/jg loop, dec/sub-2
    // exit fixups, tmp[0] never scan-tested, then test
    // esi,esi/jl into the divide loop); the condition
    // form stayed rolled (-8).
    // R9: scan written as an explicit triple test
    // (orig unroll-by-3: tmp[i]/tmp[i-1]/tmp[i-2] from
    // lea eax,&tmp[97], sub esi,3 / sub eax,0xc, test
    // esi,esi/jg, dec/sub-2 exit fixups, tmp[0] never
    // scan-tested); every rolled form stayed -8.
    // R13: scan through a descending pointer (orig lea
    // eax,&tmp[97], tests [eax+8]/[eax+4]/[eax], sub
    // esi,3 / sub eax,0xc, dec/sub-2 exit fixups); the
    // R9 indexed triple test was -7.
    // B18R14: scan as an unconditional-entry loop with
    // the i>0 test at the bottom (orig esi=99 entry
    // straight into the triple test, sub esi,3/sub
    // eax,0xc/test esi,esi/jg back, dec/sub-2 exit
    // fixups); the for pre-test form was -7.
    // B19R2: scan as while(1) with decrement+bottom
    // i>0 test inside (orig entry straight into the
    // triple test, sub esi,3/sub eax,0xc/test esi/jg
    // back, dec/sub-2 exits); for pre-test was -7,
    // B18 do-while condition form overshot +15.
    // B19R6: scan as the plain condition loop (orig
    // optimizer unroll-by-3 from lea eax,&tmp[97],
    // tests [eax+8]/[eax+4]/[eax], sub esi,3/sub
    // eax,0xc, dec/sub-2 exits, tmp[0] never tested);
    // the hand-written triple-test/sp forms peeled
    // the first iteration and stayed longer. Paired
    // with the char tmp above (untried combination:
    // condition scan predates the frame fix).
    // B19R7: explicit triple-test scan mirroring orig
    // unroll-by-3 (lea eax,&tmp[97], [eax+8]/[eax+4]/
    // [eax], sub esi,3/sub eax,0xc, dec/sub-2 exits,
    // tmp[0] never tested); condition loop in the
    // char-tmp shape stayed rolled (-7). Triple form
    // was -7 only in the old align-frame shape.
    // B19R8: explicit pointer-walk scan with goto
    // exits (orig lea eax,&tmp[97] / test [eax+8] /
    // test [eax+4] / cmp [eax],0 / sub esi,3 / sub
    // eax,0xc / test esi,esi / jg back, dec/sub-2
    // exit fixups, tmp[0] never tested); indexed
    // triple-test while stayed rolled (-7) in the
    // char-tmp shape, pointer form was -7 only in
    // the old align-frame shape.
    {
        // B19R9: sp at tmp+96, tests sp[3]/sp[2]/sp[1]
        // (orig lea eax,[esp+0x194]=&tmp[97], tests
        // [eax+8]/[eax+4]/[eax], sub esi,3/sub eax,0xc);
        // sp=tmp+97 (R8) shifted the base to &tmp[98]
        // with [eax+4]/[eax]/[eax-4] tests.
        unsigned int *sp = (unsigned int *)&tmpB + 46; // B20R10F: tmpB ref
        i = 99;
    scan49b4c0:
        if (sp[3] != 0) {
            goto done49b4c0;
        }
        if (sp[2] != 0) {
            i--;
            goto done49b4c0;
        }
        if (sp[1] != 0) {
            i -= 2;
            goto done49b4c0;
        }
        i -= 3;
        sp -= 3;
        if (i > 0) {
            goto scan49b4c0;
        }
    done49b4c0:;
    }
    // R11: this-tmp difference hoisted into its own
    // local before the divide loop (orig mov edi,edx /
    // lea eax,[esp+0x10] / sub edi,eax once, then lea
    // edx,[edi+esi*4] / lea eax,[esp+edx+0x14] per
    // iteration); the inline difference expression
    // was -7.
    {
        // B19R12: diff computed via &fr.carry (orig mov
        // edi,edx / lea eax,[esp+0x10] / sub edi,eax
        // once, then lea edx,[edi+esi*4] / lea eax,
        // [esp+edx+0x14] per iteration, divisor=ebx,
        // this=edx, i=esi); diff=(char*)this-fr.tmp
        // (R10-R11) let VC prove quot==&this[i] and
        // fold the 8-byte diff computation (-8). The
        // carry-member route breaks that proof.
        // B20R2: diff/quot through integer casts (R14 quot
        // local inert, obj 235 vs orig 243, lea edx,[edi+
        // esi*4] / lea eax,[esp+edx+0x14] pair folded).
        // Pointer arithmetic let VC prove quot == &this[i];
        // integer diff and quot break that proof, so both
        // leas should materialise (+8).
        // B20R3: diff computed in two steps (B20R2 integer-
        // cast diff/quot inert, obj 235 vs orig 243, lea edx,
        // [edi+esi*4] / lea eax,[esp+edx+0x14] pair folded).
        // diff = this first, then diff -= &carry + 4, is a
        // read-modify-write of the edi home orig emits as
        // mov edi,edx / lea eax,[esp+0x10] / sub edi,eax;
        // the one-expression form let VC prove quot ==
        // &this[i] and fold both leas (-8).
        diff = (int)self; // B20R20
        diff -= (int)&fr.carry + 4; // B20R3
        /* B20R18: inner remp shadow removed. The
           B20R17 entry remp was meant to live across
           the loop and claim ebx, but this inner
           register remp = rem shadowed it, so the
           entry copy died after the early tests and
           the inner copy was rematerialized from the
           param slot before the loop -- neither ever
           claimed a callee-saved register (obj 241
           vs orig 243, one missing push/pop pair).
           With the shadow gone, the single entry
           remp is read by the early tests and after
           the divide loop, live across every Helper
           call, forcing the third callee-saved home
           (ebx beside esi=i/edi=diff) orig pushes.
           Predict +2, 241 -> 243. */
        /* B20R22: register tmp pointer claimant live
           across the divide loop (obj 241 vs orig 243 =
           one missing push/pop pair; prior claimants
           were div/remp/self/i/diff and quot/qoff/scan/
           frame shapes, never a named tmp base). tmp is
           read by the loop's tmp[i] load across every
           Helper call, so it needs the third callee-
           saved home (ebx beside esi=i/edi=diff) orig
           pushes, instead of recomputing the tmpA
           address per iteration. Same array/elements. */
        register unsigned int *tmp = (unsigned int *)&tmpA;
        for (; i >= 0; i--) {
            // R12: quot materialized in its own local
            // (orig lea edx,[edi+esi*4] / lea eax,
            // [esp+edx+0x14] computed before the carry
            // load and the pushes); the inline quot
            // expression was -7.
            // B19R3: quot inline in the argument list
            // (orig push &carry/mov ecx,tmp[i]/lea
            // edx,[edi+esi*4]/lea eax,[esp+edx+0x14]/
            // mov edx,carry/pushes); the quot local
            // computed the lea before the pushes, +8.
            // B19R14: quot materialized in its own local
            // from the carry-based diff (orig lea edx,
            // [edi+esi*4] / lea eax,[esp+edx+0x14] before
            // the pushes, obj -8); inline quot (R12-R13)
            // let VC fold the diff lea pair. Quot local
            // was +8 only in the pre-carry-diff shape.
            // B20R4: volatile quot local (two-step diff
            // B20R3 inert, obj -8, lea pair folded); a
            // volatile quot must be stored/reloaded for
            // the call, blocking the quot==&this[i] proof.
            // B20R5: quot routed through &fr.carry
            // (B20R4 volatile quot inert, obj -8, lea
            // edx,[edi+esi*4] / lea eax,[esp+edx+0x14]
            // folded). Basing quot on the carry slot
            // instead of fr.tmp breaks the quot==&this[i]
            // proof the tmp-based form allowed.
            // B20R11F: qoff temp materialized (obj -2 vs
            // orig 243; orig lea edx,[edi+esi*4] / lea
            // eax,[esp+edx+0x14] pair, the one-expression
            // quot folds to a single SIB lea). Named qoff
            // local should keep both leas.
            int qoff = diff + i * 4; // B20R11F
            unsigned int *volatile quot =
                (unsigned int *)((int)&fr.carry + 4 +
                                 qoff); // B20R11F
            /* B20R15: loop reads div, not the divisor param
               (obj -2 = missing push/pop pair; B20R14 added
               register div but left the loop on the param, so
               div died after the early tests and never claimed
               ebx). Reading div in the divide call extends its
               live range across the loop, forcing the callee-
               saved ebx home orig uses for divisor. */
            Helper0049B1E0(fr.carry,
                           tmp[i], div,
                           quot, &fr.carry);
        }
        if (remp) {
            *remp = fr.carry;
        }
    }
    return 0;
}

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
    char *data()
    {
        if (m_18 < 16) {
            return m_bx.m_buf;
        }
        return m_bx.m_ptr;
    }
    // R12: dataFrom(bufp) as in 49aec0 (orig edi=&buf
    // kept for both _Myptr() evals, cap CSE'd in ecx,
    // _Ptr reloaded per eval).
    char *dataFrom(char *bufp)
    {
        if (m_18 < 16) {
            return bufp;
        }
        return *(char *volatile *)bufp;
    }
    char **Method0049AE60(char **out, char *first, char *last);
    void Method0049AEC0(unsigned int pos, unsigned int count, char ch);
};

struct CBig0049B5C0 {
    unsigned int m_0[100];
    int Method0049B4C0(unsigned int divisor, unsigned int *rem);
    bool IsZero()
    {
        for (unsigned int i = 0; i < 100; i++) {
            if (m_0[i] != 0) {
                return false;
            }
        }
        return true;
    }
};

struct CUnk0049B5C0 {
    unsigned int m_0[100];
    void Wrap(CStr0049B5C0 *str, unsigned int base);
};

void CUnk0049B5C0::Wrap(CStr0049B5C0 *str, unsigned int base)
{
    // R8: ebp/and esp,-8 + frame 0x19c vs orig sub esp,0x194,
    // and second data() CSE'd into a register copy. Plain
    // limb array drops the struct alignment (cf. 49b4c0);
    // volatile _Ptr above forces the data() reloads.
    // R2: it/rem declared before tmpM (orig they share the
    // slot below tmp at [esp+0xc]) and first/last evaluated
    // as call arguments via data() (orig computes last in
    // edx, then first in ecx, cap CSE'd, &buf in edi).
    char *it;
    unsigned int rem;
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
    char tmpA[200]; // B20R30
    char tmpB[200]; // B20R30
#pragma pack(pop)
    // B20R11: memcpy size as constant sizeof sum (orig
    // mov ecx,0x64 / rep movsd inline; the B20R10F
    // address-difference size is not a compile-time
    // constant, forcing a real memcpy call sequence --
    // obj went 236 -> 256, +20, cf. 49b4c0 same +20).
    // Constant 400 should restore the inline rep movsd.
    memcpy(&tmpA, this, sizeof(tmpA) + sizeof(tmpB));
    CBig0049B5C0 *tmp = (CBig0049B5C0 *)&tmpA; // B20R10F
    char *bufp = (char *)&str->m_bx; // orig keeps &buf in edi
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
        str->Method0049AE60(&it, str->dataFrom(bufp),
                            str->dataFrom(bufp) + str->m_14);
    }
    if (0) {
        // B19R6: last/first via if/else branch arms
        // (orig cmp ecx,0x10/jb buf arm, mov edx,[edi]/
        // jmp join, cap CSE'd in ecx for both evals);
        // the ternary locals scheduled mov edx,edi
        // ahead of the branch, same-size bytes off.
        // B19R7: last/first as dataFrom ternaries
        // (orig cmp ecx,0x10/jc mov edx,edi vs mov
        // edx,[edi]/jmp join, cap CSE'd in ecx, edi=
        // &buf); R6 if/else arms merged a branch (-3).
        // Ternary form predates char tmpM/pval fixes.
        char *last = str->dataFrom(bufp) + str->m_14;
        char *first = str->dataFrom(bufp);
        str->Method0049AE60(&it, first, last);
    } // B19R11: dead locals form, see inline call above
    // R10: base range as two separate early returns
    // (orig cmp ebx,2/jc end, cmp ebx,0x10/ja end); the
    // || compound let VC merge the range test (-19).
    if (base < 2) {
        return;
    }
    if (base > 16) {
        return;
    }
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
    while (1) {
        tmp->Method0049B4C0(base, &rem);
        int ch = rem < 10 ? rem + '0' : rem + 0x37;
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
        char *volatile pval = str->data(); // B20R11F
        // B20R4: q volatile too (volatile it49.p B20R3
        // inert, obj -14, pos folded to 0); both evals
        // volatile-pinned blocks the p==q proof outright.
        char *volatile q = str->dataFrom(bufp);
        // B20R5: pos via if/else assignment instead of
        // the ternary (B20R4 volatile q inert, obj -14,
        // pos folded to 0). Orig test eax,eax / jz skip
        // / sub eax,ecx is a branch shape; the ternary
        // select let VC prove p==q and fold, an explicit
        // branch assignment may keep both _Myptr() evals.
        unsigned int pos;
        if (pval) {
            pos = (unsigned int)(pval - q);
        } else {
            pos = (unsigned int)pval;
        } // B20R11F: scalar pval, see above
        // R9: ch passed without the char cast (orig push
        // edx straight from the lea ch computation).
        str->Method0049AEC0(pos, 1, ch);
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
        {
            unsigned int si = 0;
            for (;;) {
                if (tmp->m_0[si] != 0) {
                    goto next49b5c0;
                }
                if (++si >= 100) {
                    break;
                }
            }
            break;
        next49b5c0:;
        }
    }
}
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
    __forceinline CStr0049B860() throw() { // B20R2: throw() restored, see below
        // B19R3: zero through a temp (orig xor ebx,ebx
        // once, ebx stored to EH state/size/buf in both
        // inits across the fill call); literal 0 stores
        // emitted imm32 stores, +8.
        unsigned int z = 0;
        m_cap = 15;
        m_size = z;
        m_buf[0] = (char)z;
    }
    // R4: throw() restored on the copy ctor (R3 removing
    // it cost +16: EH state stores around the inline
    // Assign/~s that orig does not have).
    __forceinline CStr0049B860(const CStr0049B860 &other) throw() {
        m_cap = 15;
        m_size = 0;
        m_buf[0] = 0;
        Assign(other, 0, (unsigned int)-1);
    }
    // R8: assign-ctor form for the return temporary (orig
    // return slot default-init inline, then Assign(s,0,-1)
    // with pushes -1/0/lea s interleaved, EH state 0
    // throughout); the plain copy-ctor temporary was 148
    // with the EH frame restored.
    __forceinline CStr0049B860(const CStr0049B860 &other,
                               unsigned int pos,
                               unsigned int count) throw() {
        m_cap = 15;
        m_size = 0;
        m_buf[0] = 0;
        Assign(other, pos, count);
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
        unsigned int z = 0; // B19R3: see default ctor
        m_cap = 15;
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
    __forceinline ~CStr0049B860() {
        if (m_cap >= 0x10) {
            Helper004A1368(m_ptr);
        }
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
                         unsigned int count) throw();
};

struct CUnk0049B860 {
    // 0x0049b5c0: fills an already-constructed string (out-param shape)
    // R8: throw() removed again (R7 throw() collapsed the
    // EH frame 148->104 and likely cost credited
    // funclets); back to the R6 declaration.
    void Method0049B5C0(CStr0049B860 *out, int radix) throw();
    CStr0049B860 Method0049B860(int radix);
};

__forceinline void *operator new(unsigned int, void *p)
{
    return p; // B20R3: placement new for manual s below
}

CStr0049B860 CUnk0049B860::Method0049B860(int radix)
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
    CStr0049B860 s; // B20R10
    // B19R11: &s passed directly, no sp local (orig lea
    // edx,[esp+0x10] &s for the b5c0 call, lea eax,&s
    // pushed for Assign, EH state stored once); the sp
    // pointer local (R4-R10) was +8 in the current
    // throw() shape. Direct &s is the untried pairing.
    Method0049B5C0(&s, radix);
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
    CStr0049B860 result(s, 0, (unsigned int)-1); // B20R11F
    return result; // B20R11F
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

void CUnk0049D770::Method0049DBB0(unsigned char a1, const char *name,
                                  unsigned char a3, const char *a4,
                                  unsigned char a5, unsigned char a6,
                                  int a7, int a8, unsigned char a9)
{
    // Orig regs: idx=ebx, this=esi, e=ebp (pushed at its
    // computation), name=edi (loaded from its slot after the
    // memset). Plain this/name form: no self/n caches, which
    // rotated allocation in earlier rounds.
    // B19R2: self pointer local declared before idx
    // (orig idx=ebx pushed first, this=esi, e=ebp at
    // the imul, name=edi after memset); register idx
    // alone gave this=ebx/idx=ebp, same-size.
    // B19R3: register idx/e/nm declared in orig
    // allocation order with this used directly (orig
    // push ebx/push esi/mov esi,ecx, ebp pushed at
    // the imul, edi=name after memset); the self
    // local took ebx and pushed idx to esi.
    // B19R5: self pointer local declared AFTER idx
    // (orig idx=ebx pushed first, this=esi, e=ebp at
    // imul, name=edi after memset); this-direct gave
    // this=ebx/idx=ebp (mov ebx,ecx at +0x1), same-
    // size. Self-before-idx (R2) gave self=ebx; mirror
    // order is the untried pairing. All member access
    // routed through self below.
    // B19R7: idx initialized from m_c1 BEFORE self
    // is declared (orig push ebx/push esi/mov esi,ecx/
    // mov ebx,[esi+0xc1], idx=ebx/this=esi/e=ebp);
    // idx declared-unassigned + self=this gave
    // self=ebx/idx=ebp (mov ebx,ecx at +0x1).
    // B19R9: idx/self/e all register ints (orig push
    // ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1],
    // idx=ebx/this=esi/e=ebp pushed at the imul,
    // name=edi after memset); mixed int/pointer
    // claimants rotated idx=ebp/self=ebx/e=esi in
    // every decl/register pairing R2-R8. All-int
    // claimant class untried (cf. 495280 both-int).
    // B19R11: early member access via this directly,
    // self reference declared after the free test below
    // (orig push ebx/push esi/mov esi,ecx/mov ebx,
    // [esi+0xc1], idx=ebx/this=esi/e=ebp pushed at the
    // imul, name=edi after memset); self reference
    // declared up front (R10) claimed ebx and rotated
    // idx=ebp/e=esi, same-size. Late self may seat
    // idx first.
    // B19R12: e declared (unassigned) BEFORE idx
    // (orig push ebx/push esi/mov esi,ecx/mov ebx,
    // [esi+0xc1], idx=ebx/this=esi/e=ebp pushed at
    // the imul, name=edi after memset); idx-first
    // decl (R9-R11, late self reference) seated
    // this=ebx/idx=ebp/e=esi same-size. First
    // claimant may take ebp (e), leaving ebx to idx.
    // B20R2: e as a register CElemView pointer (R14 late
    // plain self inert, same size, this=ebx/idx=ebp/e=esi
    // vs orig idx=ebx/this=esi/e=ebp). Every int-e pairing
    // R2-R14 rotated the three claimants; a pointer-typed
    // e is the untried claimant class. CElemView fields
    // sit at +0xc5, so e = self + idx*0xd7 as before.
    // B20R10: idx loaded via integer route (reference e
    // B21 inert same-size, this=ebx/idx=ebp/e=esi vs orig
    // idx=ebx/this=esi/e=ebp, mov ebx,ecx at +0x1). The
    // member load materialises this as first pointer
    // claimant taking ebx; (char*)this+0xc1 keeps this
    // an integer expression so idx may claim ebx first
    // and this seat in esi at its later member uses.
    // B20R10F: idx as register unsigned int (integer-route
    // signed idx B20R10 inert same-size this=ebx/idx=ebp/
    // e=esi vs orig idx=ebx/this=esi/e=ebp). Unsigned
    // claimant class untried; bound test casts back to
    // int for orig signed jge.
    /* B20R12: nm declared (unassigned) BEFORE idx, bound
       after the memset below (register nm born after
       memset B20R5 and every idx/self/e claimant pairing
       left this=ebx/idx=ebp/e=esi vs orig idx=ebx/this=
       esi/e=ebp, mov ebx,ecx at +0x1). A fourth claimant
       declared first without a live range may rotate the
       trio back while the name load still sinks to orig's
       post-memset edi point. */
    /* B20R14: nm register-hinted while declared before
       idx (CI +0x1: orig 56 push esi / 8b f1 mov esi,ecx
       vs obj 8b d9 mov ebx,ecx / 55 push ebp -- this still
       claims ebx). Plain nm-first B20R12/B21 and register
       nm born after memset B20R5 were tried; a register
       fourth claimant declared first with no live range
       until post-memset (orig edi point) is the untried
       combination and may rotate idx/self/e back. */
    /* B20R15: nm bound to name at declaration, live from
       entry (CI +0x1: orig 56 push esi / 8b f1 mov esi,ecx
       vs obj 8b d9 mov ebx,ecx / 55 push ebp -- this still
       claims ebx, idx ebp, e esi). Prior nm axes were
       unassigned-declared-first (B20R12/B20R14) or born
       after the memset (B20R5); a fourth claimant with a
       real live range from entry, held across the free/
       memset calls toward orig's edi, is untried and may
       rotate idx/self/e back to ebx/esi/ebp. The param
       load is independent and may sink to orig's
       post-memset point; the later nm = name self-assign
       is eliminated. */
    /* B20R28: nm as a volatile pointer local (obj 251 vs
       orig 257 = -6; prior volatile axes were the count
       loads and old, nm was only register/plain/bound-
       early). Volatile nm must spill/reload around the
       strlen/strcpy reads, restoring ~6 bytes and slot
       pressure that may rotate idx/self/e back. */
    /* B20R29: nm as a reference to the name param
       (obj 267 vs orig 257 = +10; volatile nm B20R28
       overshot from 251 by +16, plain/register nm left
       251 = -6). Reference claimant class untried for
       nm: no volatile slot spill/reload at every read,
       but strlen/strcpy reload the param slot instead
       of holding edi across calloc, restoring ~+6 over
       the plain shape without volatile's +16. The later
       nm = name is a self-assign. Same pointer value. */
    const char *&nm = name; /* B21: bound after memset */
    /* B20R16: volatile count load. Every prior axis was
       claimant declaration/register/type/order (self/e/nm
       permutations, int/pointer/reference, signed/unsigned,
       integer-route load) and all rotated this=ebx/idx=ebp/
       e=esi vs orig idx=ebx/this=esi/e=ebp (mov ebx,ecx at
       +0x1). A volatile load of m_c1 cannot be sunk or
       CSE'd with later member access, pinning the idx load
       at entry as orig's mov ebx,[esi+0xc1] right after
       mov esi,ecx, so this materializes as the load base
       (esi) while idx is the first callee-saved result
       claimant (ebx). Single load, semantics identical. */
    register unsigned int idx =
        *(volatile unsigned int *)((char *)this + 0xc1);
    // B20R4: e declared after idx (pointer e first
    // B20R2/B20R3 inert same-size rotated this=ebx/idx=
    // ebp/e=esi; idx first claimant may take ebx as
    // orig, e ebp at the imul, self esi).
    // B21: no early e claimant; e is born as a reference
    // at its computation below (pointer e B20R2-B20R5
    // rotated this=ebx/idx=ebp/e=esi vs orig idx=ebx/
    // this=esi/e=ebp pushed at the imul). Reference
    // claimant class untried for e (int/pointer tried).
    // B19R10: self as a reference to *this, e plain
    // register int (orig push ebx/push esi/mov esi,
    // ecx/mov ebx,[esi+0xc1], idx=ebx/this=esi/e=ebp
    // pushed at the imul, name=edi after memset);
    // all-int idx/self/e (R9) rotated self=ebx/idx=
    // ebp/e=esi. Reference claimant class untried
    // here; member access via self. below.
    // B19R11: self reference moved below the free test.
    // B19R8: register self (orig push ebx/push esi/
    // mov esi,ecx/mov ebx,[esi+0xc1], idx=ebx/this=
    // esi/e=ebp); plain self claimed ebx and pushed
    // idx to ebp in R5/R7. Explicit register on both
    // idx and self is the untried pairing.
    // B19R6: register e and e computed after the free
    // test below (orig idx=ebx/this=esi/e=ebp pushed
    // at the imul after the free, name=edi); e-before-
    // free (B19R4/R5) rotated self=ebx/idx=ebp/e=esi.
    if ((int)idx >= 0x10) { // B20R10F
        return;
    }
    // B19R4: e computed before the free test (orig
    // idx=ebx/this=esi/e=ebp/nm=edi, ebp push sunk to
    // the imul); e assigned after the free gave
    // this=ebx/idx=ebp, same-size.
    // B20R11F: register self + reference e born BEFORE
    // the free test (obj this=ebx/idx=ebp/e=esi, mov
    // ebx,ecx at +0x1, vs orig idx=ebx/this=esi/e=ebp
    // push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1]).
    // Self/e after the free (current) let this claim ebx
    // first; born before it, idx/self/e are all live
    // across the Helper0049F666 call as three callee-
    // saved claimants in decl order, and this dies at
    // self=this (free test via self->). Reference-e +
    // register-self + register-nm combo never tried
    // with e live across the call. Address arithmetic
    // only, no deref before the free: semantics same.
    register CUnk0049D770 *self = this; // B20R11F
    /* B20R20: idx*0xd7 first in e address (obj this=ebx/
       idx=ebp/e=esi vs orig idx=ebx/this=esi/e=ebp at
       +0x1; claimant permutations exhausted). Operand
       order may birth imul result (e) before self. */
    /* B20R22: e bound via the m_c5 element-array
       subscript (CI +0x1 this=ebx/idx=ebp/e=esi vs orig
       idx=ebx/this=esi/e=ebp; every prior axis varied
       idx/self/e/nm claimant order/type/register or the
       volatile count load, but e was always formed by
       cast arithmetic idx*0xd7+(char*)self into a
       CElemView). Subscripting the packed m_c5[16]
       array makes VC form e as a member-array element
       address (imul + lea with the +0xc5 displacement
       folded), a different address-materialisation
       event that may birth e last into ebp and rotate
       idx/self back to ebx/esi. Field names/offsets in
       CElem0049D770 match CElemView's +0xc5 fields, so
       every e.m_* access and the memset are unchanged. */
    register CElem0049D770 &e = self->m_c5[idx];
    /* B20R21: old element pointer cached in a named
       register temp (CI +0x1 this=ebx/idx=ebp/e=esi vs
       orig idx=ebx/this=esi/e=ebp; every prior axis was
       idx/self/e/nm claimant order/type or the volatile
       count load, never a fourth named claimant born at
       the free test). The temp is live across the free
       call, adding allocation pressure that may rotate
       the trio back; no intervening write, so the
       cached value is identical to the reload. */
    /* B20R23: old as a register int claimant (obj 251
       vs orig 257, this=ebx/idx=ebp/e=esi vs orig
       idx=ebx/this=esi/e=ebp). Prior axes varied idx/
       self/e/nm claimant order/type, volatile count
       load, e subscript form, and cached old as a
       pointer B20R21; int claimant class for the
       free-test temp is untried and may rotate the
       trio back, restoring orig's disp32 reloads.
       Same pointer value, cast back for the free call. */
    /* B20R24: old as a volatile int local (obj 251 vs
       orig 257, this=ebx/idx=ebp/e=esi vs orig idx=ebx/
       this=esi/e=ebp). Prior old doses were a cached
       pointer B20R21 and a register int claimant
       B20R23, both plain values VC could keep in the
       rotated register set with disp8 reloads; every
       other axis was idx/self/e/nm claimant order/type
       or the volatile count load at entry/tail. A
       volatile old must be stored to and reloaded from
       its own slot for the test and the free call,
       restoring orig's longer disp32-style accesses
       (~+6) and adding slot pressure that may rotate
       the trio back. Same pointer value, cast back
       for the free call as before. */
    /* B20R26: old as a PLAIN int local (obj 273 vs orig
       257 = +16; register volatile old B20R24 overshot
       from 251 by +22, register int old B20R23 was -6).
       Plain int is the untried middle storage class:
       a slot spill/reload for the test and free call
       (~+6 over register int) without volatile forcing
       disp32 reloads at every access. Same pointer
       value, cast back for the free call as before. */
    /* B20R30: old as plain void* (plain int old + volatile
       re-read test obj 251 vs orig 257; register pointer old
       B20R21 and plain/register/volatile int old tried, plain
       pointer in current shape untried). Pointer claimant
       class may rotate idx/self/e back to ebx/esi/ebp and
       restore disp32 reloads (+6). Same pointer value. */
    void *old = self->m_e35[idx];
    /* B20R27: free test re-reads the element slot through
       a volatile read (obj 251 vs orig 257 = -6;
       plain/register-int old B20R23/R26 test the
       cached value with disp8 reloads, volatile old
       local B20R24 overshot +22 forcing slot access
       everywhere). One volatile re-read at the test
       cannot CSE with old, restoring orig's long
       disp32 slot test (~+6) while the free call
       still takes the cached old. No intervening
       write, same pointer value, semantics same. */
    if (*(void *volatile *)&self->m_e35[idx]) {
        Helper0049F666(old);
    }
    // R2: e as an initializer after the free (orig push
    // ebp at the imul/lea, not in the prolog) and the
    // calloc store split from strcpy (orig stores eax to
    // self->m_e35[idx], then inline strcpy eax<-edi, no reload).
    self->m_e35[idx] = 0; // B19R14
    memset(&e.m_0, 0, 0xd7); // B20R2: pointer e
    // B20R5: name cached in a register local after the
    // memset (B20R4 e-after-idx inert same-size rotated
    // this=ebx/idx=ebp/e=esi; orig idx=ebx/this=esi/
    // e=ebp, edi=name loaded from its slot after the
    // memset). A fourth claimant born at orig's edi
    // point may rotate idx/self/e back; plain nm local
    // (B19R6) was consumed by the inline strcpy, the
    // register form is untried.
    nm = name; // B20R12: nm declared before idx above
    // R3: cache the calloc result and strcpy into it
    // directly (orig stores eax to self->m_e35[idx] then runs
    // the inline strcpy with eax as dest, no reload of
    // self->m_e35[idx]); same size, scheduling/bytes off.
    // R4: strlen+1 in its own local before calloc (orig
    // inline strlen with lea ebx,[ebx] align, eax=len+1
    // pushed, name kept in edi for the inline strcpy with
    // its mov edi,edi head).
    // R5: strlen+1 inline in the calloc argument (orig
    // inline strlen, eax=len+1 pushed, name kept in edi
    // for the inline strcpy); the len local cost a move.
    // R6: strcpy destination as the assignment expression
    // (orig calloc eax stored to self->m_e35[idx], inline strcpy
    // with eax as dest and edi as src, no dst local or
    // reload); the R5 dst local was +2.
    // B19R6: name param used directly for strlen/
    // strcpy (orig edi=name held across calloc,
    // strcpy src copied to ecx, edi preserved); the
    // nm local let the inline strcpy consume edi.
    strcpy((char *)(self->m_e35[idx] =
                        Helper004A1F7C(1, strlen(nm) + 1)),
           nm); // B20R5: register nm, see above
    // R8: tail field stores in orig load/store order
    // a6/a5/a9/a7/a8 (orig mov al,a6 / mov dl,a5 / mov
    // ecx,a7 / mov m_cd,al / mov al,a9 / mov m_cc,dl /
    // mov edx,a8 / mov m_d6,al / mov m_ce,ecx / mov
    // m_d2,edx, strncpy args not yet cleaned); parameter
    // order was same-size, bytes off.
    // R11: head field stores folded into the strncpy
    // argument evaluation (orig load cl=a1/eax=a4/dl=a3,
    // push 0x40, store m_1, push eax, lea/push m_8b,
    // store m_0=2, store m_8a, call); sequential stores
    // before the call were same-size, bytes off.
    // R12: head stores comma-sequenced in the third
    // argument (orig load cl=a1/eax=a4/dl=a3, push 0x40,
    // store m_1, push eax, lea/push m_8b, store m_0=2,
    // store m_8a, call; right-to-left arg evaluation);
    // the R11 second-arg comma stored before push 0x40,
    // same-size, bytes off.
    // B18R14: a1/a4/a3 loaded into temps before the
    // call (orig mov cl,a1 / mov eax,a4 / mov dl,a3
    // all before push 0x40, stores interleaved with
    // the pushes); loading them inside the comma
    // argument was same-size, bytes off.
    {
        unsigned char t1 = a1;
        const char *t4 = a4;
        unsigned char t3 = a3;
        Helper004A1970(e.m_8b, t4,
                       (e.m_1 = t1,
                        e.m_0 = 2,
                        e.m_8a = t3, 0x40));
    }
    // R9: tail values loaded into temps in orig order
    // (al=a6 / dl=a5 / ecx=a7, store cd, al=a9, store
    // cc, edx=a8, store d6/ce/d2); plain sequential
    // stores were same-size, bytes off.
    // R10: all tail temps loaded up front in orig load
    // order a6/a5/a7/a9/a8 before the cd/cc/d6/ce/d2
    // stores; interleaving the t9/t8 declarations with
    // the stores was same-size, bytes off.
    {
        // R13: tail temps interleaved with the stores
        // in orig load/store order (al=a6 / dl=a5 /
        // ecx=a7 / store cd / al=a9 / store cc / edx=a8
        // / store d6/ce/d2); all-temps-up-front was
        // same-size, bytes off.
        unsigned char t6 = a6;
        unsigned char t5 = a5;
        int t7 = a7;
        e.m_cd = t6; // B19R9: int e
        unsigned char t9 = a9;
        e.m_cc = t5;
        int t8 = a8;
        e.m_d6 = t9;
        e.m_ce = t7;
        e.m_d2 = t8;
    }
    /* B20R17: count stored as idx+1, extending idx's
       live range across the strcpy/strncpy calls to
       the tail (every prior axis was claimant decl
       order/register/type or the volatile count load
       B20R16; idx still died at the m_e35[idx] store,
       leaving this=ebx/idx=ebp/e=esi vs orig idx=ebx/
       this=esi/e=ebp). A value live across calls to
       the very end earns first callee-saved priority
       (ebx); m_c1 still holds idx here (no helper
       touches it), so the stored value is identical. */
    /* B20R18: volatile re-read of the count at the tail
       (obj 251 vs orig 257, need +6; prior axes were
       claimant decl/register/type permutations, nm
       placement, volatile count load at entry B20R16,
       and idx+1 tail B20R17 which shrank the function).
       m_c1 still holds idx here (no helper touches it),
       so re-reading it is identical, but the volatile
       load cannot fold into the lea idx+1: it restores
       orig's disp32 count load (mov reg,[self+0xc1],
       6 bytes) plus the increment/store, worth ~+6
       over the current lea/store tail. */
    self->m_c1 =
        *(volatile int *)((char *)self + 0xc1) + 1;
}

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
