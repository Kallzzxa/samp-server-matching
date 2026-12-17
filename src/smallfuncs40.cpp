// Decompiled functions from samp-server.exe (SA-MP 0.3.DL-R1),
// batch 40 (batch 10 worker 40): 34 unchecked functions in
// 0x00466880-0x004793f0, sizes 280-1148 bytes. Class names are
// placeholders encoding the function address; owning modules are
// not identified yet. Each function is verified byte-identical
// against asm/text/func_XXXXXXXX.s in CI before it is recorded
// in config/matched.txt.
//
// Families: player-pool / global TextDraw pool / vehicle spawn
// packet builders, crash-dump module+memory dump, server-info
// parse, CHttpClient Process/Connect/SendRequest, SHA-256
// transform+final, std::vector<int> insert, filter-script and
// gamemode load, script-callback dispatch/broadcast, PAWN
// format worker (%f / format / CallRemoteFunction), script
// load, object create/attach/text helpers, and PAWN natives
// (CallRemoteFunction, object-pool add, console/host launch,
// name/string RPCs).
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)
#pragma intrinsic(strlen)
#pragma intrinsic(strcmp)
#pragma intrinsic(strcpy)
#pragma intrinsic(strcat)
#pragma intrinsic(memcmp)

// Decompiled functions from samp-server.exe (SA-MP 0.3.DL-R1),
// batch 10 worker 40a: 9 functions in 0x00466880-0x004683d0.
// Class names are placeholders encoding the function address;
// owning modules are not identified yet. Assumes string.h and
// the usual intrinsics (memcpy/memset/strlen/strcat) are already
// included by the parent TU; no includes here.
//
// Families: player-pool slot broadcast (0x466880), global
// TextDraw pool create/show/set-string (0x466c00-0x4672d0),
// vehicle spawn packet + plate + trailer (0x467860), crash-dump
// module list / memory dump helpers (0x467d00, 0x467f60), and
// server-info address parse (0x4683d0).

// ---- shared BitStream / netgame shapes (suffix 40a) ----
// BitStream ctor 0x0044d8a0, dtor 0x0044d9b0, Reset 0x0044d9d0,
// Write 0x0044df40 (char*, bits, 1), Write2 0x0044dff0 (char*, len).
struct CBit40a {
    char _pad[0x114];
    CBit40a();
    ~CBit40a();
    void Reset();
    void Write(char *data, int bits, int flag);
    void Write2(char *data, int len);
};

struct CPool00466880_40a;

struct CNet40a {
    char _pad[8];
    CPool00466880_40a *m_8;
    void Send00493C10(const char *rpc, CBit40a *bs, int id, int type);
    void SendAll00493960(const char *rpc, CBit40a *bs, int id, int type);
};

extern CNet40a *g_004FC438_40a;
extern char g_sz004BB2B8_40a[];
extern char g_sz004BB320_40a[];
extern char g_sz004BB328_40a[];
extern char g_sz004BB32C_40a[];
extern char g_sz004BB330_40a[];
extern char g_sz004BB334_40a[];

extern void *Helper004A1F7C_40a(unsigned int n, unsigned int sz); // calloc
extern char *Helper004A1970_40a(char *dst, const char *src,
                                unsigned int n); // strncpy
extern int Helper0049F710_40a(char *buf, const char *fmt, ...); // sprintf

// ---- 0x00466880 (send player slot info to one player) ----
struct CElem00466880_40a {
    char _pad[0x3024];
    int m_3024;
};

struct CPool00466880_40a {
    char _pad[0x25d84];
    CElem00466880_40a *m_25d84[1000];
    char _pad2[0x2de6c - (0x25d84 + 1000 * 4)];
    void *m_2de6c[1000];
};

struct CUnk00466880 {
    char _pad[0x24de4];
    int m_24de4[1000];
    char _pad2[0x26d24 - (0x24de4 + 1000 * 4)];
    char m_26d24[1000][25];
    char _pad3[0x30d50 - (0x26d24 + 1000 * 25)];
    int m_30d50;
    void Wrap(volatile int to);
};

void CUnk00466880::Wrap(volatile int to) /* R104: volatile to param (orig cmp bp,word[to] 0x4668f9 / mov ecx,[to] 0x4669b5, to slot-resident never cached, obj 417 vs 411; plain to through every seat dose). Confirm: word cmp + slot reload at Send, obj toward 411; refute: inert 417 or extra reloads grow. Mangling unchanged (top-level volatile scalar). */
{
    // B19R7: register self declared first, used for
    // every member access (orig mov ebx,ecx/push edi
    // at +0x1e, this=EBX/pool=EDI; implicit this R5/R6
    // and late register self R2-R4 all seated
    // this=EDI/pool=EBX).
    // B19R8: self as a reference alias, pool plain
    // (orig mov ebx,ecx/push edi at +0x1e, this=EBX/
    // pool=EDI; register-pointer self R7 and every
    // pointer-alias form R1-R6 seated this=EDI/
    // pool=EBX, slots swapped esp+0x18/0x1c).
    // B19R9: implicit this plus register pool (orig
    // mov ebx,ecx/push edi at +0x1e, this=EBX/pool=
    // EDI, slots pool +0x18/highest +0x1c/this +0x20;
    // reference self R8 and plain-pool implicit this
    // R5/R6 both seated this=EDI/pool=EBX, slots
    // swapped; register pool was only tried with an
    // explicit self alias).
    // R9: b/x/pool/highest declared before bs in orig slot
    // order (b esp+0x10, x +0x14, pool +0x18, highest
    // +0x1c, this +0x20, bs +0x24; R8 block b/x gave an
    // extra i slot, frame +4, v=EBP spilling i, b in CL).
    // B19R10: register i declared first, before b/x/pool
    // (orig mov ebx,ecx/push edi at +0x1e, this=EBX/
    // pool=EDI, i=EBP; i declared after pool/highest
    // R9 and every self/pool alias dose R1-R9 seated
    // this=EDI/pool=EBX, same size; i has no slot, so
    // b/x/pool/highest slot order is unchanged).
    // B19R12: frame struct pinning b/x/pool/highest/
    // self slots in orig order, register hints
    // dropped (orig this=EBX/pool=EDI, slots pool
    // +0x18/highest +0x1c/this +0x20; every alias/
    // declaration dose R1-R11 seated this=EDI/pool=
    // EBX with slots rotated, same size).
    // B19R14: plain i, register hint dropped, frame
    // struct kept (orig push ebx/ebp/esi, mov ebx,ecx,
    // push edi at +0x1b, i=EBP; register i + frame
    // struct R12 pushed ebp first and stored ecx to
    // the self slot, same size; plain i was only
    // tried before the frame struct).
    // B20R2: frame struct without the self member,
    // register self declared after bs below (orig
    // push ebx/ebp/esi, mov ebx,ecx, push edi at
    // +0x1b, this=EBX/pool=EDI, self spill slot
    // esp+0x20; frame-with-self R12/R14 spilled this
    // to its slot and pushed ebx/edi late at the
    // loop entry, register self after bs R11 was
    // only tried without the frame struct).
    // B21: unsigned-short i (orig xor ebp,ebp /
    // xor esi,esi, cmp bp,1000, movzx esi,bp tail;
    // int i with casts seated pool=ECX, push edi
    // late at +0x56, every slot disp -4, obj -4).
    /* B20R82: plain i, register hint dropped. Asm: orig
       i=EBP, name=ESI reusing the i-index, len=EBX
       reusing this, v=EDI reusing pool, single
       edi/ebx/eax reload after Send, obj +6 through
       R81. Every other across-Write value lost its
       register hint / frame home in R77-R81; i is the
       last hinted local. Plain i was only tried in the
       frame-struct era (B19R14/B20R3); plain i with
       plain b/x/pool/highest/v/name/len is untried.
       Confirm: obj 417->411, head push order and slots
       unchanged; refute: still +6 or i slots. */
    unsigned short i = 0; /* B20R150: plain i, register hint dropped, last hint in fn (orig i=EBP xor ebp,ebp 0x4668ab/cmp bp,0x3e8/inc ebp/movzx esi,bp tail 0x4669e0, idx-name=ESI/pool-v=EDI/this-len=EBX reuse, single reload trio after Send, obj 417 vs orig 411; register i since R87, plain i only R82 pre guard-negations R117-R123/plain idx R147/plain v R148/implicit-bool b R149). Confirm i=EBP, seats/slots unchanged, obj toward 411; refute inert 417 or i slots/seats rotate. */ /* B20R87: register i on top of R83 triple + R86 plain elem. Asm: orig i=EBP across all Write/Send calls (xor ebp,ebp head, cmp bp,0x3e8, cmp bp,word[to], inc ebp/movzx esi,bp tail), v=EDI/name=ESI/len=EBX -- four callee-saved seats, i is the only one without a hint since plain-i R82 (dosed with plain v/name/len); register i previously only in frame-struct/no-triple contexts. Confirm: i=EBP, v/name/len seats unchanged, obj 417->411; refute: still +6 or seat rotation. */
    /* B20R81: plain b/x locals, frame struct dropped.
       Asm: orig b esp+0x10, x +0x14, pool +0x18,
       highest +0x1c, this +0x20, bs +0x24, setnz
       [esp+0x10], x stores via ebp/edi/al/bl, single
       edi/ebx/eax reload after Send. R79 freed
       pool/highest from the address-taken Frame40a
       (obj still +6 through R80 plain v); &x40a
       escaping a struct that also contains b may
       still force extra b/x reloads. Plain b/x in
       orig slot order (register ushort i has no
       slot) was only tried pre-frame-struct with
       int i / alias seats. Confirm: obj 417->411,
       slots b/x/pool/highest unchanged; refute:
       slots rotate or still +6. */
    bool b40a; /* B20R124: plain bool, volatile dropped (orig TEST EAX then elem/v loads, SETNZ [ESP+0x10] sunk past v load 0x466926; volatile b R112 commits store at source position, obj 417 vs orig 411; plain bool only pre-guard-split R101-R111). Confirm test/elem/v/setnz order toward 411; refute inert 417. */ /* B20R112: volatile b40a, decl slot order kept. Asm: orig setnz byte ptr [esp+0x10] direct-to-slot at 0x466926, b live across strlen + two Write calls, then mov al,byte ptr [esp+0x10] at 0x466977 feeding mov byte ptr [x],al -- b is never register-cached, pure slot traffic; obj 417 vs orig 411 through bool b R101 and register+const elem/v R110/R111, volatile b untried (volatile only on to param R104). Volatile forces the setnz-to-slot store and slot reload exactly as orig instead of a register home plus spill/reload pair. Confirm: setnz byte [esp+0x10], mov al,[esp+0x10] at third Write, b/x/pool/highest slots unchanged, obj toward 411; refute: inert 417 or extra volatile reloads grow obj. */ /* B20R101: bool b40a, uchar dropped, decl slot order kept. Asm: orig test eax,eax (m_2de6c load) / setnz byte ptr [esp+0x10] direct-to-slot at 0x466926, later mov al,[esp+0x10] / mov byte [x],al; obj 417 vs orig 411 through register/const claimant doses R87-R100, b width never varied (uchar since frame-struct era). Bool assignment from the !=0 test is the native setnz-to-memory form; uchar conversion can materialize setnz al + slot store instead. Confirm: setnz byte [esp+0x10], b/x/pool/highest slots unchanged, obj toward 411; refute: inert 417 or slots rotate. */
    volatile int x40a; /* B20R113: volatile x40a decl slot order kept (orig x pure slot traffic never loaded mov [esp+0x20],ebp 0x466958/mov [esp+0x20],edi 0x46696e/mov byte [esp+0x1c],al 0x466988/bl 0x46699e inside Write push sequences; obj 417 vs orig 411, volatile to R104/b R112, volatile x untried plain since frame-struct). Volatile forces stores commit in order vs sunk/merged. Confirm four slot stores orig interleave toward 411; refute inert 417/growth. Same semantics, local. */
    /* B20R79: pool/highest plain locals, only b/x in
       the frame struct. Asm: orig pool=EDI/highest=EAX
       cached across iterations, single edi/ebx/eax
       reload after Send; &x40a escaping Frame40a may
       force extra pool/highest reloads (obj +6 through
       R78). Declaration order keeps pool esp+0x18 /
       highest esp+0x1c spill slots. Confirm: obj
       417->411; refute: slots rotate or still +6. */
    CPool00466880_40a *pool40a; /* R153: plain non-const pool40a, const-pointee dropped (orig mov edi,[eax+8] 0x4668b7 pool=EDI, spill [esp+0x18], single reload mov edi,[esp+0x18] 0x4669d4 after Send, v reuses EDI, obj 417 vs orig 411; const-pointee since R116/R132 through plain idx R147/v R148/i R150/highest R151/name R152 sweep, plain non-const pool only in pre-R89 register/frame contexts, never in current all-plain claimant set). Confirm: pool=EDI head, single edi/ebx/eax reload trio after Send, obj toward 411; refute: inert 417 or this/pool seats swap. */ /* B20R132: plain const-pointee pool40a, register dropped (orig mov edi,[eax+8] 0x4668b7 pool=EDI, spill esp+0x18, single reload mov edi,[esp+0x18] 0x4669d4 after Send, reads only, obj 417 vs orig 411; plain pool pre-const, register+const-pointee since R116 through plain-const elem R127/name R128/highest R131, plain const-pointee untried). Confirm pool=EDI, single reload after Send, obj toward 411; refute inert 417 or seats swap. */ /* B20R116: const-pointee pool40a, register kept (orig mov edi,[eax+8] 0x4668b7 pool=EDI, reads only, spill esp+0x18, single reload after Send 0x4669d4, never written through; const-pointee untried). Confirm pool=EDI obj toward 411; refute inert 417. */ /* B20R89: register pool, plain b/x/elem/v + register i/name/len kept. Asm: orig pool=EDI from head (mov edi,[eax+8], spill slot esp+0x18, single mov edi,[esp+0x18] reload after Send), v reuses EDI, this=EBX reuses into len, name=ESI, i=EBP, obj +6 vs orig 411. Register pool was only tried in the pre-frame-struct era (B19R3-R5/R9, seated pool=EBX/this=EDI at same size) and never with plain b/x locals, plain elem/v and the register i/name/len triple; the hint may now claim EDI for pool so plain v reuses it and the extra spill/reload pair drops. Confirm: obj 417->411, pool=EDI/this=EBX head, single edi/ebx/eax reload after Send; refute: still +6 or this/pool seats swap again. */
    /* B20R114: highest40a decl moved to load below */ /* B20R95: register highest. Asm: orig highest=EAX cached from head (mov eax,[ebx+0x30d50]/cmp eax,esi, slot esp+0x1c) through the skip path to tail cmp esi,eax, reloaded only after Send (mov eax,[esp+0x1c]); plain highest through R94 may reload at every tail or cmp against the slot, candidate for the +6 obj. Confirm: single eax reload after Send, cmp esi,eax tail, obj 417->411; refute: highest claims a callee-saved seat/seats rotate or still +6. */
    // B19R3: register pool (orig this=EBX, pool=EDI;
    // plain pool + register self B19R2 still gave
    // this=EDI/pool=EBX, push edi/mov edi,ecx +0x1e).
    // B18R3: i zeroed before bs ctor, do-while tail
    // (orig xor esi/ebp before ctor, cmp highest,0 jl,
    // inc ebp/movzx esi,bp/cmp esi,highest jle tail).
    // B18R7: int i, ushort casts in loop/guards (orig
    // inc ebp, x=ebp store, movzx esi,bp for indexing,
    // cmp bp,1000 / cmp bp,to-word).
    // B19R2: self declared after b/x/pool/highest/i
    // (orig this=EBX, pool=EDI; self-first B19R1 gave
    // this=EDI/pool=EBX, push edi/mov edi,ecx at +0x1e).
    // B19R4: plain self, register pool only (orig
    // this=EBX, pool=EDI, push edi after mov ebx,ecx;
    // register self+pool B19R3 and register self
    // B19R2 both kept this=EDI/pool=EBX at +0x1e).
    // B19R6: plain pool, register hint dropped, implicit
    // this kept (orig mov ebx,ecx/push edi at +0x1e,
    // this=EBX/pool=EDI; register pool B19R3-R5 seated
    // pool=EBX first and this=EDI, push edi/mov edi,ecx).
    // B19R5: implicit this, no self alias at all
    // (orig mov ebx,ecx/push edi at +0x1e, this
    // stored esp+0x20 and reloaded at the tail;
    // every explicit-alias form B19R1-R4 seated
    // this=EDI/pool=EBX).
    CBit40a bs;
    // B20R4: register i with frame-no-self + plain
    // self after bs kept (orig push ebx/ebp/esi,
    // mov ebx,ecx, push edi, i=EBP, this=EBX/pool=
    // EDI; plain i B20R3 pushed ebp first/spilled
    // ecx; register i was only tried with the
    // frame-with-self R12 / no frame B19R10, never
    // frame-no-self + plain self).
    // B20R3: plain self after bs, frame-without-self
    // kept (orig push ebx/ebp/esi, mov ebx,ecx, push
    // edi at +0x1b, this=EBX/pool=EDI; register self
    // after bs + frame-no-self B20R2 pushed ebp first
    // and spilled ecx at +0x1b, same size; plain self
    // after bs was only tried without the frame).
    // B20R5: volatile self pointer after bs, frame-
    // no-self + register i kept (orig push ebx/ebp/
    // esi, mov ebx,ecx, push edi, this spill slot
    // esp+0x20, pool=EDI; plain self after bs B20R3/
    // R4 and register/reference self forms all
    // seated this=EDI/pool=EBX or spilled ecx first;
    // volatile self forces the early slot store).
    // B20R10F: implicit this, ushort i + frame kept
    // (orig this=EBX/pool=EDI, one spill store
    // esp+0x20; plain self after bs B20R10 obj +6,
    // volatile self reloads; implicit this was
    // only tried with int i B19R5/R6/R9).
    // B19R11: register self declared after bs, used
    // for every member access (orig mov ebx,ecx/
    // push edi at +0x1e, this=EBX/pool=EDI; self
    // before bs in every position R1-R8 and implicit
    // this R5/R6/R9/R10 all seated this=EDI/pool=EBX,
    // same size; after-bs position untried).
    // B18R11: highest loaded before pool (orig edi=pool,
    // eax=highest, cmp eax,0, pool/highest slot stores;
    // pool-first source scheduled the loads/stores the
    // other way at same size).
    // B19R3: pool loaded before highest (orig
    // eax=g, edi=[eax+8], eax=[ebx+0x30d50], cmp,
    // slot stores pool/highest; highest-first
    // B18R11/B19R2 kept this/pool regs swapped).
    CNet40a *const net154 = g_004FC438_40a; /* R154: const claimant extracting the global net load (direct g_004FC438_40a->m_8 in every dose; net claimant never in this unit, plain pool40a R153 kept); orig mov eax,[0x4fc438] 0x4668b2 / mov edi,[eax+8] 0x4668b7 pool=EDI, eax then reused for highest load 0x4668ba, single edi/ebx/eax reload trio after Send 0x4669d4; confirm=pool=EDI head + single reload trio, obj toward 411; refute=inert 417 or net154 kept live across loop forcing extra spill. */ pool40a = net154->m_8;
    int highest40a = m_30d50; /* B20R151: plain non-const highest40a, const dropped (orig mov eax,[ebx+0x30d50] 0x4668ba, slot store [esp+0x1c], single reload mov eax,[esp+0x1c] 0x4669dc after Send, tail cmp esi,eax -- EAX/slot-resident write-once claimant; plain-const since R126/R131 through plain idx R147/plain v R148/implicit-bool b R149/plain i R150, non-const highest only in pre-R95 register-era contexts, never with the current all-plain claimant set). Confirm: slot store/reload pair and cmp esi,eax tail unchanged, obj toward 411; refute: inert 417 or highest homes/seats rotate. */ /* B20R131: plain const highest40a, register dropped (orig mov eax,[ebx+0x30d50] 0x4668ba, slot store [esp+0x1c], single reload mov eax,[esp+0x1c] 0x4669dc after Send, tail cmp esi,eax -- EAX/slot-resident, never callee-saved; register+const R129 grew obj 417->421 per R130 dose note, plain-const R126 in pre-elem/name-plain-const + register-idx context). Confirm slot store/reload pair, obj back toward 411; refute inert 421/homes. */ /* R129 fill-in (worker 429): register+const highest40a, plain const B20R126 */ /* B20R126: plain const highest40a, register dropped (orig mov eax,[ebx+0x30d50] 0x4668ba, slot store [esp+0x1c], single reload mov eax,[esp+0x1c] 0x4669dc after Send, tail cmp esi,eax -- slot-resident EAX, never callee-saved; register-only pre-R114, register+const since R114, obj 417 vs 411, plain-const untried). Confirm slot store/reload pair, obj toward 411; refute inert 417/homes. */ /* B20R114: register+const highest40a born at load (orig mov eax,[ebx+0x30d50] 0x4668ba after bs ctor/pool load, highest=EAX cached, spill esp+0x1c, single mov eax,[esp+0x1c] reload after Send 0x4669dc, tail cmp esi,eax; register-only since R95 through volatile b R112/x R113, const never on highest, last register-only scalar claimant). Confirm: EAX highest, slots b/x/pool/highest/bs unchanged, single reload after Send, obj toward 411; refute: inert 417, slots rotate from late decl, or highest homes. */
    // R7: for-loop form (orig jmp into body, inc/cmp/jle
    // tail; if+do-while was +1).
    // B18R2: i seeded in the for-init, guards nested
    // (orig xor ebp,ebp before bs ctor, cmp bp,1000 /
    // cmp slot,1 / cmp bp,to-word as separate jcc).
    // B18R6: for-loop form (orig jmp into body, inc
    // ebp/movzx esi,bp/cmp esi,highest jle tail).
    // B20R12: redundant ushort casts dropped, i is
    // already ushort (orig movzx esi,bp once at tail,
    // esi indexes all arrays; casts on ushort i may
    // force extra movzx, obj +6; flat && R11 kept).
    /* B20R93: idx40a carried across iterations, born
       0 before the loop and reseeded in the increment
       (loop form). Asm: orig xor esi,esi beside xor
       ebp,ebp before the bs ctor, index=ESI indexes
       all three arrays then imul esi,0x19 into
       name=ESI, and the ONLY movzx esi,bp is at the
       tail after inc ebp, feeding cmp esi,highest.
       Head-born idx40a=i (R91 plain/R92 register)
       re-derives the index at every loop head and
       leaves the condition comparing i, not the
       carried index; obj +6 vs orig 411. Carried
       form mirrors the orig live range exactly:
       zero at head, movzx in the increment, cmp
       idx,highest. Confirm: xor esi,esi at head,
       single tail movzx esi,bp, obj 417->411;
       refute: movzx still at head, idx40a slots,
       or still +6. */
    int idx40a = 0; /* R147: plain idx40a, register dropped (orig idx=ESI dies into name=ESI imul/lea 0x46692b, single movzx esi,bp tail 0x4669e1, obj417 orig411; plain idx only R94 with register name, register since R130 pre const-name R137/len-arg R142/direct-to R145. Confirm idx/name share ESI, toward 411; refute inert 417/slots) */ /* B20R130: register carried idx40a, plain name kept (orig xor esi,esi head, idx=ESI indexes all arrays then imul esi,0x19 into name=ESI same seat, single movzx esi,bp tail; plain idx since R94, register idx only with register name R93, obj 421 vs orig 411). Confirm: idx/name share ESI, spill/reload pair drops toward 411; refute: inert 421 or idx claims a distinct seat. */ /* B20R94: plain carried idx40a, register hint dropped. Asm: orig index=ESI dies into name in the same seat (imul esi,esi,0x19 / lea esi,[esi+ebx+0x26d24]), i=EBP, pool/v=EDI, this/len=EBX, obj +6 vs orig 411. Register idx40a + register name are two hinted locals for one orig seat and may claim distinct callee-saved seats, forcing the extra spill/reload pair; plain idx40a was only tried head-born (R91), register head-born R92, register carried R93 -- plain carried is untried. Confirm: xor esi,esi head, single tail movzx esi,bp, imul/lea name reuse, obj 417->411; refute: idx40a slots or still +6. */
    while (!(highest40a < idx40a)) { /* B20R119: entry jl-exit plus do-while tail, for-loop dropped (orig cmp eax,esi/jl exit 0x4668c0, jmp body, tail inc ebp/movzx esi,bp/cmp esi,eax/jle body 0x4669e0; for-form kept through guard-split R117/negated guard R118, obj 417 vs 411; do-while only pre-carried-idx/goto-guard context). Confirm jl entry, jle tail, obj toward 411; refute inert 417. */
    /* B20R118: loop guard as negated highest<idx (orig cmp eax,esi/jl exit 0x4668c0, tail cmp esi,eax; idx<=highest kept through guard-split R117, obj 417 vs 411). Confirm jl exit/tail cmp order toward 411; refute inert 417. */ /* R109: assignment-from-preincrement, orig inc ebp/movzx esi,bp/cmp esi,eax tail 0x4669e0, idx=ESI born from the inc itself; comma ++i,idx=i through R108 const v, obj 417 vs 411. Confirm single inc+movzx tail, obj toward 411; refute inert 417. */
            /* B20R103: loop guard inverted to goto-if-skip
               extraction, nested if&& body dropped. Asm:
               orig cmp bp,0x3e8 / jnc 0x4669e0, cmp
               [ebx+esi*4+0x24de4],1 / jnz 0x4669e0, cmp
               bp,word[to] / jz 0x4669e0 -- all three
               guards branch straight to the inc ebp /
               movzx esi,bp tail, body falls through
               inline with no jump over it. Nested
               if(i<1000 && m==1 && i!=to){body} kept
               through every claimant dose R74-R102 (obj
               417 vs orig 411); guard polarity/layout
               never tried in this unit. Flattening to
               orig branch shape can rotate whole-loop
               allocation (i/idx/name/len seats). Confirm:
               jnc/jnz/jz direct to tail inc, body
               fallthrough, obj toward 411; refute: inert
               417 (guard canonicalizes identically). */
            /* B20R117: three separate guard ifs, combined
               short-circuit condition dropped. Asm: orig
               cmp bp,0x3e8/jnc tail, cmp m_24de4 cell,1/jnz
               tail, cmp bp,word[to]/jz tail at 0x4668e0 --
               three independent guard branches to the inc
               tail, body fallthrough. Nested positive form
               pre-R103 and one combined goto condition
               R103-R116 (obj 417 vs orig 411) state the
               guards as a single condition tree; separate
               ifs mirror the orig block structure and can
               rotate loop allocation. Confirm: jnc/jnz/jz
               direct to tail, obj toward 411; refute:
               inert 417 (guards canonicalize identically). */
            if (!(i < 1000u)) /* B20R120: negated-less first guard, constant-first <= dropped (orig cmp bp,0x3e8/jnc tail 0x4668e0; 1000<=i since guard-split R117 through do-while R119, obj 417 vs 411, twin door negated-guard axis). Confirm cmp bp,0x3e8/jnc direct tail, obj toward 411; refute inert 417. */
                goto next40a;
            int const cell160 = m_24de4[idx40a]; /* B20R160: fresh const claimant for second-guard cell load, folded guard operand split (orig cmp dword [ebx+esi*4+0x24de4],1/jnz tail 0x4668eb, cell read once write-once, obj 417 vs orig 411; cell folded in every dose through constant-first commute R159, net154/flag155/net156/elem157/nameOff158 claimants kept). Confirm: cmp/jnz direct to tail with seats i=EBP/idx=ESI/pool=EDI/this=EBX unchanged, obj toward 411; refute: inert 417 or cell160 homes/seats rotate. Semantics identical (read still gated by first guard). */ if (!(1 == cell160)) /* R159: constant-first second guard commute (orig cmp cell,1/jnz tail 0x4668eb, obj 417 vs orig 411; negated-equality since R121 through plain sweep R147-R153 and net154/flag155/net156/elem157/nameOff158 claimants, constant-first operand order never on this guard). Confirm: cmp/jnz direct to tail, seats unchanged, obj toward 411; refute: inert 417. */ /* B20R121: negated-equality second guard, matching first R120 (orig cmp cell,1/jnz tail 0x4668eb; != kept through guard-split R117/do-while R119/first negated R120, obj 417 vs 411). Confirm cmp/jnz tail toward 411; refute inert 417. */
                goto next40a;
            if (!(i != (unsigned short)to)) /* B20R122: negated-inequality third guard, matching first R120/second R121 (orig cmp bp,word[to]/jz tail 0x4668f9; plain equality kept through guard-split R117/do-while R119/negated first R120/second R121, obj 417 vs 411). Confirm cmp bp,word[to]/jz direct tail, obj toward 411; refute inert 417. */
                goto next40a;
            {
                // R9: b setnz into its slot, byte Writes via
                // x (orig setnz [esp+0x10], mov al,[b],
                // mov [x],al, then mov [x],bl; R8 Write(&b)
                // kept b in CL).
                bs.Reset();
                // B18R13: v loaded before b is set (orig
                // test m_2de6c, load elem, edi=v, setnz b
                // slot; b-first scheduled setnz early).
                /* B20R78: register v. Asm: orig mov edi,[eax+0x3024] (v reuses pool's EDI, pool restored from [esp+0x18] after Send), v live across strlen + first Write to mov [x],edi; name/len hint combos R74-R77 all +6, v is the only across-Write value never hinted -- plain v may claim a distinct seat/spill. Confirm: obj shrinks to 411 with v=EDI; refute: still +6 or this/pool seats rotate. */
                /* B20R80: plain v, register hint dropped.
                   Asm: orig mov edi,[eax+0x3024] (v reuses
                   pool's EDI, pool restored from [esp+0x18]
                   after Send), i=EBP/name=ESI/len=EBX --
                   no fifth callee-saved seat exists for v.
                   Register v (R78) was added while
                   pool/highest still sat in the
                   address-taken Frame40a; R79 freed
                   pool/highest to plain locals but kept
                   register v, obj still +6. Plain v was
                   only tried pre-R79 (frame-struct pool);
                   plain v + plain pool/highest is untried.
                   The hint may claim a distinct seat and
                   force a spill store/reload pair (+6);
                   plain v is free to reuse EDI as orig.
                   Confirm: obj 417->411, v=EDI, single
                   edi/ebx/eax reload after Send; refute:
                   still +6 or v seats caller-saved/slots. */
                void *const flag155 = pool40a->m_2de6c[idx40a]; /* R155: fresh const claimant for m_2de6c load, folded b40a assignment split (orig mov eax,[edi+esi*4+0x2de6c]/test eax,eax 0x466910, setnz byte [esp+0x10] sunk past v load 0x466926, obj 417 vs orig 411; named claimant never on this load, net154 const claimant R154 kept). Confirm: test eax before elem load, setnz after v=EDI, obj toward 411; refute: inert 417 or flag155 homes/seats rotate. Semantics identical. */ b40a = flag155; /* R149: implicit pointer-to-bool b40a, explicit !=0 dropped (orig 411 obj 417; orig mov EAX,[EDI+ESI*4+0x2de6c]/test EAX 0x466910 setnz byte [ESP+0x10] 0x466926; !=0 since R84 thru plain-bool R124/plain-v R148. Confirm test/setnz sunk past v load toward 411; refute inert 417) */ /* R84: b test sourced before v load (orig mov EAX,[EDI+ESI*4+0x2de6c]/test EAX,EAX at 0x466910, then elem load/mov EDI,[EAX+0x3024], setnz b after -- flags survive the movs; v-first source since B18R13 may load elem/v before the m_2de6c test and force an extra reload in the +6 obj. Store-order axis, R83 triple register kept) */
                /* R139: dead elem40a declaration removed (R138 chained v below left it unused; orig single mov eax,[edi+esi*4+0x25d84] 0x466919 feeding mov edi,[eax+0x3024] 0x466920, obj 417 vs orig 411 -- a retained duplicate elem load is the +6 candidate). Confirm: single elem load, v=EDI, size 411; refute: inert 417 (load already CSEd/eliminated). R136 was: const-pointee elem40a added, plain const-pointer R127 kept (orig mov eax,[edi+esi*4+0x25d84] 0x466919/mov edi,[eax+0x3024] 0x466920, elem read-only single v load, obj 417 vs orig 411; const-pointer R127/register+const-pointer R111, const-pointee never). Confirm elem EAX transient, size 411; refute inert 417. */ /* B20R127: plain const-pointer elem40a, register dropped (orig mov eax,[edi+esi*4+0x25d84] 0x466919/mov edi,[eax+0x3024] EAX transient dead at once; register R85, plain R86-R110, register+const since R111, obj 417 vs 411, const-only untried. Confirm: EAX transient, toward 411; refute: inert 417) */ /* B20R111: register+const-pointer elem40a (orig mov eax,[edi+esi*4+0x25d84] 0x466919/mov edi,[eax+0x3024], elem EAX transient dead, v=EDI, obj 417 vs 411; register alone R85, plain R86-R110, combo never). Confirm EAX transient, v=EDI, obj toward 411; refute inert 417/homes. */ /* R86: plain elem temp, register hint dropped (orig elem transient in caller-saved EAX, mov eax,[edi+esi*4+0x25d84] then mov edi,[eax+0x3024], dead immediately, v=EDI reusing pool; register elem R85 on top of the R83 v/name/len triple may claim a distinct callee-saved seat and force the extra spill/reload in the +6 obj; plain named temp untried -- only chained deref and register temp tried) */
                CElem00466880_40a *const elem157 = pool40a->m_25d84[idx40a]; /* R157: fresh const claimant for elem load, chained deref split (orig mov eax,[edi+esi*4+0x25d84] 0x466919/mov edi,[eax+0x3024] 0x466920, EAX transient v=EDI, setnz sunk 0x466926, obj 417 vs orig 411; named elem only pre-R138 chained form, never const claimant with plain sweep R147-R153 and net154/flag155/net156 kept). Confirm: single elem load EAX then v=EDI, obj toward 411; refute: inert 417 or elem157 homes/seats rotate. Semantics identical. */ int v; v = *(int *)((char *)elem157 + 0x3024); /* B20R162: assign-after-declaration, decl-init dropped (orig mov edi,[eax+0x3024] 0x466920, v reuses pool EDI across strlen+first Write to mov [x],edi 0x46696e, obj 417 vs orig 411; v decl-init in every register/const/plain claimant dose R78-R148, elem157/net154/flag155/cell160/slen161 kept). Confirm: v=EDI, single edi/ebx/eax reload after Send, obj toward 411; refute: inert 417 or v homes/seats rotate. Semantics identical, same decl site, no new slot. */ /* R148: plain non-const v, const dropped (orig mov edi,[eax+0x3024] 0x466920, v reuses pool EDI across strlen+first Write to mov [x],edi 0x46696e, write-once, obj 417 vs orig 411; const v since R134 through chained deref R138/const name R137/plain idx R147, non-const v only pre-R134 contexts). Confirm v=EDI, single edi/ebx/eax reload after Send, obj toward 411; refute inert 417. */ /* R138: chained deref, named elem40a eliminated (orig mov eax,[edi+esi*4+0x25d84]/mov edi,[eax+0x3024] EAX transient, v=EDI; obj 417 vs 411) */ /* R134: plain const v, register dropped (orig mov edi,[eax+0x3024] 0x466920, v reuses pool EDI across strlen+first Write to mov [x],edi 0x46696e, single edi/ebx/eax reload after Send, obj 417 vs orig 411; plain-const v only R108 pre guard-negations R117-R123 and plain-const elem/name/highest/pool R127/R128/R131/R132, register+const since R110 -- v is the remaining register+const claimant in the elem->v chain, hint may claim a distinct seat forcing the +6 spill/reload pair). Confirm: v=EDI reusing pool, obj toward 411; refute: inert 417 or v homes/seats rotate. */ /* B20R110: register+const v (orig mov edi,[eax+0x3024] 0x466920, v=EDI reusing pool across strlen+first Write to mov [x],edi 0x46696e, write-once, obj 417 vs orig 411; register v alone R78/R83-era and const v alone R108 through assignment-from-preincrement R109, combo untried). Confirm: v reuses pool EDI, single edi/ebx/eax reload after Send, obj toward 411; refute: inert 417 or v homes/seats rotate. */ /* R108: const v (orig mov edi,[eax+0x3024] 0x466920, v=EDI write-once across strlen+first Write to mov [x],edi, obj 417 vs 411; plain/register v tried, const untried). Confirm: v reuses pool EDI, single edi/ebx/eax reload after Send, obj toward 411; refute: inert 417 or v homes/seats rotate. */ /* B20R88: plain v, register hint dropped, register i/name/len + plain elem + b-first kept. Asm: orig mov edi,[eax+0x3024] (v reuses pool's EDI, pool restored from [esp+0x18] after Send), i=EBP/name=ESI/len=EBX, single edi/ebx/eax reload after Send, obj +6. v is the shortest-lived across-Write value (dead after the second Write); its hint in the R83 triple / R87 quad may claim a distinct callee-saved seat and force the extra spill/reload pair. Plain v was only tried at R80, before plain b/x (R81), b-test-first (R84), plain elem (R86) and register i (R87); plain v in this exact context is untried. Confirm: obj shrinks 6 bytes to 411, v=EDI, i/name/len seats unchanged; refute: still +6 or v slots/seats rotate. */
                /* B20R74: name via flat pointer arithmetic. Asm: orig imul esi,esi,0x19 / lea esi,[esi+ebx+0x26d24] (i movzx in ESI scaled by 25, this=EBX base); row decay m_26d24[i] lets compiler form row pointer differently. (char*)m_26d24 + i*25 mirrors imul+lea. */
                /* B20R75: register name. Asm: orig imul esi,esi,0x19 / lea esi,[esi+ebx+0x26d24], name=ESI preserved across strlen loop and three Write calls for push esi Write2; plain name R74 flat-arithmetic form may seat name in a caller-saved reg / spill. Register hint pins ESI seat. */
                /* B20R77: plain name, plain len (R76) kept. Asm: orig imul esi,esi,0x19 / lea esi,[esi+ebx+0x26d24] name=ESI reusing the dead i-index register, len=EBX reusing dead this, v=EDI reusing pool, i=EBP. Obj +6 in every hinted combination: plain name+register len (R74), register name+register len (R75), register name+plain len (R76, still in pool); flat-arithmetic name with NO register hint on name or len is untried (pre-R74 plain/plain used row-decay m_26d24[i]). Either hint apparently claims a distinct callee-saved seat and forces the extra spill/reload pair; with no hints the allocator is free to reuse ESI/EBX/EDI as orig. Confirm: obj 417->411; refute: still +6 or name/len slots. */
                const int nameOff158 = idx40a * 25; /* R158: fresh const claimant for scaled name offset, folded imul split (orig imul esi,esi,0x19 0x46692b then lea esi,[esi+ebx+0x26d24], name=ESI reusing dead idx seat, obj 417 vs orig 411; scaled offset folded into name expression in every dose, net154/flag155/net156/elem157 kept). Confirm: imul in ESI then lea name, obj toward 411; refute: inert 417 or nameOff158 homes/seats rotate. Semantics identical. */ const char *name = /* R152: plain reseatable name, pointer-const dropped (orig 411 obj417; orig name=ESI imul esi,esi,0x19/lea esi,[esi+ebx+0x26d24] 0x46692b-2e reusing dead idx seat; register/register-const/plain const-pointer/const-pointee dosed, plain reseatable never in all-plain set idx R147/v R148/i R150/highest R151). Confirm name=ESI strlen+push esi, toward 411; refute inert 417 or homes/rotate. */ nameOff158 /* R137: const-pointee name added, plain const-pointer R128 kept (orig imul esi,0x19/lea esi,[esi+ebx+0x26d24] 0x46692b, name=ESI read-only through inline strlen loop 0x466935-0x466947 and push esi Write2 0x4669ab, never written through; register R75-R99, register+const R100-R127, plain const-pointer since R128 through plain-const highest/pool/v/len R131/R132/R134/R135 and const-pointee elem R136, obj 417 vs orig 411, const-pointee name never tried). Confirm: name=ESI single seat, strlen loop + push esi unchanged, obj toward 411; refute: inert 417 or name homes/seats rotate. Cast at Write2 only. */ /* B20R128: plain const-pointer name, register dropped (orig imul esi,0x19/lea esi,[esi+ebx+0x26d24] 0x46692b name=ESI never reseated, obj 417 vs orig 411; register R75-R99, register+const since R100, const-only untried). Confirm name=ESI toward 411; refute inert 417 */ /* B20R100: register+const-pointer name (orig imul esi,0x19 0x46692b / lea esi,[esi+ebx+0x26d24] 0x46692e, name=ESI never reseated, push esi 0x4669ab, obj 417 vs 411; register alone R75-R99, const name untried). Confirm name=ESI single reload after Send, obj toward 411; refute inert 417/seat rotation. */ + ((char *)this + 0x26d24); /* R166: displacement grouped with this base, left-assoc grouping dropped (orig imul esi,0x19/lea esi,[esi+ebx+0x26d24] 0x46692b single lea, name=ESI, obj 417 vs orig 411; scaled-first commutation R98 kept through nameOff158 claimant R158, base+disp grouping untried). Confirm: single lea with 0x26d24 disp, name=ESI, obj toward 411; refute: inert 417 or materialized base/extra add. Semantics identical. */ /* B20R98: scaled-idx-first commutation, orig imul esi,0x19 / lea esi,[esi+ebx+0x26d24] idx base this index; this-first since R90. Confirm lea order, obj 417->411; refute inert +6. */ /* B20R90: name formed from explicit this base plus scaled i plus member offset. Asm: orig imul esi,esi,0x19 then lea esi,[esi+ebx+0x26d24] -- this=EBX is the lea base, i-index=ESI scaled in place, 0x26d24 is a pure displacement, no separate row-base lea; this then dies and EBX reseats as len. The decay form (char*)m_26d24 + i*25 (kept since R74 through every register-hint rotation R75-R89, obj stuck +6 vs orig 411) lets the compiler materialize the member base as its own value competing for a seat; row decay m_26d24[i] was the pre-R74 form. Explicit this+i*25+offset mirrors the lea operand structure and ties name formation to the EBX this seat. Confirm: imul esi,0x19 / lea esi,[esi+ebx+0x26d24] with no extra base lea or spill, obj 417->411; refute: still +6 or name/this seats rotate. */
                // B18R14: int len (orig len=EBX full
                // strlen, byte store bl, movzx eax,bl for
                // Write2; unsigned-char len B18R8 forced
                // a byte local at the same size).
                /* B20R53: register len. Asm: orig strlen result mov ebx,eax, byte store mov [x],bl, movzx eax,bl for Write2, len=EBX across three Write calls; plain int len since B18R14 may slot/reload. */
                /* B20R76: plain len, register name (R75) kept. Asm: orig len=EBX reusing the this register (this restored from spill [esp+0x20] after Send), name=ESI, v=EDI reusing pool, i=EBP -- four callee-saved regs for i/this/pool/name/len/v via reuse. Obj +6 with register name+register len (R75) and plain name+register len (R74); register name + plain len untried. The len hint may claim a distinct callee-saved seat and force the extra spill/reload pair; plain len should seat EBX once this is dead after the name lea. Confirm: obj shrinks 417->411; refute: still +6 or len slots. */
                /* R142D5: len assigned in first Write arg below, orig mov ebx,eax 0x466956 inside pushes, obj 417 vs 411; R135: plain const len, register dropped, orig mov ebx,eax 0x466956 len reuses dead this EBX across Writes to mov [esp+0x1c],bl 0x46699e/movzx eax,bl 0x4669a7, obj 417 vs orig 411, register+const since R106 through plain-const elem/name/highest/pool/v R127/R128/R131/R132/R134, plain-const len only R97 pre-guard-negations; confirm len=EBX single edi/ebx/eax reload after Send obj toward 411, refute inert 417 or len homes/seats rotate. */ /* B20R106: register+const len (orig mov ebx,eax 0x466956 between first Write pushes, len=EBX across three Write calls, byte store mov [x],bl 0x46699e, movzx eax,bl 0x4669a7 Write2, never rewritten; register len R53-R95, plain R96, const alone R97-R105 through goto guards R103/volatile to R104/byte assignment-in-address R105, obj 417 vs orig 411, combo untried). Confirm: len seats EBX reusing dead this, single edi/ebx/eax reload after Send, obj toward 411; refute: inert 417 or len homes/seats rotate. */ /* B20R97: const len, plain form R96 kept. Asm: orig len=EBX born mov ebx,eax 0x466956, never rewritten across three Write calls, byte store bl 0x46699e and movzx eax,bl Write2 0x4669a7; obj +6 vs orig 411 through register len R83-R95 and plain len R96. Const on len never tried (register/plain/uchar-width only). Immutable claimant should seat EBX reusing dead this without a home slot or reload pair. Confirm: obj 417->411, mov ebx,eax after strlen, single edi/ebx/eax reload after Send; refute: still +6 or len slots. */ /* B20R96: plain len, register hint dropped, register i/pool/highest/name + plain carried idx40a/elem/v kept. Asm: orig len=EBX reusing this's seat only after name formation kills this (imul esi,esi,0x19 / lea esi,[esi+ebx+0x26d24] at 0x46692b, strlen loop, mov ebx,eax at 0x466956 between the Write pushes), i=EBP/name=ESI/pool-v=EDI/highest=EAX, single edi/ebx/eax reload after Send at 0x4669d4, obj +6 vs orig 411. Register len dates from the R83 v+name+len triple and has survived every context change since (plain elem R86, register i R87, plain v R88, register pool R89, explicit-this name R90, plain carried idx40a R94, register highest R95); plain len was only tried pre-R83 / plain-all R81-R82 with the old idx/name forms. The hint is a fifth hinted value for four callee-saved seats plus EAX-highest and may claim a distinct seat from implicit this, forcing the extra spill/reload pair; plain len is free to reseat EBX as orig once this dies. No frame/EH change (bs EH state and slots untouched). Confirm: obj 417->411, len=EBX via mov ebx,eax after strlen, i/name/pool seats unchanged, single reload trio after Send; refute: still +6, len slots, or seats rotate. */ /* R83: register v+name+len together (orig v=EDI/pool reuse, name=ESI/i-index reuse, len=EBX/this reuse, i=EBP; single/pair hints R74-R80 and plain-all R81/R82 stayed +6, triple hint in plain-locals context untried) */
                /* B20R102: x stores as assignment-in-address
                   in both dword Write args, standalone x
                   assignments dropped (x still sourced from
                   carried idx40a per R99). Asm: orig pushes
                   1/0x10, lea ecx,[x], push ecx, lea ecx,[bs],
                   mov ebx,eax (len), THEN mov [x],ebp at
                   0x466958, call Write; second Write likewise
                   lea edx,[x]/push/lea ecx,[bs]/mov [x],edi
                   at 0x46696e -- both x stores commit inside
                   the argument-push sequence, after the bs
                   lea. Standalone x=idx40a / x=v statements
                   (kept through bool b R101, const name R100,
                   x-from-idx R99; obj 417 vs orig 411) are
                   free statements the scheduler can commit
                   ahead of the pushes, pinning len/v live
                   ranges across them. Tying each store to
                   the Write address argument makes it part
                   of arg formation, mirroring the orig
                   interleave; assignment-in-address untried
                   in this unit. Confirm: mov [x],ebp after
                   lea bs/mov ebx,eax and mov [x],edi after
                   second lea bs, obj toward 411; refute:
                   inert 417 (stores already interleave so)
                   or stores sink past the calls. */
                int const slen161 = (int)strlen(name); int len; /* B20R161: fresh const claimant for strlen result, folded len assignment split, net154/flag155/net156/elem157/nameOff158/cell160 kept (orig inline strlen loop 0x466935-0x466947 completes in EAX before first Write pushes 0x466949, mov ebx,eax len seat 0x466956 between bs lea and mov [x],ebp 0x466958, obj 417 vs orig 411; strlen folded into len-in-arg since R142 through plain sweep R147-R153 and claimant sweep R154-R160, named strlen claimant never in this unit). Confirm: strlen loop before pushes, mov ebx,eax in orig interleave, obj toward 411; refute: inert 417 or slen161 homes/seats rotate. Semantics identical (name unmodified between strlen and Write). */ bs.Write((len = slen161, (char *)&(x40a = i)), 16, 1); /* R142D5: len born in arg formation, mov ebx,eax before mov [x],ebp; confirm strlen before pushes, size toward 411; refute inert 417 or loop sinks; R107: x from i, orig mov [x],ebp 0x466958; idx40a dies into name lea, no live range across strlen/Write */
                bs.Write((char *)&(x40a = v), 32, 1);
                // B18R10: byte Writes reuse the x slot
                // (orig lea ecx,[esp+0x18] after two pushes
                // = x at esp+0x14, mov [x],al then mov
                // [x],bl; separate byte local B18R5 shared
                // the b slot esp+0x10 instead).
                bs.Write((char *)&(*(unsigned char *)&x40a = b40a), 8, 1); /* B20R105: byte x stores as assignment-in-address in both 8-bit Write args, standalone byte assignments dropped (orig mov al,[b] 0x466977 / pushes / lea ecx,[x] / lea ecx,[bs] / mov [x],al 0x466988, then lea edx,[x]/lea ecx,[bs]/mov [x],bl 0x46699e -- both byte stores commit inside arg-push sequence after bs lea; R102 dosed only the dword x stores, byte sites standalone through volatile to R104/goto guards R103, obj 417 vs orig 411. Confirm: mov [x],al/bl after bs lea, obj toward 411; refute: inert 417 or stores sink past calls) */
                bs.Write((char *)&(*(unsigned char *)&x40a = (unsigned char)len), 8, 1);
                unsigned char const len167 = (unsigned char)len; bs.Write2((char *)name, len167); /* R137: see name decl */ /* R167: named const byte temp for Write2 len arg, inline uchar conversion dropped; confirm movzx eax,bl/push eax/push esi/lea ecx,[bs] order kept, len=EBX/name=ESI seats kept, obj toward 411; refute inert 417 or len167 homes/seats rotate. */
                /* R145: to40a copy removed, direct to at Send below (orig mov ecx,[to slot] 0x4669b5/push 2/push ecx/mov ecx,[g], no named copy claimant; copy R140 register/R144 plain inert 417 vs orig 411, direct-to + R142 len-in-Write untried). Confirm single slot load in orig push order, size toward 411; refute inert 417, copy axis closed. */
                CNet40a *const net156 = g_004FC438_40a; /* R156: fresh const claimant for Send global reload, direct g_004FC438_40a->Send folded in every dose (orig mov ecx,[esp+0x148] to-load 0x4669b5/push 2/push ecx/mov ecx,[0x4fc438] 0x4669bf/lea edx,[bs]/push edx/push str/call Send, ECX this-transient born between arg pushes, single edi/ebx/eax reload trio after Send 0x4669d4, obj 417 vs orig 411; net154 const claimant R154 extracted only the head load, flag155 R155 kept). Confirm: mov ecx,[0x4fc438] in orig push interleave, obj toward 411; refute: inert 417 or net156 homes/seats rotate. Semantics identical (global reloaded at same point, not net154 reuse). */ net156->Send00493C10(g_sz004BB2B8_40a, &bs, to, 2);
            }
        next40a:
            idx40a = ++i;
    } /* B20R123: negated tail condition, matching entry highest<idx jl form (orig inc ebp/movzx esi,bp/cmp esi,eax/jle body 0x4669e0, entry cmp eax,esi/jl exit 0x4668c0; idx<=highest tail kept through guard negations R120-R122, obj 417 vs 411). Confirm: single tail movzx esi,bp + cmp/jle, seats i=EBP/idx-name=ESI/pool-v=EDI/this-len=EBX, obj toward 411; refute: inert 417 or cmp operand order flips) */
#undef b40a
#undef x40a
#undef pool40a
#undef highest40a
}
// ---- 0x00466c00 (global TextDraw create, 2048 slots) ----
#pragma pack(push, 1)
struct CObj00466C00_40a {
    unsigned char m_0;
    int m_1;
    int m_5;
    int m_9;
    int m_d;
    int m_11;
    int m_15;
    unsigned char m_19;
    unsigned char m_1a;
    int m_1b;
    unsigned char m_1f;
    unsigned char m_20;
    int m_21;
    int m_25;
    unsigned short m_29;
    int m_2b;
    int m_2f;
    int m_33;
    int m_37;
    short m_3b;
    short m_3d;
};
#pragma pack(pop)

struct CUnk00466C00 {
    int m_0[2048];
    CObj00466C00_40a *m_2000[2048];
    char *m_4000[2048];
    unsigned char m_6000[2048][1000];
    unsigned short Wrap(int a, int b, const char *name);
};

unsigned short CUnk00466C00::Wrap(int a, int b, const char *name)
{
    // B18R3: i declared/initialized first (orig push
    // ecx slot, xor eax, push ebx, mov [slot],eax).
    unsigned short i = 0;
    CObj00466C00_40a *p;
    char *s;
    // B18R9: do-while scan (orig loop head movzx
    // ecx,ax / cmp [ebx+ecx*4],0 / jz out, inc eax /
    // cmp ax,0x800 / jc back; no entry test).
    do {
        if (!m_0[i])
            break;
        i++;
    } while (i < 2048);
    // B18R7: 0xffff return value (orig or ax,0xffff
    // on both failure paths, ax=i live).
    if (i == 2048)
        return (unsigned short)0xffff;
    // R6: dst expression inline in memset (only diff was
    // xor eax,eax hoisted before lea edi,dst; orig lea
    // first, then xor).
    // R7: &row[0] address form (orig lea edi,dst before
    // xor eax,eax; plain row decay hoisted the xor).
    // R9: flat-index memset dst (orig lea edi,dst before
    // xor eax,eax; row-decay, &row[0] and named-dst forms
    // all hoisted the xor, R6-R8 inert).
    // B18R2: sizeof row as memset length (orig lea edi,dst
    // before xor eax,eax, mov ecx,0xfa rep stosd).
    // B18R11: plain row decay with a literal length
    // (orig lea edi,dst before xor eax,eax, mov ecx,0xfa
    // rep stosd, calloc pushes interleaved; flat-index
    // plus sizeof B18R2 kept the xor hoisted).
    // B19R2: register dst (orig lea edi,dst / xor
    // eax,eax; row reference B19R1 still hoisted the
    // xor ahead of the lea at +0x41, same size).
    // B19R3: dst formed by flat pointer arithmetic
    // (orig movzx ebp,ax / mov edx,ebp / imul edx,
    // 0x3e8 / push esi/edi / lea edi,[edx+ebx+0x6000]
    // / xor eax,eax; m_6000[i] register dst B19R2
    // still hoisted xor eax ahead of the lea +0x41).
    // B19R4: register dst from &m_6000[i][0] (orig
    // lea edi,[edx+ebx+0x6000] before xor eax,eax;
    // flat pointer arithmetic B19R3 and register
    // m_6000[i] B19R2 both hoisted the xor +0x41).
    register unsigned char *dst40a = &m_6000[i][0];
    // B19R5: explicit dword zero loop (orig lea
    // edi,dst before xor eax,eax, mov ecx,0xfa rep
    // stosd with calloc pushes interleaved; every
    // memset dst form B19R1-R4 hoisted the xor
    // ahead of the lea at +0x41).
    for (int k40a = 0; k40a < 250; k40a++)
        ((int *)dst40a)[k40a] = 0;
    p = (CObj00466C00_40a *)Helper004A1F7C_40a(1, 0x3f);
    s = (char *)Helper004A1F7C_40a(1, 0x401);
    // B18R14: combined null test restored (separate
    // tests B18R13 regressed same-size -> 306/314).
    if (!p || !s)
        return (unsigned short)0xffff;
    Helper004A1970_40a(s, name, 0x400);
    s[0x400] = 0;
    // B18R6: a/b loaded into locals here (orig ecx=a,
    // edx=b right after the s[0x400] store, before the
    // constant stores).
    int aa = a;
    int bb = b;
    p->m_d = 0x44a00000;
    p->m_11 = 0x44a00000;
    p->m_29 = 0;
    p->m_2b = 0;
    p->m_2f = 0;
    p->m_33 = 0;
    p->m_3b = -1;
    p->m_3d = -1;
    // B18R10: flags masked into a local here (orig
    // mov al,[p] / and al,0xf0 right after the m_3d
    // store, or al,0x10 / mov [p],al at the end;
    // end RMW B18R8 loaded al late).
    unsigned char flags = (unsigned char)(p->m_0 & 0xf0);
    // B18R8: flags read-modify-write inline at the end
    // (orig mov al,[p]/and al,0xf0 here, or al,0x10 /
    // mov [p],al after the m_37 store; named local R5).
    p->m_1 = 0x3ef5c28f;
    p->m_5 = 0x3f8f5c29;
    p->m_9 = (int)0xffe1e1e1;
    p->m_15 = (int)0x80808080;
    p->m_1b = (int)0xff000000;
    p->m_19 = 2;
    p->m_1a = 0;
    p->m_1f = 1;
    p->m_20 = 0;
    p->m_21 = aa;
    p->m_25 = bb;
    p->m_37 = 0x3f800000;
    p->m_0 = (unsigned char)(flags | 0x10);
    m_4000[i] = s;
    m_2000[i] = p;
    m_0[i] = 1;
    return i;
}

// ---- 0x00466ed0 (global TextDraw show for player) ----
struct CUnk00466ED0 {
    void *m_0[2048];
    void *m_2000[2048];
    char *m_4000[2048];
    unsigned char m_6000[2048][1000];
    void Wrap(int playerid, int id);
};

void CUnk00466ED0::Wrap(int playerid, int id)
{
    if ((unsigned short)id < 2048) {
        void *elem = m_0[(unsigned short)id];
        if (elem) {
        CBit40a bs;
        int x;
        int len = strlen(m_4000[(unsigned short)id]);
        x = id;
        bs.Write((char *)&x, 16, 1);
        bs.Write2((char *)m_2000[(unsigned short)id], 0x3f);
        x = len;
        bs.Write((char *)&x, 16, 1);
        bs.Write2(m_4000[(unsigned short)id], (unsigned short)len);
        g_004FC438_40a->Send00493C10(g_sz004BB320_40a, &bs, playerid, 2);
        m_6000[(unsigned short)id][(unsigned short)playerid] = 1;
        }
    }
}

// ---- 0x00467000 (global TextDraw show for all) ----
struct CUnk00467000 {
    void *m_0[2048];
    void *m_2000[2048];
    char *m_4000[2048];
    unsigned char m_6000[2048][1000];
    void Wrap(int id);
};

void CUnk00467000::Wrap(int id)
{
    if ((unsigned short)id < 2048) {
        void *elem = m_0[(unsigned short)id];
        if (elem) {
        CBit40a bs;
        int x;
        int len = strlen(m_4000[(unsigned short)id]);
        x = id;
        bs.Write((char *)&x, 16, 1);
        bs.Write2((char *)m_2000[(unsigned short)id], 0x3f);
        x = len;
        bs.Write((char *)&x, 16, 1);
        bs.Write2(m_4000[(unsigned short)id], (unsigned short)len);
        g_004FC438_40a->SendAll00493960(g_sz004BB320_40a, &bs, 0xffff, 2);
        unsigned char *dst = m_6000[(unsigned short)id];
        memset(dst, 1, 1000);
        }
    }
}

// ---- 0x004672d0 (global TextDraw set string, resend to viewers) ----
struct CUnk004672D0 {
    char _pad[0x4000];
    char *m_4000[2048];
    unsigned char m_6000[2048][1000];
    void Wrap(int id, char *text);
};

void CUnk004672D0::Wrap(int id, char *text)
{
    if (m_4000[(unsigned short)id]) {
        memset(m_4000[(unsigned short)id], 0, 0x400);
        Helper004A1970_40a(m_4000[(unsigned short)id], text, 0x400);
        CBit40a bs;
        int x;
        int len = strlen(m_4000[(unsigned short)id]);
        x = id;
        bs.Write((char *)&x, 16, 1);
        x = len;
        bs.Write((char *)&x, 16, 1);
        bs.Write2(m_4000[(unsigned short)id], (unsigned short)len);
        for (int playerid = 0; playerid < 1000; playerid++) {
            if (m_6000[(unsigned short)id][playerid]) {
                g_004FC438_40a->Send00493C10(g_sz004BB328_40a, &bs,
                                             playerid, 2);
            }
        }
    }
}

// ---- 0x00467860 (vehicle spawn packet + plate + trailer) ----
extern "C" double atan2(double y, double x);
#pragma intrinsic(atan2)
extern float g_f004B2700_40a;
extern float g_f004BB338_40a;
extern float g_f004BB33C_40a;

#pragma pack(push, 1)
struct CElem00467860_40a {
    char _pad[0x1c];
    float m_1c;
    float m_20;
    char _pad2[0x3c - 0x24];
    int m_3c;
    int m_40;
    int m_44;
    char _pad3[0x82 - 0x48];
    int m_82;
    char _pad4[0x92 - 0x86];
    float m_92;
    unsigned char m_96;
    char _pad6[0x9a - 0x97];
    unsigned char m_9a;
    char _pad7[0xa2 - 0x9b];
    unsigned char m_a2;
    char _pad8[0xa6 - 0xa3];
    int m_a6;
    int m_aa;
    int m_ae;
    unsigned char m_b2;
    unsigned char m_b3;
    char _pad9[0xb7 - 0xb4];
    char m_b7[0x17];
    char m_ce[0x3b];
    unsigned char m_109;
    unsigned char Method004899D0();
    char *Method004899C0();
};

struct CPkt00467860_40a {
    unsigned short m_0;
    int m_2;
    int m_6;
    int m_a;
    int m_e;
    float m_12;
    unsigned char m_16;
    unsigned char m_17;
    int m_18;
    unsigned char m_1c;
    int m_1d;
    int m_21;
    unsigned char m_25;
    unsigned char m_26;
    unsigned char m_27;
};
#pragma pack(pop)

struct CUnk00467860 {
    char _pad[0x3f54];
    CElem00467860_40a *m_3f54[1];
    void Wrap(int id, int to);
};

void CUnk00467860::Wrap(int id, int to)
{
    // R5: R4 angle/firstLen locals were much worse (+31,
    // angle branch outlined past ret); back to the R3 form
    // with pkt declared before bs for the 4-byte frame shift
    // (orig bs at esp+0x14c, obj was esp+0x148).
    // R9: trailer x declared before pkt (orig x3 slot
    // esp+0xc below pkt at esp+0x10, bs esp+0x14c; R8
    // firstLen-before-pkt shared pkt.m_0 and dropped the
    // frame by 4, R7 tail slot kept bs but pkt low).
    // Volatile pkt.m_12 reload from R8 kept (fst/fcomp/
    // fld/fadd matched orig).
    // B19R1: idCopy local below x3 (orig frame 0x258,
    // x3 esp+0xc / pkt +0x10 / bs +0x14c; obj frame was
    // 4 smaller with every slot disp -4).
    // B19R2: dead pad slot (orig frame 0x258, every
    // slot disp +4 vs obj; idCopy B19R1 shared the
    // dead id param slot, frame stayed 4 small).
    // B19R3: frame struct with a leading pad word
    // (orig frame 0x258, unreferenced slot esp+8,
    // x3 esp+0xc, pkt +0x10, bs +0x14c; dead pad
    // array B19R2 was eliminated/shared, every slot
    // disp -4 at same size).
    // B19R10: pkt overlaid by an int x union member
    // (orig strlen store mov [esp+0x10],eax then jz on
    // the sub flags, id/byte stores and Write leas at
    // the same pkt slot; reference alias x40a R9 and
    // pointer alias R7/R8 emitted test eax,eax before
    // the store, same size).
    // B19R14: pad word dropped, separate tail x40a
    // kept (orig frame 0x258, x3 esp+0xc, pkt +0x10,
    // unreferenced slot esp+8; pad + x40a R12 gave
    // frame 0x25c, every disp +4; x40a may take the
    // esp+8 slot the pad was faking).
    struct Frame40a {
        // B20R10F: plain x3, plate x is x[0] of an
        // int[10] union member covering pkt (orig
        // plate stores/Write leas at dead pkt
        // esp+0x10, trailer x3 esp+0xc; volatile x3
        // B20R10 still shared plate x into x3 slot,
        // tail disps -4; scalar union x B19R10
        // landed pkt+4, array member untried).
        // B20R11: leading pad word in Frame40a, plate x
        // still the int[10] union member (orig frame
        // 0x258, unreferenced slot esp+8, x3 esp+0xc,
        // pkt esp+0x10, bs esp+0x14c; union-x form
        // B20R10F shrank frame to 0x254, every slot disp
        // -4 at +0x17/+0x22/+0x2e/+0x41; pad word with a
        // separate tail x local B19R14 overshot to
        // 0x25c, but no separate x local remains now).
        int pad40a;
        int x3;
        /* B20R30: dead int x[10] union member dropped, plain pkt member (same size, tail disps +4 at +0x1bf/+0x1ef/+0x1fc/+0x209: orig esp+0x10 obj esp+0x14). x[10] is unused scaffolding from B20R10F/R11 since B20R12 switched tail accesses to *(int *)&pkt; its presence may make the allocator home the tail int value at pkt+4 (second array word) instead of the pkt base. Layout/size unchanged (pkt is 0x28). */
        CPkt00467860_40a pkt;
    } frame40a;
    // B19R6: id param used directly, idCopy local dropped
    // (orig slot disps 0x10/0x1c/0x20/0x18 in the plate/
    // trailer tail, obj every disp +4; frame struct pad
    // B19R3 fixed the head slots but the surviving
    // idCopy local B19R1 keeps a slot the tail disps
    // still count).
    CBit40a bs;
    CElem00467860_40a *elem = m_3f54[(unsigned short)id];
    if (elem) {
    if ((elem->m_1c != g_f004B2700_40a ||
         elem->m_20 != g_f004B2700_40a) &&
        elem->m_82 != 0x219 && elem->m_82 != 0x21a) {
        // B19R5: reference alias for the angle field
        // (orig fst pkt.m_12/fcomp 0/fld reload before
        // fnstsw, fadd on the stacked value, fcomp
        // 360 stacked, fld reload for fsub; direct
        // field else-if B19R4 put fnstsw before the
        // fld at +0xa1, angle block +4).
        float &ang40a = frame40a.pkt.m_12;
        ang40a = (float)atan2(-elem->m_1c, elem->m_20) *
                   g_f004BB33C_40a;
        // R6: non-compound adjust (orig fst pkt.m_12, fcomp,
        // fld reload, fadd const; += loaded the const first)
        // plus firstLen below for the missing frame slot.
        // R8: volatile reload of pkt.m_12 in the adjust
        // (orig fst/fcomp/fld reload/fadd const/fstp; obj
        // kept the value on the x87 stack and emitted
        // fld const/fadd mem).
        // B18R6: volatile compound adjust (orig fst,
        // fcomp, fld reload, fadd/fsub const, fstp).
        // B18R10: plain compound adjust (orig fst
        // pkt.m_12 / fcomp 0 / fld reload held on the
        // x87 stack for the second fcomp 360, fadd/
        // fsub const / fstp; named ang B18R9 and
        // volatile compound B18R6 both reload).
        // B18R14: second angle test as its own if
        // (orig fst/fcomp 0/fld reload, fadd arm, then
        // a fresh fcomp 360 on the reloaded value;
        // else-if chained the compares at same size).
        // B19R4: else-if angle adjust (orig fst/fcomp
        // 0/fld reload/fnstsw/test/jp to fcomp 360 on
        // the stacked value, jmp over the second test
        // after fadd/fstp; separate ifs B19R3 gave
        // fnstsw before the fld at +0xa1 and +2 branch
        // displacements at +0x72/+0x7f/+0x86).
        if (ang40a < g_f004B2700_40a)
            ang40a += g_f004BB338_40a;
        else if (ang40a >= g_f004BB338_40a)
            ang40a -= g_f004BB338_40a;
    } else {
        // B18R11: int-cast copy of the angle (orig mov
        // ecx,[elem+0x92] / mov [pkt+0x12],ecx integer
        // copy; float assignment emitted fld/fstp at
        // the same size).
        *(int *)&frame40a.pkt.m_12 = *(int *)&elem->m_92;
    }
    // B18R13: plain id store (orig mov word [pkt],bp).
    frame40a.pkt.m_0 = id;
    frame40a.pkt.m_2 = elem->m_82;
    frame40a.pkt.m_6 = elem->m_3c;
    frame40a.pkt.m_a = elem->m_40;
    frame40a.pkt.m_e = elem->m_44;
    frame40a.pkt.m_16 = elem->m_96;
    frame40a.pkt.m_17 = elem->m_9a;
    frame40a.pkt.m_18 = elem->m_a6;
    frame40a.pkt.m_1c = elem->m_a2;
    frame40a.pkt.m_1d = elem->m_aa;
    frame40a.pkt.m_21 = elem->m_ae;
    frame40a.pkt.m_25 = elem->m_b2;
    frame40a.pkt.m_26 = elem->m_b3;
    frame40a.pkt.m_27 = elem->m_109;
    bs.Write2((char *)&frame40a.pkt, 0x28);
    bs.Write2(elem->m_b7, 0x17);
    g_004FC438_40a->Send00493C10(g_sz004BB334_40a, &bs, to, 2);
    // B18R3: firstLen and the bs2 x both reuse the pkt
    // slot at esp+0x10 (orig strlen stored [esp+0x10]
    // jz, bs2 x lea/store at the same base; x3 at
    // esp+0xc is only the trailer x).
    // B19R7: tail stores through pointer aliases of
    // the pkt/x3 slots (orig lea and store disps
    // agree, pkt esp+0x10/x3 esp+0xc; direct member
    // stores R6 landed +4 from their leas at
    // +0x1bf/+0x1ef/+0x1fc/+0x209, same size).
    // B19R8: first strlen stored direct to the pkt
    // slot, px alias declared inside the block
    // (orig sub edx,eax/mov [esp+0x10],eax/je at
    // +0x1bc, flags from the strlen sub; px-alias
    // store R7 emitted test eax,eax before the
    // store at esp+0x14, same size).
    // B19R9: tail x as an int reference alias of
    // pkt.m_0 (orig strlen/id/byte stores and both
    // Write leas at pkt esp+0x10; direct member store
    // plus px pointer alias R8 coalesced the dead
    // strlen store into a distinct x slot at +0x14,
    // every tail disp +4, same size).
    // B19R11: tail x through an int cast of the pkt
    // address, x3 stored direct below (orig strlen/
    // id/byte stores and Write leas at pkt esp+0x10,
    // trailer x3 esp+0xc; union x member R10 and
    // pointer/reference aliases R7-R9 all landed
    // every tail disp +4, same size).
    // B19R12: tail x as a separate local declared
    // before the bs2 block (orig strlen/id/
    // byte stores and Write leas at the dead pkt
    // slot esp+0x10; cast/union/alias stores into
    // pkt R7-R11 all landed at pkt+4 esp+0x14,
    // same size; a plain local may share the dead
    // pkt slot base).
    {
        // B20R2: plate x as the second word of a
        // pad struct (orig strlen/id/byte stores and
        // Write leas at the dead pkt slot esp+0x10,
        // trailer x3 esp+0xc; plain int x40a R12/R14
        // shared the x3 slot esp+0xc, every tail
        // disp -4, union/alias stores into pkt
        // R7-R11 landed at pkt+4 esp+0x14; the pad
        // word overlays x3 so x lands on pkt).
        // B20R3: two pad words before plate x (orig
        // tail disps esp+0x10/0x1c/0x20; one pad word
        // B20R2 still landed x at esp+0xc, every tail
        // disp -4, same size; second pad word shifts
        // x onto the dead pkt slot if the struct base
        // stays anchored at esp+8).
        // B20R4: volatile pad words before plate x
        // (orig strlen/id/byte stores and Write leas
        // at dead pkt esp+0x10, trailer x3 esp+0xc,
        // unreferenced slot esp+8; plain 1/2-pad
        // structs B20R2/R3 both landed x at esp+0xc
        // as the struct base shifted; volatile pads
        // force both pad slots to be allocated).
        // B21: plain plate x local, pad struct dropped
        // (orig frame 0x258, bs esp+0x14c, pkt esp+0x10;
        // volatile pads B20R4/R5 forced allocation,
        // frame 0x260 and every head disp shifted).
        // B20R12: plate x through *(int *)&pkt with the
        // strlen store as assignment-in-condition (orig
        // sub/mov [esp+0x10],eax/jz, id/byte stores and
        // Write leas at pkt base esp+0x10; union x[0]
        // R11+pad fixed head frame but tail x still
        // homed at pkt+4, disps +4 at +0x1bf/+0x1ef/
        // +0x1fc/+0x209; &pkt forces base home).
        /* R33: tail x addressed as ((int *)&frame40a.x3)[1]
           (orig strlen/id/byte stores and Write leas at
           pkt base esp+0x10, trailer x3 esp+0xc; cast
           *(int *)&pkt B20R12-B20R30 homed the tail int
           at pkt+4 esp+0x14, disps +4 at +0x1bf/+0x1ef/
           +0x1fc/+0x209, same size).  Deriving the tail
           address from the x3 slot (+4) forces the home
           to pkt base while x3 stays esp+0xc; union/
           alias/plain-local forms all homed +4 or -4. */
        /* B20R50: tail x anchored from bs slot ((int *)&bs)[-79] (orig bs lea [esp+0x14c], pkt/tail-x esp+0x10, diff 0x13c=79 ints; obj tail disps +4 esp+0x14 via x3[1] R33 and every pkt alias/union form). bs address is correctly seated in head; deriving tail address from it folds to pkt base. */
        /* B20R53: plate pointer in register local ce40a. Asm: orig lea edi,[esi+0xce] once after Send, EDI feeds both inline strlens and push edi for Write2, pop edi after trailer test; source recomputes elem->m_ce three times. */
        register char *ce40a = elem->m_ce;
        /* B20R75: plate x is the x3 slot itself. Asm: orig strlen store mov [esp+0x10],eax with EDI pushed (ce40a) = slot esp+0xc in the ebp/esi frame, Write lea ecx,[esp+0x1c] after push ebx/1/16 = same esp+0xc, byte store [esp+0x1c] after 4 pushes = esp+0xc, trailer store [esp+0x18] after 3 pushes (edi popped) = esp+0xc. One int x local at esp+0xc serves plate and trailer; pkt base esp+0x10 anchoring (R33/R50) is +4 from the true slot once the edi push is counted. */
        if ((frame40a.x3 = strlen(ce40a)) != 0) {
        CBit40a bs2;
        int len = strlen(ce40a);
        frame40a.x3 = id;
        bs2.Write((char *)&frame40a.x3, 16, 1);
        /* B20R76: byte store as assignment inside the Write address, mirroring the matched trailer form &(frame40a.x3 = id) below. Asm: orig byte store mov [esp+0x1c],bl and lea edx,[esp+0x18] both resolve to the x3 slot esp+0xc (edi push counted); obj (R75) matches everywhere except these two disps +4 -- the compiler scalar-replaced the separate byte store into a temp at the dead pkt base esp+0x10 for the second Write only, while the first Write and trailer use x3. Binding the store into the address expression ties both to &x3. Confirm: +0x209/+0x212 disps drop 4; refute: temp persists or extra mov appears. */
        /* B20R77: volatile byte store into x3, assignment-in-address (R76) kept. Asm: orig lea edx,[esp+0x18] / mov [esp+0x1c],bl both resolve to x3 esp+0xc (edi push counted), same slot as strlen/id stores and trailer; obj scalar-replaced the byte store into a temp at dead pkt esp+0x10 (disps +4) through R75 separate store and R76 assignment-in-address (still in pool). A volatile unsigned-char lvalue cannot be scalar-replaced or homed in a temp: the store must go to &x3 itself, and the address taken is that same lvalue. Volatile was tried on pads/x3-decl/pkt-reload in older shapes, never on this byte store in the unified-x3 shape. Confirm: +0x209/+0x212 disps drop 4 to x3, size stays 767; refute: temp persists or a reload/extra mov appears. */
        /* B20R78: byte-len home is pad40a (B+0x8), not
           x3 (B+0xc). Push recount: after Write16, EDI
           and EBX both still pushed, so orig lea
           edx,[esp+0x18] / mov [esp+0x1c],bl resolve to
           B+0x8; R75-R77 counted only EDI and homed the
           byte at x3/pkt, disps +4. pad40a is that slot. */
        bs2.Write((char *)&(*(volatile unsigned char *)&frame40a.pad40a =
            (unsigned char)len), 8, 1);
                bs2.Write2(ce40a, (unsigned char)len);
        g_004FC438_40a->Send00493C10(g_sz004BB330_40a, &bs2, to, 2);
        }
    }
    if (elem->Method004899D0()) {
        char *s = elem->Method004899C0();
        CBit40a bs3;
        // B18R5: trailer x is the x3 slot esp+0xc (orig
        // lea eax,[esp+0x14] after two pushes / store at
        // esp+0xc, below pkt at esp+0x10; bs2 x is pkt).
        bs3.Write((char *)&(frame40a.x3 = id), 16, 1);
        bs3.Write2(s, 0x10);
        g_004FC438_40a->Send00493C10(g_sz004BB32C_40a, &bs3, to, 2);
    }
    }
}

// ---- 0x00467d00 (append loaded-module list to out) ----
extern __declspec(dllimport) int __stdcall Import004B2060_40a(void *h);
extern __declspec(dllimport) unsigned int __stdcall Import004B20BC_40a();
extern void *__stdcall Helper0049F164_40a(int flags, unsigned int pid);
extern int __stdcall Helper0049F15E_40a(void *snap, void *me);
extern int __stdcall Helper0049F158_40a(void *snap, void *me);
extern char g_sz004BB344_40a[];
extern char g_sz004BB364_40a[14];
extern char g_sz004BB374_40a[17];
extern char g_sz004BB388_40a[20];

struct CModuleEntry40a {
    int m_dwSize;
    char _pad[0x14 - 4];
    unsigned int m_base;
    unsigned int m_size;
    char _pad2[4];
    char m_name[256];
    char m_exe[260];
};

void Func00467D00(char *out)
{
    char buf[0x4000];
    CModuleEntry40a me;
    void *snap = Helper0049F164_40a(8, Import004B20BC_40a());
    strcpy(out, "\r\nLoaded Modules:\r\n");
    if (snap == (void *)-1) {
        strcat(out, "-FailedCreate-\r\n");
        return;
    }
    me.m_dwSize = 0x224;
    if (!Helper0049F15E_40a(snap, &me)) {
        strcat(out, "-FailedFirst-");
        Import004B2060_40a(snap);
        return;
    }
    do {
        if (me.m_name[0] != 'f' && me.m_name[1] != 'l' &&
            me.m_name[2] != 'a') {
            Helper0049F710_40a(buf, "%s\tA: 0x%08X - 0x%08X\t(%s)\r\n", me.m_name,
                               me.m_base, me.m_base + me.m_size,
                               me.m_exe);
            strcat(out, buf);
        }
    } while (Helper0049F158_40a(snap, &me));
    Import004B2060_40a(snap);
}

// ---- 0x00467f60 (append memory dump to out) ----
extern char g_sz004BB3B0_40a[];
extern char g_sz004BB410_40a[];

void Func00467F60(unsigned char *data, int size, char *out, int flag)
{
    char buf[0x4000];
    if (flag) {
        if (size <= 0)
            return;
        for (unsigned char *p = data; p - data < size; p += 16) {
            Helper0049F710_40a(buf, "+%04X: 0x%08X   0x%08X   0x%08X   0x%08X\r\n", p - data,
                               *(int *)p, *(int *)(p + 4),
                               *(int *)(p + 8), *(int *)(p + 12));
            strcat(out, buf);
        }
    } else {
        if (size <= 0)
            return;
        for (unsigned char *p = data; p - data < size; p += 16) {
            Helper0049F710_40a(buf, "+%04X: %02X %02X %02X %02X   %02X %02X %02X %02X   %02X %02X %02X %02X   %02X %02X %02X %02X\r\n", p - data,
                               p[0], p[1], p[2], p[3], p[4], p[5],
                               p[6], p[7], p[8], p[9], p[10], p[11],
                               p[12], p[13], p[14], p[15]);
            strcat(out, buf);
        }
    }
}

// ---- 0x004683d0 (parse server address/info into fields) ----
extern char *Helper0049F8C0_40a(char *s, int c); // strchr
extern int Helper0049F7F0_40a(char *s);          // atoi
extern char g_sz004B9FAC_40a[2];

#pragma pack(push, 1)
struct CUnk004683D0 {
    char _pad[8];
    unsigned short m_8;
    int m_a;
    char m_e[0x101];
    char m_10f[0x1001];
    char m_1110[0x2001];
    char m_3111[0x100];
    void Wrap(int type, char *addr, char *a3, char *a4);
};
#pragma pack(pop)

void CUnk004683D0::Wrap(int type, char *addr, char *a3, char *a4)
{
    char buf[0x801];
    char tmp[0x81];
    memset(buf, 0, 0x801);
    Helper004A1970_40a(buf, addr, 0x800);
    m_a = type;
    Helper004A1970_40a(m_3111, a4, 0x100);
    if (type == 2)
        Helper004A1970_40a(m_1110, a3, 0x2000);
    char *p = Helper0049F8C0_40a(buf, '/');
    if (!p) {
        strcat(buf, "/");
        p = Helper0049F8C0_40a(buf, '/');
    }
    unsigned int len = p - buf;
    if (len > 0x100)
        len = 0x100;
    memcpy(m_e, buf, len);
    m_e[len] = 0;
    Helper004A1970_40a(m_10f, Helper0049F8C0_40a(buf, '/'), 0x1000);
    char *colon = Helper0049F8C0_40a(m_e, ':');
    if (colon) {
        memset(tmp, 0, 0x81);
        Helper004A1970_40a(tmp, colon + 1, 0x80);
        *colon = 0;
        m_8 = (unsigned short)Helper0049F7F0_40a(tmp);
    } else {
        m_8 = 0x50;
    }
}
// Decompiled functions from samp-server.exe (SA-MP 0.3.DL-R1),
// batch 10 worker 40b: 9 functions in 0x00468540-0x0046c6d0.
// Fragment: parent TU includes <string.h> and intrinsics.
// Families: CHttpClient Process/Connect/SendRequest, SHA-256
// transform/final, std::vector<int> insert, filter-script /
// gamemode load, script-callback broadcast.

extern void *Helper004A1035_40b(void *p, unsigned int size); // realloc
extern char *Helper004A1F7C_40b(unsigned int n, unsigned int sz); // calloc
extern void *Helper004A12F1_40b(unsigned int n);            // operator new
extern void Helper004A1368_40b(void *p);                   // free
extern void *Helper004A0850_40b(void *dst, void *src, unsigned int n);
extern char *Helper004A1AA0_40b(char *s, const char *sub); // strstr
extern char *Helper00468C80_40b(char *s, char *sub);       // stristr
extern int Helper00468D50_40b(const char *a, const char *b, unsigned int n);
extern int Helper0049F7F0_40b(const char *s);               // atoi
extern char *Helper004A1970_40b(char *dst, const char *src, unsigned int n);
extern int Helper0049F710_40b(char *dst, const char *fmt, ...); // sprintf
extern void Helper00491FA0_40b(const char *fmt, ...);       // logprintf
extern __declspec(dllimport) int __stdcall Import004B2038_40b(int ms); // Sleep
extern void *Helper0049FBE9_40b(const char *name, const char *mode);
extern int Helper0049FC48_40b(void *f);                     // fclose

extern char g_sz004BB58C_40b[];
extern char g_sz004BB588_40b[];
extern char g_sz004BB578_40b[];
extern char g_sz004BB570_40b[];
extern char g_sz004BB560_40b[];
extern char g_sz004BB554_40b[];
extern char g_sz004BB548_40b[];
extern char g_sz004BB598_40b[];
extern char g_sz004BB680_40b[];
extern char g_sz004BB5E8_40b[];
extern char g_sz004BB6D0_40b[];
extern char g_sz004BBB18_40b[];
extern char g_sz004B25A0_40b[];
extern char g_sz004BBAF0_40b[];
extern char g_sz004BBADC_40b[];
extern char g_sz004BBEE4_40b[];

// ---- CHttpClient shape (pack 1, unaligned members) ----
#pragma pack(push, 1)
struct CUnk00468540 {
    int m_0;                    // socket
    int m_4;                    // error
    unsigned short m_8;         // port
    int m_a;                    // request type
    char m_e[0x101];            // host
    char m_10f[0x1001];         // file
    char m_1110[0x2001];        // post data
    char m_3111[0x101];         // referer
    char m_3212[0x4001];        // request header
    char *m_7213;               // response header
    char *m_7217;               // response data
    int m_721b;                 // header length
    int m_721f;                 // data length
    int m_7223;                 // response code
    int m_7227;                 // content type
    char m_722b[0x101];         // bind address
    int m_732c;                 // has bind address
    void Method00468360();      // close socket
    int Method004683B0(char *buf, int len); // recv
    unsigned char Method00468370(char *s);  // send
    unsigned char Method004682D0(char *key, char *out, int maxlen);
    void Process();             // 0x00468540
    unsigned char Connect(char *host, int port); // 0x004688e0
    void SendRequest();         // 0x00468a50
};
#pragma pack(pop)

// ---- 0x00468540 (CHttpClient::Process) ----
void CUnk00468540::Process()
{
    // B18R3: declaration in orig slot order (flags,
    // iTotalLen esp+0x14, iContentLen +0x18, szStatus
    // +0x1c, szTmp +0x20, szContentType +0x68,
    // szRecvBuffer +0x168; arrays-first put every
    // scalar at disp32).
    /* B20R81: register iReceived declared first.
       Asm: orig iReceived=EBX (mov ebx,eax after
       recv, test ebx, add esi,ebx, tail mov ebx,eax),
       iTotalLen=ESI, this=EBP. Register hint was
       added R80 with the declaration last, after
       the flag bytes; declaration order drives
       allocator priority, so declaring it first may
       seat EBX/ESI as orig and drop an extra move.
       Confirm: ebx=iReceived/esi=iTotalLen from
       head, size toward 863; refute: seats/slots
       rotate or size unchanged. */
    int iReceived; /* B20R88: plain iReceived, register hint dropped, register iTotalLen + plain p + named c kept. Asm: orig iReceived=EBX only until the memcpy dst formation, where mov ebx,[esp+0x14] reseats EBX as iTotalLen for the whole header/body processing and iReceived survives only as the rep-movsd count in ECX/EDX; iTotalLen=ESI at head/tail with slot esp+0x14, this=EBP. The iReceived hint (R80/R81, paired with register iTotalLen since R85) may claim EBX as a distinct seat across the memcpy and force an extra move/spill where orig reuses EBX. Plain iReceived was only tried with plain iTotalLen (pre-R80) and register iReceived with plain iTotalLen (R81-R84); plain iReceived + register iTotalLen is untried. Confirm: ebx=iReceived then reseats to iTotalLen at memcpy, esi=iTotalLen, size toward 863; refute: seats/slots rotate or size unchanged. */
    volatile int iTotalLen; /* B20R130: volatile iTotalLen (orig slot traffic mov [esp+0x14],esi 0x4685c7 after add, mov ebx,[esp+0x14] 0x4685ee at memcpy, slot store after memmove pushes 0x4686c5, reloads 0x468750/0x468774/0x46878c; obj 853 vs orig 863, plain/register only, volatile untried). Confirm: slot store/reload traffic restored, size grows toward 863; refute: reloads overshoot 863 or ESI seat lost. */ /* B20R92: plain iTotalLen, register hint dropped, coordinator fill-in (orig 863 iTotalLen=ESI across recv/memcpy, spill esp+0x14; register since R85 through R88-R91 doses, plain only pre-R85 seats. Long-lived across calls must seat ESI unaided. Confirm xor esi,esi head, frame 0x1158, size toward 863; refute reloads grow or this reseats) */ /* R85: register iTotalLen (orig iTotalLen=ESI across recv/realloc/memcpy calls, xor esi,esi head, add esi,ebx loop, spill slot esp+0x14 reloaded at memcpy/tail; plain iTotalLen with register iReceived R81 may seat iTotalLen caller-saved/spill extra; register axis rotating off R84 flag-store position) */
    volatile int iContentLen; /* B20R132: volatile iContentLen (orig pure slot traffic: mov [esp+0x20],esi zero store 0x46858c, cmp eax,0x100000 then mov [esp+0x18],eax 0x46872f, single reload mov eax,[esp+0x18] 0x468748 to cmp ebx,eax; volatile flags R113/iTotalLen R130, volatile iContentLen untried, orig 863). Confirm store-after-cmp + slot reload at check_len, frame 0x1158, size toward 863; refute inert or reloads overshoot. */
    char szStatus[4];
    // B19R11: szTmp back to 0x48 with a 0x40 memset
    // (orig frame 0x1158, szTmp esp+0x20, szContentType
    // +0x68, memset 0x40; exact-0x40 array R8-R10
    // shrank the frame to 0x1150 at +0x7 and the
    // direct-index dose R10 took obj +1 -> +18).
    // B19R12: szTmp exactly 0x40 inside a struct
    // with 8 pad bytes before szContentType, memset
    // sizeof(szTmp) (orig frame 0x1158, szTmp
    // esp+0x20, szContentType +0x68, memset 0x40,
    // peeled szTmp[strlen-1] load cl,[eax-1] with
    // lea edi/xor ecx/dec eax and no strlen loop;
    // 0x48 array + 0x40 memset R11 emitted the real
    // strlen loop and scan p=ECX/c=AL, obj +1;
    // exact-0x40 array alone R8-R10 shrank frame).
    struct SzTmp40b {
        char szTmp[0x40];
        char _pad40b[8];
    } szTmpU;
#define szTmp szTmpU.szTmp
    char szContentType[0x100];
    char szRecvBuffer[0x1000];
    // B18R5: bool flags declared after the arrays (orig
    // flag bytes at esp+0x12/0x13, packed above iTotalLen
    // at esp+0x14; unsigned-char-first order was -8).
    volatile unsigned char bGotHeader; /* B20R113: volatile flags uchar width/decl kept (orig flags pure byte slot traffic mov byte [esp+0x1a],0/[esp+0x1b],0 0x468582, mov al,[esp+0x12]/test 0x4685e6, mov byte [esp+0x1a],1 0x468655, [esp+0x13],1 0x468739; obj ~865 vs orig 863, width R99/store position R84, volatile flags untried). Forces slot store/load order vs cached byte spill. Confirm byte traffic orig offsets frame 0x1158 toward 863; refute inert/growth. Body-local. */ /* B20R99: uchar flags, bool dropped, decl position kept (orig pure byte traffic mov byte [esp+0x1a/0x1b],0, mov al,[esp+0x12] before memcpy rep, test al,al; bool since B18R5, uchar in current position untried, obj ~865 vs 863). Confirm byte loads/stores orig offsets toward 863; refute inert/slots rotate. */
    volatile unsigned char bGotContentLen;

    memset(szTmp, 0, sizeof(szTmp));
    /* B20R76: iContentLen zeroed between the two memsets. Asm: orig rep stosd szTmp, xor esi,esi at +0x23, mov ecx,0x400, rep stosd szRecvBuffer, esi zero then stored to iContentLen/member slots after the recv pushes; obj emits mov ecx,0x400 at +0x23 (zero born after both memsets, obj 865 vs 863). Zeroing here makes the zero value live across the second memset, so the xor should be scheduled between the memsets as orig. Confirm: first diff moves past +0x23; refute: xor still sinks after second memset. */
    /* B20R79: chained iTotalLen = iContentLen = 0
       between the memsets. Asm: orig xor esi,esi
       between rep stosd pair, esi stored to
       iContentLen slot, add esi,ebx in loop --
       ESI is initialized iTotalLen; current source
       leaves iTotalLen uninitialized. Confirm: xor
       seat + no head iTotalLen store, obj toward
       863; refute: extra slot store. */
    iTotalLen = iContentLen = 0;
    memset(szRecvBuffer, 0, sizeof(szRecvBuffer));
    bGotHeader = 0;
    bGotContentLen = 0;
    /* B20R53: no iTotalLen zero-store, iContentLen = 0 direct. Asm: orig xor esi,esi after szTmp memset, flag byte stores, mov [esp+0x18],esi iContentLen, member zero stores; iTotalLen slot esp+0x14 first stored in loop after add esi,ebx (mov [esp+0x14],esi), never zero-stored at head. Obj +4 = one extra slot store; dropping iTotalLen=0/copy leaves ESI zero as the iTotalLen register value. */
    // B20R76: (iContentLen zero moved between memsets above)
    // B20R10F: iContentLen copied from iTotalLen
    // after the flag stores (orig mov [esp+0x20],
    // esi zero store to iContentLen slot between
    // flag stores and member stores at +0x4d;
    // dropping the zero B20R10 lost that store,
    // member store shifted into its place).
    m_7213 = 0, m_7217 = 0, m_721b = 0, m_721f = 0; /* R149 fix: comma-sequenced member zero stores orig order (chained form C2440 pointer-int, CI 49897418300) (orig 863 obj ~866 frame 0x1158; orig four ESI stores m_7213..m_721f 0x468590-a2; separate thru plain src40b R148. Confirm four ESI stores orig order toward 863; refute inert/order flips) */
    iReceived = Method004683B0(szRecvBuffer, 0x1000);
    /* B20R117: recv loop as plain while, pre-test plus
       do-while dropped. Asm: orig initial recv, test
       ebx,ebx/jle exit at 0x4685ad, loop head Sleep,
       tail recv/test ebx/jg loop head at 0x468774 --
       one rotated loop with the test at both ends.
       If-plus-do-while since B18R8 through obj ~865
       vs orig 863 states a separate entry guard the
       compiler must merge with the tail test; while
       form is the direct rotation and can reseat the
       break exits (realloc-fail and content-length)
       onto the orig esi-reload close path. Confirm:
       jle exit, tail jg to Sleep head, size toward
       863; refute: inert ~865 or an extra head test
       grows the loop. */
    while (iReceived > 0) {
        Import004B2038_40b(5);
        iTotalLen += iReceived;
        /* B20R78: realloc assignment inside the null test. Asm: orig
           test eax,eax / mov [ebp+0x7217],eax / jz fail at +0x96 --
           the realloc result is tested before the member store is
           committed; the separate assignment lets the scheduler
           commit mov [m_7217],eax ahead of the test, a same-size
           byte-order diff. Assignment-in-condition is the plausible
           original form and is untried (all prior doses targeted the
           head xor seat and the szTmp last-char check). Confirm:
           test/store order flips to orig, size unchanged; refute:
           obj already emits orig order (dose inert) or the store
           sinks past the jz. */
        if (!(m_7217 = (char *)Helper004A1035_40b(m_7217,
                                                  iTotalLen + 1))) {
            iTotalLen = 0;
            break;
        }
        /* B20R83: memcpy dst as m_7217 - iReceived + iTotalLen. Asm: orig
           mov edi,eax (realloc result) / mov al,[esp+0x12] bGotHeader /
           sub edi,ebx (iReceived) / mov ecx,ebx / mov ebx,[esp+0x14]
           iTotalLen / add edi,ebx / lea esi,szRecvBuffer / rep movsd --
           dst formed by subtracting iReceived from the base pointer
           first, then adding iTotalLen, with the flag byte loaded
           between. The parenthesized (iTotalLen - iReceived) offset
           form lets the compiler form a single lea offset instead.
           Confirm: sub edi,ebx before add edi,ebx with flag load
           interleaved, size toward 863. Refute: inert or lea form. */
        char *const dst167 = m_7217 - iReceived + iTotalLen; memcpy(dst167, szRecvBuffer, iReceived); /* R167: named const memcpy dst temp, inline dst expression dropped; confirm mov edi,eax/sub edi,ebx/flag load/add edi,ebx dst formation in EDI kept, obj toward 863; refute inert ~865 or dst167 homes/lea-offset form. */
        if (!bGotHeader) {
            register const char *szHdrEnd; /* R154: register added to const-pointee szHdrEnd (plain reseatable since R91, const-pointee R137; register hint never on szHdrEnd, recent plain sweep R147-R153 touched delta/src/status/hdr40b/two40b/last40b only); orig strstr result EAX test eax,eax 0x468625, second strstr null arm, sub eax,[ebp+0x7217] 0x468645 diff stored m_721b then inc eax/push eax calloc; confirm=szHdrEnd dies in EAX at diff, single sub, obj toward 863; refute=inert ~866 or szHdrEnd seats callee-saved rotating iReceived/iTotalLen. */ /* R137: const-pointee szHdrEnd, plain reseatable pointer kept (orig strstr EAX test eax,eax 0x468625, second strstr only on null arm, sub eax,[ebp+0x7217] 0x468645/inc eax/push eax calloc size, szHdrEnd read-only arithmetic only, never written through; plain char* in every dose through volatile iTotalLen R130/iContentLen R132, const-pointee p R134, plain-const last40b R135/two40b R136, obj short of orig 863, const-pointee szHdrEnd never tried). Confirm: EAX carry strstr-test-sub-inc-push with no slot/reload, size toward 863; refute: inert or szHdrEnd homes/seats rotate. */
            /* B20R91: first strstr assignment inside the null test, declaration split from the call. Asm: orig call strstr / test eax,eax / jnz have at 0x468625, second strstr only on the null arm, then sub eax,[ebp+0x7217] -- szHdrEnd lives in EAX from return through the m_721b diff with no stack slot in the 0x1158 frame; obj ~865 vs orig 863 through memcpy-dst R83, flag-store R84, register/plain rotations R85-R88, m_721f store R89 and atoi assignment-in-condition R90. The separate declaration-initializer statement kept since the original decompile lets the scheduler commit a szHdrEnd home/reload ahead of the test; assignment-in-condition at this site is untried (R78 realloc / R90 atoi were different statements). Confirm: test eax,eax immediately on strstr return, sub eax,[m_7217] with no szHdrEnd slot traffic, size toward 863; refute: inert (already EAX-resident) or size unchanged/grows. */
            if (!(szHdrEnd = Helper004A1AA0_40b(m_7217, g_sz004BB58C_40b))) {
                szHdrEnd = Helper004A1AA0_40b(m_7217, g_sz004BB588_40b);
            }
            if (szHdrEnd) {
                m_721b = szHdrEnd - m_7217;
                /* B20R84: bGotHeader store after the calloc
                   assignment. Asm: orig inc eax/push eax/
                   push 1/mov byte [esp+0x1a],1/call calloc
                   -- the flag store is scheduled as late as
                   possible, between the calloc argument
                   pushes and the call. Prior doses targeted
                   head xor seat, memcpy dst (R83) and the
                   szTmp last-char form; flag-store position
                   is untried. Stating it after the assignment
                   lets the scheduler hoist it into the orig
                   interleave slot instead of emitting it
                   ahead of the pushes. Confirm: push/push/
                   flag-store/call order at orig offset, size
                   toward 863. Refute: store sinks past the
                   call or inert. */
                char *hdr40b = Helper004A1F7C_40b(1, (szHdrEnd - m_7217) + 1); /* B20R151: plain non-const hdr40b, const-pointer dropped (orig calloc EAX, mov [ebp+0x7213],eax 0x468670 mid-memcpy-setup between shr ecx,2 and mov edi,eax/rep movsd, never reseated; const hdr40b since R108, plain-const R128, through volatile iTotalLen R130/iContentLen R132, plain delta/src R147/R148, comma zero-stores R149, plain status40b R150 -- plain hdr40b only at R101, before the m_7213 assignment-in-memcpy-argument form R127, so plain hdr40b + assignment-in-argument is untried). Confirm: single EAX calloc result, member store interleaved in memcpy setup, mov edi,eax, size toward 863; refute: inert ~866 or hdr40b homes/seats rotate. */ /* B20R128: plain const-pointer hdr40b, register dropped (orig calloc EAX, mov [ebp+0x7213],eax 0x468670 mid-memcpy-setup, mov edi,eax/rep movsd, never reseated, obj ~865 vs orig 863; const R108, register+const since R112, plain-const in current body untried). Confirm EAX carry/store interleave toward 863; refute inert ~865 */ /* B20R112: register+const-pointer hdr40b. Asm: orig calloc result in EAX, mov dword ptr [ebp+0x7213],eax at 0x468670 mid-memcpy-setup, mov edi,eax / rep movsd header copy, hdr never reseated; obj ~865 vs orig 863 through const hdr40b R108, named-temp carry R101, compound-assign memmove R110 and register+const status40b R111, register+const combo untried on hdr40b. Confirm: single EAX calloc result stored to m_7213 during memcpy setup, mov edi,eax, size toward 863; refute: inert ~865 or hdr40b claims a callee-saved seat/extra move. */ /* R108: const-pointer hdr40b (orig calloc EAX, mov [m_7213],eax 0x468670 mid-memcpy-setup, mov edi,eax/rep movsd, never reseated, obj ~865 vs 863; plain temp R101, const untried). Confirm: member store after shr ecx,2, size toward 863; refute: inert or hdr40b homes. */ /* B20R101: calloc result in named hdr40b temp, m_7213 store deferred past the header memcpy. Asm: orig flag store between calloc pushes and call 0x468655, then mov ecx,[m_721b]/mov esi,[m_7217]/shr ecx,2 and only then mov [ebp+0x7213],eax at 0x468670 inside the memcpy setup, mov edi,eax/rep movsd -- the member store commits mid-setup, not at the call return. Direct m_7213 assignment (kept through flag-store R84, reversed-subscript R94, uchar-flags R99, register+const last40b R100; obj ~865 vs orig 863) lets the scheduler commit the store straight from EAX ahead of the memcpy setup and reseat the dst formation. Temp carry mirrors the orig store placement; all m_7213 reads are below the deferred store. Confirm: mov [m_7213],eax after shr ecx,2, flag store pre-call, size toward 863; refute: store sinks past rep movsd, hdr40b slots, or inert. */
                bGotHeader = 1;
                memcpy(m_7213 = hdr40b, m_7217, m_721b); /* B20R127: m_7213 store as assignment-in-memcpy-argument, standalone store dropped (orig mov [ebp+0x7213],eax 0x468670 mid-memcpy-setup between shr ecx,2 and mov edi,eax/rep movsd; standalone store after memcpy thru R126, obj ~865 vs 863. Confirm: store interleaves setup, toward 863; refute: inert) */
                m_721b[m_7213] = 0; /* B20R94: reversed subscript at both header-end sites. Asm: orig mov eax,[ebp+0x721b] / mov ecx,[ebp+0x7213] / mov byte [eax+ecx],0 (c6 04 08), then mov eax,[ebp+0x721b] / mov ecx,[ebp+0x7217] / mov dl,[eax+ecx] (8a 14 08) -- m_721b is the SIB base in EAX, the pointer is the index in ECX, obj ~865 vs orig 863. Normal pointer[index] form lets the compiler form base=pointer/index=m_721b SIB instead; reversed subscript mirrors the orig addressing exactly and is untried at these sites (prior doses: memcpy dst R83, flag store R84, register/plain R85-R88/R92, m_721f store R89, atoi/strstr assignment-in-condition R90/R91, peeled scan R93). Confirm: c6 04 08 / 8a 14 08 at orig offsets, size toward 863; refute: inert (SIB already orig form) or size unchanged. */
                int delta40b; /* R147: plain delta40b, register dropped, register src40b kept (orig delta=EDX mov edx,-2/-4/sub edx,eax 0x4686a8/b5, join add ebx,edx 0x4686c0, never slotted, obj above orig863; plain only pre-R114 thru volatile lengths R130/R132/comma stores R142. Confirm EDX carry, toward 863; refute inert/slots) */ /* B20R114: register delta40b (orig arms mov edx,-2/-4 / sub edx,eax 0x4686a8/0x4686b5, EDX carried to single add ebx,edx at join 0x4686c0, never slotted; plain named temp R109 through compound-assign R110/reg+const hdr R112/volatile flags R113, register hint never on delta40b). Confirm: EDX delta carry, join add ebx,edx, size toward 863; refute: inert ~865 or delta40b slots/claims callee-saved seat. */ /* R109: named delta temp, orig arms mov edx,-2/-4/sub edx,eax then lea eax src, single add ebx,edx at join 0x4686c0; iTotalLen+= inside arms through R108 const hdr40b, obj ~865 vs 863. Confirm EDX delta carry + join add, size toward 863; refute inert or delta40b slots. */
                char *src40b; /* R148: plain src40b, register dropped, plain delta40b R147 kept (orig lea eax,[eax+ecx+2]/[eax+ecx+4] 0x4686af/0x4686bc, src=EAX caller-saved transient to push eax at memmove join 0x4686c3, never slotted/callee-saved, obj above orig 863; register src since R116 through volatile lengths R130/R132, const p R134, plain delta R147, plain src only pre-R116). Confirm src=EAX lea/push at join, size toward 863; refute inert or src slots. */ /* B20R116: register src40b (orig lea eax,[eax+ecx+2]/[eax+ecx+4] 0x4686af/0x4686bc, src=EAX to push eax at memmove join 0x4686c3, never slotted; plain since R107, register delta/c R114/R115). Confirm EAX carry size toward 863; refute inert. */ /* R107: joined memmove, orig arms set src/delta then single call at 0x4686c0 join */
                if (m_721b[m_7217] == '\n') {
                    delta40b = -2 - m_721b; /* B20R95: constant-first negation. Asm: orig mov edx,0xfffffffe/sub edx,eax/add ebx,edx (then -4 arm likewise); -m_721b-2 form kept through R94 can canonicalize to lea/neg or mov/neg/sub, 1 byte/arm candidate for obj 865 vs 863. Confirm: mov edx,-2/sub edx,eax/add ebx,edx both arms, size 863; refute: inert (already mov/sub) or size unchanged. */
                    src40b = m_721b + m_7217 + 2;
                } else {
                    delta40b = -4 - m_721b; /* B20R95: see -2 arm above. */
                    src40b = m_721b + m_7217 + 4; /* B20R98: m_721b-first commutation both arms, orig lea eax,[eax+ecx+2]/[eax+ecx+4] m_721b base; pointer-first may seat m_7217 base. Confirm lea base/index, obj ~865->863; refute inert. */
                }
                Helper004A0850_40b(m_7217, src40b, iTotalLen += delta40b); /* B20R110: compound-assign-in-argument at memmove join, standalone iTotalLen+=delta40b dropped (orig add ebx,edx 0x4686c0 / push ebx / push eax / push ecx / mov [esp+0x20],ebx iTotalLen slot store after all pushes, obj ~865 vs orig 863; named delta40b R109 with standalone add lets scheduler commit slot store ahead of pushes, compound-assign tied to arg formation untried at this site). Confirm: add ebx,edx at join, slot store after pushes, size toward 863; refute: inert ~865 (store already sinks there) or add sinks past pushes. */
                // B21: scan pointer is the helper result
                // itself, += 0x10 in the arm (orig p=EAX
                // c=CL, mov cl,[eax+0x10] before add
                // eax,0x10; separate szLenField + derived
                // p seated p=ECX c=AL, lea ecx,[eax+0x10]).
                register const char *p = /* R159: register+const-pointee p combo (orig p=EAX scan mov cl,[eax+0x10]/add eax,0x10, loop mov cl,[eax+1]/inc eax, mov esi,eax 0x468700, obj ~866 vs orig 863; register p alone B19R9, const-pointee plain since R134 through plain c40b R138/register szHdrEnd R154/register tot40b R156/hit157/hit158, combo untried). Confirm: p=EAX, c=CL, obj toward 863; refute: inert ~866 or p homes callee-saved. */ /* R134: const-pointee p, plain pointer kept (orig p=EAX caller-saved scan: mov cl,[eax+0x10]/add eax,0x10, loop mov cl,[eax+1]/inc eax, mov esi,eax after scan 0x468700, reads only through p, never written through; plain p since R86 / register p B19R9, const-pointee never dosed in this unit, obj short of orig 863). Confirm: p=EAX/c=CL scan, mov esi,eax exit, size toward 863; refute: inert or p/c seats rotate. */ /* R86: plain scan pointer, register hint dropped (orig p=EAX caller-saved throughout: mov cl,[eax+0x10]/add eax,0x10, scan cl,[eax+1]/inc eax, mov esi,eax only after the scan; register p since B19R9 may claim a callee-saved seat and force an extra move/spill; plain p as helper result + p += 0x10 untried -- plain *p R7 was the derived-p/szLenField form) */
                    Helper00468C80_40b(m_7213, g_sz004BB578_40b);
                if (!p)
                     goto flag40b;
                 {
                    /* B20R93: explicit peeled scan below
                       (loop form). Asm: orig mov
                       cl,[eax+0x10] BEFORE add eax,0x10,
                       test cl,cl/cmp cl,0xa peeled head,
                       loop mov cl,[eax+1]/inc eax/test
                       cl,cl -- next char loaded before
                       the increment, p=EAX/c=CL. The
                       p+=0x10 then while((c=*p)...) form
                       (named c R87, plain p R86) loads
                       [eax] after the add and [eax]
                       after inc, the reverse order at
                       both sites; obj ~865 vs orig 863.
                       Peeled c=p[0x10]/p+=0x10 and body
                       c=p[1]/p++ mirror both orig load
                       orders, final p identical (at the
                       NUL or newline). Confirm:
                       cl,[eax+0x10] before add, loop
                       cl,[eax+1]/inc eax, size toward
                       863; refute: load order unchanged
                       (inert) or size grows. */
                    // R5: literal szTmp[-1] after the p scan
                    // (orig lea edi,szTmp / mov cl,[edi-1];
                    // the R4 tmpLen local emitted a real
                    // strlen loop before the scan).
                    // B19R8: scan byte in a named
                    // unsigned-char c (orig mov
                    // cl,[eax+0x10]/add eax,0x10, p=EAX
                    // c=CL; plain *p test R7 seated
                    // p=ECX c=AL, lea ecx,[eax+0x10]).
                    // B19R9: register p, plain *p tests
                    // (orig mov cl,[eax+0x10]/add eax,
                    // 0x10, p=EAX c=CL; named uchar c R8
                    // seated p=ECX c=AL, lea ecx,[eax+
                    // 0x10], obj +1 overall).
                    unsigned char c40b = p[0x10]; /* R138: plain c40b, register dropped (orig c=CL mov cl,[eax+0x10]/loop mov cl,[eax+1] caller-saved, p=EAX; register since R115; toward 863) */ /* B20R115 */ /* B20R87: named scan byte with plain p (R86) kept. Asm: orig p=EAX/c=CL -- mov cl,[eax+0x10]/add eax,0x10/test cl,cl/cmp cl,0xa peeled head, loop mov cl,[eax+1]/inc eax/test cl,cl; named unsigned-char c only tried B19R8 with derived p (seated p=ECX/c=AL), plain helper-result p + named c untried. Confirm: p=EAX/c=CL peel+loop shape, size toward 863; refute: p reseats ECX with c=AL, or inert. */
                    p += 0x10;
                    while (c40b && c40b != '\n') { /* R166: implicit-bool scan guard, explicit !=0 dropped (orig test cl,cl/cmp cl,0xa head 0x4686ef, test cl,cl loop 0x4686fc, p=EAX/c=CL, obj ~866 vs orig 863; explicit !=0 in every dose through plain c40b R138/register p combo R159, implicit form untried). Confirm: test/cmp peel+loop shape, p=EAX/c=CL, obj toward 863; refute: inert ~866 or seats rotate. Semantics identical (unsigned char). */
                        c40b = p[1];
                        p++;
                    }
                    // R6: tmpLen local after the scan (orig
                    // mov esi,p / lea edi,szTmp / xor ecx,ecx
                    // / mov eax,edi / mov cl,[eax-1]; obj -8
                    // with the literal szTmp[-1] form).
                    // R7: direct double-strlen expression
                    // (tmpLen local emitted a full strlen
                    // loop, +16; literal szTmp[-1] was -8;
                    // orig lea edi,szTmp/xor ecx/mov
                    // cl,[eax-1]/dec eax peeled form).
                    // R8: end pointer at szTmp with an
                    // unsigned-char load (orig mov esi,p /
                    // lea edi,szTmp / xor ecx,ecx / mov
                    // eax,edi / mov cl,[eax-1] / dec eax /
                    // cmp cl,0xd; double strlen was +25,
                    // literal szTmp[-1] was -8).
                    // R9: named unsigned-char c (orig mov
                    // esi,p / lea edi,szTmp / xor ecx,ecx /
                    // mov eax,edi / mov cl,[eax-1] / dec
                    // eax / cmp cl,0xd; R8 direct e[-1]
                    // test was -8, lea eax only).
                    // B18R2: else stores szTmp[0]=0 (orig
                    // mov byte [esp+0x20],0 after the peeled
                    // strlen; szTmp[strlen]=0 forced a second
                    // strlen loop, +25).
                    // B18R4: literal szTmp[-1] with the else
                    // store (orig single peeled byte load
                    // cl,[szTmp-1] / cmp 0xd, no strlen
                    // loop; double-strlen form was +25).
                    // B18R10: single strlen into tmpLen
                    // (orig lea edi,szTmp / xor ecx,ecx /
                    // mov eax,edi / mov cl,[eax-1] / dec
                    // eax / cmp cl,0xd peeled form; literal
                    // szTmp[-1] B18R4 dropped the lea/xor/
                    // dec, obj -15).
                    // B18R11: int c from the unsigned-char
                    // szTmp[-1] load, no strlen (orig lea
                    // edi,szTmp / xor ecx,ecx / mov eax,edi
                    // / mov cl,[eax-1] / dec eax / cmp
                    // cl,0xd; strlen form B18R10 emitted a
                    // strlen loop, obj +1).
                    // B18R13: end pointer plus named c
                    // (orig lea edi,szTmp / xor ecx,ecx /
                    // mov eax,edi / mov cl,[eax-1] / dec
                    // eax / cmp cl,0xd; plain szTmp[-1]
                    // load dropped the lea/xor/dec).
                    // B18R14: direct *(e-1) test/store, no
                    // named c (orig lea edi,szTmp / xor
                    // ecx,ecx / mov eax,edi / mov
                    // cl,[eax-1] / dec eax / cmp cl,0xd /
                    // mov [eax],0; named c B18R13 was +2).
                    // B19R2: e=szTmp, literal e[-1] test
                    // (orig lea edi,szTmp / xor ecx,ecx /
                    // mov eax,edi / mov cl,[eax-1] / dec
                    // eax / cmp cl,0xd / mov [eax],0, no
                    // strlen loop; e=last-char B19R1
                    // emitted the loop, obj +1).
                    // B19R3: end pointer via strlen, plain
                    // char compare (orig lea edi,szTmp /
                    // xor ecx,ecx / mov eax,edi / mov
                    // cl,[eax-1] / dec eax / cmp cl,0xd /
                    // mov [eax],0, else szTmp[0]=0; e=szTmp
                    // literal B19R2 dropped the lea/xor/
                    // dec, obj -15; strlen end-pointer
                    // B19R1 was +1, uchar cast dropped).
                    // B19R4: unsigned-char e[-1] compare
                    // restored on the strlen end pointer
                    // (orig lea edi,szTmp/xor ecx/mov
                    // eax,edi/mov cl,[eax-1]/dec eax/cmp
                    // cl,0xd; plain char compare B19R3
                    // was +2, cast form B19R1 was +1).
                    // B19R5: direct szTmp[strlen-1] index
                    // in test and store (orig peeled
                    // lea edi,szTmp/xor ecx/mov eax,edi/
                    // mov cl,[eax-1]/dec eax/cmp cl,0xd/
                    // mov [eax],0 with no strlen loop;
                    // end-pointer form B19R3/R4 emitted
                    // the loop, obj +2).
                    // B19R6: reference alias for the last
                    // char, single strlen (orig peeled
                    // lea edi,szTmp/xor ecx/mov eax,edi/
                    // mov cl,[eax-1]/dec eax/cmp cl,0xd/
                    // mov [eax],0; direct double index
                    // B19R5 emitted two strlen loops,
                    // obj +18, end-pointer forms +2).
                    // B19R7: pointer alias for the last
                    // char (orig peeled lea edi,szTmp/
                    // xor ecx/mov eax,edi/mov cl,[eax-1]/
                    // dec eax/cmp cl,0xd/mov [eax],0;
                    // reference alias R6 was obj +1).
                    // B19R9: literal e[-1] through an
                    // end pointer with int c (orig lea
                    // edi,szTmp/xor ecx/mov eax,edi/mov
                    // cl,[eax-1]/dec eax/cmp cl,0xd/mov
                    // [eax],0, no strlen loop; pointer
                    // alias to szTmp[strlen-1] R7/R8
                    // emitted the real strlen loop).
                    // B19R10: direct szTmp[strlen-1] index
                    // in test and store, retried now that
                    // szTmp is exactly 0x40 with sizeof
                    // memset (orig lea edi,szTmp/xor ecx/
                    // mov eax,edi/mov cl,[eax-1]/dec eax/
                    // cmp cl,0xd/mov [eax],0 peeled form;
                    // literal e[-1] R9 folded the residual
                    // lea/xor/dec away, obj -15; direct
                    // index R5 was +18 only with the old
                    // 0x48 array / 0x40 memset).
                    // B19R11: pointer alias for the last
                    // char restored (orig peeled lea edi,
                    // szTmp/xor ecx/mov eax,edi/mov cl,
                    // [eax-1]/dec eax/cmp cl,0xd/mov [eax],0;
                    // direct double index R10 emitted two
                    // strlen loops, obj +18; alias form
                    // R7/R8 was obj +1).
                    // B19R14: register last-char pointer
                    // formed by pointer arithmetic (orig
                    // peeled lea edi,szTmp/xor ecx/mov
                    // eax,edi/mov cl,[eax-1]/dec eax/cmp
                    // cl,0xd/mov [eax],0, obj +1; plain
                    // &szTmp[strlen-1] alias R11-R12
                    // emitted the real strlen loop).
                    // B20R3: plain last-char pointer by
                    // pointer arithmetic (orig peeled
                    // lea edi,szTmp/xor ecx/mov eax,edi/
                    // mov cl,[eax-1]/dec eax, obj +1;
                    // register last40b B19R14 kept obj
                    // +1 with first diff +0x73; plain
                    // arithmetic form was only tried as
                    // &szTmp[strlen-1] alias R11-R12).
                    // B20R4: last char via index form
                    // last40b[0] (orig peeled lea edi,
                    // szTmp/xor ecx/mov eax,edi/mov cl,
                    // [eax-1]/dec eax/cmp cl,0xd/mov
                    // [eax],0, obj +1; deref form B20R3
                    // and register/alias forms all kept
                    // obj +1; index form untried).
                    // B20R5: named len local, last by
                    // arithmetic, deref test/store (orig
                    // peeled lea edi,szTmp/xor ecx/mov
                    // eax,edi/mov cl,[eax-1]/dec eax/cmp
                    // cl,0xd/mov [eax],0, obj +1; index
                    // form B20R4 and alias/register forms
                    // kept obj +1; named-len form was
                    // only tried with the old 0x48 array).
                    // B20R11: end pointer szTmp+len, test/store
                    // through *(e-1) (orig lea edi,szTmp/xor
                    // ecx/mov eax,edi/mov cl,[eax-1]/dec eax/
                    // cmp cl,0xd/mov [eax],0, obj +3; named-len
                    // last=szTmp+len-1 deref B20R5 materializes
                    // the -1 pointer with a disp lea, while
                    // *(e-1) loads [eax-1] then decs for the
                    // store exactly as orig).
                    // B20R11F: register end pointer, strlen
                    // inline (orig lea edi,szTmp/xor ecx/mov
                    // eax,edi/mov cl,[eax-1]/dec eax, obj +4;
                    // named len40b local B20R11 materializes
                    // the strlen result/add, register e seats
                    // EDI as orig).
                    /* B20R52: plain end pointer, index-form e40b[-1] test/store. Asm: orig lea edi,szTmp/xor ecx,ecx/mov eax,edi/mov cl,[eax-1]/dec eax/cmp cl,0xd/mov [eax],0 peeled strlen; obj 867 vs 863, register e B20R11F regressed +3->+4. Plain e was +3 in deref form; index form on plain end pointer untried and mirrors [eax-1] addressing. */
                    /* B20R72: end pointer as &szTmp[strlen(szTmp)] address-of-index form, plain e + index test/store kept. Asm: orig lea edi,szTmp/xor ecx,ecx/mov eax,edi/mov cl,[eax-1]/dec eax/cmp cl,0xd/mov [eax],0 peeled strlen, then lea edx,szTmp for atoi; obj 866 vs 863, pointer-add e40b R52 kept +3. &szTmp[len] is the intrinsic's native end-pointer node (only &szTmp[len-1] alias forms tried, +1/+18), may seat EDI=szTmp/EAX=end and drop the extra 3 bytes. */
                    /* B20R74: direct szTmp[-1] check, e40b/strlen dropped. Asm: orig lea edi,szTmp/xor ecx,ecx/mov eax,edi/mov cl,[eax-1]/dec eax/cmp cl,0xd/jnz szTmp[0]=0 else mov [eax],0 -- single byte check before szTmp, no strlen loop (szTmp memset 0 and never written, compiler folded strlen to 0); obj 866 vs 863 with explicit &szTmp[strlen] form R72. Direct [-1] mirrors orig bytes. */
                    /* B20R75: register reference alias for last char, single strlen. Asm: orig mov esi,p / lea edi,szTmp / xor ecx,ecx / mov eax,edi / mov cl,[eax-1] / dec eax / cmp cl,0xd / mov [eax],0, else mov [esp+0x20],0; direct szTmp[-1] R74 drops lea/xor/dec scaffolding, plain reference alias B19R6 was obj +1. Register reference untried, may seat the alias address in EAX/EDI exactly and drop the extra byte. */
                    /* B20R77: named len40b, index-form test/store. Asm: orig lea edi,szTmp/xor ecx,ecx/mov eax,edi/mov cl,[eax-1]/dec eax/cmp cl,0xd/mov [eax],0, else mov [esp+0x20],0, then lea edx,szTmp for atoi -- peeled/folded strlen, [eax-1] addressing, no strlen loop. Register reference alias R75 (plain reference B19R6 obj +1, end-pointer index R52 +3, &szTmp[strlen] R72 obj 866, direct szTmp[-1] R74 dropped lea/xor/dec) still leaves the unit mismatched at 863 orig. Named len was only tried as last=szTmp+len-1 deref (B20R5, obj +1, disp-lea materializes the -1 pointer) and e=szTmp+len *(e-1) (B20R11, +3); szTmp[len40b-1] index form untried and mirrors [eax-1] with eax=szTmp+len. Confirm: lea/xor/mov/cl,[eax-1]/dec sequence at orig offset and size toward 863; refute: real strlen loop appears (size grows) or disp-lea form persists. */
                    /* B20R82: last-char pointer as
                       &szTmp[strlen(szTmp)] - 1, deref
                       test/store. Asm: orig lea edi,szTmp /
                       xor ecx,ecx / mov eax,edi /
                       mov cl,[eax-1] / dec eax / cmp cl,0xd /
                       mov [eax],0, else mov [esp+0x20],0.
                       Named-len index form R77 keeps len
                       live; e=&szTmp[strlen] + e[-1] R72
                       was obj 866 vs 863. End-pointer-minus-1
                       deref untried and mirrors the
                       [eax-1] load then dec for the store.
                       Confirm: sequence at orig offset, size
                       toward 863; refute: strlen loop or
                       disp-lea form. */
                    char *last40b = &szTmp[strlen(szTmp)] - 1; /* R153: plain non-const last40b, const-pointer dropped (orig lea edi,[esp+0x20] 0x468702/mov eax,edi/mov cl,[eax-1] 0x46870a/dec eax/cmp cl,0xd peeled strlen, pointer never reseated, obj ~866 vs orig 863 frame 0x1158; const last40b since R97, register+const R100, plain-const R135, through plain delta/src R147/R148, comma zero-stores R149, plain status40b R150/hdr40b R151/two40b R152 sweep — plain non-const last40b only in R82 pre-goto-guard/volatile-length contexts). Confirm: peeled lea/mov/cl,[eax-1]/dec sequence at orig offset, size toward 863; refute: inert ~866, strlen loop emitted, or last40b homes. */ /* R135: plain const-pointer last40b, register dropped, orig lea edi,[esp+0x20] 0x468702/mov eax,edi/mov cl,[eax-1] 0x46870a/dec eax/cmp cl,0xd peeled strlen, pointer never reseated, obj short of orig 863, const R97/register+const since R100 through volatile iTotalLen R130/iContentLen R132/const-pointee p R134, plain-const last40b untried; confirm peeled eax/cl sequence size toward 863, refute inert or last40b homes/strlen loop. */ /* B20R100: register+const-pointer last40b (orig lea edi,[esp+0x20] 0x468702 / mov eax,edi / mov cl,[eax-1] 0x46870a peeled strlen, pointer never reseated, obj ~865 vs 863; register alone B19R14, const alone R97-R99, combo untried). Confirm peeled sequence, size toward 863; refute inert/strlen loop. */ /* B20R97: const-pointer last40b. Asm: orig lea edi,[esp+0x20] szTmp 0x468702 / xor ecx,ecx / mov eax,edi / mov cl,[eax-1] / dec eax / cmp cl,0xd / mov [eax],0 peeled strlen, pointer never reseated; obj ~865 vs orig 863 through plain last40b R82 form and R84-R96 doses elsewhere. Register last40b B19R14 and plain/alias/index forms tried, const-pointer never. Immutable claimant should keep the peeled eax form without a home slot. Confirm: peeled sequence at orig offset, size 865->863; refute: inert or strlen loop emitted. */
                    if (*last40b == '\r') {
                        *last40b = 0;
                    } else {
                        szTmp[0] = 0;
                    }
                    if ((iContentLen = Helper0049F7F0_40b(szTmp)) > 0x100000) { /* B20R90: atoi assignment inside the bound test. Asm: orig call atoi / cmp eax,0x100000 / mov [esp+0x18],eax / jg fail -- the result is compared in EAX before the iContentLen slot store is committed, and the slot is only reloaded later at the check_len compare (mov eax,[esp+0x18]). The separate assignment statement (kept through R83 memcpy-dst, R84 flag-store, R85-R88 register/plain rotations and R89 m_721f store position, obj ~865 vs orig 863) lets the scheduler commit the slot store ahead of the cmp. Assignment-in-condition at this site is untried (R78 used the form at the realloc test, different statement). Confirm: cmp eax,0x100000 before mov [esp+0x18],eax, size toward 863; refute: store still ahead of cmp (inert) or size unchanged. */
                        Method00468360();
                        m_4 = 5;
                        return;
                    }
                    bGotContentLen = 1;
                    // B18R9: jump straight to the length
                    // compare (orig jmp 874c cmp ebx,eax
                    // with eax=atoi result; the flag test
                    // at 8740 is only for the already-got-
                    // header / no-length-field paths).
                    goto check_len40b;
                }
            /* B20R103: no-header-end path goto-extracted
               straight to the total-size check, skipping
               the bGotContentLen test. Asm: orig second
               strstr test eax,eax / jz 0x468754 cmp
               ebx,0x100000 -- the null arm jumps over the
               mov al,[esp+0x13] / test bGotContentLen
               block at 0x468740, which only the
               already-got-header (jnz from memcpy) and
               no-length-field (p null jz) paths enter.
               Nested if(szHdrEnd){...} fallthrough kept
               through R83-R102 (obj ~865 vs orig 863)
               forces the flag byte load/test on the null
               path too, since the compiler cannot prove
               bGotContentLen is still 0 there (it is set
               only inside this block, which also sets
               bGotHeader). Else-goto mirrors orig layout;
               skip-goto at this site untried (R91 was
               assignment-in-condition, R101 temp carry).
               Confirm: jz from second strstr test direct
               to cmp ebx,0x100000, no flag load on that
               path, size toward 863; refute: inert
               (already cross-jumped) or size unchanged. */
            } else
                goto total40b;
        }
        // B18R6: nested content-length break test (orig
        // test flag byte, cmp ebx,iContentLen jge exit).
    flag40b: ;
        if (bGotContentLen) {
        check_len40b:
            if (!(iTotalLen < iContentLen)) /* B20R122: negated-less content-length break guard (orig cmp ebx,eax/jge exit 0x46874c; >= kept through while R117/tail split R119/tail inversion R120/neg-arm goto R121, obj ~865 vs 863). Confirm cmp ebx,eax/jge break, size toward 863; refute inert. */
                break;
        }
    total40b: {
        register int tot40b = iTotalLen; /* R156: register non-const tot40b, plain R155 kept otherwise (orig mov ebx,[esp+0x14] 0x468750/cmp ebx,0x100000 0x468754/jg, EBX reseated iTotalLen write-once cmp-only, obj ~866 vs orig 863 frame 0x1158; register+const R140/plain-const R144/plain non-const R155 all inert, register-only combo never tried, register szHdrEnd R154 kept). Confirm: slot reload into EBX + cmp/jg orig order, size toward 863; refute: inert ~866 (copy claimant axis closed) or tot40b homes/seats rotate. Semantics identical. */ /* R155: plain non-const tot40b, const dropped (orig mov ebx,[esp+0x14] 0x468750/cmp ebx,0x100000 0x468754/jg, EBX reseated iTotalLen write-once, obj ~866 vs orig 863 frame 0x1158; register+const R140/plain-const R144 only, through plain delta/src/status/hdr/two R147-R152 and register szHdrEnd R154 — last const claimant in fn). Confirm: slot reload into EBX + cmp/jg orig order, size toward 863; refute: inert ~866 (copy claimant axis closed) or tot40b homes/seats rotate. Semantics identical. */ /* R144: plain const tot40b, register dropped (orig mov ebx,[esp+0x14] 0x468750/cmp ebx,0x100000 0x468754/jg -- EBX is reseated iTotalLen, no distinct claimant seat; register+const copy since R140 inert obj ~866 vs orig 863 frame 0x1158, plain-const copy untried). Confirm: slot reload into EBX + cmp/jg in orig order, size toward 863; refute: inert ~866 (copy claimant axis closed) or tot40b homes/seats rotate. */ /* R140: named total copy (orig mov ebx,[slot]/cmp ebx,0x100000/jg; obj~866 orig863 frame0x1158; confirm ebx cmp, refute inert) */
        if (tot40b > 0x100000) {
            Method00468360();
            m_4 = 5;
            return;
        }
        iReceived = Method004683B0(szRecvBuffer, 0x1000);
    } } /* R140: close tot40b block */ /* B20R117: while tail, see loop head above */
    Method00468360();
    if (m_7217) {
        *(m_7217 + iTotalLen) = 0;
    }
    /* B20R119: tail guards split into three separate ifs, combined short-circuit dropped (orig test esi,esi/jle exit 0x4687a5, test al,al/jz exit 0x4687b1, strncmp test eax,jnz exit 0x4687cf -- three independent branches to m_4=6 exit; combined form kept through while R117/const-first tail R118, obj ~865 vs 863). Confirm three branches to exit, size toward 863; refute inert. */
    if (!(iTotalLen > 0)) /* B20R123: negated-positive tail length guard, <=0 dropped (orig test esi,esi/jle m_4=6 exit 0x4687a5, iTotalLen=ESI; <=0 kept through tail split R119/tail inversion R120/neg-arm goto R121/negated-less content guard R122, obj ~865 vs 863). Confirm: test esi,esi/jle to m_4=6 block, size toward 863; refute: inert ~865 (guard canonicalizes identically). */ {
        m_4 = 6;
        return;
    }
    if (!bGotHeader) {
        m_4 = 6;
        return;
    }
    int const cmp161 = Helper00468D50_40b(m_7213, g_sz004BB570_40b, 4); /* B20R161: fresh const claimant for strncmp result, folded if-test split matching hit157/hit158/ret160 (orig call 0x4687c7/test eax,eax 0x4687cf/jnz m_4=6 exit 0x4687d1, EAX write-once caller-saved transient, obj ~866 vs orig 863 frame 0x1158; strncmp folded in tail guard since split R119 through negated guards R122/R123 and claimant sweep hit157/hit158/ret160, named claimant never on this call). Confirm: test eax,jnz direct to m_4=6 exit, obj toward 863; refute: inert ~866 or cmp161 homes/seats rotate. Semantics identical. */ if (cmp161 != 0) {
        m_4 = 6;
        return;
    }
    Helper004A1970_40b(szStatus, m_7213 + 9, 3);
    // B18R7: plain m_721f store before the atoi call
    // (orig store interleaved with the Method004682D0
    // argument pushes, m_7223/m_7227 after; volatile
    // store pinned it before atoi).
    /* B20R102: szStatus[3]=0 as comma expression inside
       the atoi argument, standalone store dropped. Asm:
       orig call strncpy / lea ecx,szStatus / push ecx /
       mov byte [esp+0x2f],0 at 0x4687f2 / call atoi /
       add esp,0x10 -- the terminator store commits
       after the atoi arg lea/push, and both calls share
       one merged stack cleanup. The standalone
       szStatus[3]=0 statement between the calls (kept
       through hdr40b temp R101, uchar flags R99,
       register+const last40b R100; obj ~865 vs orig
       863) is a free statement that can force the
       strncpy cleanup (add esp,0xc) to commit before
       it, splitting the cleanup. Sequencing the store
       inside the atoi argument ties it to arg formation
       exactly as orig interleaves it and should let
       the two cleanups merge into add esp,0x10;
       comma-in-argument untried in this unit. Confirm:
       lea/push szStatus, byte store, call atoi, single
       add esp,0x10, size toward 863; refute: inert
       (cleanup already merged) or store hoists ahead
       of the lea. */
    int status40b = /* B20R150: plain non-const status40b, register+const dropped, last register claimant in fn (orig atoi EAX transient carried across arg pushes to mov [ebp+0x7223],eax 0x46881b, never callee-saved/slotted, obj ~866 vs orig 863 frame 0x1158; plain R106/register+const R111/plain-const R126/register+const R129, all pre volatile lengths R130/R132, plain delta/src R147/R148, comma zero-stores R149). Confirm single EAX carry, m_7223 store after mov ecx,ebp, size toward 863; refute inert ~866 or status40b homes/seats rotate. */ /* R129 fill-in (worker 429): register+const status40b, plain const B20R126 */ /* B20R126: plain const status40b, register dropped (orig atoi EAX carried across arg pushes to mov [ebp+0x7223],eax 0x46881b, EAX-transient write-once, frame 0x1158 size 863; plain named R106, register+const since R111, obj ~865, plain-const untried). Confirm single EAX carry toward 863; refute inert ~865/homes. */ Helper0049F7F0_40b((szStatus[3] = 0, szStatus)); /* B20R111: register+const status40b (orig atoi EAX carried across pushes to mov [m_7223],eax 0x46881b, write-once, obj ~865 vs 863; plain since R106, combo never). Confirm single EAX carry, store after mov ecx,ebp, toward 863; refute inert/homes. */ /* B20R106: atoi result in named status40b temp, m_7223 store deferred into the Method004682D0 first argument below. Asm: orig push 0x100 / lea edx,szContentType / mov [m_721f],esi / push edx / mov esi,2 / push fmt / mov ecx,ebp / mov [m_7223],eax 0x46881b / mov [m_7227],esi / call -- the atoi EAX is carried across the whole push sequence and the member store commits last, inside arg formation. Direct m_7223 assignment (kept through m_721f placement R89, comma terminator R102, goto R103, tail polarity R104, two40b R105; obj ~865 vs orig 863) lets the scheduler commit the store straight from EAX ahead of the pushes. Confirm: mov [m_7223],eax after mov ecx,ebp, size toward 863; refute: inert (store already sinks there) or status40b homes. */
    /* B20R89: m_721f store after the atoi assignment.
       Asm: orig mov [ebp+0x721f],esi interleaved with
       the Method004682D0 argument pushes (push 0x100 /
       lea edx,szContentType / store / push edx / mov
       esi,2 / push fmt / mov ecx,ebp / m_7223 store /
       m_7227 store / call), i.e. the store is emitted
       after atoi returns, not before it; obj ~865 vs
       orig 863. Plain store before atoi (B18R7) and a
       volatile store pinned before atoi were tried;
       stating it after the atoi assignment is untried
       and lets the scheduler sink it into the orig
       push interleave. Confirm: store lands between
       lea edx and push edx, size toward 863; refute:
       store still emitted ahead of the atoi call or
       size unchanged. */
    /* B20R124: m_721f store comma-deferred into Method004682D0 second arg below (orig store interleaves push 0x100/lea szContentType/store/push 0x4687ff; standalone store every dose, only m_7223 deferred R106, obj ~865 vs orig 863) */
    int two40b; two40b = 2; /* B20R162: assign-after-declaration, decl-init dropped (orig mov esi,2 0x46880f sunk between Method004682D0 arg pushes, ESI carried to m_7227 stores 0x468821 and 0x468846, obj ~866 vs orig 863 frame 0x1158; two40b decl-init in register-const R105/plain-const R136/plain R152 doses, comma-deferred stores kept). Confirm: single mov esi,2 in push interleave, both stores from ESI, size toward 863; refute: inert ~866 or imm stores/seat shift. Semantics identical, same decl site. */ /* R152: plain two40b, const dropped (orig 863 obj~866; orig mov esi,2 0x46880f across both calls for m_7227 stores 0x468821/0x468846; register-const R105/plain const R136 only, plain non-const never, completing delta R147/src R148/status R150/hdr40b R151 sweep). Confirm single mov esi,2 both stores ESI toward 863; refute inert ~866/imm stores/seat shift. */ /* R136: plain const two40b, register dropped (orig mov esi,2 0x46880f, mov [ebp+0x7227],esi 0x468821 pre-call and second store after cmp al,1 0x46882c, ESI write-once, obj 866 vs orig 863; register+const since named R105, plain const never). Confirm mov esi,2 seat, size 863; refute inert 866/homes. */ /* B20R105: named register-const 2 claimant for both m_7227 stores (orig mov esi,2 0x46880f between Method arg pushes, mov [m_7227],esi 0x468821 pre-call and mov [m_7227],esi 0x468846 fallthrough after strstr -- ESI=2 carried across both calls, never rematerialized; literal 2 at both sites through tail-polarity R104/comma-store R103 can emit imm-to-mem stores, obj ~865 vs orig 863. Confirm: mov esi,2 once, both stores from ESI, size toward 863; refute: inert (already ESI-carried) or extra push/seat shift) */
    unsigned char const ret160 = Method004682D0((m_7223 = status40b, m_7227 = two40b, g_sz004BB560_40b), (m_721f = iTotalLen, szContentType), 0x100); /* B20R160: fresh const claimant for Method004682D0 result, folded if-test split matching hit157/hit158 (orig call 0x468827/cmp al,1/jnz epilogue 0x46882c, AL write-once byte transient, obj ~866 vs orig 863 frame 0x1158; result folded in every dose through constant-first R118/tail inversion R120, comma-deferred m_7223/m_7227/m_721f stores unchanged). Confirm: cmp al,1/jnz epilogue in orig order, adjacent member stores inside pushes, size toward 863; refute: inert ~866 or ret160 homes/seats rotate. Semantics identical. */ if (!(1 == ret160)) /* R142D5: m_7227 store comma-deferred beside m_7223, orig adjacent stores 0x46881b/0x468821 inside pushes, obj ~866 vs 863; confirm adjacent stores in push sequence; refute inert */ /* B20R120: tail inverted to early return, positive nested if dropped (orig cmp al,1/jnz epilogue 0x46882c, strstr test/jz neg arm, store-2 fallthrough; positive form kept through const-first R118/split tail guards R119, obj ~865 vs 863). Confirm jnz epilogue, jz neg arm, size toward 863; refute inert. */
        return; /* B20R118: constant-first tail test (orig cmp al,1/jnz exit 0x46882c; call==1 kept through two40b R105/deferred store R106/while R117, obj ~865 vs 863). Confirm cmp al,1 toward 863; refute inert. */ /* B20R106: deferred m_7223 store sequenced in first-arg formation, see status40b decl above */
        char *const hit157 = Helper004A1AA0_40b(szContentType, g_sz004BB554_40b); /* R157: fresh const claimant for first tail strstr result, folded if-test split (orig call 0x46883a/test eax,eax 0x468842/jz neg arm 0x468844, store-2 fallthrough mov [ebp+0x7227],esi 0x468846, obj ~866 vs orig 863 frame 0x1158; tail polarity R104/R121 and double-negation R96 only, this result never named, register szHdrEnd R154 and register tot40b R156 kept). Confirm: EAX test/jz orig order, neg arm last, size toward 863; refute: inert ~866 or hit157 homes/seats rotate. Semantics identical. */
        if (!hit157) /* B20R121: neg arm goto-extracted after store-2 return, orig block order (orig test/jz neg arm 0x468844, store-2 fallthrough+epilogue, neg arm last; if-return neg arm inline since R104 through tail inversion R120, obj ~865 vs 863). Confirm jz neg arm last, store-2 fallthrough, toward 863; refute inert/grows. */
            goto neg40b;
        m_7227 = two40b;
        return;
    neg40b: { /* R104: inverted tail polarity (orig test eax/jz neg arm 0x46886a, fallthrough mov m_7227,esi=2 0x468846; source had neg fallthrough/store-2 in taken arm, obj ~865 vs 863). Confirm: jz to neg arm, store-2 fallthrough, size toward 863; refute: inert or extra epilogue grows. */
            char *const hit158 = Helper004A1AA0_40b(szContentType, g_sz004BB548_40b); /* R158: fresh const claimant for second tail strstr result, folded double-negation split, matching hit157 R157 (orig neg arm call then neg eax/sbb eax,eax/neg eax 0x46887c-0x468880 feeding mov [ebp+0x7227],eax, EAX write-once, obj ~866 vs orig 863; second result never named, double-negation R96 only). Confirm: call result in EAX, neg/sbb/neg store, size toward 863; refute: inert ~866 or hit158 homes/seats rotate. Semantics identical. */ m_7227 = !!hit158; /* B20R96: double-negation normalize at the tail m_7227 store. Asm: orig neg eax / sbb eax,eax / neg eax at 0x46887c-0x468880 (6 bytes) feeding mov [ebp+0x7227],eax, the VC7.1 !!x idiom; obj ~865 vs orig 863 through head/memcpy-dst/flag-store/register-plain/m_721f-store/atoi+strstr assignment-in-condition/peeled-scan/reversed-subscript/constant-first-negation doses R76-R95, none of which touched this tail store. The != 0 form can emit test eax,eax / setnz al / movzx eax,al (8 bytes), exactly the +2 delta; !! mirrors the orig neg/sbb/neg sequence. No frame change (0x1158 frame, no EH in this function). Confirm: neg/sbb/neg at the tail, size 865->863; refute: inert (compiler already emitted neg/sbb/neg for != 0, +2 is elsewhere) or size unchanged/grows. */
            return;
        }
        /* B20R121: store-2 moved above neg40b label */
}

#undef szTmp
// ---- 0x004688e0 (CHttpClient::Connect) ----
struct CHostEnt40b {
    char *m_0;
    char **m_4;
    short m_8;
    short m_a;
    char **m_c;
};

struct CSockAddr40b {
    short m_0;
    unsigned short m_2;
    int m_4;
    char m_8[8];
};

struct CTimeVal40b {
    int m_0;
    int m_4;
};

extern CHostEnt40b *__stdcall Import0049F16A_40b(const char *name);
extern unsigned short __stdcall Import0049F1A0_40b(int v);   // htons
extern int __stdcall Import0049F17C_40b(int af, int type, int proto);
extern int __stdcall Import0049F1A6_40b(int s, CSockAddr40b *addr, int len);
extern int __stdcall Import0049F176_40b(int s, int level, int name,
                                        void *val, int len);
extern int __stdcall Import0049F1AC_40b(int s, CSockAddr40b *addr, int len);

unsigned char CUnk00468540::Connect(char *host, int port)
{
    CSockAddr40b sa;
    CSockAddr40b bind_sa;
    CTimeVal40b tv;

    CHostEnt40b *hp = Import0049F16A_40b(host);
    if (!hp) {
        m_4 = 1;
        return 0;
    }
    memset(&sa, 0, sizeof(sa));
    memset(&bind_sa, 0, sizeof(bind_sa));
    memcpy(&sa.m_4, hp->m_c[0], hp->m_a);
    sa.m_0 = hp->m_8;
    sa.m_2 = Import0049F1A0_40b(port);
    if (m_732c) {
        CHostEnt40b *hpBind = Import0049F16A_40b(m_722b);
        if (!hpBind) {
            m_4 = 1;
            return 0;
        }
        memcpy(&bind_sa.m_4, hpBind->m_c[0], hpBind->m_a);
        bind_sa.m_0 = hpBind->m_8;
        bind_sa.m_2 = 0;
    }
    m_0 = Import0049F17C_40b(2, 1, 0);
    if (m_0 < 0) {
        m_4 = 2;
        return 0;
    }
    if (m_732c && Import0049F1A6_40b(m_0, &bind_sa, 0x10) < 0) {
        m_4 = 3;
        return 0;
    }
    tv.m_0 = 20000;
    tv.m_4 = 20000;
    Import0049F176_40b(m_0, 0xffff, 0x1006, &tv, 8);
    if (Import0049F1AC_40b(m_0, &sa, 0x10) < 0) {
        Method00468360();
        m_4 = 3;
        return 0;
    }
    return 1;
}

// ---- 0x00468a50 (CHttpClient::SendRequest) ----
void CUnk00468540::SendRequest()
{
    if (!Connect(m_e, m_8)) {
        return;
    }
    switch (m_a) {
    case 1:
        if ((int)(strlen(m_10f) + strlen(m_e) + strlen(m_3111) + 0x4e) >
            0x4000) {
            return;
        }
        Helper0049F710_40b(m_3212, g_sz004BB598_40b, m_10f,
                           g_sz004BB6D0_40b, m_3111, m_e);
        break;
    case 2:
        if ((int)(strlen(m_1110) + strlen(m_10f) + strlen(m_e) +
                  strlen(m_3111) + 0x9e) > 0x4000) {
            return;
        }
        Helper0049F710_40b(m_3212, g_sz004BB5E8_40b, m_10f,
                           g_sz004BB6D0_40b, m_3111, m_e,
                           strlen(m_1110), m_1110);
        break;
    case 3:
        if ((int)(strlen(m_10f) + strlen(m_e) + strlen(m_3111) + 0x4f) >
            0x4000) {
            return;
        }
        Helper0049F710_40b(m_3212, g_sz004BB680_40b, m_10f,
                           g_sz004BB6D0_40b, m_3111, m_e);
        break;
    }
    if (Method00468370(m_3212)) {
        Process();
    }
}

// ---- SHA-256 ----
struct CSha40b {
    unsigned char m_0[0x40];
    unsigned int m_40;
    unsigned int m_44;
    unsigned int m_48;
    unsigned int m_4c[8];
};

extern unsigned int g_004CEB60_40b[];

#define ROTR40B(x, n) (((x) >> (n)) | ((x) << (32 - (n))))

// ---- 0x00469140 (SHA-256 transform) ----
// B19R7: upstream Brad Conte sha256_transform shape
// restored verbatim (ctx layout data/datalen/bitlen/
// state matches; orig compiler-unrolled w-load with
// i counting 4/8/12/16 and dp=data+1 addressing is
// the unroll of the i/j loop below; every steering
// dose B19R1-R6 stuck at obj -5).
void Func00469140(CSha40b *ctx, unsigned char *data)
{
    unsigned int a, b, c, d, e, f, g, h, i, j, t1, t2, w[64];

    for (i = 0, j = 0; i < 16; ++i, j += 4)
        w[i] = (data[j] << 24) | (data[j + 1] << 16) |
               (data[j + 2] << 8) | (data[j + 3]);
    /* B20R50: pointer-induction w-expansion loop, plain x15/x2 loads in orig order, single s0+s1+w[i-16]+w[i-7] expression. Asm: orig lea edx,[esp+ecx*4+0x1c] p=&w[i-2], mov eax,[edx-0x34] w[i-15], mov ecx,[edx] w[i-2], s0 into EDI first (mov edi,eax +0xae), s1 into EAX, add edi,eax, add [edx-0x38], add [edx-0x14], store [edx+8], edx+=4, esi countdown dec/jnz. Obj computes s1 first (mov edi,ecx) through every volatile/register/helper dose in i-indexed form; explicit p=&w[14] induction mirrors orig addressing/scheduling. */
    /* B20R51: p derived from i, &w[i-2], not constant &w[14]. Asm: orig lea edx,[esp+ecx*4+0x1c] with ecx=i=16 (p=&w[i-2]), then mov eax,[edx-0x34] x15 first; obj rebased p to w base (lea disp 0x24) and loads x2 first mov ecx,[edx+0x38] at +0xa9, R50 pointer-induction otherwise same size. i-derived p mirrors orig lea/load order. */
    /* B20R52: p back to constant &w[14] with volatile-ordered x15/x2 loads. Asm: orig cmp ecx,0x40/jnc guard, mov esi,0x40, lea edx,[esp+ecx*4+0x1c], mov eax,[edx-0x34] x15 first, mov ecx,[edx] x2; R51 i-derived p dropped the guard/mov esi (mismatch moved to +0x9b lea vs orig jnc), R50 constant p kept guard but loaded x2 first [edx+0x38]. Volatile loads sequence x15 before x2 with identical dword mov encodings. */
    /* B20R72: p40b derived from i inside the loop body, i-indexed for kept. Asm: orig cmp ecx,0x40/jnc guard, mov esi,0x40, lea edx,[esp+ecx*4+0x1c] p=&w[i-2], sub esi,ecx countdown, mov eax,[edx-0x34] x15 first; obj mismatch +0xa4 in that lea (constant &w[14] R52 rebases p to w base). R51 derived p in the for-init and lost guard/countdown; body-local &w[i-2] keeps the i guard while strength reduction should form the orig lea/countdown. */
    /* B20R73: p40b as (w - 2) + i, bias folded into the base. Asm: orig cmp ecx,0x40/jnc, mov esi,0x40, lea edx,[esp+ecx*4+0x1c] p=&w[i-2], sub esi,ecx, mov eax,[edx-0x34] x15 first; obj mismatch +0xa5, the lea disp byte (body-local &w[i-2] R72 rebases p to the w base, disp 0x24, shifting every [edx+disp] access). (w-2)+i keeps the -8 bias in the lea base itself (w base esp+0x24, disp 0x1c) while i guard/countdown stay; &w[i-2] and w+i-2 normalize the bias away. */
    /* B20R77: i-indexed w expansion restored, register s40b accumulator. Asm: orig cmp ecx,0x40/jnc guard, mov esi,0x40, lea edx,[esp+ecx*4+0x1c] (compiler strength reduction of w[i-2], w base esp+0x24), sub esi,ecx, mov eax,[edx-0x34] w[i-15] first, mov ecx,[edx] w[i-2], mov edi,eax s0 seated EDI, s1 in EAX, add edi,eax, add ebp w[i-16], add ebx w[i-7], mov [edx+8],edi, add edx,4/dec esi/jnz. Every explicit-p form R50-R76 rebased the induction to the w base (lea disp 0x24/0xe4, shifted load disps, x2 loaded first), while upstream i-indexed form B19R7 was same size with only the s0/s1 seating diff at +0xa9/+0xae. Register s40b (plain s40b R75 only in p shape; register s0+s1 both B19R14, register t40b seeded s0 B20R10F) pins the s0 accumulator to a callee-saved seat (EDI) ahead of inline s1, plain register x15/x2 loads kept in orig order. Confirm: lea disp 0x1c, x15 load first, mov edi,eax, size 1148; refute: s1 still seats EDI (mov edi,ecx) or x2 load still first. */
    for (; i < 64; ++i) {
        /* B20R85: volatile reads for x15/x2 in the i-indexed shape. Asm/CI: only diff is load order at +0xa8: orig mov eax,[edx-0x34] w[i-15] then mov ecx,[edx] w[i-2], obj emits the two loads swapped (x2 first) through R77-R84 register/split/deferred-decl doses. Volatile accesses may not reorder against each other, so pairing this volatile x15 read with the volatile x2 read below sequences x15 first while strength reduction should keep lea edx,[esp+ecx*4+0x1c] addressing (volatile was only tried in the rebased explicit-p shape R52). Confirm: mov eax,[edx-0x34] before mov ecx,[edx], size 1148. Refute: address recomputed per volatile read (size grows) or loads still swapped. */
        /* B20R88: x15/x2 declared uninitialized, loaded by one
           comma-sequenced assignment below. Asm: orig
           mov eax,[edx-0x34] w[i-15] / mov ecx,[edx] w[i-2] /
           mov edi,eax (s0 seated EDI). Adjacent volatile
           register declarations (R87), deferred volatile x2
           (R85) and mid-s0-chain x2 (R86) all left the loads
           swapped or sunk: two separate declaration-initializers
           give the scheduler two independent statements to
           reorder. A comma expression is a sequence point
           between the x15 and x2 volatile reads, and
           uninitialized declarations remove the initializer
           scheduling entirely. Confirm: mov eax,[edx-0x34]
           before mov ecx,[edx], then mov edi,eax, size 1148.
           Refute: loads still swapped/inert, or the uninitialized
           locals spill. */
        register unsigned int x15;
        /* B20R87: x2 declared adjacent to x15, both volatile
           at the loop head. Asm: orig mov eax,[edx-0x34]
           w[i-15] / mov ecx,[edx] w[i-2] / mov edi,eax (s0
           seated EDI). Plain x15+x2 together (R77-R82) loaded
           x2 first; volatile x2 deferred after s0 (R85) or
           mid-s0-chain (R86) sinks below the s0 init, as
           volatile only orders it against the volatile x15
           read. Adjacent volatile decls are untried in the
           i-indexed shape (R52 was explicit-p): sequencing
           pins x15 first, both live at head take the orig
           first two slots. Confirm: eax x15 / ecx x2 /
           mov edi,eax, size 1148. Refute: x2 first or late. */
        /* B20R89: s40b seeded directly from the volatile
           w[i-15] read, x2 loaded after the seed, x15
           local bound after x2 for the xor terms. Asm:
           orig mov eax,[edx-0x34] w[i-15] / mov ecx,[edx]
           w[i-2] / mov edi,eax (s0 seated EDI). Every
           x15-local-first shape R77-R88 (plain, volatile,
           comma-sequenced) emitted the x2 load first:
           two independent load statements the scheduler
           swaps. Seeding s40b from the memory operand
           makes the w[i-15] load the head of the s0
           dependency chain (mov edi,eax/shl/shr/or), so
           it must issue first, and the volatile x2 read
           after it can hoist into the free second slot
           before the xor terms consume x15 (CSE reuse
           of the seeded load). Confirm: mov
           eax,[edx-0x34] first, mov ecx,[edx] second,
           mov edi,eax, size 1148. Refute: x2 load sinks
           into the s0 chain, w[i-15] reloads for x15,
           or size grows. */
        /* B20R90: w[i-15]/w[i-2] bound through plain
           reference aliases declared in orig load order,
           volatile reads dropped. Asm: orig
           lea edx,[esp+ecx*4+0x1c] p=&w[i-2], then
           mov eax,[edx-0x34] w[i-15] FIRST, mov ecx,[edx]
           w[i-2], mov edi,eax (s0 seated EDI). Every
           direct-index shape R77-R89 emitted the x2 load
           first: plain x15/x2 locals (R77-R82), x2 deferred
           after s0 (R83) or mid-s0-chain (R86), adjacent
           volatile decls (R87), comma-sequenced volatile
           reads (R88), and the R89 volatile seed of s40b
           itself -- volatile sequencing and statement order
           both failed to hold the x15 load in the first
           slot. Reference aliases are untried for w elements
           (only ctx aliases were dosed, in Func00469670):
           each alias initialization is an address DAG node
           (r15 = edx-0x34, r2 = edx) the loads hang off, so
           declaring r15 before r2 gives the scheduler an
           address-computation order to follow instead of two
           free-standing load statements it swaps, while the
           plain (non-volatile) alias lets the seed load CSE
           into x15 exactly as orig reuses EAX. Confirm:
           mov eax,[edx-0x34] before mov ecx,[edx], then
           mov edi,eax, lea disp 0x1c, size 1148. Refute:
           loads still swapped, alias addresses materialize
           as extra lea/mov (size grows), or w[i-15] reloads
           for x15. */
        unsigned int &r15_40b = w[i - 15];
        unsigned int &r2_40b = w[i - 2];
        register unsigned int s40b = ROTR40B(r15_40b, 18);
        /* B20R91: x2 local eliminated; s1 reads r2_40b
           directly at its three use sites below (CSE
           load). Asm: orig lea edx,[esp+ecx*4+0x1c],
           mov eax,[edx-0x34] w[i-15] FIRST, mov
           ecx,[edx] w[i-2], mov edi,eax (s0 seated
           EDI), s0 chain in EDI, then s1 from ECX
           (mov eax,ecx/shr eax,0x11, ROTR19, shr
           ecx,0xa). Every named-x2 shape R77-R90
           (plain/register/volatile/comma/deferred/
           mid-chain/seed-first/reference-alias) left
           the x2 load in the first slot: a named local
           assigned at the loop head is a free-standing
           load statement the scheduler hoists ahead of
           the s40b seed load. With no x2 local, the
           w[i-2] load belongs to the s1 statements
           after the s0 chain (upstream transform shape
           has no x15/x2 locals at all), so it can only
           hoist into the orig second slot, CSE'd once
           into ECX for all three s1 terms, while the
           x15 seed load keeps the first slot. Confirm:
           mov eax,[edx-0x34] before mov ecx,[edx],
           then mov edi,eax, lea disp 0x1c, size 1148.
           Refute: w[i-2] reloads per s1 term (size
           grows), x2 load still first, or s1 seats
           EDI. */
        x15 = r15_40b;
        /* B20R78: s40b as compound-assignment accumulator.
           Asm: orig lea edx,[esp+ecx*4+0x1c] (w base
           esp+0x24), mov eax,[edx-0x34] w[i-15],
           mov ecx,[edx] w[i-2], mov edi,eax (s0 seated
           EDI), s1 built in EAX, add edi,eax,
           add edi,ebp w[i-16], add edi,ebx w[i-7],
           mov [edx+8],edi, add edx,4/dec esi/jnz.
           The single s40b+(s1)+w[i-16]+w[i-7] expression
           (R77 register s40b included) still lets the
           scheduler evaluate the independent s1 subtree
           first and seat it in EDI, the known +0xa9/+0xae
           seating diff from the upstream i-indexed form.
           A += chain makes s40b the live accumulator from
           its definition, so it should claim the
           callee-saved EDI seat ahead of transient s1 in
           EAX, with the three adds issuing in orig order.
           Confirm: mov eax,[edx-0x34] before
           mov ecx,[edx], mov edi,eax, add edi,eax/ebp/ebx
           sequence, size stays 1148. Refute: s1 still
           seats EDI (mov edi,ecx), x2 load still first,
           or an extra mov/spill appears. */
        /* B20R79: s0 xor chain split into accumulator
           statements. Asm: orig mov eax,[edx-0x34]
           w[i-15], mov ecx,[edx] w[i-2], mov edi,eax
           (s0 seated EDI), shr edi,0x12/or/xor edi,ebx,
           shr eax,3/xor edi,eax, then s1 built in EAX
           (mov eax,ecx/shr eax,0x11...), add edi,eax,
           add edi,ebp w[i-16], add edi,ebx w[i-7],
           mov [edx+8],edi. R78 split only at the += s1
           boundary; s0 remained one xor expression, so
           the scheduler could still evaluate s1 first
           and seat it in EDI. Accumulator ^= statements
           make partial s0 live before s1 is formed.
           Confirm: mov edi,eax, s1 in EAX, size 1148.
           Refute: mov edi,ecx (s1 still EDI) or spill. */
        /* B20R89: s40b seed moved above the x2 load. */
        /* B20R86: x2 declared inside the s0 chain, between the
           ROTR18 init and the ROTR7 xor. Asm: orig mov
           eax,[edx-0x34] w[i-15] / mov ecx,[edx] w[i-2] /
           mov edi,eax (s0 seated EDI). x2 declared with x15
           (R77-R82) loaded first; deferred after the full s0
           chain (R83) plus volatile reads (R85) still misses
           the orig second slot -- volatile only orders x2
           against the volatile x15 read, so the load can sink
           below s0. Declaring x2 mid-chain pulls its load to
           the loop head, volatile keeping it after x15.
           Confirm: mov eax,[edx-0x34] then mov ecx,[edx] then
           mov edi,eax, size 1148. Refute: x2 load mid-s0-chain
           or inert. */
        /* B20R87: x2 declaration moved to the loop head above. */
        s40b ^= ROTR40B(x15, 7);
        s40b ^= x15 >> 3;
        /* B20R80: s1 split into a plain (non-register)
           accumulator, mirroring the R79 s0 split. Asm:
           orig mov eax,[edx-0x34] w[i-15], mov ecx,[edx]
           w[i-2], mov edi,eax (s0 seated EDI), s0 xor
           chain in EDI/EBX/EBP, then s1 built transiently
           in EAX (mov eax,ecx/shr eax,0x11, ROTR19 in
           EBX/EBP, shr ecx,0xa), add edi,eax/ebp/ebx,
           mov [edx+8],edi. R79 split only s0; s1 stayed
           one xor expression inside +=, so the scheduler
           can still form the whole s1 subtree first and
           seat it in EDI (the +0xa9/+0xae diff). A plain
           s140b accumulator has a short live range ending
           at s40b += s140b, so it should take caller-saved
           EAX while register s40b keeps callee-saved EDI;
           register s0+s1 was B19R14, plain split s1 on the
           R79 frame is untried. Confirm: mov edi,eax,
           s1 chain in EAX, add edi,eax/ebp/ebx, size 1148.
           Refute: mov edi,ecx (s1 still EDI), s140b spills,
           or x2 load moves ahead of x15. */
        /* B20R83: x2 load deferred until after the s0 chain. Asm: orig
           mov eax,[edx-0x34] w[i-15] / mov ecx,[edx] w[i-2] /
           mov edi,eax (s0 seated EDI) / s0 xor chain in EDI, then
           s1 built transiently in EAX, add edi,eax/ebp/ebx.
           Declaring x15 and x2 together (R77-R82) makes both loads
           live at loop head, so the scheduler can form the whole
           s1 subtree first and seat it in EDI (the +0xa9/+0xae
           diff). With x2 declared only after s40b is complete,
           s0 is the first live accumulator and should claim EDI;
           the independent x2 load can still hoist into the orig
           mov ecx,[edx] slot. Confirm: mov edi,eax, s1 in EAX,
           size 1148. Refute: x2 load sinks past s0 (extra mov) or
           s1 still seats EDI. */
        /* B20R86: x2 declaration moved into the s0 chain above. */
        unsigned int s140b = ROTR40B(r2_40b, 17);
        /* B20R81: w[i-16]/w[i-7] as named locals loaded
           inside the s1 chain at orig positions. Asm:
           s1 ROTR17 in EAX, ROTR19 in EBX/EBP, then
           mov ebp,[edx-0x38] w[i-16] (EBP temp just
           freed by or ebx,ebp), xor eax,ebx,
           mov ebx,[edx-0x14] w[i-7] (EBX freed by the
           xor), shr ecx,0xa, xor eax,ecx, add edi,eax/
           ebp/ebx. Loads at the += statements (R77-R80)
           leave w16/w7 as late memory operands; named
           locals live across the s1 tail should seat
           EBP/EBX and schedule into those exact slots.
           Confirm: mov ebp,[edx-0x38] before xor eax,ebx,
           mov ebx,[edx-0x14] before shr ecx,0xa, size
           1148. Refute: loads stay at the adds or spill. */
        /* B20R82: ROTR19 split into named temp so the
           w16/w7 loads bracket the s1 xor exactly as
           orig (mov ebp,[edx-0x38] before xor eax,ebx,
           mov ebx,[edx-0x14] after it, before shr
           ecx,0xa); R81 declared w16 ahead of the whole
           compound xor, sequencing its load too early.
           Confirm: load/xor/load interleave matches,
           size 1148. Refute: inert or r19_40b spills. */
        unsigned int r19_40b = ROTR40B(r2_40b, 19);
        unsigned int w16_40b = w[i - 16];
        s140b ^= r19_40b;
        unsigned int w7_40b = w[i - 7];
        s140b ^= r2_40b >> 10;
        s40b += s140b;
        s40b += w16_40b;
        s40b += w7_40b;
        w[i] = s40b;
    }

    a = ctx->m_4c[0];
    b = ctx->m_4c[1];
    c = ctx->m_4c[2];
    d = ctx->m_4c[3];
    e = ctx->m_4c[4];
    f = ctx->m_4c[5];
    g = ctx->m_4c[6];
    h = ctx->m_4c[7];

    for (i = 0; i < 64; ++i) {
        unsigned int s1 = ROTR40B(e, 6) ^ ROTR40B(e, 11) ^
                          ROTR40B(e, 25);
        unsigned int ch = (e & f) ^ ((~e) & g);

        /* B20R84: t1 formed before s0/maj are declared.
           Asm: orig compression round builds s1 in EAX,
           ch in EDI, then completes t1 (add eax,edi /
           add eax,ebx k[i] / add eax,edi w[i] /
           add eax,ebp h) before any s0/maj instruction;
           s0 (EBX) and maj start only after t1 is done.
           All R77-R83 doses targeted the w-expansion
           s0/s1 seating; compression statement order is
           untried. Declaring s0/maj after t1 removes
           their live ranges from the t1 add chain, as in
           the upstream transform shape. Confirm: t1 add
           chain completes before s0 ROTR chain, size
           stays 1148. Refute: inert (scheduler already
           reorders) or s0/maj seats rotate. */
        t1 = s1 + ch + g_004CEB60_40b[i] + w[i] + h;
        unsigned int s0 = ROTR40B(a, 2) ^ ROTR40B(a, 13) ^
                          ROTR40B(a, 22);
        unsigned int maj = (a & b) ^ (a & c) ^ (b & c);
        t2 = s0 + maj;

        h = g;
        g = f;
        f = e;
        e = d + t1;
        d = c;
        c = b;
        b = a;
        a = t1 + t2;
    }

    ctx->m_4c[0] += a;
    ctx->m_4c[1] += b;
    ctx->m_4c[2] += c;
    ctx->m_4c[3] += d;
    ctx->m_4c[4] += e;
    ctx->m_4c[5] += f;
    ctx->m_4c[6] += g;
    ctx->m_4c[7] += h;
}

// ---- 0x00469670 (SHA-256 final) ----
// B18R3: ctx non-volatile (orig ctx=ESI throughout,
// out loaded to EDI only after the second transform;
// volatile forced a stack reload per ctx use, +130).
// Coordinator: mangling ?Func00469670@@YAXPAUCSha40b@@PAE@Z.
/* B20R78: plain ctx parameter, register hint dropped, no-i head (R76) and bits+m_44 total (R77) kept. Asm: orig push esi/mov esi,[esp+8]/mov eax,[esi+0x40]/mov byte [eax+esi],0x80/cmp eax,0x38/inc eax/push edi/jnc -- EDI save shrink-wrapped to +0x10, transient datalen seated EAX and incremented in place for the per-arm memset dst/len. Register ctx was added R74 to steer the named-i shape, retained through register-i R75, no-i R76 and the R77 total-operand swap; plain ctx in the no-i shape is untried. The hint forces entry callee-save grouping/allocation priority for ctx, plausibly what hoists push edi to +0x6 and seats the datalen transient in EDX (the long-standing +0x6/+0xa/+0xd/+0xf encoding delta). ctx is live the whole function (both transform calls, state output loop), so plain ctx should still seat ESI naturally. Confirm: push edi sinks to +0x10, datalen load/inc in EAX, head bytes match. Refute: inert (same obj, diff is in the tail byte-store interleave or output loop) or ctx reseats off ESI. */
void Func00469670(CSha40b *const ctx, unsigned char *const out) /* B20R123: top-level const ctx param, matching const out R106 (orig push esi/mov esi,[esp+8] 0x469671 single load, ctx=ESI base for every field access through both transform calls and output loop, never reseated, 298; plain ctx since register-drop R78 through negated low-arm R122, obj 299, const on ctx never tried). Confirm: single ESI load at head, push edi at +0x10, size 298; refute: inert 299 or ctx reloads/reseats. units.csv: PAU->QAU. */ /* B20R106: const-pointer out param (orig mov edi,[esp+0x18] 0x469733 single late load after second transform call, out=EDI base for all output stores [edi+eax+disp], never reseated, obj 299 vs orig 298 through reversed subscript R103/grouped bits R104/const last40b R105; plain out in every dose, const-pointer untried). Confirm: single EDI load at orig offset, size 298; refute: inert 299 or out reloads per store. Mangling unchanged (top-level const). */
{
    // Batch 17: truly unsigned index (orig keeps it in EAX;
    // int i + casts put it in EDX, 4 bytes differ).
    // R6: register hint + named memset dst (orig i=EAX,
    // lea edi after mov edx,ecx/shr; obj i=EDX, lea first).
    // R7: i initialized in declaration, memset dst inline
    // (register hint + dst local saved EDI at entry; orig
    // push esi, i=EAX, push edi after inc eax).
    // R9: pointer-add memset dst below, register hint
    // dropped (orig i=EAX, lea edi,[eax+esi] after shr
    // ecx; &m_0[i] form kept i=EDX with lea hoisted,
    // R6-R8 inert).
    // B19R2: register i, direct c40b.m_0 (orig ctx=ESI,
    // i=EAX, mov byte [eax+esi],0x80; p alias B19R1
    // loaded i into EDX with a mov eax,edx copy).
    // B19R3: i assigned inside the index expression
    // (orig esi=ctx, eax=[esi+0x40], mov byte
    // [eax+esi],0x80, cmp eax,0x38, inc eax, push
    // edi; register i B19R2 kept i=EDX, pushed edi
    // at +0x6 and copied mov eax,edx).
    // B19R4: register ctx param, i assigned in its
    // own statement (orig esi=ctx, eax=[esi+0x40],
    // mov byte [eax+esi],0x80, cmp/inc eax, push edi;
    // i-in-index B19R3 loaded i into EDX with a
    // mov eax,edx copy at +0x8, push edi early).
    // B19R5: reference alias for ctx (orig esi=ctx,
    // eax=[esi+0x40], mov byte [eax+esi],0x80, cmp/
    // inc eax, push edi; register ctx param B19R4
    // and register i B19R2 both seated i=EDX with a
    // mov eax,edx copy at +0x8).
    // B19R9: i declared before the ctx reference
    // alias (orig i=EAX, lea edi,[eax+esi] after
    // mov edx,ecx/shr; reference-first R5-R8 seated
    // i=EDX and hoisted the lea, same size).
    // B21: register i with the volatile-n arms kept
    // (orig i=EAX, lea edi after the length sub; plain
    // i seated EDX with the lea hoisted, same size;
    // register i was only tried pre-arm-shape B19R2).
    /* B20R51: c40b reference alias declaration moved below the padding branch (next patch), only i declared at head. Asm: orig push esi/mov esi,[esp+8]/mov eax,[esi+0x40]/mov byte [eax+esi],0x80/cmp/inc eax/push edi; obj push edi at +0x6, i=EDX, mov eax,edx copy at +0x8. Alias live from head through every register-i dose; declaring it at first use (bits) removes head live range. */
    /* B20R52: plain i, register hint dropped. Asm: orig push esi/mov esi,[esp+8]/mov eax,[esi+0x40] i=EAX/mov byte [eax+esi],0x80/cmp/inc eax/push edi; obj push edi at +0x6, i=EDX with mov eax,edx copy, unchanged through R51 alias-below. Register i kept since B21 through every head reshape; plain i in alias-below shape untried, transient EAX seat may restore head. */
    /* B20R76: no i local at all; ctx->m_40 read at each use (datalen-style). Asm: orig mov eax,[esi+0x40]/mov byte [eax+esi],0x80/cmp eax,0x38/inc eax/push edi/jnc, then per-arm cmp guard + memset dst/len from the incremented EAX, i dead after the rep-stos (bits reloads [esi+0x40]). Every named-i shape (plain/register i, register ctx, deref store R52/R73/R74/R75) seats i=EDX (CI +0x6 46 vs 56, +0xa 30 vs 32, +0xd f8 vs fa, +0xf 40 vs 42: pure EAX/EDX encoding delta, same size) because a named local live into the memset dst/length gets a non-EAX seat (memset expansion needs EAX for xor eax,eax). With no local, the CSE'd member load is a transient the allocator can seat in EAX and inc in place for the +1 dst/length; asymmetric dst forms + named n40b lengths kept to block the guard/expansion merge (obj -16 in R10-R14 shapes). Confirm: head bytes match and push edi sinks to +0x10. Refute: reloads of [esi+0x40] per use (size grows) or i still EDX. */
    // B19R6: i assigned inside the index expression on
    // the reference alias (orig esi=ctx, eax=[esi+0x40],
    // mov byte [eax+esi],0x80, cmp/inc eax, push edi;
    // reference alone B19R5 and i-in-index alone B19R3
    // both seated i=EDX with mov eax,edx at +0x8).
    // B19R7: upstream Conte sha256_final head shape,
    // 0x80 store duplicated in both arms for the
    // cross-jump (orig eax=datalen, mov byte
    // [eax+esi],0x80, cmp eax,0x38, inc eax, push
    // edi, jae; i-in-index on the reference R6
    // seated i=EDX, push edi at +0x6, mov eax,edx).
    // B19R10: verbatim upstream Conte final head via
    // ctx->, memset dst data+i+1 with 0x37-i / 0x3f-i
    // lengths, no i++ (orig i=EAX, mov byte
    // [eax+esi],0x80, cmp eax,0x38, inc eax, push edi;
    // duplicated i++ arms on the reference alias
    // R7-R9 seated i=EDX, push edi at +0x6, same size).
    // B19R11: i++ store with guarded memset lengths
    // 0x38-i / 0x40-i via ctx-> (orig store, cmp eax,
    // 0x38, inc eax, push edi, jnc else; cmp eax,0x38
    // guard before the 0x38-i memset, cmp eax,0x40
    // guard before the 0x40-i memset; upstream
    // verbatim R10 has no guards/inc, obj -16;
    // i++ arms on the reference alias R7-R9 seated
    // i=EDX, same size).
    // B19R12: duplicated 0x80 store in both arms
    // via the reference alias, Conte arm split at
    // i<0x38 (orig cmp eax,0x38/inc eax/jae else,
    // separate memset expansion per arm with its
    // own length guard, i=EAX; shared i++ store
    // with merged memset R11 obj -16, verbatim
    // upstream R10 also -16; duplicated-arm form
    // R7-R9 was same-size).
    // B19R14: memset lengths in named locals per arm
    // (orig cmp eax,0x38/inc eax/jae, cmp eax,0x38
    // guard + rep-stos expansion in the low arm,
    // cmp eax,0x40 guard in the high arm; inline
    // 0x38-i/0x40-i lengths R12 merged one guard/
    // expansion away, obj -16).
    // B20R3: explicit length guard per arm, named
    // n locals dropped (orig cmp eax,0x38 guard +
    // rep-stos expansion in the low arm, cmp eax,
    // 0x40 guard in the high arm; named n40b lengths
    // B19R14 still merged one guard/expansion away,
    // obj -16; explicit in-arm guards untried).
    // B20R4: arms via ctx-> direct, explicit
    // guards kept (orig i=EAX, mov byte [eax+esi],
    // 0x80, cmp/inc eax, per-arm memset guard +
    // expansion; reference-alias arms B20R3 still
    // merged one guard/expansion, obj -16; ctx->
    // arms were only tried without the explicit
    // in-arm guards R10/R11).
    // B20R5: volatile length local per arm, ctx->
    // arms + explicit guards kept (orig per-arm
    // cmp guard + rep-stos expansion, i=EAX; plain
    // named n B19R14 and inline lengths B20R3/R4
    // merged one guard/expansion away, obj -16;
    // volatile n blocks the cross-jump merge).
    // B20R11F: shared 0x80 store before the branch,
    // i++ in the test (orig mov byte [eax+esi],0x80,
    // cmp eax,0x38, inc eax, push edi, jnc else,
    // i=EAX; duplicated per-arm stores seated i=EDX
    // same-size, CI diffs only the i register;
    // shared store was only tried before the
    // asymmetric memset dst arms that now block
    // the guard/expansion merge).
    /* B20R73: 0x80 store via pointer deref *(ctx->m_0 + i). Asm: orig push esi/mov esi,[esp+8]/mov eax,[esi+0x40]/mov byte [eax+esi],0x80/cmp eax,0x38/inc eax/push edi, i=EAX as the scaled index; obj mismatch +0x6, push edi hoisted ahead of the i load, i=EDX with mov eax,edx copy through plain-i R52/alias-below R51. Index form m_0[i] seats ctx as base/i as EDX index; m_0+i makes i the addend the allocator seats in EAX ([eax+esi] encoding unchanged), sinking the EDI save below inc. */
    /* B20R80: head-only named i; arms keep ctx->m_40+1.
       Asm: orig mov eax,[esi+0x40]/mov byte [eax+esi],0x80/
       cmp eax,0x38/inc eax/push edi/jnc, datalen=EAX,
       push edi shrink-wrapped to +0x10. Every named-i
       shape used i inside the arms (i++ / i+1 dst+len),
       so i's live range reached the memset expansion
       (fill=EAX, count=ECX, len-save=EDX, dst=EDI) and
       the allocator seated it EDX with push edi hoisted
       to +0x6 (CI +0x6 46 vs 56, +0xa 30 vs 32, +0xd
       f8 vs fa, +0xf 40 vs 42). No-i shape R76-R79 kept
       the same EDX seat: the CSE'd member load is one
       value live from head into both arms. A named i
       whose source live range ends at the branch is a
       distinct short-lived value the allocator can seat
       EAX for the store/cmp, while the arms' m_40+1
       transient incs in place for lea edi,[eax+esi].
       Confirm: head bytes match, push edi at +0x10,
       size stays 298. Refute: inert (load CSE'd back
       into one EDX value) or reloads of [esi+0x40]
       grow the size. */
    /* B20R82: register hint on head-only i (R80/R81
       shape). Asm: mov eax,[esi+0x40]/mov byte
       [eax+esi],0x80/cmp eax,0x38/inc eax/push edi,
       datalen=EAX, EDI save at +0x10. Register i was
       only tried live into the memset arms (B19R2/
       B21), where expansion register needs forced
       EDX; with i dead at the branch the hint should
       seat it EAX. Confirm: head bytes match, push
       edi at +0x10, size 298. Refute: inert, i still
       EDX, or ctx reseats off ESI. */
    unsigned int i = ctx->m_40; /* R147: plain i, register dropped (orig i=EAX mov eax,[esi+0x40]/byte[eax+esi]=0x80/cmp eax,0x38/inc eax/push edi +0x10 0x469675-80, obj299 orig298; plain only R52, register since R82 thru R130/R136/R138/R146, last hint in fn. Confirm i=EAX head push edi +0x10, 298; refute inert 299) */
    /* B20R81: index-form 0x80 store in the head-only-i
       shape (R80). Asm: mov eax,[esi+0x40]/mov byte
       [eax+esi],0x80/cmp eax,0x38/inc eax/push edi --
       i=EAX as scaled index, ctx=ESI base, EDI save
       shrink-wrapped to +0x10. Pointer-add deref
       *(m_0+i) (R73, kept R80) makes i an addend the
       allocator seats EDX with a mov eax,edx copy and
       push edi hoisted to +0x6; index form was only
       tried with i live into the arms (B19R2). With
       i dead at the branch, m_0[i] should seat i=EAX
       directly as the index. Confirm: head bytes
       match, push edi at +0x10, size 298. Refute:
       inert or i still EDX. */
    /* B20R103: 0x80 store as reversed subscript
       i[ctx->m_0], normal m_0[i] dropped. Asm: orig
       mov eax,[esi+0x40] / mov byte ptr [eax+esi],0x80
       -- SIB base is EAX (i), index is ESI (ctx) at
       scale 1, then cmp eax,0x38 / inc eax / push edi.
       Index form m_0[i] (R81, kept through i++ test
       R86, arms-consume-i R87, guard R99, m_48
       interleave R101, bits split R102; obj 299 vs
       orig 298) names ctx as the base operand and i
       as the index, the reverse of the orig SIB
       roles; deref *(m_0+i) R73 and plain index were
       the only forms tried. Reversed subscript makes
       i the base operand, mirroring orig addressing
       and the lea edi,[eax+esi] memset dsts below.
       Confirm: mov byte [eax+esi],0x80 with i=EAX
       base, push edi at +0x10, size 298; refute:
       inert 299 (SIB already orig form) or i reseats
       EDX. */
    *(i + ctx->m_0) = 0x80; /* B20R130: i-first deref store (orig mov eax,[esi+0x40]/mov byte [eax+esi],0x80, i=EAX SIB base, ctx=ESI index; reversed subscript since R103 seats i=EDX with mov eax,edx copy, CI +0x6 46 vs 56; i-first deref untried, arms already i-first dst R107). Confirm: i=EAX head, push edi at +0x10, size stays 298; refute: inert EDX copy or size changes. */
    /* B20R86: post-increment in the head test, head-only-i
       shape kept. Asm: orig mov eax,[esi+0x40] / mov byte
       [eax+esi],0x80 / cmp eax,0x38 / inc eax / push edi /
       jnc -- inc sits between cmp and jnc (CF preserved),
       EDI save shrink-wrapped to +0x10, and the incremented
       EAX feeds the per-arm cmp eax,0x38/0x40 guards, lea
       edi,[eax+esi] dst and 0x38/0x40-eax lengths. i++ in
       the test was only tried with i consumed inside the
       arms (B20R11F/B18R6), seating i=EDX; here the arms
       read ctx->m_40 + 1, which is exactly the incremented
       i, so CSE should reuse the in-place inc eax rather
       than recomputing +1 per arm. Confirm: head bytes
       match, push edi at +0x10, size 298. Refute: i reseats
       EDX or a second inc/add appears in the arms. */
    if (!(i++ < 0x38))
        goto high40b;
    {
        /* B20R87: arms consume post-incremented i, no m_40
           reload. Asm: orig cmp eax,0x38/inc eax/push edi/jnc,
           incremented EAX feeds cmp eax,0x38 / cmp eax,0x40
           guards, lea edi,[eax+esi] dst, 0x38/0x40-eax lengths.
           Arms reading ctx->m_40+1 (R76-R86) cannot CSE with i:
           the m_0[i]=0x80 store may alias m_40, forcing a reload
           and second seat. Register i + i++ test + i in arms +
           named n40b + pointer-add dst is untried (B20R11F plain
           i, B21 volatile n). Confirm: one EAX datalen, push edi
           +0x10, size 298. Refute: i=EDX or merge obj -16. */
        if (!(i < 0x38)) /* B20R122: negated-less low-arm guard, matching high-arm R120 (orig cmp eax,0x38/jnc bits join 0x469683; >= since goto form R119 through high-arm R120/overflow goto R121, obj 299 vs 298). Confirm cmp eax,0x38/jnc bits, size 298; refute inert 299. */ /* B20R119: low-arm memset guard as goto-if-skip to bits join, nested if dropped (orig cmp eax,0x38/jnc 0x4696d8 direct to bits loads, memset fallthrough then jmp join; nested if kept through register n R115/for-output R117/shift-assign R118, obj 299 vs 298). Confirm jnc direct to bits, size 298; refute inert 299. */
            goto bits40b;
        {
            // B20R10F: plain length low arm, volatile
            // moved to high arm below (orig one
            // rep-stos expansion per arm; volatile
            // low/plain high B20R10 obj +2, volatile
            // both +16, plain both merged -16).
            unsigned int n40b = 0x38 - i; /* B20R150: plain non-const n40b both arms, const dropped (orig mov ecx,0x38/sub ecx,eax/mov edx,ecx 0x469688, high arm mov ecx,0x40/sub ecx,eax 0x4696a9, ECX/EDX write-once memset count never slotted, obj 299 vs orig 298; plain/volatile n only pre-goto-guard era, register R115/R116, register+const R132, plain-const R136, through plain i R147/total R148/hi R149). Confirm ECX count seat + rep-stos expansion both arms, size 298; refute inert 299 or arms merge/n40b homes. */ /* R136: plain const n40b both arms, register dropped (orig mov ecx,0x38/sub ecx,eax/mov edx,ecx 0x469688 ECX/EDX write-once memset count, obj 299 vs orig 298; register R115/R116, register+const R132, plain const never). Confirm ECX count seat, size 298; refute inert 299. */ /* B20R132: register+const n40b both arms (orig mov ecx,0x38/sub ecx,eax/mov edx,ecx/shr ecx,2 0x469688, write-once ECX/EDX never slotted, obj 299 vs orig 298; plain/volatile/register-only R115/R116, const never on n40b). Confirm mov/sub/mov/shr both arms, size 298; refute inert 299 or n40b homes. */ /* B20R115 */
            unsigned char *const dst167 = i + ctx->m_0; memset(dst167, 0, n40b); /* R107: i-first dst, orig lea edi,[eax+esi] i base/ctx index both arms */ /* R167: named const memset dst temp low arm only, inline dst dropped; confirm lea edi,[eax+esi] after shr ecx, i=EAX/ctx=ESI, push edi at +0x10, size toward 298; refute inert 299 or dst167 homes/i reseats EDX. */
        }
        goto bits40b;
    }
high40b:
    {
        if (!(i < 0x40)) /* B20R120: high-arm memset guard as goto-if-skip to transform, nested if dropped, matching low-arm R119 (orig cmp eax,0x40/jnc 0x4696c3 over memset to push esi transform; nested if kept through low goto R119, obj 299 vs 298). Confirm jnc direct transform, size 298; refute inert 299. */
            goto xform40b;
        { /* B20R99: high-arm guard i<0x40 mirroring orig cmp eax,0x40/jnc 0x4696a4, parallel low arm i<0x38; i<=0x3f untouched since ~R11 thru const total R98, obj 299 vs 298, may canonicalize cmp 0x3f/jbe. Confirm cmp eax,0x40/jnc size 298; refute inert. */
            unsigned int n40b = 0x40 - i; /* B20R150: see low arm. */ /* R136: see low arm, orig mov ecx,0x40/sub ecx,eax 0x4696a9. */ /* B20R132: see low arm, orig mov ecx,0x40/sub ecx,eax 0x4696a9. */ /* B20R116: register high-arm n40b symmetric with low-arm R115 (orig both arms mov ecx,0x38/0x40 sub ecx,eax mov edx,ecx shr ecx,2 memset expansion, n=ECX/EDX never slotted). Confirm size 298; refute inert 299. */
            /* B20R79: high-arm memset dst symmetrized to
               pointer-add, matching the low arm. Asm:
               orig lea edi,[eax+esi] in BOTH arms,
               datalen incremented in EAX as addend,
               ctx=ESI, push edi shrink-wrapped to +0x10.
               Index form here seats datalen as scaled
               index (EDX, push edi hoisted, mov eax,edx
               copy) and allocation unifies it across
               arms. Named n40b + transform call still
               block the merge. Confirm: EAX datalen,
               push edi at +0x10, size 298. Refute:
               inert, merge (obj -16), or still EDX. */
            memset(i + ctx->m_0, 0, n40b); /* R107: see low arm */
        }
    xform40b:
        Func00469140(ctx, (unsigned char *)ctx); /* R129 cast-of-ctx first transform, twin R124 second */
        memset((unsigned char *)ctx, 0, 0x38);
    }
bits40b: ;
    // R5: ++i merged into the inner tests (orig i in EAX,
    // inc eax between the two cmp 0x38; obj kept i in EDX
    // and hoisted the lea edi ahead of the memset setup).
    // B18R6: post-increment in the first test (orig
    // cmp eax,0x38 / inc eax / jnc, then cmp 0x38/0x40).
    /* B20R93: c40b reference alias eliminated, tail via ctx-> direct. Asm: orig ctx=ESI single seat from head through bits/total byte stores and output loop, out=EDI loaded after second transform call; alias born below branch R51 kept through register-i R82/i++ test R86/arms-consume-i R87/sh40b R92 shapes, obj 299 vs orig 298. A second named value for the same pointer can split live range/scheduling of the m_40/m_44/m_48 loads and m_4c output loads off the ESI seat. Confirm: single ESI ctx, size 298, tail interleave matches. Refute: inert at 299 or ctx reseats/spills. */
    /* B20R102: bits load / m_44 load / shift split into
       three statements with a named m44_40b temporary
       carried into the overflow check and total below.
       Asm: orig mov eax,[esi+0x40] / mov ecx,[esi+0x44]
       / shl eax,3 / or edx,-1 / sub edx,eax /
       cmp ecx,edx / jbe / inc [esi+0x48] /
       add eax,ecx -- both loads issue before the shift,
       m_44 lives in ECX across the bound check into
       the total add, loaded exactly once. The fused
       bits = m_40 << 3 statement (kept through
       m_48-load interleave R101, register+const sh40b
       R100, guard R99, const total R98; obj 299 vs
       orig 298) completes the shift before the m_44
       load is even stated, and ctx->m_44 is then read
       twice (check + total), inviting a reload or a
       copy byte. Split load/load/shift mirrors the
       orig scheduling and gives m_44 one ECX live
       range; named m_44 temporary untried (R77 only
       swapped total operand order, R83 only the bound
       form). Confirm: load/load/shl order, cmp ecx,edx,
       add eax,ecx with no m_44 reload, size 298;
       refute: inert 299 or m44_40b spills/reseats. */
    unsigned int bits = ctx->m_40; /* R138: plain bits, register dropped (orig bits=EAX mov eax,[esi+0x40]/shl eax,3 caller-saved; register since R114; obj 299 vs 298) */ /* B20R114: register bits, split load/load/shl kept (orig mov eax,[esi+0x40] 0x4696d8 / mov ecx,[esi+0x44] / shl eax,3, bits=EAX through sub edx,eax bound and add eax,ecx total 0x4696ed; plain bits since split R102 through reg+const total R112/m44 R113, register hint never on bits, last plain claimant in the chain). Confirm: load/load/shl order, bits=EAX, size 298; refute: inert 299 or bits homes/claims callee-saved seat. */
    unsigned int m44_40b = ctx->m_44; /* B20R151: plain non-const m44_40b, const dropped (orig mov eax,[esi+0x40]/mov ecx,[esi+0x44] 0x4696d8/shl eax,3, m44=ECX write-once through cmp ecx,edx 0x4696e6 bound check and add eax,ecx 0x4696ed total, never callee-saved/slotted; plain-const m44_40b since R126 through plain i R147/plain total R148/plain hi R149/plain n40b R150, non-const m44_40b only in the R102-R112 pre-goto-guard/plain-claimant contexts). Confirm: load/load/shl order, cmp/add in ECX with no m_44 reload, size 298; refute: inert 299 or m44_40b homes/seats rotate. */ /* B20R126: plain const m44_40b, register dropped (orig mov ecx,[esi+0x44] 0x4696db, ECX write-once cmp ecx,edx 0x4696e6/add eax,ecx 0x4696ed, never callee-saved, size 298; plain pre-R113, register+const since R113, obj 299, plain-const untried). Confirm load/load/shl + cmp/add ECX, size 298; refute inert 299/homes. */ /* B20R113: register+const m44_40b split from grouped bits (orig mov eax,[esi+0x40]/mov ecx,[esi+0x44] 0x4696db/shl eax,3, ECX write-once cmp ecx,edx 0x4696e6/add eax,ecx 0x4696ed; obj 299 vs orig 298, grouped R104, reg+const hi32/hi/total R110-R112, m44 last plain claimant). Immutable claimant may seat ECX no home/copy byte. Confirm load/load/shl size 298; refute inert 299/homes. Body-local, signature unchanged. */ /* R104: grouped declarators (orig mov eax,[m_40]/mov ecx,[m_44]/shl eax,3 0x4696d8, m_44=ECX through cmp/add, obj 299 vs 298; split decls R102). Confirm: load/load/shl order, no m_44 reload, size 298; refute: inert 299 or m44_40b reseats. */
    bits = bits * 8; /* R166: multiply-by-8, explicit shift dropped (orig mov eax,[esi+0x40]/mov ecx,[esi+0x44]/shl eax,3 0x4696d8, bits=EAX through cmp ecx,edx bound and add eax,ecx total, obj 299 vs orig 298; shift form since split R102 through plain bits R138/w155-w161 claimants, multiply form on bits untried). Confirm: load/load/shl order retained, total=EAX, size 298; refute: inert 299 or mul/lea materializes. Semantics identical (unsigned). */ /* B20R118: explicit shift-assign, compound dropped (orig mov eax,[esi+0x40]/mov ecx,[esi+0x44]/shl eax,3 0x4696d8; <<= kept through register bits R114/for-output R117, obj 299 vs 298). Confirm load/load/shl size 298; refute inert 299. */
    /* B20R83: overflow bound written as (unsigned int)-1 - bits. Asm: orig mov eax,[esi+0x40]/mov ecx,[esi+0x44]/shl eax,3/or edx,-1/sub edx,eax/cmp ecx,edx/jbe/inc [esi+0x48]/add eax,ecx -- bound materialized in EDX via or -1/sub, bits stays EAX for the total add. ~bits form (kept through R77 total-operand swap) risks mov edx,eax/not edx or reseating bits; explicit -1-bits mirrors the orig idiom and keeps bits=EAX, m_44=ECX. Confirm: or edx,-1/sub edx,eax/cmp ecx,edx at bits check, size 298. Refute: inert (compiler already emitted or/sub for ~bits) or bound reseats. */
    if (m44_40b > ~bits) /* R140: positive-if + ~bits guard (orig or edx,-1/sub/cmp/jbe inc fallthrough; obj299 orig298; confirm 298, refute inert299 closes axis) */ /* B20R121: overflow guard goto-if-skip, nested if dropped (orig cmp ecx,edx/jbe total 0x4696e6, inc fallthrough; positive nested if kept through goto arms R119/R120, obj 299 vs 298). Confirm jbe direct total, size 298; refute inert 299. */
        ctx->m_48++;
    // B18R4: total local, m_44 store after the first
    // two byte stores (orig eax=m_44+bits, bytes
    // 0x3f/0x3e, mov [ctx+0x44],eax, then 0x3c/0x3d).
    /* B20R77: total operand order swapped to bits + m_44. Asm: orig mov eax,[esi+0x40]/mov ecx,[esi+0x44]/shl eax,3 (bits=EAX, m_44=ECX)/or edx,-1/sub edx,eax/cmp ecx,edx/jbe/inc [esi+0x48]/add eax,ecx, then total byte copies cl=al/edx=eax/ecx=eax with shr 8/0x18/0x10 interleaved with the 0x3f/m_44/0x3e stores. total = m_44 + bits makes m_44 the accumulator addend, seating total in the m_44 register and bits as the added operand, the reverse of orig add eax,ecx. Prior notes only cover the total local and store placement (B18R4/R8/R13/R14), never operand order, and it is untried in the current no-i head shape (R76). Confirm: bits stays EAX through shl/cmp/add eax,ecx and the 0x3f..0x3c store interleave matches. Refute: inert (same obj) or total reseats and the byte-store copies rotate. */
    unsigned int total = bits + m44_40b; /* R148: plain non-const total, const dropped (orig add eax,ecx 0x4696ed, total=EAX caller-saved with mov cl,al/mov edx,eax/mov ecx,eax copies and shr eax,0x18 feeding 0x3f/0x3e/0x3c/0x3d stores, write-once, obj 299 vs orig 298; const total since R98/R137 plain-const through plain i R147/do-while output R146, non-const total untried in current shape). Confirm total=EAX copy/shift interleave, size 298; refute inert 299. */ /* R137: plain const total, register dropped (orig add eax,ecx 0x4696ed, total=EAX caller-saved with copies mov cl,al/mov edx,eax/mov ecx,eax and shr eax,0x18 feeding 0x3f/0x3e/0x3c/0x3d stores, never a callee-saved seat; plain const total only R98 pre-goto guards, register+const since R112 through plain-const m44/hi32/hi R126-R128, sh40b R134, last40b R135, n40b R136, obj 299 vs orig 298, total is the remaining register+const claimant in the bits chain). Confirm: total=EAX add/copies/shr sequence, size 298; refute: inert 299 or total homes/seats rotate. */ /* B20R112: register+const total. Asm: orig add eax,ecx at 0x4696ed (bits=EAX, m_44=ECX), total carried in EAX with copies mov cl,al / mov edx,eax / mov ecx,eax feeding the 0x3f/0x3e/0x3c/0x3d byte stores and mov dword ptr [esi+0x44],eax, write-once; obj 299 vs orig 298 through const total R98, grouped bits/m44 R104, const out R106 and register+const hi32/hi R110/R111, register+const combo untried on total. Confirm: add eax,ecx with EAX total and cl/edx/ecx copies in orig interleave, size 298; refute: inert 299 or total homes/claims a callee-saved seat. */ /* B20R102: total consumes the named m44_40b temporary above (orig add eax,ecx, single m_44 load). */ /* B20R98: const total, write-once, orig add eax,ecx then copies for shifted byte stores, obj 299 vs 298; const total untried (R77 operand swap, R97 const sh40b other local). Confirm 298; refute inert 299. */
    ctx->m_0[0x3f] = (unsigned char)total;
    // B18R8: m_44 store between the 0x3f/0x3e stores,
    // m_48 low byte loaded before the 0x3c store (orig
    // mov [ctx+0x44],eax, shr 0x18, mov [0x3e],dl,
    // mov dl,[ctx+0x48], shr 0x10, mov [0x3c],al).
    /* R142D5: m_44 store comma-deferred into 0x3e store below, orig mov [esi+0x44],eax 0x4696fb between total copies/shifts, obj 299 vs 298 */
    // B18R14: m_48 low byte loaded before the 0x3e
    // store (orig mov [ctx+0x44],eax / shr edx,8 /
    // mov [0x3e],dl / mov dl,[ctx+0x48] interleaved
    // with the total shifts; hi load after the 0x3e
    // store B18R13 scheduled late at same size).
    ctx->m_0[0x3e] = (unsigned char)((ctx->m_44 = total, total) >> 8); /* R142D5: confirm m_44 store between mov ecx,eax and shr eax,0x18, size 298; refute inert 299 */
    unsigned char hi = ((unsigned char *)ctx)[0x48]; /* R149: plain non-const hi, const dropped (orig 298 obj 299; orig mov dl,byte[esi+0x48] 0x469704 to mov [esi+0x3b],dl DL write-once; const since R109/plain-const R128 thru plain i R147/total R148. Confirm DL carry size 298; refute inert 299) */ /* B20R128: plain const hi, register dropped (orig mov dl,byte[esi+0x48] 0x469704 carried to mov [esi+0x3b],dl DL write-once, obj 299 vs orig 298; const R109, register+const since R111, plain-const after hi32/m44 plain-const R126/R127 untried). Confirm DL carry, 298; refute inert 299 */ /* B20R111: register+const hi (orig mov dl,byte [esi+0x48] 0x469704 carried to mov [esi+0x3b],dl, write-once DL, obj 299 vs 298; const alone R109, combo never on hi). Confirm DL carry, 298; refute inert 299/homes. */ /* R109: const hi, orig mov dl,byte [esi+0x48] 0x469704 carried across shr ecx,0x10/0x3c store/eax m_48 load/0x3d store to mov [esi+0x3b],dl, write-once DL; plain hi through R108 reg+const last40b, obj 299 vs 298. Confirm DL carry, size 298; refute inert 299 or hi homes. */ /* B20R101: m_48 loads at orig interleave positions -- hi byte decl after the 0x3e store, hi32 decl between the 0x3c and 0x3d stores below. Asm: orig mov byte [esi+0x3e],dl 0x469701 / mov dl,byte [esi+0x48] 0x469704 / shr ecx,0x10 / mov byte [esi+0x3c],al / mov eax,[esi+0x48] 0x46970d / mov byte [esi+0x3d],cl / mov byte [esi+0x3b],dl, then ecx/edx copies shr 8/0x10, eax shr 0x18, pushes interleaved with 0x3a/0x39/0x38 stores. Source loaded hi before 0x3e and hi32 after 0x3b (B18R8/R9/R13/R14 placements, kept through alias-elim R93, register j R95, const total R98, guard R99, register+const sh40b R100; obj 299 vs orig 298), so both m_48 live ranges bracket the total byte stores differently from orig and can force the extra copy byte. Confirm: dl byte load after 0x3e store, eax dword load between 0x3c/0x3d stores, size 298; refute: inert 299 (scheduler already interleaves so) or loads merge. */
    // B18R10: one m_48 local for all four high bytes
    // (orig mov dl,[ctx+0x48] low byte, then mov
    // eax,[ctx+0x48] once with ecx/edx copies shr
    // 8/16 and eax shr 0x18; separate hi byte B18R8
    // plus hi32 B18R9 loaded m_48 twice).
    // B18R13: m_48 low byte loaded separately before
    // the 0x3c store, dword load after 0x3d (orig mov
    // dl,[ctx+0x48], shr ecx, mov [0x3c],al, mov
    // eax,[ctx+0x48], mov [0x3d],cl, mov [0x3b],dl;
    // single hi32 local merged the loads).
    ctx->m_0[0x3c] = (unsigned char)(total >> 24);
    unsigned int hi32 = ctx->m_48; /* R152: plain non-const hi32, const dropped (orig mov eax,[esi+0x48] 0x46970d between 0x3c/0x3d stores, ecx/edx copies shr 8/0x10, eax shr 0x18, pushes interleaved with 0x3a/0x39/0x38 stores, EAX write-once, 298; plain-const since R127 through plain total R148/hi R149/n40b R150/m44_40b R151, obj 299, non-const hi32 untried in current shape). Confirm single EAX load, size 298; refute inert 299. */ /* B20R127: plain const hi32, register dropped (orig mov eax,[esi+0x48] 0x46970d between 0x3c/0x3d stores, ecx/edx copies, eax shr 0x18, EAX write-once; plain since R101, register+const since R110, obj 299 vs 298, plain-const untried. Confirm: single EAX load, 298; refute: inert 299) */ /* B20R110: register+const hi32 (orig mov eax,[esi+0x48] 0x46970d between 0x3c/0x3d stores, ecx/edx copies shr 8/0x10, eax shr 0x18, pushes interleaved with 0x3a/0x39/0x38 stores, write-once EAX, obj 299 vs orig 298; plain hi32 since B20R101 through const out R106/i-first dst R107/reg+const last40b R108/const hi R109, register/const/combo never on hi32). Confirm: single EAX load at orig interleave, size 298; refute: inert 299 or hi32 homes/reseats. */ /* B20R101: hi32 load between 0x3c/0x3d stores, see hi decl above. */
    ctx->m_0[0x3d] = (unsigned char)(total >> 16);
    ctx->m_0[0x3b] = hi;
    ctx->m_0[0x3a] = (unsigned char)(hi32 >> 8);
    ctx->m_0[0x39] = (unsigned char)(hi32 >> 16);
    ctx->m_0[0x38] = (unsigned char)(hi32 >> 24);
    Func00469140(ctx, (unsigned char *)ctx); /* B20R124: second transform data arg as cast of ctx, array-decay dropped (orig push esi/push esi 0x469723 interleaved before 0x3a/0x39/0x38 stores, both args identical ESI claimant, 298; ctx->m_0 decay node kept through const ctx R123, obj 299). Confirm: push pair before last three stores, size 298; refute: inert 299. */
    // B18R7: do-while output loop, int j (orig xor
    // eax,eax, inc eax before the last store, cmp
    // eax,4/jc tail).
    // B18R11: unsigned j (orig inc eax / cmp eax,4 /
    // jc tail; int j emitted jl at the same size).
    /* R144: plain j, register dropped (orig xor eax,eax 0x46973a, j=EAX caller-saved, inc eax/cmp eax,4 0x46978d before mov [edi+eax+0x1b],dl, no frame; register j since R95 through for-head R117/inc-in-index R139/plain-const sh40b+last40b R134/R135, obj 299 vs orig 298, plain j in current loop shape untried). Confirm: j=EAX, inc/cmp before disp-0x1b store, size 298; refute: inert 299 (j claimant axis closed) or j slots/reseats. */ /* B20R117: j seeded in for-init below. */ /* B20R95: register j. Asm: orig j=EAX across output loop (xor eax,eax, mov ecx,3/sub ecx,eax/shl ecx,3, stores [edi+eax+disp], inc eax/cmp eax,4 before last store), ctx=ESI/out=EDI/sh=ECX; plain j through R93 (register sh40b R92, alias-elim R93) leaves obj 299 vs 298, hint may seat j=EAX and drop a copy/movzx. Confirm: j=EAX, inc/cmp before [edi+eax+0x1b] store, size 298; refute: j claims callee-saved seat (extra push) or inert at 299. */
    /* B20R117: output loop as for, do-while plus
       post-increment-in-index dropped. Asm: orig xor
       eax,eax, loop head state load, shift count from
       eax, eight byte stores, inc eax/cmp eax,4/jc
       head at 0x46978d with the last store disp 0x1b
       off the incremented index. Do-while since
       B18R7 through obj 299 vs orig 298 ties the inc
       to the last store address expression; for form
       states inc/cmp as the loop tail, free to
       schedule before the last store off the EDX
       last40b carry exactly as orig. Confirm: inc
       eax/cmp eax,4/jc tail, disp 0x1b store, size
       298; refute: inert 299, head cmp/jmp pair
       grows, or inc sinks below the store. */
    { unsigned int j = 0; /* R146: do-while output loop, for-entry-test dropped (orig 298 obj 299; orig xor eax,eax 0x46973a, no entry cmp, loop head state load 0x469740, inc eax/cmp eax,4/jc tail 0x46978d; for head since R117 through pre-inc index R139/plain j R144, do-while pre-inc only R89 register era. Confirm: xor eax, jc tail, size 298; refute: inert 299 or head jmp grows) */ do /* R139: loop increment moved into last store index below (orig inc eax/cmp eax,4 0x46978d before mov [edi+eax+0x1b],dl, jc loop head; for-tail ++j R117 with out[28+j] puts inc/cmp after the store at disp 0x1c, obj 299 vs orig 298; pre-inc-in-index was only tried in do-while form R89, never with the R117 for head + R135 plain-const last40b). Confirm: inc/cmp before disp-0x1b store, size 298; refute: inert 299 or head cmp/jmp pair grows. */ {
        /* B20R88: shift count hoisted into named sh40b local,
           ++j restored before the last store below. Asm: orig
           mov ecx,3/sub ecx,eax/shl ecx,3 once per round,
           shr edx,cl for all eight stores, then
           mov edx,[esi+0x68]/shr edx,cl/inc eax/cmp eax,4/
           mov [edi+eax+0x1b],dl/jc -- inc/cmp between the
           m_4c[6] and m_4c[7] stores, last disp 0x1b off the
           incremented j. R84 ++j-before-last-store grew obj
           299->313 because the last store recomputed (4-j)*8;
           R85 (3-j)<<3 expression kept here as the sh40b
           initializer, but a named local live across all eight
           stores cannot be recomputed after ++j, so the single
           sub/shl ecx sequence survives. Confirm: inc eax/
           cmp eax,4 before mov [edi+eax+0x1b],dl, one shift
           computation, size 298. Refute: sh40b spills/reseats
           off ECX, cmp sinks below the last store, or size
           stays 299. */
        unsigned int sh40b = (3 - j) << 3; /* R153: plain non-const sh40b, const dropped (orig mov ecx,3/sub ecx,eax/shl ecx,3 0x469743, shr edx,cl for all eight output stores, count ECX-bound caller-saved recomputed per round, obj 299 vs orig 298; const sh40b since R97, register+const R100, plain-const R134, through plain i R147/total R148/hi R149/n40b R150/m44_40b R151/hi32 R152 sweep — plain non-const sh40b only R88-R96 in register-j/for-loop contexts, never with plain j + do-while output). Confirm: single mov/sub/shl ECX count, j=EAX, inc eax/cmp eax,4 before disp-0x1b store, size 298; refute: inert 299 or sh40b slots/recomputed per store. */ /* R134: plain const sh40b, register dropped (orig mov ecx,3/sub ecx,eax/shl ecx,3 0x469743, shr edx,cl for all eight stores -- count is ECX-bound caller-saved, never a callee-saved seat, obj 299 vs orig 298; plain-const sh40b only R97-R99 in do-while era, register+const since R100 through for-loop R117/plain-const m44/hi/hi32 R126-R128/register+const n40b R132 -- hint may force an extra copy byte). Confirm: single mov/sub/shl ECX count, size 298; refute: inert 299 or sh40b slots. */ /* B20R100: register+const sh40b (orig mov ecx,3 0x469743 / sub ecx,eax / shl ecx,3, shr edx,cl all eight stores, count never rewritten in round, obj 299 vs 298; register alone R92, plain R96, const alone R97-R99, combo untried). Confirm single ECX count, size 298; refute inert 299/slot. */ /* B20R97: const sh40b, plain form R96 kept. Asm: orig mov ecx,3 / sub ecx,eax / shl ecx,3 0x469743, shr edx,cl for all eight state words, count recomputed per round in caller-saved ECX and never rewritten within a round; obj 299 vs orig 298 through register sh40b and plain sh40b R96. Const on sh40b never tried. Immutable claimant should seat ECX directly with no slot/copy. Confirm: size 299->298, ecx count sequence, j=EAX; refute: inert at 299 or sh40b slots. */ /* B20R96: plain sh40b, register hint dropped, register i (R82) + register j (R95) kept. Asm: orig shift count is caller-saved ECX recomputed per round (mov ecx,3 / sub ecx,eax / shl ecx,3 at 0x469743, shr edx,cl for all eight stores, inc eax/cmp eax,4 before the [edi+eax+0x1b] store), ctx=ESI/out=EDI/j=EAX, no callee-saved seat for the shift and no frame. Register sh40b (R92) was added when j was still plain; R95 then added register j on top, so two hinted loop values now compete where orig uses only EAX+ECX -- the sh40b hint may claim a callee-saved seat (extra push/pop or copy) accounting for obj 299 vs orig 298. Plain sh40b with register j is untried (plain sh40b R88-R91 had plain j). No frame/EH change. Confirm: single mov ecx,3/sub/shl sequence, j=EAX, size 299->298; refute: inert at 299 (sh40b already ECX-resident) or shift recomputed per store. */ /* B20R92: register sh40b, coordinator fill-in (orig 298 mov ecx,3/sub ecx,eax/shl ecx,3 once, shr edx,cl all eight stores; plain sh40b R88 through R89-R91, hint never tried. Confirm single ECX shift, inc/cmp before last store disp 0x1b, size 298; refute spills/reseats or size stays 299) */
        /* B20R85: shift count as (3 - j) << 3 and R84 explicit ++j reverted below. Asm: orig mov ecx,3/sub ecx,eax/shl ecx,3 once per round, shr edx,cl for all eight stores, inc eax/cmp eax,4 between m_4c[6]/m_4c[7] stores. R84 ++j-before-last-store grew obj 299->313 (second (4-j)*8 shift computation), so restore ++j in the while condition (299 form) and rotate to the shift-expression axis: (3-j)<<3 mirrors orig sub/shl idiom vs (3-j)*8 multiply strength-reduction, candidate for the remaining +1 byte. Confirm: size 298, single sub/shl ecx sequence. Refute: back to 299 inert, or shift recomputed per store. */
        unsigned int const w155 = ctx->m_4c[0]; /* R155: fresh const claimant for first output word, folded load split (orig mov edx,[esi+0x4c] 0x469740 before mov ecx,3/sub/shl count 0x469743, shr edx,cl 0x46974d, mov [edi+eax],dl 0x46974f, EDX write-once carry, obj 299 vs orig 298; named claimant only on last40b R91/plain R154, m_4c[0] folded in every dose). Confirm: EDX load hoists before count computation, single shr/store, size 298; refute: inert 299 or w155 homes/reseats. Semantics identical. */ out[j] = (unsigned char)(w155 >> sh40b);
        unsigned int const w156 = ctx->m_4c[1]; /* R156: fresh const claimant for second output word, folded load split, w155 R155 kept (orig mov edx,[esi+0x50] 0x469752 after first store/shr edx,cl 0x469755/mov [edi+eax+4],dl 0x469757, EDX write-once carry per word, obj 299 vs orig 298; named claimant only m_4c[0] w155 R155 and last40b m_4c[7] plain R154, m_4c[1] folded in every dose). Confirm: EDX load/shr/store interleave per word unchanged, size 298; refute: inert 299 or w156 homes/reseats. Semantics identical. */ out[j + 4] = (unsigned char)(w156 >> sh40b);
        unsigned int const w157 = ctx->m_4c[2]; /* R157: fresh const claimant for third output word, folded load split, w155 R155 and w156 R156 kept (orig mov edx,[esi+0x54] 0x46975b/shr edx,cl 0x46975e/mov [edi+eax+8],dl 0x469760, EDX write-once carry per word, obj 299 vs orig 298; named claimant only m_4c[0] w155, m_4c[1] w156 and last40b m_4c[7] plain R154, m_4c[2] folded in every dose). Confirm: EDX load/shr/store interleave per word unchanged, size 298; refute: inert 299 or w157 homes/reseats. Semantics identical. */ out[j + 8] = (unsigned char)(w157 >> sh40b);
        unsigned int const w158 = ctx->m_4c[3]; /* R158: fresh const claimant for fourth output word, folded load split, w155-w157 kept (orig EDX load of state word 3 then shr edx,cl and byte store at disp 12, EDX write-once carry per word, obj 299 vs orig 298; named claimant only m_4c[0] w155, m_4c[1] w156, m_4c[2] w157 and last40b m_4c[7], m_4c[3] folded in every dose). Confirm: EDX load/shr/store interleave per word unchanged, size 298; refute: inert 299 or w158 homes/reseats. Semantics identical. */ out[j + 12] = (unsigned char)(w158 >> sh40b);
        unsigned int const w159 = ctx->m_4c[4]; /* R159: fresh const claimant for fifth output word, folded load split, w155-w158 kept (orig mov edx,[esi+0x5c]/shr edx,cl/mov [edi+eax+0x10],dl 0x46976d, EDX write-once carry per word, obj 299 vs orig 298; named claimant never on this load). Confirm: EDX load/shr/store disp 0x10, size 298; refute: inert 299 or w159 homes/reseats. Semantics identical. */ out[j + 16] = (unsigned char)(w159 >> sh40b);
        unsigned int const w160 = ctx->m_4c[5]; /* B20R160: fresh const claimant for sixth output word, folded load split, w155-w159 kept (orig mov edx,[esi+0x60]/shr edx,cl/mov [edi+eax+0x14],dl 0x469776, EDX write-once carry per word, obj 299 vs orig 298; named claimant never on this load). Confirm: EDX load/shr/store disp 0x14 interleave unchanged, size 298; refute: inert 299 or w160 homes/reseats. Semantics identical. */ out[j + 20] = (unsigned char)(w160 >> sh40b);
        unsigned int const w161 = ctx->m_4c[6]; /* B20R161: fresh const claimant for seventh output word, folded load split, w155-w160 kept (orig mov edx,[esi+0x64]/shr edx,cl/mov [edi+eax+0x18],dl 0x46977f-0x469784, EDX write-once carry per word, obj 299 vs orig 298; named claimant on words 0-5 since R155-R160, word 6 still folded). Confirm: EDX load/shr/store at disp 0x18, obj toward 298; refute: inert 299 or w161 homes/seats rotate. Semantics identical. */ out[j + 24] = (unsigned char)(w161 >> sh40b);
        /* B20R84: j incremented before the last store, orig order. Asm: mov edx,[esi+0x68]/shr edx,cl/inc eax/cmp eax,4/mov [edi+eax+0x1b],dl/jc head -- inc/cmp sit between the m_4c[6] and m_4c[7] stores, last store disp 0x1b off the incremented j. The ++j in the while condition (kept since B18R7/B18R11) lets the scheduler sink inc/cmp below all eight stores with disp 0x1c; explicit ++j before the final store (index j+27, shift (4-j)*8) mirrors the orig block. Confirm: inc eax/cmp eax,4 before mov [edi+eax+0x1b],dl, size 298. Refute: inert (scheduler already interleaved) or inc hoists above the m_4c[6] store. */
        /* B20R89: pre-increment inside the last store index,
           sh40b named local (R88) kept. Asm: orig
           mov edx,[esi+0x68]/shr edx,cl/inc eax/cmp eax,4/
           mov [edi+eax+0x1b],dl/jc -- inc/cmp between the
           m_4c[6] and m_4c[7] stores, last disp 0x1b off
           the incremented j, obj still 299 vs orig 298
           after R88. Explicit ++j statement (R84/R88)
           leaves inc/cmp as free statements the scheduler
           can sink or duplicate around the store; tying
           ++j to the store address itself (27 + ++j)
           forces inc eax ahead of the [edi+eax+0x1b]
           encoding and lets the while cmp fold into the
           orig cmp eax,4/jc slot. Confirm: inc eax/
           cmp eax,4 before mov [edi+eax+0x1b],dl, single
           sub/shl ecx shift computation, size 298.
           Refute: inert at 299, lea materializes the
           address, or cmp sinks below the store. */
        /* B20R90: post-increment in the last store index
           (28 + j++), sh40b named local (R88) kept. Asm:
           orig mov edx,[esi+0x68]/shr edx,cl/inc eax/
           cmp eax,4/mov [edi+eax+0x1b],dl/jc head -- inc/cmp
           between the m_4c[6] and m_4c[7] stores, last disp
           0x1b off the incremented j, obj 299 vs orig 298.
           Explicit ++j statement before the store (R84,
           kept R88) and pre-increment inside the index
           27 + ++j (R89) both left obj at 299: in both forms
           the incremented j is the address addend, so the
           inc is a free node the scheduler can duplicate or
           sink around the store/cmp. Post-increment makes
           the address depend on the OLD j (28 + j_old =
           27 + j_new) while the inc itself only feeds the
           while cmp, so folding the disp to 0x1b forces the
           single inc eax ahead of the store into the orig
           inc/cmp/store slot. Confirm: inc eax/cmp eax,4
           before mov [edi+eax+0x1b],dl, single sub/shl ecx
           shift computation, size 298. Refute: inert at 299,
           disp stays 0x1c with inc below the store, or cmp
           sinks below the store. */
        /* B20R91: last word carried in named temp
           last40b, loaded/shifted before the j++
           store. Asm: orig mov edx,[esi+0x68]
           m_4c[7] / shr edx,cl / inc eax / cmp
           eax,4 / mov [edi+eax+0x1b],dl / jc -- the
           load+shift complete in EDX before the inc,
           value carried across inc/cmp into the
           store. Obj 299 vs orig 298 through explicit
           ++j statement (R84/R88), pre-increment in
           index (R89) and post-increment in index
           with the shift inside the store RHS (R90):
           in the R90 form the address inc and the
           load/shift are sibling subtrees of one
           store statement with unspecified evaluation
           order, so the scheduler can inc first and
           pay an extra byte re-deriving the address
           or shift. A named temp sequences load+shr
           as its own statement ahead of the inc,
           mirroring the orig EDX carry, while the
           R88 sh40b local and R90 post-increment
           index stay. Confirm: mov edx,[esi+0x68]/
           shr edx,cl before inc eax/cmp eax,4, store
           disp 0x1b, size 298. Refute: inert at 299,
           last40b spills/reseats off EDX, or inc
           hoists above the load. */
        unsigned int last40b; last40b = ctx->m_4c[7] >> sh40b; /* B20R162: assign-after-declaration, decl-init dropped (orig mov edx,[esi+0x68]/shr edx,cl 0x469788-8b, then inc eax/cmp eax,4, mov [edi+eax+0x1b],dl 0x469791, EDX write-once carry, obj 299 vs orig 298; last40b decl-init in plain R91/const R105/register+const R108/plain-const R135/plain R154 doses, w155-w161 claimants kept). Confirm: EDX load/shr before inc/cmp, disp 0x1b store, size 298; refute: inert 299 or last40b homes/reseats. Semantics identical, same decl site, no frame. */ /* R154: plain non-const last40b, const dropped (orig mov edx,[esi+0x68]/shr edx,cl 0x469788, inc eax/cmp eax,4, mov [edi+eax+0x1b],dl 0x469791, EDX write-once caller-saved carry, obj 299 vs orig 298; plain-const since R135 through plain i/n40b/m44/total/hi/hi32/sh40b R147-R153, plain non-const in current combo untried, last const claimant in fn); confirm=EDX load/shr before inc/cmp, disp 0x1b store, size 298; refute=inert 299 or last40b homes/reseats */ /* R135: plain const last40b, register dropped, orig mov edx,[esi+0x68] 0x469788/shr edx,cl/inc eax/cmp eax,4/mov [edi+eax+0x1b],dl 0x469791 EDX caller-saved carry write-once, obj 299 vs orig 298, const R105/register+const since R108 through plain-const m44/hi32/hi/sh40b R126-R128/R134, plain-const last40b untried; confirm EDX load/shr before inc/cmp, disp 0x1b store, size 298, refute inert 299 or last40b homes. */ /* R108: register+const last40b (orig mov edx,[esi+0x68]/shr edx,cl/inc eax/cmp eax,4/mov [edi+eax+0x1b],dl, EDX carry write-once, obj 299 vs 298; plain/const last40b tried, combo untried). Confirm: EDX load/shr before inc, disp 0x1b, size 298; refute: inert 299 or last40b homes/callee-saved seat. */ /* B20R105: const last40b (orig mov edx,[esi+0x68]/shr edx,cl/inc eax/cmp eax,4/mov [edi+eax+0x1b],dl -- EDX carry across inc/cmp, never rewritten; plain last40b since R91 through reversed-subscript R103/grouped bits R104, obj 299 vs orig 298, const never on this claimant. Confirm: EDX load/shr before inc, disp 0x1b store, size 298; refute: inert 299 or last40b slots/reseats) */
        out[27 + ++j] = (unsigned char)last40b; /* R139: see loop head */
    } while (j < 4); }
}

// ---- 0x0046a1c0 (std::vector<int>::insert, count/val) ----
extern char *__stdcall Helper00469BC0_40b(char *begin, char *end, char *dst);
extern void Helper004699D0_40b(int *begin, int *end, int *dstEnd);
extern void Helper00469990_40b(int *dst, int *end, int *src);

struct CUnk0046A1C0 {
    int m_0;
    int *m_4;
    int *m_8;
    int *m_c;
    unsigned int Capacity()
    {
        if (m_4)
            return (unsigned int)(m_c - m_4);
        return 0;
    }
    unsigned int Size()
    {
        if (m_4)
            return (unsigned int)(m_8 - m_4);
        return 0;
    }
    void Method0046A0C0(); // _Xlen
    int *Method00469CD0(int *dst, unsigned int count, int *src); // _Ufill
    void Insert(int *pos, unsigned int count,
                const int &val);
};

// B18R3: pos non-volatile (orig pos loaded from its
// param slot into EDI/EBX per branch, no forced
// reloads). Coordinator: mangling
// ?Insert@CUnk0046A1C0@@QAEXPAHIABH@Z.
// B19R10: register count param (orig count=EDI,
// capacity=EAX, this=ESI, push ecx v-slot at entry;
// plain count with faithful shape R9 obj +21).
// B19R12: plain count param restored, posOff kept
// (orig push ecx v-slot, capacity=EAX computed
// before mov edi,[count slot], count=EDI,
// begin=EDX; register count R10/R11 seated
// capacity=EDI/count=EBX/begin=ECX, obj -5;
// plain count with capacity local R8 was -2,
// posOff was only tried with register count).
// B20R3: register pos param (orig push ecx v-slot,
// eax=val, edx=begin, capacity=EAX, count=EDI,
// pos reloaded per arm; capacity-first B19R14
// obj -6; register pos was never tried, register
// count R10/R11 seated capacity/count wrong).
void CUnk0046A1C0::Insert(register int *pos, unsigned int count,
                          const int &val)
{
    // B19R7: register self declared first, used for
    // every member access (orig push esi/mov esi,ecx
    // at +0x5, this=ESI, count=EDI, capacity=EAX;
    // implicit this with plain/register begin R2-R6
    // seated this=EBX, push ebx at +0x5, obj +6).
    register CUnk0046A1C0 *self40b = this;
    // Orig (MSVC7.1 <vector> insert): capacity cached in EAX
    // before the count test, Size() recomputed at each use
    // (begin cached in EDX), newCapacity overflow-checked
    // before the 1.5x growth is formed.
    // R5: faithful Dinkumware if/else-if chain with no
    // capacity local (orig capacity in EAX, count in EDI,
    // begin cached in EDX; the cached local put capacity
    // in EDI and duplicated the Size() null checks).
    // R6: R5 else-if chain was +18 (R4 form same-size);
    // back to capacity cached before the count test, but
    // capacity declared before v (orig push ecx v-slot,
    // eax=val, edx=begin, capacity in EAX).
    // R7: v copy before capacity (orig push ecx v-slot,
    // eax=val, edx=begin, ecx=[eax] interleaved; capacity
    // first put EBX save at entry).
    // B18R6: begin local declared before v (orig
    // edx=begin, test edx, ecx=[val] interleaved,
    // capacity=EAX, count=EDI after capacity).
    // B19R2: plain begin/capacity, register hints
    // dropped (orig push ecx v-slot, this=ESI,
    // begin=EDX, capacity=EAX, count=EDI; register
    // hints B19R1 inert, obj +14; capacity reuse as
    // newCapacity regressed B18R15, not repeated).
    // B19R14: capacity computed before the v copy
    // (orig push ecx v-slot, eax=val ptr, push esi,
    // esi=this, edx=begin, ecx=[val] stored to the
    // v slot, capacity=EAX sar 2, count=EDI; v-first
    // with register self + posOff R12 obj -5;
    // capacity-first was only tried before register
    // self/posOff).
    // B20R4: v copy before capacity, register pos
    // kept (orig push ecx v-slot, eax=val, edx=
    // begin, ecx=[val] interleaved, capacity=EAX,
    // count=EDI; capacity-first B20R3 obj -6;
    // v-first was only tried before register pos).
    int v = val;
    unsigned int capacity40b = self40b->Capacity();
    // B19R4: register begin, signed capacity below
    // (orig push ecx v-slot, eax=val, edx=begin,
    // test edx, ecx=[val], capacity=EAX sar 2,
    // count=EDI; plain begin/capacity B19R3 emitted
    // sub esp at +0x0, obj +12; register hints on
    // both B19R1 were inert at +14).
    // B19R6: plain begin with the R5 inlined locals kept
    // (orig push esi at +0x5, this=ESI, begin=EDX,
    // capacity=EAX, count=EDI; register begin B19R4/R5
    // seated this=EBX, push ebx at +0x5, obj +6; plain
    // begin was only tried with named locals, +14).
    // B19R8: no begin local, size/capacity formed
    // from m_4 directly (orig edx=begin cached by
    // the compiler, test edx at each size use,
    // capacity=EAX, count=EDI, push esi only;
    // named begin R2-R7 claimed EBP and dragged
    // capacity/count to EDI/EBX with extra
    // push ebx/ebp at entry, obj +6).
#define SIZE40B() (self40b->m_4 ? (int)(self40b->m_8 - self40b->m_4) : 0)
    // B19R9: faithful Dinkumware shape, no capacity
    // local before the count test, Capacity()/Size()
    // re-evaluated at each use (orig push ecx v-slot,
    // this=ESI, begin cached EDX, capacity=EAX,
    // count=EDI; capacity local R8 seated capacity=
    // EDI/count=EBX, begin reloaded, obj -2; faithful
    // form was only tried before register self R7,
    // +18 with this=EBX).
    // B19R10: capacity local cached before the count
    // test, restored from R8 (orig capacity=EAX
    // before the count test, count=EDI, begin=EDX;
    // faithful no-local shape R9 obj +21, capacity
    // local R8 was obj -2 with plain count; register
    // count above is the new dose on top of R8).
    unsigned int capacity = capacity40b;
    if (!count) {
        return;
    }
    if (0x3fffffff - self40b->Size() < count) {
        self40b->Method0046A0C0();
    }
    if (capacity < self40b->Size() + count) {
        // B19R5: capacity variable itself becomes the
        // new capacity, posBytes/mid inlined (orig
        // capacity=EAX reused through shr/add or xor,
        // ebp=(pos-begin)*4, no local slots beyond v,
        // push ecx at entry; named newCapacity/
        // posBytes/mid locals forced sub esp at +0x0,
        // obj +12; capacity reuse alone B18R15 was
        // +19 with the other locals kept).
        if (0x3fffffff - (capacity >> 1) < capacity) {
            capacity = 0;
        } else {
            capacity += capacity >> 1;
        }
        if (capacity < self40b->Size() + count) {
            capacity = self40b->Size() + count;
        }
        unsigned int newBytes = capacity * 4;
        int *newBuf = (int *)Helper004A12F1_40b(newBytes);
        // B19R11: named posOff for the grow-arm copies
        // (orig eax=(pos-begin) sar 2, ebp=eax*4 byte
        // count, fill dst eax+ebp; inlined (pos-m_4)*4
        // twice R5-R10 obj -2 through every capacity/
        // count dose; named posBytes was only tried
        // with the other frame locals, +12).
        int posOff40b = pos - self40b->m_4;
        Helper004A0850_40b(
            self40b->Method00469CD0(
                (int *)((char *)Helper004A0850_40b(
                            newBuf, self40b->m_4, posOff40b * 4) +
                        posOff40b * 4),
                count, &v),
            pos, (self40b->m_8 - pos) * 4);
        // B18R9: count reused as the new size (orig
        // add edi,ecx size+count in the count register,
        // lea ecx,[newBuf+edi*4] for m_8; named size
        // local was a separate value).
        count += SIZE40B();
        if (self40b->m_4) {
            Helper004A1368_40b(self40b->m_4);
        }
        self40b->m_c = (int *)((char *)newBuf + newBytes);
        self40b->m_8 = newBuf + count;
        self40b->m_4 = newBuf;
    } else {
        // B18R10: count*4 formed once before the branch
        // and stored to a slot reused by both arms
        // (orig lea eax,[edi*4] / mov [slot],eax before
        // jnc, m_8 and pos ends formed from that slot;
        // per-arm count arithmetic was +14).
        int countBytes = count * 4;
        if ((unsigned int)(self40b->m_8 - pos) < count) {
            Helper00469BC0_40b((char *)pos, (char *)self40b->m_8,
                               (char *)(pos + count));
            self40b->Method00469CD0(self40b->m_8, count - (self40b->m_8 - pos), &v);
            // B19R5: newEnd inlined through m_8 (orig
            // ecx=m_8, add countBytes slot, store m_8,
            // esi=ecx, sub countBytes for the fill
            // end; named newEnd/oldEnd/tail locals
            // added frame slots, obj +12).
            self40b->m_8 = (int *)((char *)self40b->m_8 + countBytes);
            Helper00469990_40b(pos,
                               (int *)((char *)self40b->m_8 - countBytes),
                               &v);
        } else {
            register int *oldEnd = self40b->m_8;
            self40b->m_8 = (int *)Helper00469BC0_40b(
                (char *)oldEnd - countBytes, (char *)oldEnd,
                (char *)oldEnd);
            Helper004699D0_40b(
                pos, (int *)((char *)oldEnd - countBytes),
                oldEnd);
            Helper00469990_40b(pos, (int *)((char *)pos + countBytes),
                               &v);
        }
    }
#undef SIZE40B
}

// ---- script load family ----
extern int Helper0046FA70_40b(void *amx, char *name);
extern int Helper0046FB60_40b(void *amx, void *code);
extern void Helper00404B40_40b(void *amx);
extern void Helper00405F40_40b(void *amx);
extern void Helper00406FE0_40b(void *amx);
extern void Helper00405BC0_40b(void *amx);
extern void Helper004072F0_40b(void *amx);
extern void Helper0047A100_40b(void *amx);
extern void Helper00481880_40b(void *amx);
extern int Helper00401710_40b(void *amx, const char *name, int *idx);
extern int Helper00401C90_40b(void *amx, int *ret, int idx);
extern int Helper00401C50_40b(void *amx, int value);

struct CReg40b {
    void Method00469C30(void *amx);
};
extern CReg40b *g_004FC440_40b;

struct CUnk0046A9D0 {
    void *m_0[16];
    char m_40[16][0xff];
    int m_1030;
    unsigned char LoadFilterScript(char *name);       // 0x0046a9d0
    unsigned char LoadGamemode(char *name, void *code); // 0x0046ab70
};

// ---- 0x0046a9d0 ----
unsigned char CUnk0046A9D0::LoadFilterScript(char *name)
{
    char buf[0x100];
    int idx;
    Helper0049F710_40b(buf, g_sz004BBB18_40b, name);
    if (m_1030 >= 16) {
        return 0;
    }
    void *f = Helper0049FBE9_40b(buf, g_sz004B25A0_40b);
    if (!f) {
        return 0;
    }
    Helper0049FC48_40b(f);
    int i;
    for (i = 0; i < 16; i++) {
        if (!m_0[i]) {
            break;
        }
        if (strcmp(name, m_40[i]) == 0) {
            return 0;
        }
    }
    if (i == 16) {
        return 0;
    }
    void *amx = Helper004A12F1_40b(0x68);
    m_0[i] = amx;
    memset(amx, 0, 0x68);
    if (Helper0046FA70_40b(amx, buf) != 0) {
        Helper00491FA0_40b(g_sz004BBAF0_40b, buf);
        return 0;
    }
    Helper00404B40_40b(amx);
    Helper00405F40_40b(amx);
    Helper00406FE0_40b(amx);
    Helper00405BC0_40b(amx);
    Helper004072F0_40b(amx);
    Helper0047A100_40b(amx);
    Helper00481880_40b(amx);
    g_004FC440_40b->Method00469C30(amx);
    if (Helper00401710_40b(amx, g_sz004BBADC_40b, &idx) == 0) {
        Helper00401C90_40b(amx, &idx, idx);
    }
    strcpy(m_40[i], name);
    m_1030++;
    return 1;
}

// ---- 0x0046ab70 ----
unsigned char CUnk0046A9D0::LoadGamemode(char *name, void *code)
{
    int idx;
    if (m_1030 >= 16) {
        return 0;
    }
    int i;
    for (i = 0; i < 16; i++) {
        if (!m_0[i]) {
            break;
        }
        if (strcmp(name, m_40[i]) == 0) {
            return 0;
        }
    }
    if (i == 16) {
        return 0;
    }
    void *amx = Helper004A12F1_40b(0x68);
    m_0[i] = amx;
    memset(amx, 0, 0x68);
    if (Helper0046FB60_40b(amx, code) != 0) {
        return 0;
    }
    Helper00404B40_40b(amx);
    Helper00405F40_40b(amx);
    Helper00406FE0_40b(amx);
    Helper00405BC0_40b(amx);
    Helper004072F0_40b(amx);
    Helper0047A100_40b(amx);
    Helper00481880_40b(amx);
    g_004FC440_40b->Method00469C30(amx);
    if (Helper00401710_40b(amx, g_sz004BBADC_40b, &idx) == 0) {
        Helper00401C90_40b(amx, &idx, idx);
    }
    strcpy(m_40[i], name);
    m_1030++;
    return 1;
}

// ---- 0x0046c6d0 (script callback broadcast) ----
struct CVec3_40b {
    int m_0;
    int m_4;
    int m_8;
};

struct CUnk0046C6D0 {
    void *m_0[16];
    // Batch 17: return + a/b/c/d are int in orig (ret 0x18,
    // d unused): symbol is
    // ?Wrap@CUnk0046C6D0@@QAEHHHHHPAUCVec3_40b@@0@Z --
    // coordinator must fix config/units.csv (missing one H).
    int Wrap(int a, int b, int c, int d, CVec3_40b *e, CVec3_40b *f);
};

int CUnk0046C6D0::Wrap(int a, int b, int c, int d, CVec3_40b *e,
                       CVec3_40b *f)
{
    int retval = 1;
    int idx;
    int f0;
    int f4;
    int f8;
    int e0;
    int e4;
    int e8;
    f0 = f->m_0;
    f4 = f->m_4;
    f8 = f->m_8;
    e0 = e->m_0;
    e4 = e->m_4;
    e8 = e->m_8;
    for (int i = 0; i < 16; i++) {
        if (m_0[i] &&
            Helper00401710_40b(m_0[i], g_sz004BBEE4_40b, &idx) == 0) {
            Helper00401C50_40b(m_0[i], f8);
            Helper00401C50_40b(m_0[i], f4);
            Helper00401C50_40b(m_0[i], f0);
            Helper00401C50_40b(m_0[i], e8);
            Helper00401C50_40b(m_0[i], e4);
            Helper00401C50_40b(m_0[i], e0);
            Helper00401C50_40b(m_0[i], c);
            Helper00401C50_40b(m_0[i], b);
            Helper00401C50_40b(m_0[i], a);
            Helper00401C90_40b(m_0[i], &retval, idx);
            if (!retval) {
                return 0;
            }
        }
    }
    return retval;
}
// Batch 10 worker 40c: 9 functions 0x0046c8a0-0x00474420.
// AMX callback dispatch (gamemode/filterscripts), float/int/string
// format helpers for the PAWN format native, script load, and
// object-pool create wrappers. Placeholder class names encode the
// function address; owning modules are not identified yet.
#pragma intrinsic(memset)
#pragma intrinsic(memcpy)
#pragma intrinsic(strcpy)
#pragma intrinsic(strlen)

extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)
extern "C" int _isnan(double x);

extern int Helper00401710_40c(void *amx, const char *name, int *out);
extern void Helper00401C50_40c(void *amx, int value);
extern int Helper00401C90_40c(void *amx, int *out, int idx);
extern void *Helper0046FCA0_40c(void *amx, int value);
extern void Helper00491FA0_40c(const char *fmt, ...);
extern void Helper00403100_40c(void *amx, int value, int *out);
extern void Helper004031D0_40c(int addr, int *out);
extern void Helper00403350_40c(char *dst, int addr, int a, int len);
extern char g_sz004BBF14_40c[];

// Argument block for the 0x0046c8a0 / 0x0046f310 callbacks: eleven
// cells pushed in reverse order (m_28 first, m_0 last of the block).
struct CArg40c {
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
    int m_28;
};

// ---- 0x0046c8a0 (dispatch callback to all 16 script slots) ----
struct CUnk0046C8A0 {
    void *m_0[16];
    int Method(int a1, int a2, int a3, CArg40c *s);
};

int CUnk0046C8A0::Method(int a1, int a2, int a3, CArg40c *s)
{
    // Orig slot order: result, v24..v10, vc, idx; v8/v28 in
    // regs / dead param slot, m_0/m_4 loaded via s at push.
    // R4: declaration in ascending field order (slot order
    // descending from idx; v8 gets EBP, result lowest).
    // R8: result declared first, v28 last (orig result
    // lowest local [esp+0x10], v28 dead param slot
    // [esp+0x44]; both R5-R7 orders put result in the
    // param slot, +3 from the disp32 result load).
    int result = 0;
    int idx;
    int v8 = s->m_8;
    int vc = s->m_c;
    int v10 = s->m_10;
    int v14 = s->m_14;
    int v18 = s->m_18;
    int v1c = s->m_1c;
    int v20 = s->m_20;
    int v24 = s->m_24;
    int v28 = s->m_28;
    // R7: i seeded from result (orig xor esi,esi shared
    // for result store and loop i; obj +3 separate zero).
    for (int i = result; i < 16; i++) {
        if (m_0[i] && !Helper00401710_40c(m_0[i], g_sz004BBF14_40c, &idx)) {
            Helper00401C50_40c(m_0[i], v28);
            Helper00401C50_40c(m_0[i], v24);
            Helper00401C50_40c(m_0[i], v20);
            Helper00401C50_40c(m_0[i], v1c);
            Helper00401C50_40c(m_0[i], v18);
            Helper00401C50_40c(m_0[i], v14);
            Helper00401C50_40c(m_0[i], v10);
            Helper00401C50_40c(m_0[i], vc);
            Helper00401C50_40c(m_0[i], v8);
            Helper00401C50_40c(m_0[i], s->m_4);
            Helper00401C50_40c(m_0[i], s->m_0);
            Helper00401C50_40c(m_0[i], a2);
            Helper00401C50_40c(m_0[i], a3);
            Helper00401C50_40c(m_0[i], a1);
            Helper00401C90_40c(m_0[i], &result, idx);
            if (result)
                return 1;
        }
    }
    return result;
}

// ---- 0x0046d3a0 (float to string, %f worker) ----
extern double g_d004B26F0_40c;   // 0.0
extern double g_d004B2708_40c;   // 10.0

// B19R8: register size param, plain sign below
// (orig sign=EBP, size=EBX, p=EDI, i=ESI, 10=ECX,
// push ebx/ebp/xor ebp/push edi, esi pushed late;
// register sign/p/i/n R5-R7 rotated sign=ESI,
// size=EBP, i=ECX, 10=EBX, obj +15).
// B19R11: plain size param, digit reference back
// to the out slot below (orig size=EBX, ftol store
// to the out slot, fisub that slot; register size
// R8-R10 and digit-to-size-slot R10 took obj
// +15 -> +26).
void Func0046D3A0(char *out, int size, double val, int width,
                  int prec, int zeropad) /* B20R72: plain width param restored, register w40c copy born at pad head below. Asm: orig mov eax,[esp+0x68] width once, cmp esi,eax, dec eax pad tail, no width slot store; register width param R53 obj 309 vs 317 (-8, load/store pair folded away). A pad-born register copy mirrors the single load + EAX decrement; w copy B18R8 (+15) predates digit-to-out/register p/i/n shape. */
{
    // Orig keeps val/frac on the x87 stack (fld st0 before
    // each __ftol), digit in the dead out slot, sign/i/p/size
    // in EBP/ESI/EDI/EBX, width decremented in EAX.
    char buf[0x44];
    // R6: sign zero-init at entry, i assigned just before
    // the digit loop (orig xor ebp,ebp sign, xor esi,esi i
    // after fld st0, size in EBX; R5 sign=comparison merged
    // sign/i into ESI).
    // R9: sign declared first, pad ternary below (orig
    // sign=EBP, size=EBX, p=EDI, i=ESI, 10 in ECX, pad
    // sete/dec/and 0x10/add 0x20; R8 p/i/sign order
    // inert, sign=ESI/size=EBP/i=ECX, +15).
    // B19R4: plain sign (orig xor ebp,ebp sign,
    // mov ebp,1, test ebp, zeropad later loaded
    // into EBP for the pad loop; register sign with
    // p/digit doses B19R1-R3 all stuck at +15).
    // B19R5: register sign/p/i/n (orig frame 0x44,
    // sign=EBP, p=EDI, i=ESI, size=EBX, params at
    // disp8; plain locals added slots, frame grew
    // and five param accesses went disp32, +15).
    // B19R9: register sign, plain i/n below (orig
    // sign=EBP, size=EBX, p=EDI, i=ESI, 10=ECX;
    // plain sign R8 rotated sign=ESI/size=EBP/i=ECX/
    // 10=EBX, register sign+p+i+n R5-R7 rotated
    // sign=ESI/size=EBP, both obj +15).
    // B20R3: plain sign, register i + plain p kept
    // (orig sign=EBP, size=EBX, p=EDI, i=ESI, 10=ECX;
    // register sign + register i B19R14 obj +26;
    // plain sign was only tried with plain i R8,
    // rotated sign=ESI/size=EBP, obj +15).
    register int sign = 0; /* B20R78: register sign in current shape. Asm: orig push ebx/push ebp/xor ebp,ebp at entry (sign=EBP, second callee-saved seat), mov ebp,1 in the val<0 arm, test ebp,ebp before '-' append, then EBP reused for zeropad load at pad head; size=EBX, p=EDI, i=ESI pushed late. Plain sign kept since B20R3; register sign was last tried before register p/i/n + w40c (R72) + zp40c (R75) + p-before-prec (R76) + dot do-while (R77) reshaped allocation, so untried in this shape. Confirm: obj grows 309 toward orig 317 with xor ebp,ebp entry + mov ebp,1 + zeropad reload into EBP at pad, size/p/i seats unchanged. Refute: size unchanged (plain sign already EBP, hint inert) or rotation/growth past 317. */
    // B19R2: digit is a reference to the dead out param
    // slot, quotient in a plain n (orig ftol eax stored
    // to the out slot, idiv quotient in eax, fisub that
    // slot in the fraction loop; separate digit/intPart
    // locals B18R14 were +15).
    // B19R10: digit is a reference to the dead size
    // param slot (orig ftol eax stored [esp+0x58],
    // the size slot, fisub that slot in the fraction
    // loop, p=EDI loaded from the out slot [esp+0x54];
    // digit reference to the out slot R2-R9 stuck at
    // obj +15).
    // B19R12: digit reference to the dead size slot
    // with plain size param (orig ftol eax stored
    // [esp+0x58] the size slot, fisub that slot,
    // size=EBX/sign=EBP/i=ESI/10=ECX; digit-to-size
    // R10 was only tried with register size, obj
    // +26; plain size + digit-to-out R11 rotated
    // sign=ESI/size=EBP/i=ECX/10=EBX, obj +15).
    // B20R10F: digit reference to buf tail word
    // buf[0x40] (orig frame 0x44 buf only, digit
    // in dead size slot, size=EBX; plain digit
    // B20R10 added a slot/frame, obj +15;
    // size/out-slot references +26/+15; buf-tail
    // overlay keeps frame 0x44, untried).
    // B20R11F: digit reference back to the dead
    // out param slot (orig ftol eax stored
    // [esp+0x58], the out slot, fisub that slot
    // in the fraction loop, p=EDI already loaded;
    // buf-tail overlay B20R10F obj +15; digit-to-
    // out was only tried before register p/n and
    // p-after-prec-fix reshaped allocation).
    int &digit = *(int *)&out;
    // B20R5: register n, plain sign + register p/i
    // kept (orig sign=EBP, size=EBX, p=EDI, i=ESI,
    // 10=ECX, quotient in EAX; plain n B20R4 rotated
    // sign/size, register n was only tried with
    // register sign/p/i together B19R5-R7, obj +15).
    int n; /* B20R83: plain n, register hint dropped. Asm: orig quotient lives only in EAX across the digit loop (ftol eax, store digit slot [esp+0x58], cdq/mov ecx,10/idiv ecx, test eax tail), callee seats are size=EBX, sign/zp=EBP, p=EDI, i=ESI; n has no callee seat. Register n since B20R5 is an extra register local competing with sign/p/i/w40c/zp40c and can force rotation/spill; plain n was last tried B20R4 before register sign (R78), w40c (R72/R81), zp40c (R75/R80) and dot do-while (R77/R82) reshaped allocation. Confirm: quotient stays EAX in digit loop, size/p/i/sign seats unchanged, size toward 317. Refute: inert (n already EAX transient) or sign/size rotation returns. */
    // B19R1: p assigned after the prec fix (orig prec
    // loaded/tested before p=EDI=out and size=EBX;
    // p-init in declaration was +15).
    // B19R14: register i, plain p (orig sign=EBP,
    // size=EBX, p=EDI, i=ESI, 10=ECX, frame 0x44;
    // register p + plain i with digit-to-size R12
    // obj +26; register i was only tried with
    // register sign/p/n together R5-R7, +15).
    // B20R4: register p with plain sign + register
    // i kept (orig sign=EBP, size=EBX, p=EDI, i=
    // ESI, 10=ECX; plain p B20R3 rotated sign/size;
    // register p was only tried with register sign
    // or plain i, obj +15/+26).
    register char *p;
    register int i;
    int w40c; /* B20R81: plain w40c, register hint dropped (declared here, goto done40c must not cross its init; assigned at pad head). Asm: orig width lives in caller-saved EAX only -- mov eax,[esp+0x68] once, cmp esi,eax at pad head/tail, dec eax per pad char, never a callee-saved seat; callee seats are size=EBX, sign/zp=EBP, p=EDI, i=ESI. Register w40c since R72 is the sixth register local (sign/n/p/i/w40c/zp40c) competing for four callee seats and can force a rotation/spill in the pad loop; plain w40c lets it stay transient EAX as orig. Confirm: mov eax,width + dec eax pad tail with size/p/i/zp seats unchanged, size toward 317; refute: unchanged (hint inert, w already EAX) or rotation/growth past 317. */
    // B19R3: p=out before the prec fix, combined
    // with the digit reference (orig eax=prec before
    // sub esp, edi=out loaded before the prec=6
    // store, ebx=size after; p-after-prec B19R1 and
    // digit-ref B19R2 separately both +15).
    // B21: p assigned after the prec fix (orig prec
    // loaded/tested before p=EDI=out, ebx=prec; p-first
    // dropped the ebx prec load, obj +26).
    /* B20R76: p = out before the prec fix, in the current register p/i/n + w40c/zp40c shape. Asm: orig mov eax,[esp+0x18] (prec, before sub esp,0x44)/push ebx/push ebp/xor ebp,ebp/test eax,eax/push edi/mov edi,[esp+0x54] (p=out)/jge/mov [esp+0x68],6 (prec=6)/mov ebx,[esp+0x58] (size): prec load hoisted above the frame, p loaded before the prec store, size after. Obj is 309 vs orig 317 (-8) through the w40c R72 and zp40c R75 doses, i.e. a head load/store pair is folded away; p-after-prec-fix (B21, kept since) lets the scheduler sink/merge the prec load and p load. p-before-prec was last tried B19R3 (+15) before register p (B20R4), register i, w40c and zp40c reshaped allocation, so it is untried in this shape. Confirm: size grows toward 317 with prec eax load + edi p load ahead of the prec=6 store. Refute: size stays 309 (head already orig-shaped, -8 is elsewhere, e.g. dot-copy mov eax,0/lea alignment) or grows past 317. */
    p = out;
    if (prec < 0)
        prec = 6;
    // B18R7: size<3 jumps to the shared tail store
    // (orig jl to the final mov byte [edi],0 block;
    // separate early return duplicated the epilogue).
    if (size < 3)
        goto done40c;
    if (_isnan(val)) {
        *(int *)p = 0x4e614e;   // "NaN"
        return;
    }
    // R4: val itself (orig keeps it on the x87 stack, no
    // frac slot; obj spilled/reloaded a frac local).
    // R5: sign assigned from the comparison (orig sign in
    // EBP, i in ESI; obj merged sign/i into ESI, spilled a
    // zero slot and duplicated the fstp tail, +31).
    if (val < g_d004B26F0_40c) {
        sign = 1;
        val = -val;
    }
    i = 0;
    n = digit = (int)val;
    // B18R3: % and /= on the quotient (orig single
    // idiv, dl=remainder stored, cmp esi,0x40/jg, test
    // quotient in eax; the q/n-q*10 form risks
    // imul/sub).
    do {
        buf[i++] = (char)(n % 10 + '0');
        n /= 10;
        if (i > 0x40)
            break;
    } while (n);
    if (sign)
        buf[i++] = '-';
    // B18R10: width param itself decremented (orig
    // eax=width, cmp esi,eax head, dec eax at the pad
    // tail with zeropad=EBP; w copy B18R8 kept width
    // live in its param slot, obj +15).
    // B19R6: size merged into both copy-loop conditions
    // (orig single width/size test at each loop head;
    // inner if(!size)break duplicated the size test in
    // both loops, obj +15 through every sign/p/digit
    // dose B19R1-R5).
    // B19R7: orig loop shapes restored (pad: width
    // test head, zeropad loaded once to EBP, size
    // test inside, dec width/size tail; reverse:
    // dec i before the size test, test i tail;
    // merged while conditions R6 kept obj +15).
    w40c = width;
    if (i < w40c) {
        /* B20R75: zeropad cached in a plain local at pad head. Asm: orig mov ebp,[esp+0x70] once before the pad loop (sign dead, EBP reused), setz/dec/and 0x10/add 0x20 per iteration from EBP; reading the zeropad param in the ternary risks a param reload per iteration. A pad-born plain copy mirrors the single load into the freed sign register. */
        register int zp40c = zeropad; /* B20R80: register zp40c. Asm: orig mov ebp,[esp+0x70] once at pad head, EBP reused from dead sign, test ebp/setz dl/dec/and 0x10/add 0x20 per pad iteration; plain zp40c since R75 may seat caller-saved (no calls in pad loop) while register sign R78 + dot do-while R77 reshaped allocation. Pinning zp40c may seat EBP exactly. Confirm: mov ebp,[esp+0x70] + test ebp pad loop, size toward 317; refute: zp already EBP/inert or rotation/growth past 317. */
        do {
            if (!size)
                break;
            *p++ = zp40c ? '0' : ' ';
            w40c--;
            size--;
        } while (i < w40c);
    }
    if (i) {
        do {
            i--;
            if (!size)
                break;
            *p++ = buf[i];
            size--;
        } while (i);
    }
    i = 0;
    do {
        if (i >= prec)
            break;
        val = (val - digit) * g_d004B2708_40c;
        digit = (int)val;
        buf[i++] = (char)(digit % 10 + '0');
    } while (i <= 0x40);
    // B18R9: size pre-decremented after the dot, copy
    // loop tests size at the tail (orig dec ebx / jz
    // done, loop cmp eax,esi head, dec ebx / inc eax /
    // test ebx tail; inner break form duplicated the
    // size test).
    if (i > 0 && size) {
        *p++ = '.';
        /* B20R77: dot-copy loop in orig do-while shape. Asm: orig test esi/fstp/jle, test ebx/jz, mov [edi],'.'/inc edi/dec ebx/mov eax,0 (j=EAX, not xor)/jz done, lea esp,[esp] loop alignment, then cmp eax,esi/jge done, mov dl,buf[eax]/inc edi/mov [edi-1],dl/dec ebx/inc eax/test ebx/jnz head: size pre-decremented once after the dot and tested at the loop tail, j>=i tested at the head, no size test in the head condition. The for-loop form (j<i && size head, size-- in body) lets VC7.1 fold the pre-decrement/tail test and the mov eax,0/lea alignment pair away, consistent with obj 309 vs orig 317 (-8) through the w40c R72/zp40c R75/p-before-prec R76 doses. Explicit --size guard + do-while with head j>=i break and tail --size mirrors the orig block structure; B18R9 noted this shape but the shipped code is the for-loop, so it is untried in the current register p/i/n + w40c/zp40c allocation. Confirm: size grows toward 317 with dec ebx/mov eax,0/jz + lea alignment and tail test ebx. Refute: size stays 309 (for-loop already emitted orig shape, -8 is in the head) or grows past 317. */
        size--;
        {
            int j = 0; /* B20R82: j zeroed between the size decrement and its test, orig order. Asm: dec ebx/mov eax,0/jz done/lea esp,[esp] -- mov (not xor) because ZF from dec must survive for the jz; the R77 if(--size) guard zeroes j on the taken branch with flags dead, letting VC7.1 fold to xor eax,eax and drop the alignment (obj ~309 vs orig 317). Confirm: dec/mov eax,0/jz + lea at dot-copy head, size toward 317; refute: unchanged (xor hoisted above dec) or past 317. */
            if (size) {
                do {
                    if (j >= i)
                        break;
                    /* B20R84: dot-copy tail in orig dec/inc/test order. Asm: mov dl,buf[eax]/inc edi/mov [edi-1],dl/dec ebx/inc eax/test ebx/jnz head -- size decremented first, j incremented second, size tested last as a separate test ebx. The buf[j++] + while(--size) form (R77/R82 shape) puts the j increment in the copy expression and fuses dec+test at the tail, so the scheduler emits inc eax before dec ebx/test; splitting copy, size--, j++ in the body with while(size) mirrors the orig tail block. Confirm: dec ebx/inc eax/test ebx/jnz at dot-copy tail, size toward 317. Refute: inert (scheduler already reordered) or tail grows past orig. */
                    *p++ = buf[j];
                    size--;
                    j++;
                } while (size);
            }
        }
    }
done40c:
    *p = 0;
}

// ---- 0x0046d680 (PAWN format string worker, cells in fmt) ----
extern int *Helper0046D250_40c(int *fmt, int *out);
extern void Helper0046D4E0_40c(char *buf, int size, int val, int width,
                               int zeropad);
extern void Helper0046D580_40c(char *buf, int size, int val, int width,
                               int zeropad);
extern void Helper0046D600_40c(char *buf, int size, int val, int width,
                               int zeropad);
extern void Helper0046D2A0_40c(char **out, int *remaining, void *cells,
                               int width, int prec);
extern void Helper0046D320_40c(char **out, int *remaining, char *str,
                               int width, int prec);
extern char *Helper004189D0_40c(char *fmt, char *str);
extern void Helper004080D0_40c(char *p);
extern char g_sz004BC034_40c[];

/* B20R83: copy loop in orig single-load CL shape.
   Asm 0x46d680 b/f/x/d copy blocks: mov cl,[eax]/
   test cl/jz done, store cl, inc out/q, dec
   remaining, jnz back to the mov cl -- one load
   per char held in CL. The while(*q) form tests
   *q then loads it again for *out++=*q++, so each
   of the four inlined copies can emit a second
   load/test. Caching ch and testing it mirrors
   orig block structure in all four copies. */
/* B20R103: copy loop as while assignment-in-condition,
   for(;;)+break shape dropped in all four copies. Asm:
   orig b/f/x/d copy blocks mov cl,[eax] / test cl,cl /
   jz done / mov [edx],cl / inc edx / inc eax / dec ecx
   remaining / jnz copy head -- the char load+test is
   the loop condition itself, one load per char in CL,
   remaining dec/test at the tail. For(;;) with
   char ch=*q / if(!ch)break (R83 single-load shape,
   kept through R84-R102; obj above orig 1010) states
   the exit as a mid-loop break, letting each copy
   seat the test/load and the remaining dec in a
   different block order. Assignment-in-condition
   mirrors the orig condition-at-head layout;
   loop-form axis at this site untried (R83 only
   cached ch). Confirm: mov cl/test cl/jz head in all
   four copies, size toward 1010; refute: inert
   (already head-test form) or copies grow. */
/* B20R117: copy loop as do-while on the remaining
   decrement, while-plus-break dropped in all four
   copies. Asm: orig b/f/x/d copy blocks mov cl,[eax]/
   test cl/jz done, store cl, inc out/q, dec remaining
   ecx/jnz copy head -- the remaining dec/test is the
   loop-back condition itself at the tail. While form
   R103 states the remaining exit as a mid-loop break
   after the store; do-while mirrors the orig tail
   dec/jnz block order in every copy. Confirm: dec
   ecx/jnz head in all four copies, size toward 1010;
   refute: inert (already tail-dec form) or copies
   grow. */
/* B20R150: register copy-loop q (orig lea eax,[ebp-0x60] buf, q=EAX across mov cl,[eax]/inc eax in all four b/f/x/d copy blocks, never slotted, size 1010; plain q through single-load R83/assign-cond R103/do-while R117 loop forms, obj 1018, q claimant never varied). Confirm: lea eax,buf + mov cl,[eax]/inc eax copy heads, size toward 1010; refute: inert 1018 or q takes callee-saved home and grows. */
#define COPYBUF40C()                                                     \
    do {                                                                 \
        register char *q = frame40c.buf;                                          \
        register char ch; /* B20R160: register copy-loop ch, plain dropped (orig mov cl,[eax]/test cl,cl copy heads 0x46d800/0x46d861/0x46d9c5/0x46da10, ch=CL transient in all four b/f/x/d copies, never slotted, size 1010; plain ch since single-load R83 through do-while R117/register q R150, obj 1018, ch claimant never varied). Confirm: mov cl/test cl copy heads, size toward 1010; refute: inert 1018 or ch homes/grows. Semantics identical. */                                                         \
        do {                                                             \
            ch = *q;                                                     \
            if (!ch)                                                     \
                break;                                                   \
            *out++ = ch;                                                 \
            q++;                                                         \
        } while (--frame40c.remaining != 0);                             \
    } while (0)

// R9: volatile params pointer (orig reloads params from
// [ebp+0x18] at each conversion, idx=EDI, remaining in
// [ebp-4], maxparam [ebp-8], prec [ebp-0xc], width
// [ebp-0x10]; obj cached params=EBX, idx=ESI, remaining
// cached EDI, frame 0x5c vs 0x60, +31 R7/R8 inert).
// Coordinator: mangling params becomes RAH (volatile
// pointer): ?Func0046D680@@YAHPADHPAHPAXRAHPAH@Z.
// B18R3: fmt non-volatile, params stays volatile
// (orig fmt=ECX cached with write-backs to its param
// slot, params reloaded from [ebp+0x18] per use;
// volatile fmt forced a reload per *fmt test, +115).
// B18R10: out plain again, params stays volatile
// (volatile out B18R9 was a regression, obj 1055 vs
// 1010 orig). Coordinator: mangling out RAD -> PAD:
// ?Func0046D680@@YAHRADHPAHPAXRAH1@Z ->
// ?Func0046D680@@YAHPADHPAHPAXRAHPAH@Z.
// B19R10: volatile out param, retried with the frame
// struct + register fmt kept (orig out written back
// to its param slot [ebp+8] at each copy/store, fmt
// write-backs [ebp+0x10], idx=EDI; plain out with
// frame struct R8/R9 obj +20, volatile out B18R9 was
// +45 only before the frame struct). Mangling out
// PAD -> RAD: ?Func0046D680@@YAHRADHPAHPAXRAH1@Z.
// B19R11: plain out param restored (orig out
// write-backs are spill choice; volatile out R10
// took obj +20 -> +29). Mangling out RAD -> PAD:
// ?Func0046D680@@YAHPADHPAHPAXRAHPAH@Z.
// B20R80: plain amx parameter, register hint dropped.
// Asm: orig amx home is its param slot -- mov esi,[ebp+0x14]
// loaded per conversion (0x46d70f in the *-width arm,
// 0x46d74f after width parse before the '.' test), push esi
// at helper calls, and ESI is freely reused in the q arm
// (mov esi,esp alloca / esc) with amx reloaded next
// iteration; frame sub 0x60, fmt=ECX, idx=EDI, width=EBX.
// Register amx (since B20R11) through frame-pad/width-
// mirror/register-idx/plain-spec/q-slot/width-zero-seat/
// maxparam-first shapes, obj ~1049 vs 1010; the hint can
// force an ESI seat + spill home around the q arm instead
// of the orig slot reload. Confirm: mov esi,[ebp+0x14] at
// width-parse tail, size drops toward 1010; refute: size
// unchanged/+ (hint was inert, amx already slot-homed).
int Func0046D680(char *out, int size, int *fmt,
                 void *amx, int *volatile params, int *paramidx)
{
    // R7: faithful while(*fmt) loop with shared fmt++ tail
    // (orig conversion blocks jmp to fmt++ test, %/plain
    // share frame40c.remaining-- then fmt++, c decrements itself;
    // for(;;)+continue form was +94, fmt in EBX not ECX).
    // B18R2: declaration in orig slot order (frame40c.remaining
    // ebp-4, frame40c.maxparam -8, frame40c.prec -0xc, frame40c.width -0x10,
    // frame40c.zeropad -0x14, frame40c.addr/frame40c.len -0x18/-0x1c, frame40c.buf lowest;
    // R9 order gave frame 0x5c vs orig 0x60).
    // B18R6: frame40c.remaining plain again (R5 volatile was
    // +23; orig slot ebp-4 reloads are the compiler's
    // own spill choice).
    // B19R8: frame struct in orig slot order
    // (orig frame 0x60, frame40c.remaining ebp-4, frame40c.maxparam
    // -8, frame40c.prec -0xc, frame40c.width -0x10, frame40c.zeropad -0x14,
    // frame40c.addr -0x18, frame40c.len -0x1c, frame40c.buf -0x60, fmt=ECX,
    // idx=EDI; plain locals R1-R7 gave frame 0x5c,
    // every slot shifted, fmt=EBX, idx=ESI, obj
    // +20).
    // B19R12: pad word above buf (orig frame 0x60,
    // buf ebp-0x60, remaining -4..len -0x1c; frame
    // struct without pad R8-R11 gave frame 0x5c,
    // buf ebp-0x5c, obj +31) and plain fmt param
    // below (orig fmt=ECX with write-backs to its
    // slot, idx=EDI, zero=EBX; register fmt R9-R11
    // seated fmt=EBX/idx=ESI/zero=ECX).
    struct Frame40c {
        char buf[0x40];
        int _pad40c;
        int len;
        int addr;
        int zeropad;
        int width;
        int prec;
        int maxparam;
        int remaining;
    } frame40c;
    // B18R4: idx declared after frame40c.buf (orig idx=EDI, no
    // slot; frame40c.buf ebp-0x60..-0x20, frame40c.addr/frame40c.len -0x18/-0x1c).
    // B19R9: register fmt param, plain idx (orig
    // fmt=ECX, idx=EDI, zero=EBX; register idx R8
    // seated fmt=EBX/idx=ESI/zero=ECX, obj +20).
    /* B20R75: register idx in frame-pad + width-mirror
       + goto-dispatch shape. Asm: orig idx=EDI,
       fmt=ECX cached with slot write-backs, zero/width
       =EBX, amx=ESI; obj +20 through plain idx in
       current shape. Register idx was only tried
       pre-pad (B19R8, fmt=EBX/idx=ESI); pinning idx
       now may seat EDI and free ECX for fmt. */
    /* B20R162: idx born-init at its assignment point below, empty decl dropped (orig mov edi,[edx] 0x46d6a3 only after remaining store/cmp *fmt, idx=EDI no home, size 1010; empty register decl + later assign kept since B20R75, obj 1018, decl-init form untried). Confirm: entry order maxparam/remaining stores then mov edi,[edx], size drops toward 1010; refute: inert 1018 or idx homes/grows. Semantics identical. */
    // B21: remaining stored before maxparam (orig
    // ecx=fmt, eax=size stored [ebp-4], cmp *fmt, then
    // params[0]>>2; maxparam-first seated fmt=EBX and
    // loaded params[0] before the size store, obj +20).
    /* B20R79: maxparam stored before remaining, orig entry order. Asm: orig eax=params/eax=[eax]/ecx=fmt/edx=paramidx/shr eax,2/mov [ebp-8],eax maxparam, then eax=size/push ebx/mov [ebp-4],eax remaining/cmp byte [ecx],0/push esi/edi/edi=[edx]; remaining-first B21 predates register idx/plain spec/q-slot/width-zero-seat shape. Confirm: orig entry order, fmt=ECX/idx=EDI, size drops toward 1010; refute: fmt=EBX rotation returns or size unchanged/grows. */
    frame40c.maxparam = (unsigned int)*params / 4; /* B20R166: unsigned divide-by-4, shift dropped (orig shr eax,2 0x46d691, maxparam store [ebp-8] before remaining store, size 1010; >>2 form in every dose through idx decl-init R162, obj 1018). Confirm: shr eax,2 + maxparam-before-remaining entry order, size toward 1010; refute: inert 1018. Semantics identical, unsigned /4 == >>2. */
    frame40c.remaining = size;
    register int idx = *paramidx;
    if ((char)*fmt) do { /* R107: pre-test + do-while, orig cmp [ecx],0/jz head, tail load/test/jnz */
        /* B20R78: width mirror zeroed at loop head, decl hoisted out of the % arm. Asm: orig xor ebx,ebx at loop head (0x46d6b3) every iteration, serving three uses: cmp eax,ebx for remaining<=0, mov [ebp-0x14],ebx zeropad=0 and mov [ebp-0x10],ebx width=0 in the % arm; EBX then holds width for push ebx at b/f/s/x/d calls. Mirror born inside the % arm (B20R11F) cannot serve the head compare, so obj likely emits cmp-vs-0 plus immediate zero stores instead of the single xor seat. Hoisting decl + head assignment mirrors orig zero/width seat live range; q arm still reads frame40c.width slot (R77). Confirm: xor ebx,ebx at loop head, cmp remaining,ebx, zeropad/width slot stores from EBX, size drops from 1049 toward orig 1010. Refute: size unchanged/+ (zero seat already formed, or width40c now spills across plain/c arms). */
        /* B20R85: width40c declared+zeroed inside the loop (scope axis). Asm: orig xor ebx,ebx at loop head 0x46d6b3 every iteration, EBX=zero/width seat, cmp remaining,ebx, zeropad/width slot stores from EBX, push ebx at conversion calls; decl outside loop + head assignment (R78) keeps width40c live across the loop tail/back-edge, competing for a callee-saved seat/spill. Born-zero inside the loop mirrors orig EBX live range (head to conversion calls only). Confirm: xor ebx at head, size drops toward 1010; refute: unchanged/+ (decl scope inert). */
        register int width40c = 0;
        /* B20R86: head guard compares against width40c zero seat. Asm: xor ebx,ebx at 0x46d6b3, mov eax,[ebp-4]/cmp eax,ebx/jle exit -- remaining tested against EBX zero/width seat, not literal 0; source guard <=0 (through R78 hoist/R85 in-loop decl) never ties compare to the seat, so obj can emit cmp/test vs 0 and treat width40c live range as starting at zeropad store. Confirm: cmp eax,ebx at head, size drops toward 1010; refute: unchanged/+ (compare already vs EBX or seat already formed). */
        if (!(frame40c.remaining > width40c)) /* R145: head guard goto epilogue directly, break dropped (orig cmp eax,ebx/jle 0x46da55 epilogue, no intermediate jump; break+goto-done kept through negated guard R118/tail-lookahead refuted R143/plain hc R144, obj 1018 vs 1010). Confirm single jle to epilogue, size toward 1010; refute inert 1018. */
            goto done40c;
        /* B20R102: head char carried in hc40c, plain
           store reads it instead of reloading *fmt.
           Asm: orig mov al,[ecx] 0x46d6bd / cmp al,0x25 /
           jnz 0x46da2f plain store mov [edx],al -- the
           same AL load serves the % test and the plain
           store, and the unknown-spec fallthrough stores
           the spec AL at the same block. Source tests
           (char)*fmt=='%' then plain40c reloads (char)*fmt
           (kept through fc carry R81/R90, shared plain
           R82, shared dec R88, flag lookahead R101; obj
           above orig 1010), a second load the scheduler
           must seat around the width40c zero seat.
           hc40c mirrors the AL carry; unknown arm assigns
           hc40c=spec before goto plain40c so both entries
           store the carried char. Confirm: single mov al
           at head, plain store from AL, size toward 1010;
           refute: inert (loads already CSEd) or hc40c
           homes across the % arm and grows. */
        char hc40c = (char)*fmt; /* R144: plain hc40c, register dropped (orig mov al,[ecx] 0x46d6bd/cmp al,0x25/plain store mov [edx],al 0x46da32, AL-transient no home, size 1010; register since B20R115 through spec plain-const R135/amx40c R140, obj 1018, plain in current combo untried). Confirm: single mov al head, size drops toward 1010; refute: inert 1018 or hc40c homes/grows. */ /* B20R115 */
        if (hc40c == '%') {
            register char fc = (char)fmt[1]; /* B20R116: register fc (orig mov al,[ecx+4] 0x46d6c7 test al, cmp al,0x30/0x2d flag chain, fc=AL across stores/flag loop never slotted; plain since R81, register hc/spec R115/R114). Confirm size toward 1010; refute inert/grows. */ /* B20R113: fc born lookahead before fmt++, feeding trailing-% NUL test (orig mov al,[ecx+4] 0x46d6c7/add ecx,4/test al,al/jz 0x46da4b, zeropad/width/prec stores, cmp al,0x30 chain -- one AL load unadvanced cell serves NUL+flags; source fmt++/test *fmt/later fc=*fmt loads twice, fc carry R81/hoist R90/flag-advance lookahead R101, %-entry lookahead never). Confirm single mov al,[ecx+4] before add, toward 1010; refute inert CSEd/fc homes growth. Same char/order. */
            fmt++;
            if (!fc)
                goto trail40c; /* B20R87: shared trailing-% block (see trail40c below). Asm: jz 0x46da4b from both NUL tests, single *out++='%' block before epilogue; source duplicated it at both sites. */
            // B20R11F: register width mirror (orig
            // width=EBX, push ebx at b/f/s/q/x/d calls,
            // slot -0x10 only the */numeric spill;
            // frame member reloads the slot per call).
            /* B20R90: flag char loaded before the zeropad/width/prec slot stores, carried in fc across iterations. Asm: orig mov al,[ecx+4]/add ecx,4/test al at 0x46d6c7, then zeropad/width/prec stores 0x46d6d8-0x46d6de, then cmp al,0x30 flag chain with tail mov al,[ecx+4] reload -- AL is loaded before the stores and carried, never reloaded after them. Source loads fc inside the loop after the three slot stores (R81 shape, kept through head-zero-seat R85/R86, shared trail R87, shared dec R88, star-width split R89), so the stores may alias the fmt cell and force a reload plus a different AL seat. Hoisting the load above the stores and carrying fc mirrors orig live range. Confirm: single mov al load before zeropad store, cmp al chain, size drops toward orig 1010; refute: unchanged (loads already CSEd into AL) or grows. */
            frame40c.zeropad = width40c;
            frame40c.width = width40c;
            frame40c.prec = -1;
            /* B20R81: flag loop in orig single-load AL-carry shape. Asm: orig cmp al,0x30/jz set-zeropad, cmp al,0x2d/jnz exit, then mov al,[ecx+4]/add ecx,4/test al/jnz back to the cmp -- one load per flag char, AL carried across iterations, NUL test at the tail. The while form reloads (char)*fmt up to three times per iteration and the frame40c.zeropad=1 slot store may alias *fmt, forcing a reload after the store. Caching the char in fc and testing the next char at the tail mirrors the orig block structure. Confirm: cmp al chain with single mov al,[ecx+4] tail load, size drops toward 1010; refute: unchanged (compiler already CSEd the loads into AL) or grows. */
            for (;;) { /* B20R119: flag loop goto layout, if/else-if chain dropped (orig cmp al,0x30/jz set-zeropad 0x46d6ef, cmp al,0x2d/jnz exit 0x46d700, jmp advance, set arm out of line after dash test; chain kept through register fc R116/do-while copy R117/negated guard R118, obj above 1010). Confirm jz set-arm/jnz exit, size toward 1010; refute inert. */
                if (fc != '0') {
                    if (fc != '-')
                        break;
                    goto flagadv40c;
                }
                frame40c.zeropad = 1;
            flagadv40c:
                fc = (char)fmt[1]; /* B20R101: flag-loop advance via lookahead load before fmt++. Asm: orig mov al,byte [ecx+4] 0x46d6f6 / add ecx,4 / test al,al / jnz cmp al,0x30 -- next flag char loaded from the unadvanced fmt cell, AL carried into the cmp chain, one load per char. Source fmt++ then fc=*fmt (fc carry R81/R90, kept through star-width split R96, prec lookahead R99, register+const spec R100; obj above orig 1010) loads [ecx] after the add and lets the zeropad slot store alias-force a reload on the next iteration. Lookahead form mirrors the orig addressing at this site (prec site got pc40c R99, flag advance never). Confirm: single mov al,[ecx+4] before add ecx,4 in flag loop, size toward 1010; refute: inert (already [ecx+4] form) or fc slots. */
                fmt++;
                if (!fc)
                    break;
            }
            register const char wc40c = (char)*fmt; /* B20R110: register+const wc40c (orig mov al,[ecx] 0x46d700 single load feeding cmp al,0x2a then cmp al,0x30/0x39 digit bounds, AL-only write-once, obj above orig 1010; plain re-reads pre-R109 and const wc40c alone R109, combo untried). Confirm: single mov al + cmp-al chain, size toward 1010; refute: inert (already AL-resident) or wc40c homes across star arm. */ /* R109: width char carried in wc40c, orig mov al,[ecx] 0x46d700 single load feeding cmp al,0x2a then cmp al,0x30/0x39 digit bounds same AL; source re-reads *fmt 3x at width site (pc40c R99 was prec site only), obj above orig 1010. Confirm single mov al + cmp-al chain, size toward 1010; refute inert (loads already CSEd) or wc40c homes across star arm. */
            register void *amx40c; /* R146: amx40c declared before width parse, assigned in star arm, goto over fallthrough assign (orig 1010 obj 1018; orig mov esi,[ebp+0x14] 0x46d70f before FCA0 call, jmp 0x46d752 to prec check skipping non-star ESI load 0x46d74f; unconditional amx40c=amx after parse R140 is second load site on star path. Confirm: single mov esi,[ebp+0x14] on star path, size toward 1010; refute: inert 1018 or grows) */
            if (wc40c == '*') {
                /* B20R89: split star-width store and mirror reload. Asm: orig mov eax,[eax] result, mov [ebp-0x10],eax width slot, mov eax,[ebp+0x10] fmt, mov ebx,[ebp-0x10] width reloaded from slot into EBX seat, add esp,8, inc edi, fmt+=4; obj still above orig 1010 through head-zero-seat R85/R86, shared trail R87 and shared dec R88 shapes. Chained width40c = frame40c.width = value lets the mirror take the value straight from the result register with no slot reload, so EBX seating and the fmt/idx interleave can differ from orig; numeric-width arm already reloads width40c from the slot. Confirm: mov ebx,[ebp-0x10] after slot store, size drops toward 1010; refute: unchanged (compiler already reloads) or grows. */
                amx40c = amx;
                frame40c.width = *(int *)Helper0046FCA0_40c(amx40c, params[idx]);
                width40c = frame40c.width;
                idx++; /* B20R96: star-width idx increment split out after the width slot store and mirror reload, mirroring orig interleave. Asm: orig mov [ebp-0x10],eax width store / mov eax,[ebp+0x10] fmt / mov ebx,[ebp-0x10] width reload / add esp,8 / inc edi at 0x46d71b-0x46d727, then add eax,4 / mov [ebp+0x10],eax fmt store -- idx increments only after the call returns and both width stores commit, immediately before the fmt advance. The params[idx++] post-increment (kept through R89 store/mirror split, R90 flag-load hoist, R91/R92 star-prec temp, R93 qlen temp, R95 x-before-d outline) lets the scheduler emit inc edi right after the params[edi] load, before the FCA0 call, seating the call sequence differently. The star-prec arm got the explicit-inc treatment in R91; the star-width arm never did. No frame change (0x60 frame, q-arm alloca untouched, no EH). Confirm: inc edi after mov ebx,[ebp-0x10]/add esp,8 and before fmt+=4 store, size drops toward orig 1010; refute: unchanged (inc already scheduled post-call) or grows. */
                fmt++;
                goto prec40c;
            } else if (wc40c >= '0' && wc40c <= '9') {
                register int *const next137 = Helper0046D250_40c(fmt, &frame40c.width); /* R159: register+const-pointer next137 (orig call 0x46d73f, mov ebx,[ebp-0x10] width reload, mov [ebp+0x10],eax fmt store 0x46d74a, mov ecx,eax, EAX-transient write-once, obj 1018 vs orig 1010; plain const-pointer since R137 through register+const value-temp sweep R153-R158, register hint never on next137). Confirm: EAX return + width reload before fmt store, obj toward 1010; refute: inert 1018 or next137 homes callee-saved. */ /* R137: numeric-width parse return split into next137, width mirror reload before fmt assignment (orig call 0x46d73f, mov ebx,[ebp-0x10] width slot 0x46d744 before mov [ebp+0x10],eax fmt store 0x46d74a and mov ecx,eax, obj 1049 vs orig 1010; direct fmt assignment then mirror reload in every dose, split return untried at this site). Confirm ebx width reload before fmt store, size toward 1010; refute inert 1049 or next137 homes. */
                width40c = frame40c.width;
                fmt = next137;
            }
            amx40c = amx;
        prec40c: ; /* R140: amx claimant born at orig ESI load 0x46d74f, push esi all arms, *-width site keeps plain amx (obj1049 orig1010; confirm single mov esi,[ebp+0x14] size toward1010, refute inert) */
            if ((char)*fmt == '.') {
                register const char pc40c = (char)fmt[1]; /* B20R111: register+const pc40c (orig mov al,[ecx+4] 0x46d757/cmp al,0x2a, digit cmp al,0x30/0x39 same AL, write-once, obj above 1010; plain since R99, combo never). Confirm single load+cmp chain toward 1010; refute inert/homes. */ /* B20R99: prec char in named lookahead temp (orig mov al,[ecx+4]/add ecx,4/cmp al,0x2a 0x46d757, digit cmp al,0x30/0x39 same AL, one load before fmt advance; source re-reads *fmt 3x, fc carry R81/R90 flag loop only, prec site never). Confirm single mov al,[ecx+4] cmp al chain toward 1010; refute inert/pc40c slots. */
                fmt++;
                if (pc40c == '*') {
                    /* B20R91: star-prec result carried in a temp, idx inc before the prec slot store. Asm: orig mov edx,[eax] result / mov eax,[ebp+0x10] fmt / add esp,8 / inc edi / mov [ebp-0xc],edx prec store / add eax,4 at 0x46d771-0x46d780 -- the prec value is carried in EDX across the fmt reload and idx inc, slot store committed only after inc edi. Chained frame40c.prec store with params[idx++] post-inc (kept through head-zero-seat R85/R86, shared trail R87, shared dec R88, star-width split R89 and flag-load hoist R90) lets the scheduler commit the slot store straight from the deref and seat the inc/fmt reload differently. Temp carry plus explicit inc-before-store mirrors orig interleave at this site. Confirm: inc edi before mov [ebp-0xc] prec store, size drops toward orig 1010; refute: unchanged (already scheduled so) or grows. */
                    register const int prec40c = *(int *)Helper0046FCA0_40c(amx40c, params[idx]); /* B20R112: register+const prec40c. Asm: orig mov edx,dword ptr [eax] at 0x46d771, prec carried in EDX across mov eax,[ebp+0x10] fmt reload / add esp,8 / inc edi, then mov dword ptr [ebp-0xc],edx prec slot store at 0x46d77a, write-once; obj above orig 1010 through register prec40c R92, register+const wc40c R110 and pc40c R111, combo untried on prec40c. Confirm: EDX carry across fmt reload/inc edi into prec slot store, size toward 1010; refute: inert or prec40c homes/reseats. */ /* B20R92: register prec40c temp, coordinator fill-in (orig 1010 mov edx,[eax] carried across fmt reload/add esp,8/inc edi before prec slot store; plain temp born R91, hint untried. Confirm EDX carry across inc, single store after, size toward 1010; refute callee-saved seat/extra push or store hoists) */
                    register int *const next138 = fmt + 1; /* B20R161: register+const-pointer next138, plain const dropped, twin next137 R159 axis (orig mov eax,[ebp+0x10] fmt reload 0x46d773, inc edi idx 0x46d779, prec store mov [ebp-0xc],edx 0x46d77a, add eax,4 0x46d77d last, next-fmt EAX-transient write-once no home, size 1010; plain const next138 since split R138 through register+const value temps R153-R158/register+const next137 R159/register ch R160, obj 1018, register hint never on next138). Confirm: fmt reload/add eax,4 seats after prec store, size drops toward 1010; refute: inert 1018 or next138 homes/grows. Semantics identical. */ /* R138: star-prec next-fmt split before idx/prec store (orig mov eax,[ebp+0x10] fmt 0x46d773/inc edi/prec store/add eax,4; obj 1049 vs 1010) */
                    idx++;
                    frame40c.prec = prec40c;
                    fmt = next138;
                } else if (pc40c >= '0' && pc40c <= '9') { /* B20R99: digit bounds read pc40c lookahead (same AL carry, see above) */
                    fmt = Helper0046D250_40c(fmt, &frame40c.prec);
                }
            }
            char spec = (char)*fmt; /* R149: plain non-const spec, const dropped (orig 1010 obj 1018; orig mov al,[ecx] 0x46d79c/test al/jz cmp al chain AL write-once; plain-const since R135 thru plain hc40c R144/amx40c R146/c-arm R147, r148 fmt-NUL not repeated. Confirm single mov al toward 1010; refute inert 1018) */ /* R135: plain const spec, register dropped, orig mov al,[ecx] 0x46d79c/test al,al/jz trail then cmp al,0x64/0x69/0x78/0x68/0x62 dispatch chain all in AL write-once, obj above orig 1010, register+const since R114 through guard inversions R120-R127/split value temps R129-R132/plain-const str R134, plain-const spec untried; confirm single mov al feeding test+cmp-al chain size toward 1010, refute inert or spec homes across dispatch. */ /* B20R114: spec born at NUL test, one AL load for test+dispatch (orig mov al,[ecx] 0x46d79c/test al/jz trail/cmp al,0x64 chain, obj above 1010; source NUL test and spec decl loaded *fmt twice). Confirm single mov al before test, size toward 1010; refute inert CSEd or spec homes across test. Same char/order. */
            if (!spec)
                goto trail40c; /* B20R87: second jz 0x46da4b site shares trail40c. */
            // B18R8: if-else dispatch restored (B18R7
            // switch form was 1124 vs 1010 orig) with
            // the specifier cached in a local (orig AL
            // held across the whole compare chain).
            // B18R13: dispatch in orig compare order b/f/s/
            // q/c/x/d/% (orig conversion calls run b,f,s,q,
            // c,x,d; d-first chain was +28).
            // B19R1: unsigned char spec (orig AL held
            // across the compare chain; signed char
            // spec was +12).
            // B19R6: int spec, if/else chain in block
            // order b/f/s/q/c/x-h/d-i with % folded into
            // the default store arm (orig cmp al chain,
            // blocks b,f,s,q,%,c,x,d, default store then
            // dec frame40c.remaining; switch B19R5 was +122,
            // b-first uchar chain B19R1 +12, goto
            // outlines +39/+43).
            // B19R7: unsigned-char spec with an
            // explicit '%' arm between q and c
            // (orig cmp al chain, blocks b,f,s,q,%,
            // c,x,d, default store; int spec with %
            // folded into default R6 was obj +20,
            // uchar spec without the % arm R1 +12).
            // B19R11: int spec with the explicit '%'
            // arm kept (orig cmp al chain, blocks
            // b,f,s,q,%,c,x,d; uchar spec R7/R10 obj
            // +20/+29, int spec was only tried with
            // '%' folded into default R6, +20).
            // B19R14: unsigned-char spec with the
            // frame pad + plain fmt kept (orig cmp
            // al chain, blocks b,f,s,q,%,c,x,d;
            // int spec R12 obj +31; uchar spec was
            // only tried before the frame pad R7).
            // B20R3: signed-char spec, frame pad +
            // plain fmt kept (orig cmp al chain,
            // blocks b,f,s,q,%,c,x,d; uchar spec
            // B19R14 obj +20; signed-char spec was
            // only tried before the frame pad, +12).
            // B20R4: spec as a char reference alias
            // of *fmt (orig cmp al chain, blocks b,f,
            // s,q,%,c,x,d, default store; signed-char
            // spec B20R3 obj +20, uchar/int specs
            // +20/+31; reference alias untried).
            // B20R5: register char spec (orig cmp al
            // chain, blocks b,f,s,q,%,c,x,d, AL held
            // across the chain; reference spec B20R4
            // and signed/uchar/int specs obj +20/+31;
            // register hint untried on spec).
            /* B20R76: plain char spec, register hint dropped.
               Asm: orig mov al,[ecx] then cmp al chain
               d/i/x/h/b/f/s/q/%/c, spec lives only in AL
               across the chain, never a callee-saved seat;
               obj 1049 vs 1010. Register spec kept since
               B20R5 through frame-pad/width-mirror/register-
               idx shapes; the hint can force a callee-saved
               home + spill/reload around the conversion
               calls. Plain spec lets it stay transient AL.
               Confirm: size drops toward 1010 / cmp-al chain
               at orig offsets; refute: size unchanged/+,
               then register spec was inert. */
            /* B20R114: spec declared at NUL test above. */ /* B20R100: register+const spec (orig mov al,[ecx] 0x46d79c / cmp al,0x64 0x46d7a6 chain, spec AL-only never rewritten, obj above 1010; register alone B20R5-R75, plain R76, const alone R97-R99, combo untried). Confirm cmp-al chain, size toward 1010; refute inert/home. */ /* B20R97: const spec. Asm: orig mov al,[ecx] then cmp al chain d/i/x/h/b/f/s/q/percent/c, spec lives only in AL across the chain and is never rewritten; obj above orig 1010 through register spec B20R5-R75 and plain spec R76-R96. Const on spec never tried (register/plain/uchar/int/reference forms only). Immutable claimant should keep spec transient in AL with no callee-saved home or spill around conversion calls. Confirm: cmp-al chain at orig offsets, size drops toward 1010; refute: inert or spec homes. */
            // B20R10: dispatch in orig cmp order
            // d/i,x/h,b,f,s,q,%,c (orig cmp al
            // 0x64/0x69/0x78/0x68/0x62 then b block
            // inline, d/x blocks outlined last;
            // b-first chain obj +20).
            // B20R10F: cmp chain in orig order d/i,
            // x/h, b.. but d/x blocks goto-outlined
            // after the chain (orig cmp al d/i/x/h/b,
            // b block inline, d/x blocks last; inline
            // d/x arms B20R10 obj +36 vs b-first +20;
            // goto outline untried).
            if (spec == 'd' || spec == 'i') {
                goto do_d40c;
            } else if (spec == 'x' || spec == 'h') {
                goto do_x40c;
            } else if (spec == 'b') {
                if (idx > frame40c.maxparam) /* B20R120: b-arm param guard inverted to goto-if-skip, nested positive if dropped (orig cmp edi,[ebp-8]/jg next 0x46d7ca over b block; idx<=maxparam nested in every arm through flag-goto R119, obj above 1010). Confirm jg next, b fallthrough, size toward 1010; refute inert. */
                    goto next40c_fmt;
                {
                    register const int val40c = /* R129 split b-arm value temp, FCA0 completes before D600 arg loads orig */
                        *(int *)Helper0046FCA0_40c(amx40c, params[idx]); /* R153: register+const val40c, plain const dropped (orig FCA0 call 0x46d7db, mov ecx,[ebp-0x14] zeropad 0x46d7e0, mov edx,[eax] 0x46d7e3, push ecx/ebx/edx -- val EDX-transient write-once, no home, size 1010; plain const since split R129 through plain spec R149/register copy q R150/s-arm split R151/plain ret R152, obj 1018, register+const only on char cval40c R136, never int val40c). Confirm: EDX carry into push edx, size drops toward 1010; refute: inert 1018 or val40c homes/callee-saved seat grows. */
                    Helper0046D600_40c(frame40c.buf, sizeof(frame40c.buf), val40c,
                        width40c, frame40c.zeropad);
                    COPYBUF40C();
                    idx++;
                }
            } else if (spec == 'f') {
                if (idx > frame40c.maxparam) /* B20R121: f-arm param guard goto-if-skip, matching b-arm R120 (orig cmp edi,[ebp-8]/jg next over f block; idx<=maxparam nested here through b-arm inversion R120, obj above 1010). Confirm jg next, f fallthrough, toward 1010; refute inert. */
                    goto next40c_fmt;
                {
                    register const float fval40c = /* R156: register+const fval40c, plain const dropped, completing b/x/d-arm sweep R153-R155 (orig FCA0 call 0x46d837, fld dword [eax] 0x46d83c x87-transient write-once before zeropad/prec loads 0x46d83e/41, fstp double [esp] 0x46d84d, size 1010; f-arm claimant plain const since split R132 through register+const val40c R153/xval40c R154/dval40c R155, obj 1018, register on fval never tried). Confirm: fld right after FCA0 call, size toward 1010; refute: inert 1018 or fval homes/grows. Semantics identical. */
                        *(float *)Helper0046FCA0_40c(amx40c, params[idx]); /* B20R132: split f-arm value temp, matching b-arm R129/x-arm R130/d-arm R131 (orig FCA0 call completes, then fld dword [eax] 0x46d83c before zeropad/prec loads 0x46d83e/0x46d841 and pushes; f arm was the last inline nested-call arg). Confirm fld right after FCA0, size toward 1010; refute inert. */
                    Func0046D3A0(frame40c.buf, 0x40,
                        (double)fval40c,
                        width40c, frame40c.prec, frame40c.zeropad);
                    COPYBUF40C();
                    idx++;
                }
            } else if (spec == 's') { /* B20R122: s-arm param guard inverted to goto-if-skip, matching b-arm R120/f-arm R121 (orig cmp edi,[ebp-8]/jg next 0x46d887 over s block; idx<=maxparam nested here through b/f inversions, obj above 1010). Confirm jg next40c_fmt over s block, size toward 1010; refute inert/grows. */
                if (idx > frame40c.maxparam)
                    goto next40c_fmt;
                register void *const sval40c = /* R157: register+const sval40c, plain const dropped, completing value-temp sweep R153-R156 (orig FCA0 call 0x46d89d, add esp,8, push eax result 0x46d8a5, lea remaining/out, EAX-transient write-once no home, size 1010; s-arm temp plain const since split R151 through register+const val40c/xval40c/dval40c/fval40c R153-R156, obj 1018, register on sval40c never tried). Confirm: push eax right after add esp,8, size drops toward 1010; refute: inert 1018 or sval40c homes/grows. Semantics identical. */ /* B20R151: split s-arm value temp, inline nested-call arg dropped (orig prec ECX/width EBX/params[idx] pushed before FCA0 call 0x46d89d, result EAX pushed after add esp,8 at 0x46d8a5, then lea &remaining/&out; b/f/x/d arms split R129-R132, s arm still inline nested through plain spec R149/register copy q R150, obj 1018 vs orig 1010). Confirm: FCA0 completes before D2A0 arg lea/pushes, size drops toward 1010; refute: inert 1018 or sval40c homes/grows. */
                    Helper0046FCA0_40c(amx40c, params[idx]);
                Helper0046D2A0_40c((char **)&out, &frame40c.remaining,
                    sval40c, width40c, frame40c.prec);
                idx++;
            } else if (spec == 'q') { /* B20R123: q-arm param guard inverted to goto-if-skip, matching b-arm R120/f-arm R121/s-arm R122 (orig cmp edi,[ebp-8]/jg next 0x46d8c7 over q block, fallthrough into 03100 call; idx<=maxparam nested here through b/f/s inversions, obj above 1010). Confirm: jg next40c_fmt over q block, size toward 1010; refute: inert/grows. */
                if (idx > frame40c.maxparam)
                    goto next40c_fmt;
                {
                    Helper00403100_40c(amx40c, params[idx], &frame40c.addr);
                    Helper004031D0_40c(frame40c.addr, &frame40c.len);
                    if (!(frame40c.len > 0))
                        goto qdone40c;
                    {
                        /* B20R93: len+1 carried in named qlen40c temp. Asm: orig lea ebx,[eax+1] once, mov eax,ebx/add 3/and ~3 chkstk size, then push ebx as Helper00403350 count -- one EBX carry across alloca. Source recomputes frame40c.len+1 at both sites (kept through width-slot q read R77, star-prec temp R91, register prec R92), so the slot reload/recompute can seat differently and keep len live across chkstk. Confirm: single lea ebx,[len+1], push ebx count, size drops toward 1010. Refute: inert (already CSEd into EBX) or qlen40c spills. */
                        register const int qlen40c = frame40c.len + 1; /* B20R106: register+const qlen40c (orig lea ebx,[eax+1] 0x46d8f8, EBX carried across alloca/chkstk, push ebx as Helper00403350 count 0x46d911, never rewritten; plain qlen40c R93, register alone R98-R105 through hc40c carry R102/copy-loop R103/register+const esc R104/str R105, obj above orig 1010, combo untried). Confirm: single lea ebx,[len+1], push ebx count, size toward 1010; refute: inert or qlen40c homes/reseats. */ /* B20R98: register qlen40c, orig lea ebx,[eax+1] carried across alloca/chkstk, pushed as count; plain since R93. Confirm lea ebx+push ebx, size toward 1010; refute inert/grows. */
                        char *const str = (char *)_alloca(qlen40c); /* R134: plain const-pointer str, register dropped (orig mov esi,esp 0x46d908/test esi, push esi 03350+189d0, ESI write-once no home, obj above 1010; plain pre-R104, register+const since R105 thru plain-const esc R128/cval split R133, plain-const str untried). Confirm str=ESI no home toward 1010; refute inert/homes. */ /* R105: register+const q-arm str (orig mov esi,esp 0x46d908 / test esi / push esi 03350 + push esi 189d0, write-once ESI carry, never reseated or home-stored; plain str through qlen R93/register qlen R98/register+const esc R104, obj above 1010). Confirm: str=ESI no home/reload, size toward 1010; refute: inert or str claims seat conflicting esc/grows. */
                        if (!str)
                            goto qdone40c;
                        {
                            Helper00403350_40c(str, frame40c.addr, 0, qlen40c);
                            register char *const esc = Helper004189D0_40c(g_sz004BC034_40c, str); /* R158: register+const esc, plain const-pointer dropped, completing value-temp sweep R153-R157 in q arm (orig mov esi,eax 0x46d929, push esi for D320 call and push esi for free 0x46d93e, ESI write-once across both calls, obj above orig 1010; plain const-pointer since B20R128 through register+const b/x/d/f/s value temps, register hint on esc only in pre-R128 context). Confirm: esc=ESI both pushes, size toward 1010; refute: inert or esc homes/seats rotate. Semantics identical. */ /* B20R128: plain const-pointer esc, register dropped (orig mov esi,eax 0x46d929, push esi D320 + push esi free 0x46d93e, ESI write-once, obj above orig 1010; plain pre-R104, register+const since R104, const-only untried). Confirm esc=ESI no home toward 1010; refute inert/homes */ /* R104: register+const esc (orig mov esi,eax 0x46d929, push esi D320 + push esi free 0x46d93e, write-once ESI carry; plain esc through qlen/width-slot doses, obj above 1010). Confirm: esc=ESI, no home/reload across D320, size toward 1010; refute: inert or esc claims another seat/grows. */
                            /* B20R77: q arm reads frame40c.width slot, not width40c mirror. Asm 0x46d680: width=EBX pushed at b/f/s/x/d calls, but q arm clobbers EBX (lea ebx,[len+1] alloca size) and reloads width mov ecx,[ebp-0x10] for the D320 call; width40c mirror (B20R11F) used in every arm incl q keeps it live across alloca/calls, forcing spill/extra seat. Slot read in q only frees EBX there as orig; other arms keep mirror. Confirm: q block lea ebx + mov ecx,[ebp-0x10], size drops toward 1010; refute: unchanged (mirror already spilled to slot) or grows. */
                            Helper0046D320_40c((char **)&out, &frame40c.remaining, esc, frame40c.width, frame40c.prec);
                            Helper004080D0_40c(esc);
                        }
                    }
                qdone40c:
                    idx++;
                }
            } else if (spec == '%') {
                *out++ = '%';
                goto dec40c; /* B20R88: %% arm shares the plain-char remaining-- block. Asm: %% store at 0x46d954 then jmp 0x46da38 dec dword [ebp-4], the same dec the plain store at 0x46da2f falls through to, then the fmt++ tail at 0x46da3b; c arm decs inline at 0x46d987 before its idx inc. Source duplicates the dec in the %% arm plus goto next40c_fmt, while plain/unknown-spec dec after the else block. Shared-block axes R82 (plain store) and R87 (trailing-%%) each removed a duplicate the compiler had not merged; shared dec in the current goto-dispatch shape is untried. Confirm: single dec block reached from %%/plain/unknown, size drops toward orig 1010; refute: unchanged (dec tails already merged) or grows. */
            } else if (spec == 'c') {
                *out = /* R167: c-arm call result inline in store, named cval40c dropped (orig mov cl,byte[eax] 0x46d978/mov [eax],cl 0x46d97d CL-transient write-once, size 1010; named temp in every dose through register+const R136/store-split R147, obj 1018, inline never tried here); confirm CL carry + remaining-dec seat as orig, size toward 1010; refute inert 1018. */ /* R136: register+const cval40c, plain const dropped (orig FCA0 call 0x46d973/mov cl,byte[eax] 0x46d978/mov [eax],cl 0x46d97d CL-transient write-once, obj 1049 vs orig 1010; c arm plain const in every dose, split value temps b/f/d/x R129-R132 plain const, register+const never here). Confirm CL carry, size 1010; refute inert 1049. */
                    *(char *)Helper0046FCA0_40c(amx40c, params[idx]);
                /* R147: c-arm store/dec/inc split, *out++ dropped (orig mov [eax],cl 0x46d97d, remaining dec/store 0x46d97f-87 before out inc/store-back 0x46d985/8d, inc edi last 0x46d990, orig1010 obj1018). Confirm remaining dec before out store-back, toward 1010; refute inert 1018) */
                frame40c.remaining--;
                out++;
                idx++;
            } else {
                hc40c = spec; /* B20R102: unknown spec into the head-char carry (orig spec AL falls into plain store, see hc40c above) */
                goto plain40c; /* B20R82: unknown specifier shares the plain-char store block. Asm: cmp al,0x63/jnz 0x46da2f plain store + dec remaining + fmt++ tail, no separate default block; the inline default store+dec duplicates that block (obj ~1049 vs orig 1010). spec == *fmt here, so the plain store writes the same char. Confirm: single shared store block, size toward 1010; refute: unchanged (already tail-merged) or grows. */
            }
            goto next40c_fmt;
        /* B20R95: x outline before d outline, orig block order
           (x/h block 0x46d996, d/i block 0x46d9e4, plain store
           0x46da2f after d); d-before-x outline kept since the
           goto-dispatch shape through R93. Confirm: x block
           emitted before d block with short jmp next40c_fmt
           tails, size drops toward 1010; refute: compiler
           already reordered blocks (inert). */
        do_x40c:
            if (idx > frame40c.maxparam) /* B20R124: x-arm param guard inverted to goto-if-skip, matching b/f/s/q R120-R123 (orig cmp edi,[ebp-8]/jg next 0x46d996 over x block, fallthrough into FCA0 call; idx<=maxparam nested here through b/f/s/q inversions, obj above 1010). Confirm: jg next40c_fmt over x block, size toward 1010; refute: inert/grows. */
                goto next40c_fmt;
            {
                register const int xval40c = /* R154: register+const xval40c, plain const dropped (orig FCA0 call 0x46d9a7, mov ecx,[ebp-0x14] zeropad 0x46d9ac, mov edx,[eax] 0x46d9af, push ecx/ebx/edx, val EDX-transient write-once no home, obj 1018 vs orig 1010; plain const since split R130, register+const matching b-arm val40c R153/c-arm R136 never here); confirm=zeropad load then mov edx,[eax], pushes ecx/ebx/edx, size toward 1010; refute=inert 1018 or xval homes/seat shift */
                    *(int *)Helper0046FCA0_40c(amx40c, params[idx]);
                Helper0046D580_40c(frame40c.buf, 0x40, xval40c,
                    width40c, frame40c.zeropad);
                COPYBUF40C();
                idx++;
            }
            goto next40c_fmt;
        do_d40c:
            if (idx > frame40c.maxparam) /* B20R127: d-arm param guard inverted to goto-if-skip, matching b/f/s/q/x R120-R124 (orig cmp edi,[ebp-8]/jg next 0x46d9e4 over d block; nested idx<=maxparam thru R126, obj above 1010. Confirm: jg next over d block, toward 1010; refute: inert) */
                goto next40c_fmt;
            {
                register const int dval40c = /* R155: register+const dval40c, plain const dropped (orig FCA0 call 0x46d9f1, mov ecx,[ebp-0x14] zeropad 0x46d9f6, mov edx,[eax] 0x46d9f9, push ecx/ebx/edx, val EDX-transient write-once no home, obj 1018 vs orig 1010; plain const since split R131, register+const matching b-arm val40c R153/x-arm xval40c R154, d arm last int value temp plain); confirm=zeropad load then mov edx,[eax], pushes ecx/ebx/edx, size toward 1010; refute=inert 1018 or dval homes/seat shift. Semantics identical. */
                    *(int *)Helper0046FCA0_40c(amx40c, params[idx]); /* B20R131: split d-arm value temp, matching b-arm R129/x-arm R130 (orig FCA0 call completes, then mov ecx,[ebp-0x14] zeropad / mov edx,[eax] value 0x46d9f6, pushes ecx/ebx/edx; d arm was the last inline nested-call arg). Confirm FCA0 before zeropad load/pushes, size toward 1010; refute inert. */
                Helper0046D4E0_40c(frame40c.buf, 0x40, dval40c,
                    width40c, frame40c.zeropad);
                COPYBUF40C();
                idx++;
            }
            goto next40c_fmt;
        } else {
        plain40c:
            *out++ = hc40c; /* B20R102: carried head/spec char, no *fmt reload (see hc40c above) */
        }
    dec40c:
        frame40c.remaining--;
    next40c_fmt:
        fmt++;
    } while ((char)*fmt);
    /* B20R84: return value cached before the epilogue stores. Asm 0x46da55: ecx=out/edx=paramidx/eax=size loaded first, mov [ecx],0, ecx=remaining, mov [edx],edi, sub eax,ecx -- size is in EAX before both stores and the subtraction after them. Source order stores then computes size-remaining, letting the scheduler load size/remaining after the stores. Caching ret first mirrors orig load/store interleave. Confirm: eax=size before mov [ecx],0, size drops toward 1010; refute: unchanged (already scheduled so). */
    goto done40c; /* B20R87: normal exit jumps over the shared trailing-% block, mirroring orig jmp 0x46da55 at 0x46da49 over the 0x46da4b block; both NUL-after-% sites jz into it and fall through to the epilogue. Confirm: one *out++='%' block after the loop tail, size drops toward 1010; refute: unchanged (compiler already merged the duplicates) or grows. */
trail40c:
    *out++ = '%';
done40c: ;
    int ret40c = size - frame40c.remaining; /* R152: plain non-const ret40c, const dropped (orig mov eax,[ebp+0xc] size 0x46da5b before NUL/paramidx stores, mov ecx,[ebp-4], sub eax,ecx 0x46da66 last, EAX-transient write-once, frame 0x60, 1010; plain-const since R126 through plain hc40c R144/plain spec R149/register q R150/s-arm split R151, obj 1018, non-const untried). Confirm eax=size before stores/sub after, toward 1010; refute inert 1018/homes. */ /* B20R126: plain const ret40c, register dropped (orig mov eax,[ebp+0xc] size 0x46da5b before epilogue stores, sub eax,ecx 0x46da66 last, EAX-transient write-once, frame 0x60 size 1010; plain since R84, register+const since R108, obj above 1010, plain-const untried). Confirm eax=size before stores/sub after, toward 1010; refute inert/homes. */ /* R108: register+const ret40c (orig eax=size loaded 0x46da5b before mov [ecx],0/mov [edx],edi, sub eax,ecx last, ret=EAX write-once across both epilogue stores, obj above 1010; plain ret40c since R84, combo untried). Confirm: eax=size before stores, sub after, size toward 1010; refute: inert or ret40c homes/callee-saved seat. */
    *out = 0;
    *paramidx = idx;
    return ret40c;
}
#undef COPYBUF40C
// ---- 0x0046f310 (dispatch callback to this script) ----
struct CUnk0046F310 {
    char _pad[4];
    int Method(int a1, int a2, int a3, CArg40c *s);
};

int CUnk0046F310::Method(int a1, int a2, int a3, CArg40c *s)
{
    // Orig slot order: result, v24..v10, vc, idx; v8/v28 in
    // regs / dead param slot, m_0/m_4 loaded via s at push.
    // R4: declaration in ascending field order (v8/vc get
    // EBX/EBP, result lowest slot, idx highest).
    // R8: result declared first, v28 last (orig result
    // lowest local, mov [esp+0x1c],0 after the pushes,
    // v28 dead param slot; R7 order swapped the slots).
    int result = 0;
    int idx;
    int v8 = s->m_8;
    int vc = s->m_c;
    int v10 = s->m_10;
    int v14 = s->m_14;
    int v18 = s->m_18;
    int v1c = s->m_1c;
    int v20 = s->m_20;
    int v24 = s->m_24;
    int v28 = s->m_28;
    if (!Helper00401710_40c(this, g_sz004BBF14_40c, &idx)) {
        Helper00401C50_40c(this, v28);
        Helper00401C50_40c(this, v24);
        Helper00401C50_40c(this, v20);
        Helper00401C50_40c(this, v1c);
        Helper00401C50_40c(this, v18);
        Helper00401C50_40c(this, v14);
        Helper00401C50_40c(this, v10);
        Helper00401C50_40c(this, vc);
        Helper00401C50_40c(this, v8);
        Helper00401C50_40c(this, s->m_4);
        Helper00401C50_40c(this, s->m_0);
        Helper00401C50_40c(this, a2);
        Helper00401C50_40c(this, a3);
        Helper00401C50_40c(this, a1);
        Helper00401C90_40c(this, &result, idx);
    }
    return result;
}

// ---- shared netgame / pool shapes ----
// B19R10: float vec fields (orig ecx/edx load order
// in both object-create twins; int vec + int temps
// R1-R9 swapped ecx/edx at +0xc/+0x26, same size /
// +1; only the two twins use CVec40c).
struct CVec40c {
    float m_0;
    float m_4;
    float m_8;
};

struct CElem40c {
    void Method00489910(char *str);
    void Method00489A60();
};

struct CPool40c {
    char _pad[0x2014];
    int m_2014[2000];
    CElem40c *m_3f54[2000];
    // B18R9: true callee shape (units 0x467530 returns
    // unsigned short, six int args; int return forced
    // a movzx on the id assignment in both callers).
    // B19R3: int return dummy (orig mov edi,eax right
    // after the create call in both 0x470070/0x4701c0,
    // no movzx; ushort return + int id B19R2 was +3
    // in both, exactly a movzx eax,ax).
    int Method00467530(int model, int pos, int rx, int ry,
                       int rz, int timeout);
    CElem40c *Method00467470(int id);
    __forceinline CElem40c *Get(unsigned short id)
    {
        if (id >= 2000)
            return 0;
        return m_3f54[id];
    }
};

#pragma pack(push, 1)
struct CUnk0046F910 {
    char _pad[0x68];
    unsigned char m_68;
    unsigned char m_69;
    float m_6a;
    void Method0046DA90();
    unsigned char Method(const char *filename);
};
#pragma pack(pop)

struct CScripts40c {
    CUnk0046F910 *m_0[16];
    void Method0046AF20();
};

struct CNet40c {
    CUnk0046F910 *m_0;
    CScripts40c *m_4;
    char _pad[4];
    CPool40c *m_c;
};

extern CNet40c *g_004FC438_40c;

// ---- 0x0046f910 (load script: register natives, run OnGameModeInit) ----
extern void *Helper0049FBE9_40c(const char *filename, const char *mode);
extern void Helper0049FC48_40c(void *fp);
extern int Helper0046FA70_40c(void *amx, char *filename);
extern void Helper0046FC70_40c(void *amx, void *amx2, int err);
extern void Helper00404B40_40c(void *amx);
extern void Helper00405F40_40c(void *amx);
extern void Helper00406FE0_40c(void *amx);
extern void Helper00405BC0_40c(void *amx);
extern void Helper004072F0_40c(void *amx);
extern void Helper0047A100_40c(void *amx);
extern void Helper00481880_40c(void *amx);
extern char g_sz004B25A0_40c[];
extern char g_sz004FB300_40c[];
extern char g_sz004BC038_40c[];
extern char g_sz004BBB68_40c[];
extern float g_f004BA5DC_40c;

struct CGlobal40c {
    void Method00469C30(void *amx);
};
extern CGlobal40c *g_004FC440_40c;

unsigned char CUnk0046F910::Method(const char *filename)
{
    int result;
    int idx;
    if (m_68)
        Method0046DA90();
    void *fp = Helper0049FBE9_40c(filename, g_sz004B25A0_40c);
    if (!fp)
        return 0;
    Helper0049FC48_40c(fp);
    memset(this, 0, 0x68);
    *(int *)((char *)this + 0x6a) = 0;
    strcpy(g_sz004FB300_40c, filename);
    int err = Helper0046FA70_40c(this, g_sz004FB300_40c);
    if (err) {
        Helper0046FC70_40c(this, this, err);
        Helper00491FA0_40c(g_sz004BC038_40c, g_sz004FB300_40c);
        return 0;
    }
    Helper00404B40_40c(this);
    Helper00405F40_40c(this);
    Helper00406FE0_40c(this);
    Helper00405BC0_40c(this);
    Helper004072F0_40c(this);
    Helper0047A100_40c(this);
    Helper00481880_40c(this);
    g_004FC440_40c->Method00469C30(this);
    m_68 = 1;
    if (!Helper00401710_40c(this, g_sz004BBB68_40c, &idx))
        Helper00401C90_40c(this, &idx, idx);
    g_004FC438_40c->m_4->Method0046AF20();
    result = 0;
    err = Helper00401C90_40c(this, &result, -1);
    if (err == 12) {
        m_69 = 1;
        m_6a = (float)result * g_f004BA5DC_40c;
        return 1;
    }
    if (err) {
        m_69 = 0;
        Helper0046FC70_40c(this, this, err);
    }
    return 1;
}

// ---- object-create argument block (0x00470070 / 0x004701c0) ----
// B19R12: vec embedded in the arg block at +8
// (orig loads eax=[esi+8]/edx=[esi+0x10]/ecx=
// [esi+0xc] direct in 0x470070, ecx=[esi+8]/edx=
// [esi+0xc] in 0x4701c0; cast struct copy
// *(CVec40c*)&s->m_8 R11 emitted lea eax/ecx,
// [esi+8] plus loads through it, obj +2 both;
// float temps R10 swapped load regs, obj +1/0).
struct CObjArg40c {
    int m_0;
    int m_4;
    CVec40c vec;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
};

// ---- 0x00470070 (create object, fixed timeout, door models x3) ----
// R8: leading amx param (orig loads s from the second
// stack slot [esp+0x18] after sub 0xc/push esi; the
// one-param form loaded it from [esp+0x14], +1).
// Coordinator: mangling ?Func00470070@@YAGPAXPAUCObjArg40c@@@Z.
/* B20R24: register s parameter (orig vec loads
   eax=[esi+8]/edx=[esi+0x10]/ecx=[esi+0xc] with
   push esi at +0xc; obj 326 vs 324, push edi at
   +0x8 ahead of the loads).  Every prior dose
   varied the copy shape/temps/placement inside
   the body (decl/register/plain/subscript/
   volatile/&0/init-at-decl/interleaved/helper/
   ref-axis/comma/memcpy B20R2-B20R23) while s
   stayed a plain parameter, so id's EDI save
   hoisted ahead of the loads.  Pinning s from
   entry (the axis that seated amx at 0x4784b0)
   raises its callee-saved priority so the
   esi save/load pair seats after the vec loads
   and drops the extra bytes. */
/* B20R42: plain outer s parameter. Asm: orig vec loads eax=[esi+8]/edx=[esi+0x10]/ecx=[esi+0xc] then push edi at +0x11; obj 326 vs 324 push edi at +0x8 (R41 plain inner s inert). Outer s kept register since R24 through body-helper shape; dropping outer hint (mangling unchanged) may sink EDI save below vec loads. */
unsigned short Func00470070(void *const amx, register CObjArg40c *volatile const s) /* B20R122: top-level const outer s, register+volatile kept (orig s loaded once mov esi,[esp+0x18] 0x470074, x,z,y vec loads, push edi, 324; obj 325 vy second through register+volatile s R114/negated doors R118-R119/const amx R120, const on outer s never tried). Confirm x,z,y prefix+push edi size 324; refute vy second/325. */ /* B20R120: top-level const dead amx param (orig never loads amx, s loaded mov esi,[esp+0x18] 0x470074 then x,z,y vec loads, push edi; plain amx through register+volatile s R114/negated doors R118-R119, obj 325 vs 324 vy second; top-level const unmangled, first-param claimant untried). Confirm x,z,y prefix+push edi size 324; refute vy second/325. */ /* B20R114: register+volatile outer s (orig mov esi,[esp+0x18] once, x,z,y [esi+8]/[esi+0x10]/[esi+0xc], push edi, 324; obj 325 vy second, register outer R24-R41/plain R42-R107/volatile R108-, combo never). Confirm x,z,y prefix size 324; refute vy second/325. */ /* R108: volatile outer s pointer (orig s home is its param slot, loaded once mov esi,[esp+0x18] then x,z,y loads [esi+8]/[esi+0x10]/[esi+0xc] + push edi, 324; obj 325 vy second through register outer s R24-R41, plain outer R42-R107, volatile only as inner pointee R47-R87 -- top-level volatile outer never tried, unmangled. Forced slot load at Go(s) reseats head DAG, may seat vz EDX second. Confirm: x,z,y prefix + push edi, size 324; refute: vy still second/325). */
{
    /* R33: whole body in a local-class forceinline
       helper instance (orig sub esp,0xc / push esi /
       mov esi,[esp+0x18], vec loads eax=[esi+8]/
       edx=[esi+0x10]/ecx=[esi+0xc], push edi after
       them; obj 325 vs 324, prefix mismatch at +0xc
       orig 56 push esi vs obj 4e).  Copy shape/
       placement/temps/volatile/helper-copy/register-
       s/register-id/ushort-id axes B19R2-B20R32 all
       kept the body in this frame, so callee-saved
       allocation hoists ahead of the vec loads; a
       separate inline instance for the whole body
       (the axis that seated the 0x4793f0 prefix)
       sequences allocation inside the instance and
       may seat push esi/edi as orig, dropping +1.
       Semantics identical. */
    struct Body40c {
        /* B20R41: plain s in inner body helper. Asm: orig vec loads eax=[esi+8]/edx=[esi+0x10]/ecx=[esi+0xc] then push edi at +0x11; obj 326 vs 324 push edi at +0x8 ahead of loads (R40 plain int id inert). Register s kept since R24 through body-helper shape; dropping inner hint may sink EDI save below vec loads. */
        /* B20R47: volatile s in inner body helper. Asm: orig eax=[esi+8]/edx=[esi+0x10]/ecx=[esi+0xc] then push edi, all s field loads plain movs in that sequence; obj 325 vs 324 vy second despite volatile-cast loads x/y/z R46. Volatile pointee makes every s access sequenced (encodings unchanged), untried axis. */
        /* B20R88: plain s in inner body helper, volatile pointee dropped. Asm: orig mov eax,[esi+8]/mov edx,[esi+0x10]/mov ecx,[esi+0xc] x,z,y then push edi, every s field load a plain mov with no sequencing between the vec loads and the create/door arg loads; obj 325 vs 324 vy load second at +0xc. Volatile s (R47, inert then) has been kept through the ref-helper, comma-copy R84, param-rotate R86 and all-plain-temps R87 shapes: the volatile pointee sequences every s access -- vec ref derefs plus m_4/m_14/m_18/m_1c create-arg loads -- into one DAG chain, which can pin the vy load second. Plain inner s was only tried at R41 in the register-s era, pre-comma/pre-rotate. Confirm: prefix x,z,y loads + push edi, size 324; refute: vy still second/325 (volatile s was inert). */
        /* B20R90: dead amx parameter dropped from inner body helper. Asm: orig never loads amx -- s alone is loaded mov esi,[esp+0x18] after sub esp,0xc/push esi, then vec loads mov eax,[esi+8]/mov edx,[esi+0x10]/mov ecx,[esi+0xc] x,z,y and push edi; obj 325 vs 324 vy load second through comma-copy R84, param-rotate R86, all-plain temps R87, plain inner s R88 and plain int id R89. The body helper has carried the unused amx as first parameter since R33 through every temp/volatile/ref/store axis; as first symbol of the inline instance it can claim the first DAG/allocation seat ahead of s and the vec temps, letting vy issue second. Outer signature and mangling unchanged. Confirm: prefix x,z,y loads + push edi, size 324; refute: vy still second/325 (dead param was already eliminated inertly). */
        /* B20R94: const-pointee inner s (orig x,z,y loads then push edi, obj 325 vy second; volatile/plain s tried R47-R93, const never -- const load flags may reseat vz into EDX second. Confirm: x,z,y prefix, size 324; refute: vy still second/325) */
        static __forceinline unsigned short Go(
            register const CObjArg40c *const s) /* B20R126: plain const-pointee const-pointer inner s, register dropped (orig s loaded once mov esi,[esp+0x18] 0x470074, x,z,y vec loads [esi+8]/[esi+0x10]/[esi+0xc] then push edi, ESI never reseated, size 324; plain inner s R41/R88, const-pointee R94, register+const R98, top-const R113, obj 325 vy second, plain const/const combo untried). Confirm x,z,y prefix+push edi size 324; refute vy second/325. Helper only, mangling unchanged. */ /* B20R113: top-level const inner s (orig s loaded once mov esi,[esp+0x18] 0x470074, vec [esi+8]/[esi+0x10]/[esi+0xc] x,z,y, push edi, ESI never reseated, 324; obj 325 vy second, const-pointee R94/register R98, top-level const pointer never). Immutable claimant may reseat head DAG vz EDX second. Inner helper only, outer mangling unchanged. Confirm x,z,y prefix size 324; refute vy second 325. */ /* B20R98: register+const inner s (orig s=ESI head load through door loops, x,z,y loads, size 324, obj 325 vy second; register alone pre-R41, const alone R94-R97, combination = twin 0x4701c0 seat since R95, untried here). Confirm x,z,y+push edi 324; refute vy second/325. */ /* R135: register+const-pointee+const-pointer inner s triple (orig mov esi,[esp+0x18] 0x470074, x,z,y loads, size 324, obj 325); confirm size 324, refute 325. */
        {
    // B18R3: vec declared before id (orig vec at
    // esp+0, id=EDI, movzx eax,di at return).
    // B18R10: vec struct, m_0/m_8/m_4 store order
    // (orig eax=m_8/edx=m_10/ecx=m_c loads first, vec
    // stores interleaved with the argument pushes;
    // int[3] B18R7 was +1).
    // B18R11: int vec[3] with vec[0]/vec[2]/vec[1]
    // store order (orig eax=m_8, edx=m_10, ecx=m_c
    // loads first, vec stores interleaved with the
    // argument pushes; struct form B18R10 was +1).
    // B19R2: vec struct copy from s+8 (orig eax=m_8,
    // edx=m_10, ecx=m_c loads, stores interleaved with
    // pushes; manual 0/2/1 stores B19R1 were +2).
    // B19R6: vec declared after the named temps below
    // (orig push esi after the eax/edx/ecx loads, vec
    // stores interleaved with pushes; vec-first B19R5
    // pushed esi at +0xc before the loads, obj +1).
    // B19R4: manual vec stores m_0/m_8/m_4 with the
    // int-return dummy kept (orig eax=m_8/edx=m_10/
    // ecx=m_c loads, push edi after them, stores
    // interleaved with pushes; struct copy B19R3
    // pushed edi at +0x8 before the loads, obj +2;
    // manual stores with ushort dummy B19R1 +2).
    // B19R5: named temps in orig load order
    // (orig eax=m_8, edx=m_10, ecx=m_c loads, push
    // edi, vec stores interleaved with pushes;
    // direct manual stores B19R4 loaded m_10 into
    // ECX and m_c into EDX at +0xc, obj +1).
    // B19R7: vy declared before vz, assignments in
    // orig load order (orig eax=m_8, edx=m_10,
    // ecx=m_c; decl=assign order R5/R6 loaded m_c
    // into ECX before m_10 into EDX at +0xc, obj +1).
    // B19R10: float temps (see CVec40c note).
    // B19R11: float vec struct copy from s+8 (orig
    // eax=m_8, edx=m_10, ecx=m_c loads, push edi,
    // stores interleaved with pushes; float temps
    // R10 swapped edx/ecx at +0xc, obj +1; struct
    // copy was only tried with the int vec R2/R3,
    // +2 from the early push).
    // B19R8: pool local alias for every create call
    // (orig eax=m_8/edx=m_10/ecx=m_c, push edi, vec
    // stores interleaved with pushes and the
    // global->m_c load; direct global chain R5-R7
    // swapped edx/ecx, loaded the global last and
    // pushed the timeout before the vec stores,
    // obj +1).
    // B19R9: direct global chain at every create
    // call, pool alias dropped (orig mov ecx,[g]/
    // mov ecx,[ecx+0xc] before each of the seven
    // calls; pool alias R8 cached pool=EDI across
    // calls, obj -36; direct chain R5-R7 was +1).
    // B19R14: manual float field stores m_0/m_8/m_4
    // from the embedded vec (orig eax=[esi+8]/
    // edx=[esi+0x10]/ecx=[esi+0xc] loads, push edi
    // after them, vec stores interleaved with
    // pushes; embedded struct copy R12 pushed edi
    // at +0x8 before the loads, obj +2; manual
    // stores were only tried with the int vec).
    // B20R2: float temps declared vy/vz/vx,
    // assigned in orig load order vx/vz/vy, stores
    // m_0/m_8/m_4 (orig eax=m_8/edx=m_10/ecx=m_c,
    // push edi, stores interleaved with pushes;
    // direct manual float stores R14 swapped
    // edx/ecx at +0xb/+0xe and pushed the timeout
    // before the vec stores, obj +1; float temps
    // were only tried before the embedded vec).
    // B20R3: int temps declared vy/vz/vx, assigned
    // vx/vz/vy via int casts of the embedded vec
    // (orig eax=[esi+8]/edx=[esi+0x10]/ecx=[esi+0xc]
    // dword loads, push edi, stores interleaved;
    // float temps B20R2 pushed esi before the loads
    // at +0xc, obj +1; int temps were only tried
    // before the embedded vec R5-R7).
    // B20R4: register int temps vy/vz/vx (orig
    // eax=[esi+8]/edx=[esi+0x10]/ecx=[esi+0xc]
    // loads, push edi, stores interleaved with
    // pushes; plain int temps B20R3 obj +1;
    // register temps untried in any vec form).
    // B20R5: vec declared after the register temps
    // (orig eax=[esi+8]/edx=[esi+0x10]/ecx=[esi+0xc]
    // loads, push edi after them, vec stores
    // interleaved with pushes; vec-first + register
    // temps B20R4 obj +1; vec-after-temps was only
    // tried pre-embedded-vec B19R6).
    // B20R10: temps declared vx/vz/vy, loads in
    // that order below (orig eax=[s+8],
    // edx=[s+0x10], ecx=[s+0xc]; vy/vz/vx decl
    // + vz/vy/vx loads B21 obj +1).
    /* B20R25: dead outer vec temps removed
       (orig eax=[esi+8]/edx=[esi+0x10]/ecx=
       [esi+0xc] loads, push edi after them;
       obj 326 vs 324, push edi at +0x8 ahead of
       the loads).  Since the memcpy dose
       B20R23 the register vx/vz + plain vy
       outer temps are declared but never used,
       yet their register hints still enter
       allocation/scheduling priority and can
       hoist id's EDI save ahead of the loads;
       every prior dose kept some dead temp
       set (decl/register/plain/subscript/
       volatile/helper/ref/memcpy axes).  Only
       vec remains; semantics identical. */
    struct VecCtor40c { float m_0; float m_4; float m_8; __forceinline VecCtor40c(const CObjArg40c *src144) { *(int *)&m_0 = ((const int *)src144)[2], *(int *)&m_8 = ((const int *)src144)[4], *(int *)&m_4 = ((const int *)src144)[3]; } /* B20R162: vec ctor copies as one comma-expression, separate statements dropped (orig x,z,y loads eax/edx/ecx 0x470078-7e then push edi, vec stores interleaved with pushes, size 324; separate body assigns since R137/int-cast R147, exact 324 byte mismatch vy second, comma form in ctor body untried). Confirm: x,z,y prefix + push edi kept, size stays 324, byte order moves toward orig; refute: bytes inert at 324 or size leaves 324. Semantics identical. */ /* R147: vec ctor int-cast dword copies, float assigns dropped (orig dword loads eax=[esi+8]/edx=[esi+0x10]/ecx=[esi+0xc] x,z,y 0x470078-7e push edi, stores interleaved pushes, orig324 obj325 vy second; int-cast never dosed here. Confirm x,z,y+push edi, 324; refute vy second/325) */ /* R144: vec ctor takes const CObjArg40c& whole-arg source, const CVec40c& dropped (orig x,z,y loads [esi+8]/[esi+0x10]/[esi+0xc] 0x470078-7e off s base then push edi, size 324; obj 325 vy second through const-vec-ref ctor R139/uniform model arg R142, whole-struct ref untried). Confirm x,z,y prefix+push edi size 324; refute vy second/325. */ }; /* R139: vec ctor takes const CVec40c& source, three scalar ctor params dropped (orig x,z,y loads [esi+8]/[esi+0x10]/[esi+0xc] 0x470078-7e then push edi, stores vec+0/+8/+4 interleaved with pushes, size 324; obj 325 vy second through scalar ctor params x,z,y R129-R138 -- three independent arg nodes let scheduler issue vy second, single reference node with body assignments in orig x,z,y order untried). Confirm x,z,y prefix+push edi size 324; refute vy second/325. */ /* R138: const ctor params x/z/y (orig x,z,y loads 0x470078-7e then push edi; obj 325 vy second vs 324) */ /* R137: ctor body assignments in orig store order x,z,y, member-init list dropped (orig loads eax=[esi+8] x, edx=[esi+0x10] z, ecx=[esi+0xc] y 0x470078-0x47007e, push edi, stores vec+0 0x470082, vec+8 0x47008b, vec+4 0x47009b interleaved with pushes, size 324, obj 325 vy second; member-init since R133 executes in field declaration order m_0,m_4,m_8 despite list order, body assignment order untried). Confirm x,z,y loads plus x,z,y stores, size 324; refute vy second or 325. */ register VecCtor40c vec(s); /* B20R161: register non-const vec, const dropped, form completion (orig mov eax,[esi+8]/mov edx,[esi+0x10]/mov ecx,[esi+0xc] x,z,y loads 0x470078-7e then push edi 0x470081, vec stores interleaved with pushes, vec only read via lea eax,[esp+0x18] 0x4700aa thereafter, size 324; plain vec R132, const vec R152, register+const vec R116/R159 through register+const id R158 and volatile pool154 R160 reverted exact324-to-332, register non-const combo never tried). Confirm: x,z,y prefix + push edi kept, size stays 324, byte order moves toward orig; refute: bytes inert at 324 or size leaves 324. Semantics identical. */ /* R159: register+const vec, const-only R152 kept (orig x,z,y loads eax=[esi+8] edx=[esi+0x10] ecx=[esi+0xc] 0x470078-7e then push edi 0x470081, exact size 324 byte mismatch vy second; register+const vec only B20R116 pre int-cast ctor R147, never against register pool154 R157 plus register+const id R158). Confirm: x,z,y prefix plus push edi after loads, size 324; refute: vy still second, inert 324. */ /* R152: const vec, plain dropped (orig x,z,y dword loads [esi+8]/[esi+0x10]/[esi+0xc] 0x470078-7e, push edi, vec stores interleaved with pushes, vec only read via &vec thereafter, 324; plain vec since R132 scalar-ctor era through int-cast body R147/pointer source R148/register ushort id R150/plain return R151, obj 325 vy second, const vec untried in current combo). Confirm x,z,y prefix+push edi, size 324; refute vy second/325. */ /* R148: vec ctor takes const CObjArg40c* pointer source, whole-arg ref dropped (orig s=ESI loaded once 0x470074, x,z,y dword loads [esi+8]/[esi+0x10]/[esi+0xc] 0x470078-7e off the ESI base, no address temp; scalar ctor params R127-R138, const-vec-ref R139, whole-arg ref R144, int-cast body R147, obj 325 vs orig 324 vy second -- pointer-arg form never tried, ref binding may seat an address claimant ahead of vz). Confirm x,z,y loads + push edi, size 324; refute vy second/325. */ /* B20R132: plain vec, const dropped, ctor form kept (orig x,z,y loads [esi+8]/[esi+0x10]/[esi+0xc] 0x470078-7e then push edi, stores interleaved with pushes, 324; const vec R115/register+const R116 were pre-ctor struct-copy, ctor+const since R127 obj 325 vy second, plain-ctor untried). Confirm x,z,y prefix+push edi, 324; refute vy second/325. */ /* R129 ctor params x,z,y orig load order */ /* B20R127: vec via 3-arg ctor, struct-copy dropped (orig x,z,y loads [esi+8]/[esi+0x10]/[esi+0xc], push edi, stores interleaved with pushes; struct-copy/temps/memcpy thru R126 obj 325 vs 324 vy second, ctor form untried. Confirm: x,z,y loads, 324; refute: inert 325) */ /* B20R116: register+const vec, const R115 only (orig x,z,y loads [esi+8]/[esi+0x10]/[esi+0xc] then push edi, obj 325 vs 324 vy second). Confirm prefix x,z,y 324; refute 325. */ /* B20R115: const vec local */ /* R107: copy-init vec from byte-offset source, direct-init dropped (orig x,z,y loads [esi+8]/[esi+0x10]/[esi+0xc] then push edi, 324; obj 325 vy second through copy-init member R95, direct-init member R96, direct-init byte-offset R104 -- copy-init byte-offset is the untried corner). Confirm: x,z,y prefix + push edi, size 324; refute: vy still second/325 (init forms canonicalize identically). */ /* R104: vec copy source via byte-offset address node (orig x,z,y loads [esi+8]/[esi+0x10]/[esi+0xc] then push edi, 324; obj 325 vy second through direct-init member copy R96-R103; byte-offset tried only for single temp loads R56/R57, never as struct-copy source). Confirm: x,z,y prefix + push edi, size 324; refute: vy still second/325 or lea eax,[esi+8] materializes (grows). */ /* B20R96: direct-initialization of vec, copy-init form dropped. Asm: orig mov eax,[esi+8] 0x470078 / mov edx,[esi+0x10] 0x47007b / mov ecx,[esi+0xc] 0x47007e x,z,y then push edi 0x470081, vec stores interleaved with pushes; obj 325 vs 324 vy load second through standalone struct assign R92, door loops R93, const s R94 and copy-init vec=s->vec R95. Direct-init vec(s->vec) is the one initialization syntax never dosed here (assignment, copy-init, temps, helpers, comma, memcpy all tried); VC7.1 front end builds a copy-ctor node for direct-init vs assignment node for copy-init, which can reseat vz into EDX second. No frame/EH change (same 12-byte vec slot, trivial type). Confirm: x,z,y prefix + push edi, size 324; refute: vy still second/325 (forms canonicalize identically). */
    // B21: loads in orig order vz/vy/vx, stores kept
    // (orig edx=[esi+0x10] ecx=[esi+0xc] before the
    // vec stores; vx/vz/vy load order swapped the
    // ecx/edx seats, obj +1).
    // B20R10F: volatile vz load pins second load
    // (orig eax=[s+8]/edx=[s+0x10]/ecx=[s+0xc];
    // plain loads B20R10 scheduled vy second,
    // mov ecx at +0xc, obj +1).
    // B20R11F: array-index load/store form, comma
    // order kept (orig eax=[s+8]/edx=[s+0x10]/
    // ecx=[s+0xc]; member-offset loads B20R11
    // scheduled vy second, mov ecx at +0xc, obj +1;
    // subscript form untried).
    /* B20R14: data-dependency pin chain vx->vz->vy
       via folded &0 terms, split statements (orig
       eax=[esi+8]/edx=[esi+0x10]/ecx=[esi+0xc] then
       push esi at +0xc; comma loads B20R11F/B20R12
       let the scheduler issue vy second, mov
       ecx,[esi+0xc] at +0xc, obj +1; decl order,
       register/plain mix, subscript and volatile
       axes all left the loads independent, so the
       scheduler reordered them -- the &0 terms make
       vz depend on vx and vy on vz, forcing the
       orig issue order while folding to nothing). */
    /* B20R15: all three vec loads volatile (orig
       eax=[esi+8]/edx=[esi+0x10]/ecx=[esi+0xc] in
       that order, mov edx second at +0xb; single
       volatile vz B20R10F let plain vy issue second
       and the &0 chain B20R14 folded away, obj +1
       -- volatile accesses must stay in source
       order relative to each other, so volatile
       vx/vz/vy sequences all three loads with
       identical mov encodings, which should also
       restore the orig store/push interleave that
       the swapped order disturbed). */
    /* B20R16: init-at-declaration inner temps
       vx/vz/vy in orig load order, plain loads
       (orig eax=[esi+8]/edx=[esi+0x10]/ecx=
       [esi+0xc] at +0xa/+0xd/+0x10, push after
       loads, vec stores interleaved with pushes;
       separate decl/assign temps in every decl/
       register/plain/subscript/volatile/&0-chain
       permutation B20R10-B20R15 scheduled vy
       second, mov ecx at +0xc, obj +1 -- temps
       initialized at their declaration start
       their live ranges in load order at the
       declaration point, untried in this frame,
       which should seat vz in EDX second and
       vy in ECX third; outer temps go unused). */
    /* B20R17: load/store pairs interleaved per axis
       (orig eax=[esi+8]/edx=[esi+0x10]/ecx=[esi+0xc],
       obj 325 vs 324 with mov ecx second at +0xb).
       Every prior dose grouped all three loads before
       all three stores, so the independent loads were
       freely rescheduled vy-second. Storing each axis
       to vec immediately after its load puts a memory
       store through the address-taken local between
       successive loads through s: the scheduler cannot
       hoist the vz/vy loads above the preceding vec
       store (possible aliasing), pinning vx,vz,vy
       issue order while keeping the same temps,
       types and final vec contents. */
    /* B20R18: whole vec copy inside a local-class
       forceinline helper instance (orig eax=[esi+8]/
       edx=[esi+0x10]/ecx=[esi+0xc] loads in that order,
       push esi at +0xc; obj 325 vs 324, mov ecx second).
       Every prior dose (decl order, register/plain mix,
       subscript, volatile, &0 chain, init-at-decl,
       interleaved load/store B20R17) kept the three
       loads as independent statements in this frame,
       so the scheduler issued vy second.  A separate
       inline instance whose dst/src are parameters is
       untried here: inside it the loads are sequenced
       against stores through the dst parameter, which
       may pin vx,vz,vy issue order and drop the extra
       byte.  Semantics identical bit copy. */
    /* B20R20: register temps init-at-decl inside
       the copy helper, volatile stores dropped
       (orig eax=[esi+8]/edx=[esi+0x10]/ecx=[esi+0xc],
       obj 325 vs 324 mov ecx second at +0xc;
       volatile-store helper B20R18 pinned stores
       but not load seats -- born-initialized
       register vx/vz/vy inside the inline instance
       start live ranges in orig load order). */
    /* B20R21: copy helper taking the three axes by
       const reference, loads dereferenced inside in
       vx/vz/vy order (orig eax=[esi+8]/edx=[esi+0x10]/
       ecx=[esi+0xc], push esi at +0xc; obj 325 vs 324
       with the vy load second).  Prior doses passed
       dst/src pointers or values (register init-at-decl
       temps B20R20, volatile stores B20R18, interleaved
       pairs B20R17, volatile/subscript/&0 axes), so the
       three loads stayed independent [esi+disp] loads
       the scheduler reordered vy-second.  Reference
       params bind as addresses at the call site and
       the derefs inside sequence against the dst
       stores in orig axis order, a shape untried here. */
    // B20R101: dead CCopy40c local class removed (never instantiated; orig x,z,y loads 0x470078-0x47007e then push edi, obj 325 vy second; R100 const-z dose sat inside this dead helper. Front-end symbol/DAG numbering from the dead forceinline body can shift scheduler tie-break vy/vz; removal reseats vz second. Confirm x,z,y prefix+push edi size 324; refute vy second/325 inert.)
    /* B20R22: vec copy folded into the timeout
       argument via comma expression (orig
       eax=[esi+8]/edx=[esi+0x10]/ecx=[esi+0xc],
       obj 325 vs 324 with the second load seated
       in ECX at +0xc).  Every prior dose ran the
       copy as a standalone statement before the
       create call (decl/register/plain/subscript/
       volatile/&0/init-at-decl/interleaved/helper/
       register-init/ref-param B20R21), leaving the
       three loads independent.  As the first-
       evaluated (rightmost) argument expression the
       copy is sequenced inside the call's argument
       DAG with the constant push pending, which
       should reseat vz in EDX second and drop the
       extra byte.  Semantics identical. */
    // B18R13: int id (orig edi=eax full, movzx eax,di
    // only at return; ushort id forced a movzx on
    // assignment). R12 switch reverted below (325 ->
    // 312 collapse).
    // B18R14: id initialized in its declaration
    // (orig edi=eax right after the create call;
    // separate declaration/assignment was +2).
    /* B20R23: intrinsic memcpy vec copy in the comma
       arg (orig eax=[esi+8]/edx=[esi+0x10]/ecx=
       [esi+0xc], obj 325 vs 324 push esi at +0xc).
       Struct assignment, manual/temps/subscript/
       volatile/interleaved/helper/ref-axis forms
       B19R2-B20R22 all left three independent loads
       the scheduler issued vy-second; a 12-byte
       intrinsic memcpy (already #pragma intrinsic
       in this TU) is a single block-copy node whose
       expansion loads in orig axis order and stores
       interleaved with pushes, untried here. */
    /* B20R26: struct assignment vec=s->vec in the
       comma timeout slot (orig eax=[esi+8]/edx=
       [esi+0x10]/ecx=[esi+0xc] loads then push
       esi; obj 326 vs 324, push edi at +0x8).
       Intrinsic memcpy B20R23 (+ register s
       B20R24, dead-temp removal B20R25) expands
       as a block-copy node that hoists id's EDI
       save ahead of the loads; struct assignment
       was only tried as a standalone statement
       (B19R2/B19R11), never sequenced inside
       the call argument DAG, where its three
       field loads/stores interleave with the
       pending pushes as orig. */
    /* B20R27: register id (orig vec loads eax/edx/ecx then push edi, obj 326 vs 324 with push edi at +0x8 ahead of loads). Copy shape/placement, register s and dead-temp axes B20R2-B20R26 never hinted id itself, whose EDI save hoists ahead of the loads; pinning id raises its callee-saved priority so push edi seats after the vec loads, dropping +2. */
    /* B20R28: struct-assignment vec copy folded
       into the m_1c argument instead of the
       timeout slot (orig vec loads eax/edx/ecx
       then push edi; obj 326 vs 324, push edi
       at +0x8 ahead of the loads).  Copy
       placement was only ever the rightmost
       timeout slot (comma/helper/memcpy/struct
       axes B20R22-B20R27), evaluated first, so
       id's EDI save hoists ahead of the loads.
       RTL evaluation of the m_1c slot runs
       after the timeout constant is pushed,
       delaying the copy loads in the argument
       DAG so push edi seats after them as
       orig, dropping +2.  Copy shape kept. */
    /* B20R29: unsigned short id local (orig vec
       loads eax/edx/ecx then push edi; obj 326 vs
       324, push edi at +0x8 ahead of the loads).
       id has been a full int since B18R13 through
       every copy-shape/register-s/dead-temp dose
       B20R2-B20R28, so its callee-saved EDI save
       hoists ahead of the vec loads.  The ushort
       id local is the proven template-pool layout
       lever: the narrower live range (return is
       already ushort, callee returns int) changes
       allocation priority so push edi seats after
       the vec loads, dropping +2. */
    /* B20R31: vec copy as a standalone statement
       before the call, comma slot dropped (see
       vec declaration note).  Asm evidence: orig
       eax=[esi+8]/edx=[esi+0x10]/ecx=[esi+0xc]
       loads, push edi, then vec stores
       interleaved with the timeout/m_1c pushes
       and the global->m_c load -- scheduler
       interleave of a copy statement preceding
       the call, not a copy inside the argument
       DAG (m_1c comma seated push edi at +0x8
       ahead of the loads, obj +2). */
    /* B20R32: manual float field stores in orig
       load/store order, standalone before the call.
       Asm evidence: orig mov eax,[esi+8] /
       mov edx,[esi+0x10] / mov ecx,[esi+0xc], then
       push edi, vec stores m_0/m_8/m_4 interleaved
       with the timeout/m_1c pushes and the
       global->m_c load.  Struct assignment
       standalone (B20R31) hoists push edi ahead of
       the loads at +0x8, obj +2; manual stores were
       last tried pre-register-s/register-id
       (B19R14).  Writing the stores m_0/m_8/m_4
       makes the three loads issue in source order
       eax/edx/ecx ahead of id's EDI save. */
    /* R34: register int temps loaded vx/vz/vy and
       stored m_0/m_8/m_4 inside the timeout comma
       slot.  Asm evidence: orig mov eax,[esi+8] /
       mov edx,[esi+0x10] / mov ecx,[esi+0xc], then
       push edi, vec stores interleaved with the
       timeout/m_1c pushes and the global load;
       obj 325 vs 324, vy load issued second
       (mov ecx at +0xc).  Temps standalone
       (B20R2-B20R17) and comma copy without temps
       (helper/memcpy/struct B20R22-B20R28) were
       tried separately, never combined: comma
       sequencing loads the temps in orig axis
       order inside the rightmost-arg DAG, then
       stores interleave with the pending pushes. */
    /* B20R38: standalone struct assignment vec=s->vec
       before the create call, comma temps dropped.
       Asm evidence: orig mov eax,[esi+8] / mov
       edx,[esi+0x10] / mov ecx,[esi+0xc], push edi,
       vec stores m_0/m_8/m_4 interleaved with the
       timeout/m_1c pushes and the global->m_c load
       -- scheduler interleave of a 12-byte struct
       copy statement preceding the call (VC7.1
       struct-copy expansion loads x/z/y), not a
       copy inside the argument DAG.  Standalone
       struct copy B20R31 predates the body helper
       R33 and register ushort id; comma volatile
       load/store pairs B20R35-B20R37 still issue
       vy second (mov ecx,[esi+0xc] at +0xc, obj
       325 vs 324). */
    /* B20R44: manual vec field stores in orig load order x/z/y, standalone struct copy dropped. Asm: orig mov eax,[esi+8]/mov edx,[esi+0x10]/mov ecx,[esi+0xc] then push edi at +0x11, stores interleaved with pushes; obj 326 vs 324 push edi at +0x8 (R43 register int id inert, R41/R42 plain s inert). Manual stores last tried pre-body-helper (B20R32); in helper+register-id shape the explicit x/z/y load sequence may sink EDI save below loads and drop +2. */
    /* B20R45: volatile int loads for manual vec stores x/z/y. Asm: orig mov eax,[esi+8]/mov edx,[esi+0x10]/mov ecx,[esi+0xc] then push edi; obj 325 vs 324, prefix +0xc orig 56 (edx load) vs obj 4e (ecx vy load second, R44 manual stores). Volatile loads tried standalone pre-body-helper (B20R15), never with manual int stores in helper shape; volatile accesses sequence x,z,y while encodings stay dword movs. */
    /* B20R46: volatile manual stores in source order x/y/z. Asm: orig eax=[esi+8]/edx=[esi+0x10]/ecx=[esi+0xc]; obj 325 vs 324, +0xc orig 56 vs obj 4e (vy load second despite volatile x/z/y source order R45, scheduler swaps 2nd/3rd). Mirroring the observed swap in source order should issue vz second in EDX as orig. */
    /* B20R48: volatile vec destination stores too, x/z/y load-store pairs. Asm: orig eax=[esi+8]/edx=[esi+0x10]/ecx=[esi+0xc] then push edi, stores interleaved with pushes; obj 325 vs 324 vy load second at +0xc despite volatile loads (R45) and volatile s (R47 inert). Volatile dst stores sequence each load against its store (encodings unchanged dword movs), untried standalone in body-helper shape. */
    /* B20R49: struct copy vec from s->vec, volatile load/store pairs dropped. Asm: orig mov eax,[esi+8]/mov edx,[esi+0x10]/mov ecx,[esi+0xc] all three loads before push edi and any vec store, stores interleaved with pushes; obj 325 vs 324 store (89) at +0xb right after first load (R48 volatile pairs sequence each store against its load). 12-byte struct-copy expansion loads x/z/y first then stores interleaved; standalone struct copy last tried R38 pre-volatile-s/register-id combination. */
    /* B20R54: register int temps vx/vz/vy init-at-decl from volatile loads, stores m_0/m_8/m_4, struct copy dropped. Asm: orig mov eax,[esi+8]/mov edx,[esi+0x10]/mov ecx,[esi+0xc] all loads before push edi and any vec store, stores interleaved with pushes; obj 326 vs 324 push edi at +0x8 (R49 struct copy regressed 325->326, R48 volatile pairs store early). Born-initialized register temps in load order in helper+volatile-s+register-id shape untried; live ranges seat eax/edx/ecx before EDI save. */
    /* B20R55: register temps declared/loaded vx,vy,vz (mirror of observed swap). Asm: orig mov eax,[esi+8]/mov edx,[esi+0x10]/mov ecx,[esi+0xc] x,z,y before push edi; obj 325 vs 324 vy load second at +0xc (orig 56 vs obj 4e) despite vx,vz,vy volatile temp order R54 -- scheduler swaps 2nd/3rd volatile temp inits, so source x,y,z should issue x,z,y. Stores m_0/m_8/m_4 unchanged. */
    /* B20R56: vz loaded via byte-offset cast ((char *)s+0x10), vx/vy via vec members, temp order vx/vz/vy restored. Asm: orig mov eax,[esi+8]/mov edx,[esi+0x10]/mov ecx,[esi+0xc] x,z,y; obj 325 vs 324 vy second at +0xc (orig 56 vs obj 4e) in both temp orders R54 x,z,y and R55 x,y,z -- scheduler seats the vec.m_4 load second regardless. A distinct addressing node for the +0x10 load changes its DAG priority so vz issues second into EDX; encoding stays mov edx,[esi+0x10]. */
    /* B20R57: vy loaded via byte-offset cast ((char *)s+0xc), vz restored to vec member. Asm: orig mov eax,[esi+8]/mov edx,[esi+0x10]/mov ecx,[esi+0xc] x,z,y then push edi; obj 325 vs 324 vy second at +0xc (orig 56 vs obj 4e), byte-offset vz R56 inert -- hastening vz did nothing, so delay vy instead: distinct addressing node for the +0xc load lowers its DAG priority so vz issues second into EDX; encoding stays mov ecx,[esi+0xc]. */
    /* B20R59: vec copy via CCopy40c const-ref helper, register temps dropped. Asm: orig mov eax,[esi+8]/mov edx,[esi+0x10]/mov ecx,[esi+0xc] x,z,y all before push edi, stores interleaved with pushes; obj 325 vs 324 vy load second at +0xc (orig 56 vs obj 4e), byte-offset vy R57 inert like vz R56. Ref-param helper last tried B20R21 pre-body-helper/volatile-s; inside the inline instance x/z/y derefs sequence against dst stores in orig axis order. */
    /* B20R75: vy arg via vec member again, R73 param
       order (vx,vy,vz) kept. Asm: orig mov eax,[esi+8]/
       mov edx,[esi+0x10]/mov ecx,[esi+0xc] x,z,y then
       push edi; obj 325 vs 324 vy second pre-R73.
       Byte-offset vy (R57, inert) was kept through the
       param reorder; with (vx,vy,vz) binding the
       distinct addressing node may now seat vy second
       again -- uniform member nodes untried in this
       combination. */
    /* B20R39: plain unsigned short id, register hint dropped. Asm: orig vec loads eax/edx/ecx then push edi at +0x11; obj push edi at +0x8 ahead of loads, +2. Register id (R27) + ushort (R29) + body helper (R33) + standalone struct copy (R38) never tried plain ushort in current shape; dropping hint may sink EDI save below loads. */
    /* B20R43: register int id in body-helper+standalone-struct-copy shape. Asm: orig vec loads eax/edx/ecx then push edi at +0x11, edi=eax full; obj 326 vs 324 push edi at +0x8 (R42 plain outer s inert, R39/R40 plain ushort/int id). Register id last tried R27 pre-helper; pinning EDI result may sink its save below vec loads. */
    /* B20R84: vec copy comma-folded into the id initializer (call-form axis, rotating off volatile-ref R83). Asm: orig eax=[esi+8]/edx=[esi+0x10]/ecx=[esi+0xc] x,z,y then push edi, vec stores interleaved with timeout/m_1c pushes and global load; obj 325 vs 324 vy load second through standalone copy statement in every temp/volatile/ref shape. Sequencing the copy inside the create call's initializer DAG (comma copies B20R22/B20R28 were struct/memcpy forms, never this ref-helper) may issue z second into EDX and interleave stores with pushes. Confirm: prefix x,z,y + push edi, size 324; refute: vy still second/325. */
    /* B20R89: plain int id, register hint dropped. Asm: orig mov eax,[esi+8]/mov edx,[esi+0x10]/mov ecx,[esi+0xc] x,z,y then push edi, edi=eax after create call, movzx eax,di at return; obj 325 vs 324 vy load second through comma-copy R84, param-rotate R86, all-plain temps R87 and plain inner s R88. Register id kept since R43 through ref-helper/volatile-ref/comma shapes; plain int id was only tried at R40 pre-helper. The hint raises id callee-saved priority from entry, competing with the vec temp seats and letting vy issue second; plain id lets allocation seat temps x,z,y first. Confirm: prefix x,z,y loads + push edi, size 324; refute: vy still second/325 (hint was inert). */
    /* B20R91: vec copy as a standalone statement before the id initializer, comma fold dropped. Asm: orig mov eax,[esi+8]/mov edx,[esi+0x10]/mov ecx,[esi+0xc] x,z,y then push edi, vec stores interleaved with the timeout/m_1c pushes and the global load -- the scheduler interleave of a copy statement preceding the create call. Comma-fold into the id initializer (R84, kept through all-volatile-ref R85, param-rotate R86, all-plain temps R87, plain inner s R88, plain int id R89 and dead-amx drop R90, obj 325 vs 324 vy load second) sequences the copy inside the initializer DAG, where vy still issues second; standalone copy was last tried at R83 in the pre-rotate/register-id shape, never with the current rotated params and plain seats. Confirm: prefix x,z,y loads + push edi, size 324; refute: vy still second/325 (comma was inert). */
    /* B20R95: vec copy moved to its declaration above; no standalone assignment here. */
    register CPool40c *pool154 = /* R160 record revert: volatile pool154 exact324->332 */ /* B20R160: register+volatile-pointer pool154, register non-const dropped (orig mov eax,[0x4fc438] 0x470086 between vec x/z stores, mov ecx,[eax+0xc] 0x47009f this=ECX transient, no home, x,z,y loads 0x470078-7e then push edi, size 324; pool154 plain-const R154/register+const R155/register non-const R157, volatile never on this local; volatile qualifies the pointer itself, pointee stays non-volatile so the method call is unchanged). Confirm: x,z,y prefix+push edi, global load between vec stores, bytes move toward orig at 324; refute: inert 324 or pool154 slot store/reload grows past 324. Semantics identical. */ /* R157: register non-const pool154, const dropped, plain-form completion (orig x,z,y loads 0x470078-7e, push edi 0x470081, mov eax,[0x4fc438] 0x470086 between vec x/z stores, mov ecx,[eax+0xc] 0x47009f this=ECX transient interleaved with m_14/m_18 pushes, no home, 324; pool claimant plain const R154 reached exact 324, register+const R155, register non-const form never tried). Confirm: size stays 324 and global/m_c load interleave moves toward orig byte order; refute: bytes inert at 324, or size leaves 324 / pool154 homes callee-saved. Semantics identical. */ g_004FC438_40c->m_c; /* R155: register+const pool154, const-only R154 kept otherwise (orig x,z,y loads 0x470078-7e, push edi 0x470081, mov eax,[0x4fc438] 0x470086 between vec x/z stores, mov ecx,[eax+0xc] 0x47009f this=ECX transient interleaved with m_14/m_18 pushes, no home; R154 claimant reached exact size 324, byte mismatch remains, register on this fresh claimant untried); confirm=size stays 324 and global/m_c load interleave moves toward orig byte order; refute=bytes inert at 324, or size leaves 324 / pool154 homes callee-saved. Semantics identical. */ /* R154: create-only pool claimant extracted from chained this (orig mov eax,[0x4fc438] 0x470086 between vec x/z stores, mov ecx,[eax+0xc] 0x47009f this=ECX interleaved with m_14/m_18 pushes, x,z,y loads 0x470078-7e then push edi, 324; chained g->m_c in every current-combo dose, obj 325 vy second, old B19 pool alias covered all calls and cached EDI, create-only const claimant untried); confirm=x,z,y prefix+push edi, global/m_c loads interleaved as orig, size 324; refute=vy second/325 inert or pool154 homes/reseats */
    register const unsigned short id = pool154->Method00467530( /* R158: register+const ushort id, cast-drop R153 kept (orig mov edi,eax 0x4700b5 full-EAX move, id DI-only to movzx eax,di return 0x4701ab, x,z,y loads 0x470078-7e then push edi, exact size 324 byte mismatch; register plain ushort R150, const ushort R145, register+const int R99, combo on ushort with cast dropped and register pool154 R157 never tried). Confirm: size stays 324, mov edi,eax, byte order moves toward orig; refute: bytes inert at 324 or size leaves 324. Semantics identical. */ /* R153: plain id assignment, redundant ushort cast dropped (orig mov edi,eax 0x4700b5 full-EAX move, no movzx at assignment, id read only as DI in movzx eax,di return 0x4701ab, x,z,y loads 0x470078-7e then push edi, 324; assignment cast kept through plain ushort R149/register ushort R150/plain return cast-drop R151/const vec R152, obj 325 vy second -- cast claimant at assignment untried, implicit truncation identical). Confirm: x,z,y prefix+push edi, mov edi,eax, size 324; refute: vy second/325 inert or movzx materializes/grows. */ /* B20R150: register plain ushort id, const kept dropped (orig mov edi,eax 0x4700b5, id DI-only to movzx eax,di return 0x4701ab, x,z,y loads 0x470078-7e then push edi, 324; register int R27/R43, plain ushort R39/R149, const ushort R145, register+const R99, obj 325 vy second -- register+non-const-ushort combo untried). Confirm x,z,y prefix+push edi size 324; refute vy second/325. */ /* R149: plain non-const ushort id, const dropped (orig 324 obj 325 vy second; orig mov edi,eax 0x4700b5 id DI movzx eax,di return 0x4701ab; const ushort since R145 thru vec-ctor cast R147/pointer source R148. Confirm x,z,y prefix+push edi size 324; refute vy second/325) */ /* R145: const ushort id, twin 0x4701c0 R129 form (orig mov edi,eax 0x4700b5, id only read as DI in movzx eax,di return, x,z,y loads 0x470078-7e then push edi, 324; const int since R128 through vec-ctor R127/whole-ref R144, obj 325 vy second). Confirm x,z,y prefix+push edi, size 324; refute vy second/325 or movzx on assignment grows. */ /* B20R128: plain const id, register dropped (orig mov edi,eax 0x4700b5 id=EDI immutable to movzx return, obj 325 vs orig 324; const R97-R98, register+const since R99, plain-const after vec-ctor R127 untried). Confirm id=EDI, 324; refute inert 325 */ /* B20R99: register+const id (orig id=EDI immutable create->movzx return, 324, obj 325 vy second; register alone R43-R88, const alone R97-R98, combo untried). Confirm x,z,y loads+push edi 324; refute vy second/325. */ /* B20R97: const id. Asm: orig mov edi,eax 0x4700b5 after create call, id=EDI immutable through both door loops to movzx eax,di return, no home slot; obj 325 vs orig 324 vy load second through register id R43, plain id and direct-init vec R96. Const on id never tried. Immutable claimant born at the call should reseat allocation priority so vz takes EDX second as orig and drop the extra byte. Confirm: x,z,y load order, push edi after loads, size 324; refute: vy still second or size 325. */
        s->m_4, (int)&vec, s->m_14, s->m_18, /* R142D6: uniform member model arg, byte-offset cast dropped (orig mov edx,[esi+4] 0x4700a7 plain member load last before lea/push vec, x,z,y loads 0x470078-0x47007e, obj 325 vs 324 vy second; byte-offset since B20R123 through vec-ctor R127/plain-const id R128/ctor const-ref R139, uniform member in current combo untried). Confirm x,z,y prefix+push edi size 324; refute vy second/325. */ /* B20R123: create-call model arg via byte-offset cast, member access dropped (orig x,z,y vec loads eax/edx/ecx then push edi, model load mov edx,[esi+4] 0x4700a7 last before lea/push vec, 324; obj 325 vy second through register+volatile+const outer s R114/R122/negated doors R118-R119/const amx R120, byte-offset tried only for vec temps R56-R57 and vec copy source R104, never the m_4 arg). Confirm: x,z,y prefix + push edi, size 324; refute: vy still second/325 or lea materializes. */
        s->m_1c, 0x1d4c0);
    // B18R13: two-if dispatch restored (orig cmp
    // 0x21a/jnz to cmp 0x219, both blocks inline;
    // switch B18R12 collapsed the blocks, 325 -> 312).
    /* B20R93: door creates as for-loops (loop form, untried; orig 324, three identical 0x23a then 0x239 calls with m_1c/m_18/m_14 load seats rotating eax/ecx/edx per call -- unrolled identical iterations; obj 325 vy load second through every copy/temp/register/const axis R2-R92 with the calls written out. Loop form changes the whole-function DAG/allocation pool, may seat vec loads x,z,y and drop +1. Confirm: size 324, x,z,y prefix, door seats rotate; refute: loop not unrolled (size drops) or still 325/vy second. */
    /* B20R102: door loops as countdown for(i=3;i;--i),
       count-up form dropped. Asm: orig three unrolled
       0x23a calls 0x4700c0/0x4700e6/0x47010b then three
       0x239, m_1c/m_18/m_14 load seats rotating
       eax/ecx/edx -> edx/eax/ecx -> ecx/edx/eax per
       iteration, no counter code at all; obj 325 vs
       324 vy load second through door loops R93,
       direct-init vec R96, register+const s R98,
       register+const id R99 and dead-class removal
       R101, all with count-up i<3 loops. Counter
       polarity is the one loop axis never varied: the
       countdown test-at-zero unroll DAG numbers the
       three iterations in reverse, which can rotate
       the whole-function allocation tie-break so vz
       seats EDX second at the head. Confirm: x,z,y
       prefix + push edi, size 324, door seats rotate;
       refute: vy still second/325 (counter form
       canonicalizes identically) or loops not unrolled. */
    /* B20R103: door guards inverted to goto-if-!=
       extraction, nested if== blocks dropped. Asm:
       orig cmp [esi+4],0x21a / jnz 0x470131 straight
       to cmp [esi+4],0x219 / jnz 0x4701ab return --
       both door blocks fall through inline, guard is
       a single negative branch over each block. Source
       if=={loop} nesting kept through door loops R93
       and countdown R102 (obj 325 vs 324, vy load
       second at head); switch collapsed B18R12, but
       goto polarity never tried. Flattening the guard
       DAG to orig branch shape can rotate whole-
       function allocation so vz seats EDX second.
       Confirm: x,z,y prefix + push edi, size 324,
       jnz-over-block guards; refute: vy still
       second/325 (guard canonicalizes identically). */
    if (!(s->m_4 == 0x21a)) /* B20R118: negated-equality first door guard (orig cmp dword [esi+4],0x21a/jnz door2; constant-first != since R109 through register+const vec R116/post-dec counters R117, obj 325 vs 324 vy second). Confirm x,z,y prefix+push edi size 324; refute vy second/325. */ /* R109: door-guard operand order swapped, constant first (orig cmp dword [esi+4],0x21a / jnz 0x470131, x,z,y vec loads then push edi, 324; obj 325 vy second through goto guards R103, byte-offset vec R104, postfix R105, unsigned R106, copy-init R107, volatile outer s R108). Confirm x,z,y prefix + push edi, size 324; refute vy still second/325. */
        goto door2_40c;
    { g_004FC438_40c->m_c->Method00467530(0x23a, (int)&vec, s->m_14, s->m_18, s->m_1c, -1); g_004FC438_40c->m_c->Method00467530(0x23a, (int)&vec, s->m_14, s->m_18, s->m_1c, -1); } { for (register unsigned int i = 1; i-- != 0; ) /* B20R166: explicit !=0 door-loop test, implicit truthiness dropped (orig 3 unrolled 0x23a calls, no counter code, x,z,y loads 0x470078-7e then push edi, size 324; bare i-- test since peel form through vec comma R162, obj 325 vy second). Confirm: x,z,y prefix+push edi, size 324; refute: inert 325/vy second. Semantics identical, postfix decrement unchanged. */ /* B20R117: door counters post-decrement in condition, explicit i != 0 plus step dropped (orig three unrolled calls per door model, no counter code, x,z,y vec loads then push edi, 324; obj 325 vy second through count-up R93, countdown R102, unsigned R106, explicit-condition R111/R112, post-decrement condition never tried). Confirm x,z,y prefix size 324; refute vy second/325 or loops not unrolled. */ /* B20R111: first door counter explicit i != 0, bare i dropped (orig 3 unrolled 0x23a calls, no counter, x,z,y loads 0x470078-7e then push edi, 324; obj 325 vy second, bare-i since R102). Confirm x,z,y+push edi 324; refute vy second/325. */ /* B20R106: unsigned door counters, signed int dropped (orig three unrolled 0x23a/0x239 calls, no counter code, x,z,y loads 0x470078-0x47007e then push edi, 324; obj 325 vy second through countdown R102/goto guards R103/byte-offset vec R104/postfix R105, all signed int i -- counter type never varied. Unsigned unroll DAG may rotate allocation tie-break so vz seats EDX second. Confirm: x,z,y prefix + push edi, size 324, door seats rotate; refute: vy still second/325 or loops not unrolled) */ /* R105: door counters postfix i--, prefix --i dropped (orig three unrolled 0x23a then 0x239 calls, m_1c/m_18/m_14 seats rotating eax/ecx/edx -> edx/eax/ecx -> ecx/edx/eax, no counter code, 324; obj 325 vy second through door loops R93, countdown prefix R102, goto guards R103, byte-offset vec R104). Postfix form numbers unroll DAG differently, may rotate allocation tie-break so vz seats EDX second at head. Confirm: x,z,y prefix + push edi, size 324, door seats rotate; refute: vy still second/325 or loops not unrolled. */ /* R136: register door counters both doors, plain dropped (orig three unrolled 0x23a calls cmp [esi+4],0x21a 0x4700b7 then 0x239 door, no counter code, m_1c/m_18/m_14 seats rotate per call, obj 325 vs orig 324; counter forms postfix/unsigned/explicit/post-decrement/peeled R105-R134, register counter never). Confirm size 324 seats rotate; refute inert 325/not unrolled. */
        g_004FC438_40c->m_c->Method00467530(0x23a, (int)&vec, s->m_14,
                                            s->m_18, s->m_1c, -1);
    }
door2_40c:
    if (!(s->m_4 == 0x219)) /* B20R119: negated-equality second door guard, matching first-door R118 (orig cmp dword [esi+4],0x219/jnz done 0x470131; constant-first != kept here through post-dec counters R117/first-door R118, obj 325 vs 324 vy second). Confirm x,z,y prefix+push edi size 324; refute vy second/325. */ /* B20R110: second door-guard operand order swapped, constant first, matching R109 first guard (orig cmp dword [esi+4],0x219 / jnz 0x4701ab, x,z,y vec loads [esi+8]/[esi+0x10]/[esi+0xc] then push edi, 324; obj 325 vy second through R109 with only first guard swapped, second guard kept field-first since goto extraction R103). Confirm x,z,y prefix + push edi, size 324; refute vy still second/325. */
        goto done40c;
    { g_004FC438_40c->m_c->Method00467530(0x239, (int)&vec, s->m_14, s->m_18, s->m_1c, -1); g_004FC438_40c->m_c->Method00467530(0x239, (int)&vec, s->m_14, s->m_18, s->m_1c, -1); } for (register unsigned int i = 1; i--; ) /* R134: second door peeled 2+1 matching first door (orig both door blocks identical rotation eax/ecx/edx->edx/eax/ecx->ecx/edx/eax, only model imm 0x23a/0x239 differs, 324; source first door peeled, second plain for(i=3) thru post-dec R117/negated guards R118-R119/ctor member-init R133, obj 325 vy second -- asymmetric unroll DAG may rotate allocation). Confirm x,z,y prefix+push edi, 324, door seats rotate; refute vy second/325. */ /* B20R117: second door counter same post-decrement form. */ /* B20R112: second door counter explicit i != 0, bare i dropped, matching R111 first counter (orig cmp dword [esi+4],0x219 at 0x470131 then three unrolled 0x239 calls, no counter, x,z,y loads 0x470078-0x47007e then push edi, 324; obj 325 vy second, second counter bare since countdown R102 through R111 first-counter dose). Confirm: x,z,y prefix + push edi, size 324; refute: vy still second/325 (counter form canonicalizes). */ /* R136: second door register counter, see first door. */
        g_004FC438_40c->m_c->Method00467530(0x239, (int)&vec, s->m_14,
                                            s->m_18, s->m_1c, -1);
done40c:
    return id; /* B20R151: plain return id, redundant ushort cast dropped (orig movzx eax,di 0x4701ab, id DI-only since mov edi,eax 0x4700b5, x,z,y loads 0x470078-7e then push edi, 324; cast leftover from int id, kept through plain ushort R149/register ushort R150, obj 325 vy second -- cast claimant at return untried in ushort-id combo). Confirm: x,z,y prefix+push edi, movzx eax,di return, size 324; refute: vy second/325 inert. */
        }
    };
    const unsigned short ret154 = Body40c::Go(s); /* R167: outer call result named local then return, direct return dropped (orig mov edi,eax 0x4700b5 id=EDI to movzx eax,di return 0x4701ab, x,z,y loads 0x470078-7e then push edi, size 324; direct return in every dose through register+const vec R159/comma ctor R162, obj exact 324 vy-second mismatch, outer ret claimant never tried); confirm x,z,y prefix + push edi, size stays 324, bytes toward orig; refute inert 324. */
    return ret154;
}

// ---- 0x004701c0 (create object, param timeout, attach if big) ----
// R8: leading amx param (orig loads s from the second
// stack slot [esp+0x1c] after sub 0xc/push ebx/push esi).
// Coordinator: mangling ?Func004701C0@@YAGPAXPAUCObjArg40c@@@Z.
/* B20R27: register s parameter (orig dec esi at +0x26 then push esi at +0x29, vec store disps esp+0x1c/+0x18; obj swaps dec/push, disps -4, same size). Copy shape/placement/temps/helper axes B20R2-B20R26 and dead-temp removal all left s a plain parameter; the twin 0x470070 got register s at B20R24, never here. Pinning s from entry raises its callee-saved (ESI) priority so the dec/push pair and vec stores seat as orig. */
unsigned short Func004701C0(void *amx, register CObjArg40c *volatile s) /* R143: plain amx restored -- R134 top-level const changed mangling PAXRAU->QAXRAU (units.csv expects PAXRAU; twin 0x470070 const amx is QAX in units.csv), unit MISSING SYM/unjudged since R134, obj-395 claims R137+ stale. Confirm: symbol judged again, true obj size revealed; refute: none (symbol must match units.csv). */ /* R134: top-level const dead amx param, twin 0x470070 R120 axis untried here (orig never loads amx, s loaded mov esi,[esp+0x1c] 0x4701c5, size=EBX/timeout=EAX, 396; plain amx thru register+volatile s R116/plain-const id R132/timeout-mul R133, obj 395, first-param claimant untried). Confirm 396; refute inert 395. */ /* B20R116: register+volatile outer s, twin 0x470070 R114 axis untried here (orig s loaded once mov esi,[esp+0x1c] never reseat, obj 395 vs 396). Top-level volatile unmangled. Confirm 396; refute 395. */ /* B20R115 */
{
    /* B20R56: whole body in local-class forceinline helper (twin 0x470070 R33 axis, never here). Asm: orig sub esp,0xc/push ebx/push esi, no ebp frame, s=ESI, size=EBX, id=EDI; obj 397 vs 396 push ebp at +0x4 (orig 56 vs obj 55), plain id R55 inert. Separate inline instance sequences callee-saved/frame allocation inside it, may drop ebp frame -1. */
    struct Body40d {
        /* B20R94: dead amx dropped from inner helper (orig never loads amx, obj 395 vs 396; twin 0x470070 R90 axis, never here -- dead first param may claim first allocation seat and coalesce a load/push. Confirm: size 396, door seats rotate; refute: still 395) */
        static __forceinline unsigned short Go(
            register const CObjArg40c *const s) /* B20R124: top-level const inner s, twin 0x470070 R113 axis untried here (orig s loaded once mov esi,[esp+0x1c], never reseated, 396; obj 395, const-pointee R95 but pointer itself plain every dose). Confirm 396; refute inert 395. */ /* B20R95: const-pointee inner s (orig 396, vec loads ecx=[esi+8]/edx=[esi+0xc], push eax timeout, stores interleaved, door arg loads all before pushes; obj 395 through door loops R93 + dead-amx drop R94, const s untried here -- twin 0x470070 R94 axis. Confirm: size 396, door seats rotate; refute: still 395) */
        {
    // B18R2: id/vec declared before size/timeout (orig
    // vec at esp+0x10..0x18, size/timeout in regs).
    // B18R12: vec declared before id/size/timeout
    // (orig vec at esp+0xc after sub 0xc/push ebx/
    // esi/edi, size=EBX, timeout=EAX, id=EDI; vec
    // declared after timeout B18R11 was +2).
    /* B20R37: register int id (orig id=EDI full,
       movzx eax,di at return, arg loads m_1c at
       +0x2e then m_14/m_18; obj loads m_18 at
       +0x2e and diverges +0x34, same size). id
       stayed a plain int through every copy/
       comma/volatile dose B20R2-B20R36 while s
       got register at B20R27; pinning the EDI
       result from declaration raises its
       callee-saved priority in the arg-load
       scheduling pool so m_1c seats first. */
    /* B20R57: id declaration moved to call site (born-initialized, see below). Asm: orig sub esp,0xc/push ebx/push esi, no ebp frame, id=EDI only via mov edi,eax after create call; obj 397 vs 396 push ebp at +0x4, body helper R56 inert. Plain separate id decl kept since R55 (register separate decl R37-R54) reserves a home/live range across size/timeout/vec arg setup that can force ebp; born-initialized id at the call has no pre-call home. */
    // B19R6: timeout declared before size, assignments
    // in orig load order (orig push esi after the
    // ecx=m_8/edx=m_c vec loads at +0x26/+0x29 swapped
    // vs obj; size-first declaration B19R5 kept the
    // push ahead of the second load, same size).
    /* B20R54: size/timeout init-at-declaration in orig compute order, separate decl/assign dropped. Asm: orig sub esp,0xc/push ebx/push esi no ebp frame, eax=[esi]/cdq/and/add/mov ebx,eax/sar ebx,2 then eax=[esi+0x20]/cmp -1, size=EBX timeout=EAX transient; obj 397 vs 396 push ebp at +0x4 (R49 register size inert, R48 plain temps inert). Born-initialized size then timeout removes decl/assign home pressure that forces ebp frame. */
    /* B20R75: plain size, register hint dropped. Asm:
       orig size=EBX (mov ebx,eax/sar ebx,2), timeout
       =EAX transient, no ebp frame; obj 395 vs 396
       pre-R73 register-timeout dose. Register size
       dates from R54 when the ebp frame still existed;
       in the current reuse-temp shape the hint may
       coalesce a load/push pair -- plain size untried
       since frame dropped. */
    register int size137 = s->m_0; /* R159: register size137, plain in every dose (orig size=EBX callee-saved: mov ebx,eax 0x4701d1, sar ebx,2 0x4701d6, cmp ebx,9 0x47022c, push ebx head, size 396; obj 399 through vec-ctor R145-R147, const vec R153, plain m14 R151, plain m18 R150, register pool155 R157, plain id R158; register hint only ever on timeout B20R73, never size). Confirm: size seats EBX from head, size drops toward 396; refute: inert 399 or size homes/spills. */ /* R137: raw size load split from division, timeout load sequenced between them below (orig mov eax,[esi] cdq and add, mov ebx,eax 0x4701d1, mov eax,[esi+0x20] timeout 0x4701d3, sar ebx,2 0x4701d6, cmp eax,-1, size 396, obj 395; born-init s->m_0/4 then timeout load in every dose since R54, raw-then-divide interleave untried). Confirm timeout load between size move and sar, size 396; refute inert 395 or size137 homes. */ /* B20R128: plain const size, register dropped (orig mov ebx,eax/sar ebx,2 0x4701d1 size=EBX to cmp ebx,9, obj 395 vs orig 396; const R97, register+const since R105, plain-const after plain timeout R127 untried). Confirm size=EBX, 396; refute inert 395 */ /* R105: register+const size (orig mov ebx,eax/sar ebx,2 0x4701d1, size=EBX immutable to cmp ebx,9, no home, 396; obj 395 through const size R97, regconst id R100, countdown R103, goto door guards R104; register alone pre-R75, const alone R97-R104, combo untried). Confirm: size 396, EBX head sequence, door seats rotate; refute: still 395. */ /* B20R97: const size. Asm: orig eax=[esi]/cdq/and edx,3/add eax,edx/mov ebx,eax/sar ebx,2 0x4701c9-0x4701d6, size=EBX immutable to cmp ebx,9 0x47022c, no home slot; obj 395 vs orig 396 through plain size R75, register timeout R73, plain id R96. Const on size never tried (plain/register only). Immutable claimant should seat EBX at head and restore the missing byte without a spill. Confirm: size 396, ebx size sequence at head; refute: still 395 or size slots. */
    /* B20R73: register timeout. Asm: orig eax=[esi+0x20]/sar ebx,2/cmp eax,-1/push edi/jz/imul eax,0x3e8, timeout=EAX transient pushed as push eax after the vec loads; obj 395 vs 396, one byte short in current reuse-temp shape R59 (ebp frame gone). Timeout never carried a hint (size register since R54, plain temps R48); pinning it may un-coalesce one load/push pair for the missing byte without restoring the ebp frame. */
    int timeout = s->m_20; /* B20R127: plain timeout, register dropped (orig timeout EAX transient cmp eax,-1/imul/push eax, no home; register since R73 thru R126, obj 395 vs 396. Confirm: un-coalesced byte, 396; refute: inert 395) */
    /* B20R99: timeout scale single ternary polarity flip (orig cmp eax,-1/push edi/jz over imul eax,0x3e8, 396, obj 395; if-!= form through register timeout R73+, ternary untried). Confirm 396 jz-over-imul; refute still 395. */
    size137 = size137 / 4; /* B20R162: expanded divide-assign, compound dropped (orig mov ebx,eax 0x4701d1, timeout load 0x4701d3, sar ebx,2 0x4701d6 in-place EBX to cmp ebx,9, size 396; compound kept since raw-load split R137 through register size137 R159/register+const vec R160/register id R161, obj 399, expanded form untried here). Confirm: sar ebx,2 seat after timeout load, size drops toward 396; refute: inert 399 or size137 homes/grows. Semantics identical. */
    if (!(timeout == -1)) /* B20R122: negated-equality timeout guard, constant-first dropped (orig cmp eax,-1 0x4701d9/push edi/jz over imul eax,eax,0x3e8, 396; obj 395 through constant-first R110/negated doors R119-R120/negated size R121). Confirm cmp/push edi/jz-over-imul size 396; refute inert 395. */ /* B20R110: timeout-guard operand order swapped, constant first (orig cmp eax,-1 / push edi / jz over imul eax,eax,0x3e8, 396; obj 395 one short through R109 guarded compound-assign with timeout-first guard kept since ternary R99). Confirm size 396 cmp/push edi/jz-over-imul; refute still 395. */ /* R109: timeout scale as guarded compound-assign, ternary dropped (orig cmp eax,-1 / jz over imul eax,eax,0x3e8, no -1 reload arm, 396; obj 395 through R104-R108, ternary since R99). Confirm size 396 cmp/jz-over-imul; refute still 395. */
        timeout = timeout * 1000;
    /* R139: vec field stores as plain statements in orig store order y,x,z after timeout scale, comma-slot vec stores/loads in create args dropped (orig ecx=[esi+8] x/edx=[esi+0xc] y 0x4701e5, push timeout, store y vec+4 0x4701ef, store x vec+0 0x4701f9, ecx=[esi+0x10] z store vec+8 0x470204, size 396; obj 395 one short through comma-slot vec stores since B20R31 and vx/vy reuse temps R59). Plain sequenced stores remove two reference claimants and the comma DAG nodes that may coalesce the missing byte. Confirm y,x,z stores interleaved toward 396; refute inert 395 or stores hoist before timeout push. */
    struct VecCtor40d { float m_0; float m_4; float m_8; __forceinline VecCtor40d(const CObjArg40c &src145) { *(int *)&m_4 = *((const int *)&src145 + 3); *(int *)&m_0 = *((const int *)&src145 + 2); *(int *)&m_8 = *((const int *)&src145 + 4); } /* R147: vec ctor int-cast dword copies, float assigns dropped (orig ecx=[esi+8]/edx=[esi+0xc] 0x4701e5-e8 push timeout, dword stores y/x/z interleaved, orig396 obj399; int-cast only old comma stores B20R76 never ctor body, volatile m1c40c kept. Confirm x/y loads before timeout push, toward 396; refute inert 399) */ /* R146: vec ctor body in orig store order y,x,z (orig 396 obj 399, signature untouched per r143 MISSING-SYM repair; orig loads x/y 0x4701e5-e8 but stores y [esp+0x14] 0x4701ef before x [esp+0x10] 0x4701f9, z 0x470204; x,y,z ctor R145, y,x,z only while MISSING SYM/unjudged, twin 0x470070 ctor follows its orig store order. Confirm: vec+4 store before vec+0, size toward 396; refute: inert 399) */ }; /* R145: vec ctor born after timeout scale, early decl+plain stores R139 dropped (orig x/y loads 0x4701e5-e8, push timeout, m_1c load, y store, global, x store, z load/store interleaved with m_1c push/m_14 load, 396; obj 399, ctor form twin-only since R127). Confirm x/y loads before timeout push, y/x/z stores interleaved, size toward 396; refute inert 399 or grows. */
    register const VecCtor40d vec(*s); /* B20R160: register+const vec, const-only dropped, twin 0x470070 R159 axis never here (orig mov ecx,[esi+8]/mov edx,[esi+0xc] x,y loads 0x4701e5-e8, push timeout 0x4701eb, dword stores y/x/z interleaved 0x4701ef-0x470204, vec only read via &vec thereafter, size 396; plain vec since ctor form R145, const vec R153 through register pool155 R157/plain id R158/register size137 R159, obj 399, register hint never on vec here). Confirm: x,y loads before timeout push, y/x/z stores interleaved, size drops toward 396; refute: inert 399 or vec homes/grows. Semantics identical. */ /* R153: const vec, plain dropped (orig mov ecx,[esi+8]/mov edx,[esi+0xc] x,y loads 0x4701e5-e8, push timeout, dword stores y/x/z interleaved with pushes 0x4701ef-0x470204, vec only read via &vec in create+door calls thereafter, never mutated post-ctor, 396; plain vec since ctor form R145 through int-cast body R147/plain m18/m14 R150-R151/m_4 claimant drop R152, obj 399, const vec twin 0x470070 R152 axis never here). Confirm: x/y loads before timeout push, y/x/z stores interleaved, size drops toward 396; refute: inert 399 or stores reseat/grows. */
    // B18R10: vec as int[3], vec[1]/vec[0]/vec[2]
    // store order (orig ecx=m_8, edx=m_c, stores
    // vec+4/vec+0 interleaved with pushes, then
    // m_10 to vec+8; struct form B18R6 was +2).
    // B18R11: vec struct with m_4/m_0/m_8 store order
    // (orig ecx=m_8, edx=m_c, stores vec+4/vec+0
    // interleaved with pushes, then m_10 to vec+8;
    // int[3] form B18R10 was +2).
    // B19R2: vec struct copy from s+8 (orig ecx=m_8,
    // edx=m_c loads, vec+4/vec+0 stores interleaved
    // with pushes, then m_10 to vec+8; natural store
    // order B19R1 was +1).
    // B19R4: manual vec stores m_4/m_0/m_8 with the
    // int-return dummy kept (orig ecx=m_8/edx=m_c
    // loads, vec+4/vec+0 stores interleaved with
    // pushes, then m_10 to vec+8; struct copy B19R3
    // emitted a lea at +0x25, obj +2).
    // B19R5: named temps, m_8 loaded before m_c
    // but vec.m_4 stored before vec.m_0 (orig
    // ecx=m_8, edx=m_c loads, push timeout, store
    // vec.m_4, store vec.m_0, then m_10 to vec.m_8;
    // direct manual stores B19R4 swapped the load
    // registers at +0x26).
    // B19R7: vy declared before vx, assignments in
    // orig load order (orig ecx=m_8, edx=m_c, vec
    // stores at esp+0x10/+0x14; decl=assign order
    // R5/R6 swapped ecx/edx at +0x26/+0x29 and put
    // the vec stores 4 lower, same size).
    // B19R10: float temps (see CVec40c note).
    // B19R11: float vec struct copy from s+8 (orig
    // ecx=m_8, edx=m_c loads, push timeout, vec+4/
    // vec+0 stores interleaved, then m_10 to vec+8;
    // float temps R10 swapped ecx/edx at +0x26/+0x29
    // and put vec stores 4 lower, same size; struct
    // copy was only tried with the int vec R2/R3).
    // B19R8: pool local alias for every create call
    // (orig ecx=m_8/edx=m_c, push timeout, vec+4/
    // vec+0 stores interleaved with the global->m_c
    // load in EDX; direct global chain R5-R7
    // swapped ecx/edx and loaded the global last,
    // same size).
    // B19R9: direct global chain at every create
    // call, pool alias dropped (orig reloads
    // global->m_c before each call; pool alias R8
    // cached it across calls, obj -43; direct
    // chain R5-R7 was same-size).
    // B19R14: manual float field stores m_4/m_0/m_8
    // from the embedded vec (orig ecx=[esi+8]/
    // edx=[esi+0xc] loads, push timeout, vec+4/
    // vec+0 stores interleaved, then m_10 to
    // vec+8; embedded struct copy R12 emitted a
    // lea at +0x25, obj +2; manual stores were
    // only tried with the int vec).
    // B20R2: float temps declared vy/vx, assigned
    // in orig load order vx/vy, stores m_4/m_0/m_8
    // (orig ecx=m_8/edx=m_c, push timeout, vec+4/
    // vec+0 stores interleaved with pushes, then
    // m_10 to vec+8; direct manual float stores
    // R14 swapped ecx/edx at +0x26/+0x29, same
    // size; float temps were only tried before
    // the embedded vec).
    // B20R3: float temps declared vx/vy, assigned
    // vy before vx, stores m_4/m_0/m_8 kept (orig
    // ecx=[esi+8]/edx=[esi+0xc], push timeout, vec
    // stores interleaved, disps esp+0x1c/0x20;
    // vy/vx decl + vx-first assign B20R2 swapped
    // ecx/edx at +0x26/+0x29, disps -4, same size).
    // B20R4: int temps declared vy/vx, assigned
    // vx/vy via int casts, int-cast stores (orig
    // ecx=[esi+8]/edx=[esi+0xc] dword loads, push
    // timeout, vec stores interleaved, disps
    // esp+0x1c/0x20; float temps B20R3 swapped
    // ecx/edx, disps -4, same size; int temps
    // were only tried before the embedded vec).
    // B20R5: register int temps vy/vx, decl/assign/
    // store order kept (orig ecx=[esi+8]/edx=[esi+0xc]
    // loads, push timeout, vec stores interleaved,
    // disps esp+0x1c/0x20; plain int temps B20R4
    // swapped ecx/edx, disps -4, same size; register
    // temps untried in this function).
    // B21: vz register temp like 0x470070 (orig
    // ecx=[esi+8] edx=[esi+0xc], stores vec.m_4 then
    // vec.m_0, push s->m_1c early; direct vec.m_8
    // copy swapped ecx/edx and delayed the pushes).
    // B20R10: temps declared vx/vy/vz in load
    // order, stores kept (orig ecx=[s+8],
    // edx=[s+0xc], vec m_4/m_0 stores, ecx=
    // [s+0x10] vec m_8; vy/vz/vx declaration
    // B21 swapped push/dec seats at +0x26).
    /* B20R26: dead outer register temps vx40c/
       vy40c/vz40c removed (orig dec esi at +0x26
       then push esi at +0x29, vec store disps
       esp+0x1c/+0x18; obj swaps dec/push, disps
       -4, same size).  Since the helper doses
       B20R18-B20R25 the copy lives in CCopy40d
       and these outer temps are declared but
       never used, yet their register hints still
       enter allocation/scheduling priority and
       can swap the dec/push pair (the twin
       0x470070 dead-temp axis B20R25, never
       applied here); copy shape/placement kept. */
    // B20R10F: volatile vx load pins first load
    // (orig ecx=[s+8]/edx=[s+0xc], vec stores
    // esp+0x14/0x10 after push; plain loads
    // B20R10 swapped ecx/edx at +0x26/+0x29,
    // store disps -4).
    // B20R12: array-subscript loads (orig
    // ecx=[esi+8]/edx=[esi+0xc]; member-offset
    // loads B20R11F scheduled vy first, swapped
    // ecx/edx seats at +0x26/+0x29 same size;
    // subscript form was only tried in the
    // 0x470070 twin B20R11F, never here -- the
    // scaled-index addressing changes the load
    // DAG so vx takes the first ECX seat).
    /* B20R14: data-dependency pin vy after vx via
       folded &0 term, split statements (orig
       mov ecx,[esi+8] at +0x26 then mov edx,[esi+0xc]
       at +0x29, same size; comma subscript loads
       B20R12 issued vy first into EDX and vx second
       into ECX -- registers already correct, only
       issue order swapped; decl/register/store-order
       axes never constrained load order, the &0 term
       makes vy depend on vx so vx issues first into
       ECX and vy second into EDX, folding away). */
    /* B20R15: all three vec loads volatile (orig
       mov ecx,[esi+8] at +0x26 then mov edx,[esi+0xc]
       at +0x29, same size; single volatile vx
       B20R10F let plain vy issue first and the &0
       pin B20R14 folded away, still swapped --
       volatile accesses must stay in source order
       relative to each other, so making vx AND vy
       (and vz) volatile sequences the loads while
       the mov encodings stay identical). */
    /* B20R17: init-at-declaration inner temps vx/vy/vz in
       orig load order, plain subscript loads, natural
       store order kept (obj 395 vs orig 396; separate
       decl/assign register temps with volatile loads
       B20R15 and every decl/register/store-order
       permutation before it left the load seats or store
       interleave off by the last byte). Temps born
       initialized at their declaration start their live
       ranges in load order at the declaration point, as
       in the 0x470070 twin B20R16, seating vx in ECX
       first and vy in EDX second; outer temps unused. */
    /* B20R18: load/store pairs interleaved per axis
       (orig mov ecx,[esi+8] at +0x26 then mov
       edx,[esi+0xc] at +0x29; grouped init temps
       B20R17 and every decl/register/volatile/
       subscript/&0-pin permutation before it issued
       vy first into EDX and vx second into ECX,
       same size).  Storing vx to the address-taken
       vec between the vx and vy loads puts a memory
       store that may alias s between successive
       loads, so the scheduler cannot hoist the vy
       load above it -- the twin 0x470070 B20R17
       axis, never tried here.  Same temps/types and
       final vec contents; only issue order pinned. */
    /* B20R20: helper params swapped to (vx,vy),
       call args in load order, stores kept m_4/m_0
       (orig mov ecx,[esi+8] at +0x26 then mov
       edx,[esi+0xc] at +0x29, store disps +4 vs
       obj; (vy,vx) param order B20R18 evaluated
       vy first into EDX -- RTL arg evaluation of
       (vx,vy) loads vy arg last-pushed... vx seat
       first, restoring push interleave/disps). */
    /* B20R21: __fastcall copy helper, vx/vy as the
       ECX/EDX register params (orig mov ecx,[esi+8]
       at +0x26 then mov edx,[esi+0xc] at +0x29, vec
       stores at esp+0x1c/+0x18; obj swaps the load
       seats and store disps are -4).  Every prior
       dose (decl/register/volatile/subscript/&0-pin/
       init-at-decl/interleaved/helper param order
       B20R20) left vx/vy as ordinary values the
       scheduler seated vy-first in EDX.  A fastcall
       signature binds vx to ECX and vy to EDX by
       calling convention, so the loads must land in
       the orig seats; dst stays the stack arg and
       the m_4/m_0 store order is kept. */
    /* B20R23: whole-vec reference helper (orig
       mov ecx,[esi+8] at +0x26, mov edx,[esi+0xc]
       at +0x29, stores esp+0x1c/+0x18; obj swaps
       push/dec seats and store disps -4).  Prior
       helpers took dst pointer + axis values/refs
       or fastcall axes B20R18-B20R22, and comma
       folding alone did not reseat loads.  Passing
       dst/src as whole CVec40c references (the
       template-pool At() shape) binds addresses at
       the call site; inner register temps born in
       load order inside that instance sequence
       against the pending timeout push. */
    /* R108: dead CCopy40d local class removed (never
       instantiated; orig size-396 head mov ebx,eax/sar
       ebx,2 + push edi between timeout cmp/imul, obj
       395 one short through regconst size R105/unsigned
       counters R107; twin 0x470070 dead-helper removal
       R101 axis, never here. Front-end symbol/DAG
       numbering from the dead forceinline body can
       coalesce the missing byte; removal may un-coalesce
       it. Confirm: size 396, head/door seats as orig;
       refute: still 395, inert.) */
    /* B20R24: vec copy folded into the m_18
       argument instead of m_1c (orig dec esi at
       +0x26 then push esi at +0x29, vec store
       disps esp+0x1c/+0x18; obj swaps dec/push
       and store disps are -4, same size).  Copy
       placement was only ever in the m_1c slot
       (helper/ref/fastcall axes B20R18-B20R23 all
       kept it there), so only the timeout push
       preceded the vec stores.  RTL evaluation
       of the m_18 slot runs after both timeout
       and m_1c are pushed, putting one more
       push ahead of the stores (+4 disps) and
       reseating the dec/push pair. */
    /* B20R25: vec copy folded into the m_14
       argument instead of m_18 (orig dec esi at
       +0x26 then push esi at +0x29, vec store
       disps esp+0x1c/+0x18; obj swaps dec/push
       and store disps are -4, same size).  Copy
       placement moved m_1c->m_18 in B20R24 and
       disps stayed -4: RTL evaluation of the
       m_14 slot runs after timeout, m_1c AND
       m_18 are pushed, putting exactly one more
       push ahead of the vec stores (+4 disps)
       and reseating the dec/push pair.  Copy
       shape/helper/store order unchanged;
       semantics identical (copy does not touch
       s, m_18 load just moves ahead of it). */
    /* B20R28: vec copy folded into the m_4
       argument instead of m_14 (orig mov
       ecx,[esi+8] at +0x26, mov edx,[esi+0xc]
       at +0x29, lea/store disps 4 higher; obj
       swaps the load seats, disps -4, same
       size).  Copy placement walked m_1c ->
       m_18 -> m_14 in B20R24/B20R25 and disps
       stayed -4: the leftmost m_4 slot is
       evaluated last under RTL argument
       evaluation, after timeout/m_1c/m_18/
       m_14 and the &vec lea are all pushed,
       putting exactly one more push ahead of
       the vec stores (+4 disps) and reseating
       the ecx/edx load pair.  Copy shape/
       helper/store order unchanged. */
    /* B20R29: vec copy through a flat clone of the
       arg block (orig mov ecx,[esi+8] at +0x26, mov
       edx,[esi+0xc] at +0x29, vec store disps
       esp+0x1c/+0x18; obj swaps dec/push seats,
       disps -4, same size).  Every prior dose kept
       the nested s->vec member path (helper/ref/
       fastcall/comma-placement axes B20R18-B20R28),
       so the copy loads carry the nested-struct
       access shape.  A local flat struct clone
       (m_8/m_c/m_10 as plain int fields, no nested
       vec) accessed via a cast pointer is the
       untried layout axis: register temps born
       from the flat fields in orig load order,
       stores m_4/m_0/m_8 in the m_4 comma slot. */
    /* B20R31: struct copy vec=s->vec folded into the
       timeout (rightmost) argument slot, flat clone
       and vx/vy temps dropped.  Asm evidence: orig
       mov ecx,[esi+8] / mov edx,[esi+0xc] BEFORE
       push timeout, then vec+4/vec+0 stores after
       it, m_10 load/store interleaved with the
       m_1c push -- the copy is evaluated first
       (rightmost slot) and its stores interleave
       with the pending pushes.  The m_4 comma slot
       (evaluated last) seated vx in EDX / vy in
       ECX (CI +0x26/+0x29 swapped) and displaced
       the m_1c load (+0x2e); copy placement walked
       m_1c->m_18->m_14->m_4 but never the timeout
       slot in this function. */
    /* B20R32: manual float field stores in the
       timeout comma slot, struct assignment dropped.
       Asm evidence: orig mov ecx,[esi+8] at +0x25 /
       mov edx,[esi+0xc], push timeout, vec stores
       m_4 then m_0, ecx=[esi+0x10] store m_8
       interleaved with the m_1c push -- direct
       [esi+disp] loads, no lea of the source vec.
       Struct assignment in this slot (B20R31)
       emits lea at +0x25 (obj 8d vs orig 8b) and
       obj +2.  Comma-sequenced manual stores keep
       the orig m_4/m_0/m_8 store order and the
       rightmost-slot evaluation while loading each
       axis direct from s. */
    /* R34: register int temps loaded vx/vy and
       stored m_4/m_0 inside the timeout comma
       slot.  Asm evidence: orig mov ecx,[esi+8] /
       mov edx,[esi+0xc], push timeout, eax=
       [esi+0x1c], store edx to vec.m_4, global
       load, store ecx to vec.m_0, ecx=[esi+0x10]
       stored to vec.m_8 interleaved with the
       m_1c push; obj swaps the load issue order
       (vy first at +0x26/+0x29) and the m_4/m_0
       store seats (+0x2e/+0x30).  Manual comma
       stores m_4/m_0/m_8 (B20R32) load in store
       order; temps standalone/helper forms never
       combined with the comma slot.  Comma-
       sequenced temp loads vx then vy, stores
       vy then vx, match orig load/store order. */
    /* B20R39: m_1c load sequenced before vec stores via comma in m_1c slot; timeout slot keeps only vx/vy loads. Asm: orig push timeout / mov eax,[esi+0x1c] / store vec.m_4 / global / store vec.m_0 / ecx=[esi+0x10] store vec.m_8; obj stored vec.m_4 at +0x2c before m_1c load. */
    /* B20R48: plain vx/m1c/vy temps (register m14/m18 restored below). Asm: orig sub esp,0xc/push ebx/push esi, no ebp frame, vx=ECX/vy=EDX/m1c=EAX transient loads; obj 397 vs 396 push ebp at +0x4 (R47 plain m14 inert, R45 register m14/m18 overshot with all other register temps kept). Dropping three transient register hints frees allocation pressure for the m14/m18 load-then-push temps, removing ebp frame -1. */
    /* B20R46: plain m18 temp, register m14 kept. Asm: orig sub esp,0xc/push ebx/push esi (no ebp frame), edx=[esi+0x18]/push edx and eax=[esi+0x14]/push eax; obj 397 vs 396, +0x4 orig 56 vs obj 55 push ebp (R45 both register temps overshot +2 from 395). Dropping one register hint keeps assignment-forced load-then-push while removing ebp-frame pressure, -1. */
    /* B20R47: plain m14 temp too, register m4 kept. Asm: orig sub esp,0xc/push ebx/push esi no ebp frame, eax=[esi+0x14]/push eax; obj 397 vs 396 push ebp at +0x4 (R46 plain m18 moved 398->397, direction works). Dropping second register hint removes ebp-frame pressure -1. */
    /* B20R48: register m14/m18 temps restored (see plain vx/m1c/vy note). Asm: orig edx=[esi+0x18]/push edx, eax=[esi+0x14]/push eax load-then-push; plain temps R46/R47 left obj 397 push ebp. With transient hints dropped, register arg temps should keep load-then-push without ebp-frame pressure. */
    /* B20R151: plain m14_40d, register dropped, comma-assign claimant kept (orig mov eax,[esi+0x14] 0x470201/push eax 0x47020f transient no home, x/y vec loads 0x4701e5-e8, size 396; register m14 since R48 through vec-ctor R145-R147/plain m18 R150, plain m14 only in pre-ctor R47 shape, obj 399). Confirm: m14 load-then-push transient, size drops toward 396; refute: inert 399 or m14 homes/grows. */
    int m14_40d, m18_40d; /* B20R150: plain m18_40d, register dropped, comma-assign claimant kept (orig mov edx,[esi+0x18] 0x47020b/push edx transient no home, 396; register m18 since R48 through vec-ctor R145-R147/plain m_1c R148, obj 398, plain m18 only R46 old ebp-frame shape 398->397; not the reverted R149 m14 claimant-drop). Confirm edx load/push pair, size toward 396; refute inert 398 or m18 homes. */
    /* B20R44: register m_4 temp (see call below). */ /* R154: dead m4_40d declaration dropped, claimant already removed R152 (orig mov eax,[esi+4] 0x470210/lea edx,vec/push eax transient, no home, 396; obj 399, decl now unused since R152/plain m18 R150/plain m14 R151/const vec R153). Confirm: size drops toward 396, m_4 load-then-push kept; refute: inert 399. */ /* R136: plain m4_40d, register dropped (orig mov eax,[esi+4] 0x470210/lea edx,vec/push eax load-then-push transient no home, obj 395 vs orig 396; register since R44, plain m14/m18 R46/R47 in old frame shape, plain m4 never). Confirm size 396 no ebp frame; refute still 395/m4 homes. */
    /* B20R59: vx/vy/m1c transients reuse m14/m18/m4 arg temps, three plain locals dropped. Asm: orig sub esp,0xc/push ebx/push esi no ebp frame, vx=ECX/vy=EDX/m1c=EAX transient loads, vec stores interleaved, m_18/m_14/m_4 load-then-push after; obj 397 vs 396 push ebp at +0x4 (orig 56 vs obj 55), id born-init R57 and body helper R56 inert. RTL arg evaluation assigns vx/vy in timeout slot, stores them in m1c slot, only then assigns m18/m14/m4 temps, so reuse is dead-range-safe and removes three local homes forcing ebp. */
    /* R148: m1c40c ref alias dropped with its comma arg (see create call). */
    /* B20R41: volatile m_14 arg load. Asm: orig mov eax,[esi+0x14]/push eax load-then-push after edx=m_18 push; obj 395 vs 396 one short (R40 plain m_18 inert/coalesced). Volatile m_14 (m_1c/m_18 volatile tried, m_14 never) cannot coalesce into memory push, forcing +1. */
    /* B20R42: volatile m_4 arg load. Asm: orig mov eax,[esi+4]/push eax load-then-push as last arg load before call; obj 395 vs 396 one short (R41 volatile m_14 inert). m_4 is the only plain arg load left (m_14/m_1c volatile, m_18 plain R40); volatile cannot coalesce into shorter memory push, forcing +1. */
    /* B20R44: m_4 via register temp assignment in its arg slot. Asm: orig mov eax,[esi+4]/lea edx,vec/push edx/push eax load-then-push last; obj 395 vs 396, all-volatile arg loads R41-R43 inert because push dword [esi+disp] is itself a legal volatile read and coalesces. Assignment to a named register temp in the leftmost (last-evaluated) slot forces the separate mov+push pair (+1). */
    register CPool40c *pool155 = /* R157: register non-const pool155, const dropped, plain-form completion (orig x/y loads 0x4701e5-e8, push timeout 0x4701eb, mov edx,[0x4fc438] 0x4701f3 between vec y/x stores 0x4701ef/f9, mov ecx,[edx+0xc] 0x470208 this=ECX after z store, EDX-transient no home, size 396; pool claimant plain const since extraction R155, register+const R156, obj 399, register non-const form never tried). Confirm: global load between vec stores, ecx pool after z store, size drops toward 396; refute: inert 399 or pool155 homes/grows. Semantics identical. */ g_004FC438_40c->m_c; /* R156: register+const pool155, plain const dropped, twin 0x470070 R155 axis (orig x/y loads 0x4701e5-e8, push timeout 0x4701eb, mov edx,[0x4fc438] 0x4701f3 between vec y/x stores 0x4701ef/f9, mov ecx,[edx+0xc] 0x470208 this=ECX after z store, EDX-transient no home, size 396; pool claimant plain const since extraction R155, obj 399, register hint never tried here). Confirm: global load between vec stores, ecx pool after z store, size toward 396; refute: inert 399 or pool155 homes/grows. Semantics identical. */ /* R155: create-only pool claimant extracted from chained this, twin 0x470070 R154 axis (orig x/y loads 0x4701e5-e8, push timeout 0x4701eb, mov edx,[0x4fc438] 0x4701f3 between vec y/x stores 0x4701ef/f9, mov ecx,[edx+0xc] 0x470208 this=ECX after z store; chained g->m_c in every current-combo dose, obj 399 vs orig 396, twin claimant took 325->324 exact, old B19R8 alias covered all calls unlike this create-only form, attach/door reloads stay chained); confirm=global load between vec stores, ecx pool after z store, size toward 396; refute=inert 399 or pool155 homes/grows. Semantics identical. */
    register unsigned short id = pool155->Method00467530( /* B20R161: register non-const ushort id, const dropped, form completion (orig mov edi,eax 0x47021e full-EAX move, test di,di 0x470220, cmp di,0xffff 0x470225, push edi attach 0x470241, movzx eax,di return 0x470342, id DI-only write-once no home, x,y vec loads 0x4701e5-e8 then push timeout, size 396; register int id R37-R95, plain R96, const R98, register+const R100, plain const ushort since R129/R132 through const vec R153/register pool155 R157/plain id cast-drop R158/register size137 R159/register+const vec R160, obj 399, register+non-const+ushort combo never tried here). Confirm: mov edi,eax + test/cmp di seats as orig, size drops toward 396; refute: inert 399 or id homes/grows. Semantics identical. */ /* R158: plain id assignment, redundant ushort cast dropped, twin 0x470070 R153 axis (orig mov edi,eax 0x47021e full-EAX move, no movzx at assignment, id DI-only to movzx eax,di return 0x470342, obj 399 vs orig 396; assignment cast kept through const vec R153 and register pool155 R155-R157, cast claimant at assignment untried here, implicit truncation identical). Confirm: mov edi,eax, size drops toward 396; refute: inert 399 or movzx materializes/grows. Semantics identical. */ /* B20R132: plain const id, register dropped, twin 0x470070 R128 axis (orig mov edi,eax 0x47021e id=EDI immutable to movzx eax,di return 0x470342, 396; register+const since R100 through plain timeout R127/plain-const size R128, obj 395, plain-const id untried here). Confirm 396 id=EDI; refute inert 395. */ /* R129 ushort id orig DI width */ /* B20R100: register+const born-init id (orig mov edi,eax 0x47021e / test di,di, movzx eax,di 0x470342, id=EDI immutable, obj 395 vs 396; register alone R37-R95, plain R96, const alone R98-R99, combo untried). Confirm size 396 id=EDI; refute 395/slot. */ /* B20R98: const born-init id (orig id=EDI immutable create->movzx return, size 396, obj 395; register id R37-R95, plain R96, const untried, twin R97 axis). Confirm 396; refute 395/grows. */ /* B20R96: plain born-initialized id, register hint dropped. Asm: orig mov edi,eax 0x47021e after create call, test di,di / cmp di,0xffff, push edi at attach 0x470241, movzx eax,di return -- id=EDI with no home slot, size 396; obj 395 one short through door loops R93, dead-amx drop R94, const s R95. Plain id was only tried as separate declaration R55 and born-init id only as register since R57; plain+born-init is untried. The hint may let the allocator coalesce one load/push pair in the arg setup; plain id still seats EDI from its call-live range but may un-coalesce the missing byte. No frame/EH change expected (sub esp,0xc kept). Confirm: size 396, door load seats rotate; refute: still 395 (hint inert) or id slots/grows past 396. */
        s->m_4, (int)&vec, s->m_14, /* R167: m14 arg plain member load, comma-assign claimant dropped (orig mov eax,[esi+0x14] 0x470201/push eax 0x47020f EAX-transient no home, size 396; claimant since R48 through plain m14 R151/register id R161/explicit attach test R166, obj 399, m_4/m_1c claimant-drop precedent R152/R148); confirm m14 load/push seat as orig, size toward 396; refute inert 399. */ /* R152: m_4 arg plain member load, comma-assign claimant dropped (orig mov eax,[esi+4] 0x470210/lea edx,vec/push edx/push eax transient no home, size 396; claimant kept since B20R44 through vec-ctor R145-R147/plain m18 R150/plain m14 R151, obj 399 oversize, m_1c claimant already dropped R148). Confirm size drops toward 396; refute inert 399 or m_4 load hoists. */
        /* B20R38: m_18 arg load volatile too (orig
           mov eax,[esi+0x1c] first after push
           timeout, vec.m_4 store, global load,
           vec.m_0 store, ecx=[esi+0x10], push eax,
           eax=[esi+0x14], store vec.m_8, ecx=pool,
           edx=[esi+0x18], push edx/push eax(m_14);
           obj loads m_18 at +0x2e where orig loads
           m_1c, diverges +0x34).  Volatile m_1c
           alone B20R36 does not order the plain
           m_18 load, which hoists above it;
           volatile accesses sequence relative to
           each other, and RTL arg evaluation reads
           m_1c before m_18, while plain m_14 stays
           free to load between them as orig. */
        /* B20R43: volatile m_18 completing all-volatile arg loads (m_4/m_14 R41/R42 inert alone, m_18 plain since R40). Asm: orig edx=[esi+0x18]/push edx load-then-push; obj 395 vs 396. With every other arg load volatile, plain m_18 is the one coalescible into a memory push; volatile forces load-then-push +1. */
        (m18_40d = s->m_18, m18_40d),
        /* B20R36: m_1c arg load volatile (orig mov
           eax,[esi+0x1c] first after push timeout,
           then vec.m_4 store, global load, vec.m_0
           store, ecx=[esi+0x10]; obj loads m_18 at
           +0x2e and diverges at +0x34).  Vec-load
           volatile/comma axes B20R31-B20R35 never
           pinned the scalar arg loads: a volatile
           m_1c read is a memory access the scheduler
           cannot move the plain m_18 load ahead of,
           seating m_1c first as orig. */
        s->m_1c, /* R148: m_1c arg plain member load, volatile comma + m1c40c ref-alias claimant dropped (orig mov eax,[esi+0x1c] 0x4701ec after push timeout, push eax 0x470200, plain EAX transient no home; volatile pin B20R36/alias reuse B20R59 were for the pre-ctor comma-vec shape at obj 395, vec ctor R145-R147 + door peel R144 grew obj to 399 vs orig 396 -- claimant now overshoots). Confirm size drops toward 396, m_1c load after timeout push; refute inert 399 or m_18 load hoists ahead/grows. */
        /* B20R35: both vec temp loads volatile inside
           the timeout comma slot (orig mov ecx,[esi+8]
           then mov edx,[esi+0xc], push timeout, eax=
           [esi+0x1c], store edx vec.m_4, store ecx
           vec.m_0; obj swaps ecx/edx seats +0x26/+0x29
           and loads m_18 at +0x2e).  Volatile loads were
           only tried standalone (B20R15), comma temps
           only plain (R34): volatile accesses must stay
           in source order, sequencing vx before vy in
           the comma DAG so vx seats ECX, vy EDX. */
        timeout);
    // di,di / cmp di,0xffff word tests; int tests
    // emitted dword compares, obj +1).
    /* B20R102: attach guard split into four separate
       goto-if tests, && chain dropped. Asm: orig test
       di,di/jz 0x47024e, cmp di,0xffff/jz, cmp ebx,9/jl,
       mov eax,[esi+0x24]/test eax,eax/jz -- four
       independent conditional jumps to the same door
       block, each test its own block. Source single
       && chain (kept through m_24 temp R77, door loops
       R93, const size R97, register+const id R100,
       plain m_24 R101; obj 395 vs orig 396) is one
       expression DAG the scheduler can fold/coalesce
       one byte short, e.g. the m_24 load into a memory
       cmp. Separate goto-ifs mirror the orig block
       structure exactly and force each test to commit
       standalone; guard structure never varied here
       (only m_24 operand form). Confirm: four jumps to
       door block, mov/test m_24 pair, size 396;
       refute: still 395 (chain already emitted so) or
       jumps fail to merge targets and grows. */
    if (id != 0) { /* B20R166: explicit !=0 attach test, implicit truthiness dropped (orig mov edi,eax 0x47021e, test di,di/jz door 0x470220, cmp di,0xffff, size 396; bare if(id) in every dose through expanded divide-assign R162, obj 399). Confirm: test di,di/jz seat as orig, size drops toward 396; refute: inert 399. Semantics identical. */
    if (id == 0xffff) /* R142D6: direct equality attach guard, double negation dropped (orig cmp di,0xffff/jz door 0x470225, size 396; negated form since R131 through plain-const id R132/vec plain stores R139, obj 395 vs 396). Confirm cmp di,0xffff/jz standalone, size 396; refute inert 395. */
        goto door40d;
    if (!(size137 >= 9)) /* B20R121: negated size guard (orig cmp ebx,9/jl door 0x47022c; size<9 kept through attach temp R117/door negated R119-R120, obj 395 vs 396). Confirm cmp/jl door, size 396; refute inert 395. */
        goto door40d;
    if (!s->m_24) /* B20R101: attach guard plain s->m_24 test, comma-assign to dead temp m4_40d dropped (orig cmp ebx,9/jl 0x47022c, mov eax,[esi+0x24]/test eax 0x470231 no temp store, obj 395 vs 396; comma temp since R77 through loops/const/regconst doses is a named claimant that can coalesce one load/push byte. Confirm size 396 attach sequence; refute still 395.) */ /* R77: m_24 test via assignment to dead register temp m4_40d. Asm: orig cmp ebx,9/jl, mov eax,[esi+0x24]/test eax,eax/jz (5-byte load+test pair); obj 395 vs orig 396, exactly one byte short through register timeout R73/plain size R75/int-cast m_8 store R76. The bare s->m_24 truth test is the one condition never dosed here and can fold to cmp dword ptr [esi+0x24],0 (4 bytes); comma assignment to the dead-after-create-call register temp forces the load into a register plus test reg (+1) at the same short-circuit point, after the size>=9 test as orig. Confirm: size 395->396/match with mov/test at the m_24 check; refute: stays 395 (obj already load+test, -1 elsewhere) or grows past 396. */
        goto door40d;
    CElem40c *const elem40d = /* B20R126: plain const elem40d, register dropped (orig push edi/call 0x467470/mov ecx,eax 0x470247/call 0x489a60, ECX-transient this no home, size 396; plain since named R117, register+const since R123, obj 395, plain-const untried). Confirm mov ecx,eax attach pair size 396; refute inert 395/homes. */ /* B20R123: register+const attach element, plain since named R117 (orig push edi/call 0x467470/mov ecx,eax 0x470247/call 0x489a60, element ECX-transient as this, no home, size 396; obj 395 through door/timeout/size guard negations R119-R122, elem claimant form never varied). Hint may seat elem straight into ECX and rotate the door seats by the missing byte. Confirm: mov ecx,eax attach pair, size 396; refute: inert 395. */ g_004FC438_40c->m_c->Method00467470(id); /* B20R117: attach element named temp, chained call dropped (orig push edi / call 0x467470 / mov ecx,eax 0x470247 / call 0x489a60, element seated ECX as this, size 396; obj 395 one short, chained form kept every dose, element never named). Confirm size 396 mov ecx,eax attach pair; refute still 395 temp coalesces. */
    elem40d->Method00489A60();
    }
door40d: ;
    /* B20R93: door creates as for-loops with plain args (loop form, untried; orig 396, three identical 0x23a then 0x239 calls, m_1c/m_18/m_14 all load-then-push with seats rotating per call -- unrolled identical iterations; obj 395 one short through the asymmetric dead-temp sweep R77-R92, every dosed arg inert. Uniform loop iterations restore identical DAGs so the scheduler loads all three args before the pushes each iteration as orig, +1. Confirm: size 396, door load seats rotate; refute: loop not unrolled (size drops) or still 395. */
    /* B20R103: door loops as countdown for(i=3;i;--i),
       count-up i<3 dropped (twin 0x470070 R102 axis,
       never here). Asm: orig three unrolled 0x23a
       calls 0x470257/0x47027c/0x4702a2 then three
       0x239, m_1c/m_18/m_14 load seats rotating
       edx/eax/ecx -> ecx/edx/eax -> eax/ecx/edx per
       iteration, no counter code; obj 395 vs 396
       through door loops R93, const size R97,
       register+const id R100, plain m_24 R101 and
       goto-split attach guard R102, all count-up.
       Countdown test-at-zero unroll DAG numbers the
       iterations in reverse, which can un-coalesce
       the one missing byte in the door seats.
       Confirm: size 396, door seats rotate as orig;
       refute: still 395 (counter canonicalizes
       identically) or loops not unrolled. */
    /* R104: door guards inverted to goto-if-!= extraction, nested if== blocks dropped (twin 0x470070 R103 axis, never here). Asm: orig cmp [esi+4],0x21a / jnz 0x4702c8 straight to cmp [esi+4],0x219 / jnz return -- both door blocks fall through inline, guard is a single negative branch over each block, size 396; obj 395 one short through door loops R93, const size R97, goto-split attach R102 and countdown R103, all nested if==. Flattening the guard DAG to orig branch shape can un-coalesce the missing byte. Confirm: size 396, jnz-over-block guards, door seats rotate; refute: still 395 (guard canonicalizes identically). */
    if (!(s->m_4 == 0x21a)) /* B20R119: negated-equality first door guard, twin 0x470070 R118 axis (orig cmp dword [esi+4],0x21a/jnz door2 0x47024e; constant-first != both doors through named attach elem R117/post-dec counters R118, obj 395 vs 396). Confirm size 396 door seats rotate; refute still 395. */ /* B20R111: first door-guard constant-first (orig cmp dword [esi+4],0x21a/jnz 0x4702c8, 396; obj 395 field-first since R104, twin 470070 R109 axis never here). Confirm 396 seats rotate; refute 395. */
        goto door2_40d;
    /* R107: unsigned door counters, signed int dropped (orig three unrolled 0x23a/0x239 calls, no counter code, 396; obj 395 through countdown R103/goto guards R104/postfix R106, all signed int i -- unsigned dosed only in twin 0x470070 R106, never here). Confirm: size 396, door seats rotate as orig; refute: still 395 or loops not unrolled. */
    { g_004FC438_40c->m_c->Method00467530(0x23a, (int)&vec, s->m_14, s->m_18, s->m_1c, -1); g_004FC438_40c->m_c->Method00467530(0x23a, (int)&vec, s->m_14, s->m_18, s->m_1c, -1); } for (register unsigned int i = 1; i--; ) /* R144: door peel 2+1 loop restored, R140 written-out x3 dropped (orig 3 unrolled blocks with identical g-reload seat rotation edx/eax/ecx->ecx/edx/eax->eax/ecx/edx, size 396; written-out R140 unmeasured while MISSING SYM, obj now 399, twin 0x470070 peel form proven). Confirm: size drops toward 396, door rotation as orig; refute: still 399 (R140 inert, growth elsewhere in R137-R142). */
        g_004FC438_40c->m_c->Method00467530(0x23a, (int)&vec, s->m_14,
                                            s->m_18, s->m_1c, -1);
door2_40d:
    if (!(s->m_4 == 0x219)) /* B20R120: negated-equality second door guard, matching first-door R119/twin 0x470070 R119 (orig cmp dword [esi+4],0x219/jnz done 0x4702c8; constant-first != kept here through first-door R119, obj 395 vs 396). Confirm size 396 door seats rotate; refute still 395. */ /* B20R112: second door-guard constant-first, matching R111 first guard (orig cmp dword [esi+4],0x219 / jnz done at 0x4702c8, 396; obj 395, second guard field-first since goto extraction R104, twin 470070 second guard swapped R110). Confirm: size 396, door seats rotate; refute: still 395. */
        goto done40d;
    { g_004FC438_40c->m_c->Method00467530(0x239, (int)&vec, s->m_14, s->m_18, s->m_1c, -1); g_004FC438_40c->m_c->Method00467530(0x239, (int)&vec, s->m_14, s->m_18, s->m_1c, -1); } for (register unsigned int i = 1; i--; ) /* R144: second door peel 2+1, matching first door (see above). */
        g_004FC438_40c->m_c->Method00467530(0x239, (int)&vec, s->m_14,
                                            s->m_18, s->m_1c, -1);
done40d:
    return id;
        }
    };
    return Body40d::Go(s); /* B20R94: call site follows dead-amx drop above */
}

// ---- 0x00470570 (set object text from script string) ----
struct CArg3_40c {
    char _pad[4];
    unsigned short m_4;
    char _pad2[2];
    int m_8;
};

int Func00470570(void *amx, CArg3_40c *s)
{
    int addr;
    int len;
    if (!g_004FC438_40c->m_c || s->m_4 >= 2000 ||
        !g_004FC438_40c->m_c->m_2014[s->m_4])
        return 0;
    Helper00403100_40c(amx, s->m_8, &addr);
    Helper004031D0_40c(addr, &len);
    if (len > 0) {
        char *str = (char *)_alloca(len + 1);
        if (str) {
            Helper00403350_40c(str, addr, 0, len + 1);
            g_004FC438_40c->m_c->Get(s->m_4)->Method00489910(str);
            return 1;
        }
    }
    g_004FC438_40c->m_c->Get(s->m_4)->Method00489910(0);
    return 0;
}

// ---- 0x00474420 (CallRemoteFunction-style dispatch) ----
extern int Helper00403150_40c(void *amx, int size, int *addr, void **out);
extern void Helper00403610_40c(void *amx, int *addr, int a, char *str,
                               int b, int c);
extern void Helper004031B0_40c(void *amx, int addr);
extern char g_sz004BE6EC_40c[];
extern char g_sz004BE6C0_40c[];

/* B20R50: register hint on the volatile params parameter (mangling RAH kept). Asm: orig mov ebx,[ebp+0xc] once at head, params=EBX for params[0] cmp 8/0x408 and params[1]/[2] loads, frame sub 0x440; obj 959 vs 935 frame 0x444. Plain volatile params reloads/home-spills; register+volatile untried, may seat EBX cache and drop the spill slot. */
/* B20R52: register amx parameter. Asm: orig amx=ESI (mov esi,[ebp+8] after params checks, push esi at every helper), frame sub 0x440=16 frame slots+big[0x100]; obj 959 vs 935 frame 0x444, R50 register volatile params and R51 register str both inert. amx never carried a hint here; pinning its ESI seat may drop the remaining spill home. */
int Func00474420(register void *volatile amx, int *const params)
{
    struct Body40c { /* B20R124: whole body in local-class forceinline helper (orig pushes split around guard push ebx/mov ebx,params/cmp/push esi/edi 0x474429, frame 0x440/935; obj 959/0x444 through claimant/guard/switch doses R100-R123; body-helper shape in use 0x474e80/0x477ed0, never here). Confirm head interleave, frame 0x440 toward 935; refute inert 959/0x444. */
        static __forceinline int Go(register void *volatile amx, int *const params) /* B20R116: register+volatile amx combo untried (register pre-R83, volatile since R97; orig amx home slot param mov esi,[ebp+8] reloads, obj 959 frame 0x444 vs orig 935/0x440). Confirm frame 0x440; refute 0x444. */ /* B20R100: const-pointer params (orig mov ebx,[ebp+0xc] 0x47442a params=EBX head, params never reseated, frame sub 0x440, obj 959 frame 0x444; plain/register/volatile params tried, const-pointer untried, top-level const unmangled). Confirm frame 0x440 size toward 935; refute frame 0x444/inert. */ /* B20R97: volatile amx parameter. Asm: orig amx home is its param slot, mov esi,[ebp+8] at head and reloaded mov esi,[ebp+8] after a/s arms 0x474692/0x474722/0x47474b, frame sub esp,0x440; obj 959 vs orig 935 frame 0x444 through plain amx R83-R96 and register amx before. Volatile on amx never tried here. A volatile param must reload its slot at each use and cannot claim a callee-saved home plus spill slot, which may drop the extra frame slot. Top-level volatile unmangled, symbol unchanged. Confirm: frame 0x440, size toward 935, amx slot reloads; refute: frame stays 0x444 or reloads multiply. */ /* R83: plain amx, register hint dropped (orig amx=ESI but home is param slot: mov esi,[ebp+8] at head and reloaded mov esi,[ebp+8] after 'a'/'s' arms 0x474692/0x474722/0x47474b, frame sub 0x440; obj 959 vs 935 frame 0x444 through plain params R82. Register amx added R52 inert and never dropped since; twin 0x4747d0 plain amx R56 shrank its frame. Hint may reserve the extra spill home; plain amx still seats ESI via slot. Confirm: frame 0x440/size drops; refute: frame stays 0x444. */ /* R82: plain params, volatile+register dropped (orig params=EBX cached once for params[0..2], [ebp+0xc] reloaded only at loop setup after EBX reuse; volatile never dosed, R50 register-on-volatile inert, obj 959 vs 935 frame 0x444; twin 0x4747d0 plain params). Mangling RAH->PAH: units.csv row must become ?Func00474420@@YAHPAXPAH@Z same commit. */
{
    // R5: declaration in reverse orig slot order (target
    // ebp-4, addr -8, len -0x10, formatlen -0x18, format
    // -0x20, result -0x24, funcname -0x28, addr2 -0x2c,
    // len2 -0x30, idx -0x3c; obj frame was 8 larger and
    // params stayed in ECX instead of EBX).
    // R6: ascending orig slot order, big last (R5 reverse
    // order put addr at ebp-0x30/len -0x48, frame +8;
    // orig addr -8, len -0x10).
    // R9: declaration in orig slot order (target ebp-4,
    // addr -8, count -0xc, len/i -0x10, param/str -0x14,
    // formatlen -0x18, saddr -0x1c, format -0x20, result
    // -0x24, funcname -0x28, addr2 -0x2c, len2 -0x30,
    // slen -0x34, sz -0x38, idx -0x3c, arr -0x40, big
    // -0x440, params=EBX, script=EBX; R6-R8 order gave
    // frame 0x448, addr ebp-0x30, params in ECX, -14).
    // B18R4: saddr/slen/sz/arr as outer locals in orig
    // slot order (target -4, addr/script -8, count -0xc,
    // len/i -0x10, param -0x14, formatlen -0x18,
    // saddr -0x1c, format -0x20, result -0x24,
    // funcname -0x28, addr2 -0x2c, len2 -0x30,
    // slen -0x34, sz -0x38, idx -0x3c, arr -0x40).
    // B19R12: frame struct pinning every slot in
    // orig order (target ebp-4, addr -8, count -0xc,
    // len -0x10, param -0x14, formatlen -0x18,
    // saddr -0x1c, format -0x20, result -0x24,
    // funcname -0x28, addr2 -0x2c, len2 -0x30,
    // slen -0x34, sz -0x38, idx -0x3c, arr -0x40,
    // big -0x440; plain locals R1-R11 slotted addr
    // ebp-0xc and rotated every disp, obj -1 with
    // volatile params reloads).
    // B21: big as its own local after the scalar
    // frame struct (orig mov ebp,esp / sub 0x440,
    // scalars ebp-4..-0x40, big ebp-0x440; big inside
    // the struct gave lea ebp,[esp-0x70] / sub 0x444
    // and params at ebp+0x7c, obj +17).
    struct Frame40c {
        void *arr;
        int idx;
        int sz;
        int slen;
        int len2;
        int addr2;
        char *funcname;
        int result;
        char *format;
        int saddr;
        int formatlen;
        int *param;
        int len;
        int count;
        int addr;
        CUnk0046F910 *target;
    };
    int big40c[0x100]; /* B20R90: big40c declared before the frame40c instance (orig sub esp,0x440 exactly = big[0x100] at ebp-0x440 plus 16 scalar slots ebp-0x40..-0x4, addrPtr=EBX lea ebx,[ebp-0x440] never home-stored; obj 959 vs 935 frame 0x444 through plain params/amx/str/c/addrPtr R82-R86, memcpy sizeof R87, const str R88 and const c R89, no register hints left. Big-after-frame-struct is the B21 shape and big-inside-struct gave sub 0x444; big-declared-first with the frame struct was never tried -- reverse-order local allocation may seat big at the frame base with the scalar struct directly above it, dropping the extra slot. Confirm: frame 0x440/size drops toward 935; refute: frame stays 0x444 or scalar disps rotate) */
    Frame40c frame40c;
#define target frame40c.target
#define addr frame40c.addr
#define count frame40c.count
#define len frame40c.len
#define param frame40c.param
#define formatlen frame40c.formatlen
#define saddr frame40c.saddr
#define format frame40c.format
#define result frame40c.result
#define funcname frame40c.funcname
#define addr2 frame40c.addr2
#define len2 frame40c.len2
#define slen frame40c.slen
#define sz frame40c.sz
#define idx frame40c.idx
#define arr frame40c.arr
    // B18R9: no separate i local, len is the loop index
    // (orig i in the len slot ebp-0x10, dec/store per
    // iteration; addrPtr=EBX).
    /* B20R76: plain addrPtr, register hint dropped. Asm: orig addrPtr=EBX (lea ebx,big / add ebx,4), frame sub 0x440 = 16 frame slots + big[0x100], no home slot; obj 959 vs 935, frame 0x444. Register addrPtr dates from B18R9, before the frame struct; every later spill dose (dead fl R30, register params/amx/str R50-R52, len seeding R75) kept it. Hint may force the extra home slot; plain local can still seat EBX. Confirm = frame 0x440/size drops, refute = frame stays 0x444. */
    /* R78: addrPtr declared at its use point below. */
    // B19R10: big overlaid by a volatile int z[16]
    // union member for the zero stores below (orig
    // xor ecx,ecx, 16 scalar disp32 stores, formatlen
    // load/test after the third store, count store
    // last, jz; memset R9 merged to a rep-stos fill
    // obj -81, plain/volatile-cast explicit stores
    // merged obj -11, counted loop stayed a loop -1).
    const unsigned int n40c = params[0]; /* B20R128: plain const unsigned n40c, register dropped (orig mov eax,[ebx]/cmp eax,8 jnc/cmp eax,0x408 jbe 0x474434 EAX-transient head, frame 0x440 size 935, obj 959 frame 0x444; unsigned typed R110 with register kept, plain-const unsigned untried). Confirm frame 0x440 toward 935; refute inert 959/0x444 */ /* B20R110: head claimant typed unsigned, guard casts dropped (orig mov eax,[ebx] / cmp eax,8 jnc 0x474434 / cmp eax,0x408 jbe 0x474458 unsigned compares, push eax both fail arms, frame sub esp,0x440 size 935; obj 959 frame 0x444 through R109 with signed int n40c + per-guard unsigned casts since R106, claimant type never varied). Confirm frame 0x440, size toward 935, one [ebx] load; refute frame stays 0x444/959. */ /* B20R106: head params[0] born into register-const claimant (orig mov ebx,[ebp+0xc] 0x47442a / mov eax,[ebx] / cmp eax,8 jnc 0x474434 / cmp eax,0x408 jbe 0x474458 / push eax on both fail arms -- one EAX value retained across both guards, frame sub esp,0x440 size 935; obj 959 frame 0x444 through switch R103, early-break R104 and sz-in-arg R105 with params[0] re-read at both guards and both helper args, head value never named -- twin 0x4747d0 R105 axis. Single immutable claimant may drop the extra spill home. Confirm: frame 0x440, size toward 935, one [ebx] load; refute: frame stays 0x444 or n40c homes) */
    if (!(n40c < 8)) /* B20R121: first head guard goto-if-pass, fail arm outlined (orig cmp eax,8/jnc second guard 0x47442f, fail fallthrough; positive if-return kept through split guards R117/const-first R120, obj 959 frame 0x444 vs 935/0x440). Confirm jnc second guard, frame toward 0x440; refute inert 959. */
        goto head2_40c;
    Helper00491FA0_40c(g_sz004BE6EC_40c, n40c);
    return 0;
head2_40c: ;
    if (!(n40c > 0x408)) /* B20R122: second head guard goto-if-pass, fail arm outlined, matching first guard R121/twin 0x4747d0 R121 (orig cmp eax,0x408 0x474453/jbe fetch 0x474477, fail fallthrough, frame 0x440 size 935; obj 959 frame 0x444, positive if-return kept through first-guard goto R121). Confirm jbe fetch, frame toward 0x440; refute inert 959. */
        goto headok40c;
    Helper00491FA0_40c(g_sz004BE6C0_40c, n40c);
    return 0;
headok40c: ;
    register const int p1v158 = params[1]; /* R158: params[1] split into register+const claimant born at first fetch (orig mov ecx,[ebx+4] 0x474477 held across amx load mov esi,[ebp+8] and lea/push sequence into call 0x403100, ECX write-once no home, frame 0x440 size 935; obj ~930, params[1] inline in every dose, lenp156/len2p157 split only the out-addresses R156/R157, twin 0x477ed0 p1v152 R152 axis). Confirm ecx load before amx load, size toward 935 frame 0x440; refute inert ~930. */
    Helper00403100_40c(amx, p1v158, &addr);
    register int *const lenp156 = &len; /* R156: first-fetch len out-address split into register+const claimant born after the 03100 call (orig mov eax,[ebp-8] addr 0x474488/lea edx,[ebp-0x10] 0x47448b/push edx/push eax/call 0x4031d0, EDX write-once no home, frame 0x440 size 935, obj ~933; &len inline in every dose, head-fetch claimant axis only at twin 0x474e80 R144/R151-R155); confirm=lea edx,[ebp-0x10] after eax addr load held across pushes, size toward 935 frame 0x440; refute=inert ~933 or lea folds to push-time/claimant homes. Semantics identical. */
    Helper004031D0_40c(addr, lenp156);
    /* B20R91: single ternary funcname fetch, one zero arm. Asm: orig len test jle 0x4744ca and alloca-null test eax,eax / mov [ebp-0x28],eax / jz 0x4744ca both reach the single mov [ebp-0x28],0 join, copy call on fallthrough only, funcname slot ebp-0x28, frame sub esp,0x440; obj 959 vs 935 frame 0x444 through plain params/amx/str/c/addrPtr R82-R86, memcpy sizeof R87, const str R88, const c R89 and big-first R90. Nested if/else with two funcname=0 arms kept through every spill dose (ternary fetch dosed only for str R80 here); ternary one-zero-arm fetch untried for funcname and may collapse the duplicate zero store / drop the spill home. Confirm: single mov [ebp-0x28],0 join, frame 0x440/size drops toward 935; refute: frame stays 0x444 or len+1 EDI seat changes. */
    /* R140: plain amx_StrParam macro fetches, fnsz40c claimant dropped (orig lea edi/ebx,[eax+1] push same copy size, single zero join; obj933 orig935 frame0x440; confirm toward935, refute inert933) */ /* B20R123: plain fnsz40c, register hint dropped (orig lea edi,[eax+1] 0x47449f / lea ebx,[eax+1] 0x4744f6, len+1 transient across alloca, push edi/ebx copy size, no home, frame 0x440 size 935; obj 959 frame 0x444, fnsz40c register since named R113 through head-guard gotos R121-R122, plain form never tried). Dropping the hint may release the extra claimant home behind the +4 frame. Confirm: frame 0x440, lea/push edi+ebx, size toward 935; refute: frame stays 0x444/959 or fnsz40c homes. */ /* B20R113: named register funcname fetch size assigned inside alloca (orig lea edi,[eax+1] 0x47449f len+1 EDI across alloca, push edi copy size 0x4744bb, frame 0x440 size 935; obj 959 frame 0x444, len+1 recomputed both sites, fetch size never named here, twin 0x474e80 sz40d R99/R101). Confirm lea/push edi frame 0x440 toward 935; refute frame 0x444/959 or homes. Same size, local. */
    if (len <= 0)
        goto funcname0_40c;
    if ((funcname = (char *)_alloca(len + 1)) == 0)
        goto funcname0_40c;
    Helper00403350_40c(funcname, addr, 0, len + 1);
    goto funcnameDone_40c;
funcname0_40c:
    funcname = 0;
funcnameDone_40c: ;
    register const int p2v159 = params[2]; /* R159: params[2] split into register+const claimant born at second fetch (orig mov eax,[ebx+8] 0x4744d1 held across lea edx,[ebp-0x2c] and push sequence into call 0x403100, EAX write-once no home, frame 0x440 size 935; obj ~930, params[2] inline in every dose, p1v158 split only params[1] R158, twin 0x4747d0 p2v158 R158 axis). Confirm: eax load before lea, size toward 935 frame 0x440; refute: inert ~930. */
    Helper00403100_40c(amx, p2v159, &addr2);
    register int *const len2p157 = &len2; /* R157: second-fetch len2 out-address split into register+const claimant born after the 03100 call (orig mov edx,[ebp-0x2c]/lea ecx,[ebp-0x30] 0x4744df-e2 held across pushes; R156 named first-fetch lenp156 only, and len2 inline in every dose; obj930 orig935. Confirm lea ecx,[ebp-0x30] after addr2 load, size toward 935; refute inert or claimant homes) */
    Helper004031D0_40c(addr2, len2p157);
    // R7: format/formatlen zeroed only on the null path
    // (orig xor eax,eax at 4565 shared tail; pre-init
    // stores were +1).
    /* B20R92: single ternary format fetch, one zero arm, formatlen single ternary (orig 935 both fail tests to single xor/store join, one formatlen store, frame 0x440; obj 959 frame 0x444, nested two-arm through R82-R91, twin 0x4747d0 R89+R91 exact shape. Confirm single join/store, frame 0x440, size toward 935; refute frame stays 0x444) */
    if (len2 > 0 && (format = (char *)_alloca(len2 + 1)) != 0) /* R140: macro format fetch, see above */ /* B20R114: format fetch size reuses fnsz40c claimant (orig lea ebx,[eax+1] 0x4744f6 across alloca, push ebx copy size 0x474512, frame 0x440 size 935; obj 959 frame 0x444, len2+1 recomputed both sites, R113 named funcname site only, fnsz40c dead here). Confirm lea/push ebx frame 0x440 toward 935; refute frame 0x444/959. Same size, local. */
        Helper00403350_40c(format, addr2, 0, len2 + 1);
    else
        format = 0;
    formatlen = format ? (int)strlen(format) : 0; /* R147: zero fail arm restored, R146 -addr2 dropped (orig 935 obj930; orig xor eax,eax 0x474565 jmp 0x47452d or ebx,-1 skips sub eax,edx 0x47452b, formatlen=0 fail arm; -addr2 not semantics-preserving, shrank 933->930. Confirm toward 933/935 xor fail arm; refute inert 930) */
    // B18R2: script seeded before result zero (orig
    // script=EBX -1, result slot ebp-0x24).
    result = 0;
    // B18R7: script counter reuses the addr slot
    // (orig script=EBX stored at ebp-8, the addr slot,
    // tail inc/cmp 16/store; separate local was +1).
    // B18R8: do-while script loop (orig script=EBX -1
    // stored to the addr slot, tail inc/cmp 16/store).
    for (addr = -1; addr < 16; ++addr) { /* B20R127: script loop as for-form, do-while dropped (orig addr=-1 EBX, head cmp ebx,-1, tail inc ebx/cmp ebx,0x10/jl; do-while thru R126 obj 959 frame 0x444 vs 935/0x440. Confirm: tail inc/cmp/jl, frame 0x440, toward 935; refute: head test duplicated) */
        if (-1 == addr) /* B20R120: constant-first script-loop -1 test (orig cmp ebx,-1/jnz else-arm 0x474540, addr=EBX; addr==-1 kept through split guards R117/const-first bound R118/s-arm goto R119, obj 959 frame 0x444 vs 935/0x440). Confirm cmp/jnz else, frame toward 0x440; refute inert 959. */ {
            register CUnk0046F910 *const t150 = g_004FC438_40c->m_0; /* B20R150: -1-arm target split into register+const claimant, guards+slot store through it (orig mov edi,[ecx] 0x47454b/test edi/jz/mov al,[edi+0x68]/test/jz/mov [ebp-4],edi 0x474560, EDI held across both guards, store last; obj ~930 vs orig 935 frame 0x440, else-arm t148 R148 + store-sink R145 kept, -1 arm re-reads g->m_0 in every dose). Confirm: single [ecx] load, edi guard seat, size toward 935; refute: inert ~930 or reloads remain. */
            if (!t150) /* B20R117: -1-arm target and m_68 tests split into separate guards, combined or dropped (orig test edi,edi / jz continue 0x47454f then mov al,[edi+0x68] / test al,al / jz continue 0x474555, two separate branches, frame 0x440 size 935; obj 959 frame 0x444, combined form kept through join-test extraction R102). Confirm frame 0x440 size toward 935; refute frame 0x444/959. */
                continue;
            if (!t150->m_68)
                continue;
            target = t150; /* R145: target store sunk below both -1-arm guards (orig mov edi,[ecx]/test/jz, mov al,[edi+0x68]/test/jz, only then mov [ebp-4],edi 0x474560, jmp join retest; store-first kept through split guards R117/join test R102, obj 930 vs orig 935). Confirm store emitted after m_68 test, size toward 935; refute inert 930 or store hoisted. */
        } else {
            register CScripts40c *const m4_153 = g_004FC438_40c->m_4; /* R153: else-arm scripts base split into register+const claimant, test+index through it (orig mov edx,[0x4fc438]/mov eax,[edx+4] 0x474572/test eax,jz 0x474575/mov eax,[eax+ebx*4] 0x47457d, single m_4 load in EAX held across test into scaled index, frame 0x440 size 935, obj ~930; t148 target split R148 and t150 -1-arm split R150 named the element, m_4 base re-read in source in every dose, base claimant untried). confirm=single [edx+4] load, eax test+index base, size toward 935 frame 0x440; refute=inert ~930 or m_4 reload remains/claimant homes. */
            if (!m4_153)
                continue;
            register CUnk0046F910 *const t148 = m4_153->m_0[addr]; /* R148: else-arm target split into register+const claimant, slot store from it (orig mov eax,[eax+ebx*4] 0x47457d/mov [ebp-4],eax/mov edi,eax/join test edi,edi 0x474585, obj930 vs orig935 frame0x440; direct slot assign in every dose, -1 arm R145 store-sink only). Claimant mirrors eax->store->edi sequence. Confirm size toward 935, store+edi copy; refute inert 930. */
            target = t148;
        }
        /* B20R102: common target-null test extracted to
           the arm join (orig -1 arm tests target/m_68 at
           0x47454f/0x47455a, stores target, jmp 0x474585;
           else arm stores target/mov edi,eax and falls
           into the same 0x474585 test edi,edi / jz
           continue -- one shared join test, re-testing
           the -1 arm's target; obj 959 vs orig 935 frame
           0x444 through ternary/volatile/regconst doses
           R91-R101. Split per-arm null tests kept since
           B18; join extraction untried and may merge the
           else-arm test into the join, dropping a
           claimant home. Confirm frame 0x440/size toward
           935, single test edi at join; refute frame
           0x444 or duplicate tests remain.) */
        if (!target)
            continue;
        { register char *const funcname152 = funcname; /* R154: register+const funcname152, plain-const R152 kept (orig mov edx,[ebp-0x28] 0x47458d/lea ecx,[ebp-0x3c]/push ecx/push edx/push edi, funcname in EDX before pushes, 935/frame 0x440; obj ~930, register form of this claimant untried). Confirm: EDX load before pushes, size toward 935; refute: inert ~930 or claimant homes/shrinks. */ /* R152: FindPublic funcname split into plain const claimant born before the call (orig mov edx,[ebp-0x28] 0x47458d/lea ecx,[ebp-0x3c]/push ecx/push edx/push edi, funcname loaded to EDX before pushes, size 935 frame 0x440; obj ~930, funcname read inline from frame slot here in every dose, target splits R138-R151 were other sites). Confirm mov edx,[ebp-0x28] before pushes, size toward 935; refute inert ~930 or claimant homes. */
        if (Helper00401710_40c(target, funcname152, &idx))
            continue; }
        // B19R2: counted loop zeroing, fl loaded first
        // (orig xor ecx,ecx, 16 scalar stores, formatlen
        // load/test after the third store, count store
        // last, jz; volatile-cast stores B19R1 merged,
        // obj -11).
        // B19R3: explicit scalar zero stores (orig
        // xor ecx,ecx, 16 disp32 stores, formatlen
        // load/test after the third store, count
        // store last, jz; counted loop B19R2 was -1).
        // B20R10F: register fl (orig frame 0x440,
        // formatlen in EAX across zeroing; plain fl
        // B20R10 took a slot, frame 0x444, obj +14).
        /* B20R30: dead register fl declaration removed (obj 959 vs orig 935, +24, frame disp at +0x5 orig 0x40 obj 0x44 = frame 0x444 vs orig 0x440). fl has been unused since B20R11F moved formatlen into the len slot, yet its declaration remained through every later dose; a surviving spilled slot explains the +4 frame. Twin CallLocal has no such dead local. */
        // B19R5: aggregate zero assignment (orig xor
        // ecx,ecx, 16 disp32 stores with the formatlen
        // load/test after the third store, count store
        // last, jz; volatile scalar stores B19R4 and
        // plain stores B19R3 both merged, obj -11,
        // counted loop B19R2 was -1).
        // B19R6: counted-loop zeroing through the len
        // slot plus len restored as the format index
        // below (orig xor ecx,ecx, 16 scalar stores,
        // formatlen test after the third store, count
        // last; aggregate assignment B19R5 merged to a
        // fill and fl-as-index/strlen doses took obj
        // from counted-loop -1 to -49).
        // B19R7: separate register zeroing index
        // (orig xor ecx,ecx, 16 unrolled scalar
        // stores, formatlen test after the third;
        // len-slot counted loop R2/R6 stayed a loop,
        // obj -1, explicit stores merged -11).
        // B19R8: explicit zero stores interleaved
        // with the formatlen load (orig xor ecx,ecx,
        // 16 scalar disp32 stores, formatlen load/
        // test after the third store, count store
        // last; register-index loop R7 stayed a loop
        // obj -13, plain explicit stores merged to
        // a fill obj -11, counted loop obj -1).
        // B19R9: memset(big,0,64) intrinsic expansion
        // (orig xor ecx,ecx, 16 scalar disp32 stores,
        // formatlen load/test after the third store,
        // count store last; explicit stores R8 merged
        // to a rep-stos fill, obj -11, counted loop
        // R2/R6 stayed a loop, obj -1).
        // B19R10: 16 volatile union stores, formatlen
        // loaded after the third store (see bigU note).
        // B19R11: counted-loop zeroing through the
        // len slot, fl loaded first (orig xor ecx,ecx,
        // 16 scalar stores, formatlen load/test after
        // the third store, count store last, jz;
        // volatile union stores R10 merged, obj -11;
        // counted loop R2 was obj -1, the closest
        // dose, before the fl-as-index doses).
        // B19R12: zero stores through a pointer
        // increment, formatlen loaded after the
        // third store (orig xor ecx,ecx, 16 scalar
        // disp32 stores, formatlen load/test after
        // the third, count store last, jz; counted
        // loop R11 stayed a loop obj -1, indexed
        // explicit/volatile/memset forms merged to
        // a fill obj -11/-81).
        // B19R14: counted-loop zeroing through the
        // len slot, fl loaded first, frame struct
        // kept (orig xor ecx,ecx, 16 scalar stores,
        // formatlen test after the third, count
        // last; pointer-increment stores + frame
        // struct R12 obj +27; counted loop was the
        // closest dose at obj -1 before the frame
        // struct).
        // B20R3: indexed explicit zero stores, fl
        // loaded after the third store, frame struct
        // kept (orig xor ecx,ecx, 16 scalar disp32
        // stores, formatlen test after the third,
        // count last; counted loop + frame struct
        // B19R14 collapsed, obj -53; indexed explicit
        // stores were only tried before the frame
        // struct R3/R8, merged obj -11).
        // B20R4: volatile-cast indexed zero stores,
        // frame struct + fl-after-third kept (orig
        // xor ecx,ecx, 16 scalar disp32 stores,
        // formatlen test after the third, count
        // last; plain indexed stores B20R3 merged
        // to a fill; volatile-cast stores were only
        // tried before the frame struct B19R4).
        // B20R5: zero stores indexed through a
        // volatile int pointer alias of big, fl
        // after the third store kept (orig xor
        // ecx,ecx, 16 scalar disp32 stores, formatlen
        // load/test after the third, count last;
        // volatile-cast indexed stores B20R4 merged
        // to a fill; pointer-increment stores were
        // +27 with the frame, indexed volatile
        // pointer untried).
        // B20R10: volatile-cast indexed stores,
        // no zp pointer local (orig frame 0x440,
        // 16 disp stores of one zero reg; zp
        // local B20R5 took a slot, frame 0x444,
        // obj +14; cast form was only tried
        // pre-frame-struct B20R4).
        *(volatile int *)&big40c[0] = 0;
        *(volatile int *)&big40c[1] = 0;
        *(volatile int *)&big40c[2] = 0;
        // B20R11F: formatlen carried in the dead len
        // slot, fl temp eliminated (orig frame
        // 0x440, eax=formatlen after third zero
        // store, dec/store len slot in loop; obj
        // frame 0x444/+14, one spilled local as
        // with zp B20R5; len is dead after funcname
        // alloc and is the loop index slot).
        /* B20R75: len seeded at the formatlen test below, not amid the zero stores. Asm: orig mov eax,[ebp-0x18] formatlen / test eax after 3rd zero store, NO store to len slot ebp-0x10 before loop; first len-slot write is dec eax / mov [ebp-0x10],eax at loop head, frame sub 0x440. Mid-zeroing len=formatlen (B20R11F) forces the extra slot store the orig lacks; seeding in the test lets EAX carry formatlen across count=0 into the dec. */
        *(volatile int *)&big40c[3] = 0;
        *(volatile int *)&big40c[4] = 0;
        *(volatile int *)&big40c[5] = 0;
        *(volatile int *)&big40c[6] = 0;
        *(volatile int *)&big40c[7] = 0;
        *(volatile int *)&big40c[8] = 0;
        *(volatile int *)&big40c[9] = 0;
        *(volatile int *)&big40c[10] = 0;
        *(volatile int *)&big40c[11] = 0;
        *(volatile int *)&big40c[12] = 0;
        *(volatile int *)&big40c[13] = 0;
        *(volatile int *)&big40c[14] = 0;
        *(volatile int *)&big40c[15] = 0;
        // B19R4: explicit volatile zero stores from a
        // zero register (orig xor ecx,ecx, 16 disp32
        // stores, formatlen load/test after the third
        // store, count store last, jz; plain explicit
        // stores B19R3 merged, obj -11, counted loop
        // B19R2 was -1).
        count = 0;
        if ((len = formatlen) != 0) {
            /* R78: addrPtr born-initialized at use point, outer declaration dropped. Asm: orig lea ebx,[ebp-0x440] at setup, add ebx,4 per increment, never stored to a home slot, frame sub 0x440; obj 959 vs 935 frame 0x444 through register params/amx/str/c, formatlen arms, len seeding and plain addrPtr (R76). addrPtr is used only inside this block; the top-of-function declaration (live across early returns, FindPublic and zeroing in declaration order) is the remaining slot-allocation axis. Confirm: frame 0x440 / size drops toward 935; refute: frame stays 0x444. */
            /* B20R93: addrPtr temp eliminated, uses read &big40c[count] (orig lea ebx,[ebp-0x440]/add ebx,4 only on the count++ arms, never home-stored, frame sub 0x440; obj 959 vs 935 frame 0x444 through plain/const/register sweeps R82-R92. addrPtr is exactly &big40c[count] at every use -- count increments on precisely the arms orig adds 4 to EBX, fallback arm increments neither -- so the named local is the remaining non-frame live range that can reserve the extra spill home; strength reduction should keep EBX as the induction register. Confirm: frame 0x440/size drops toward 935; refute: frame stays 0x444 or count-index lea replaces EBX) */ /* R86: plain addrPtr, register hint dropped (orig addrPtr=EBX lea ebx,[ebp-0x440]/add ebx,4, never home-stored, frame sub 0x440; obj 959 vs 935 frame 0x444 through plain params R82/plain amx R83/plain str R84/plain c R85; register addrPtr R81 is now the last register hint in the function, and plain at-use R78-R80 was tried only before those drops -- hint may reserve the extra spill home, plain still seats EBX. Confirm: frame 0x440/size drops; refute: frame stays 0x444) */ /* R81: register addrPtr at use point (orig lea ebx,[ebp-0x440], add ebx,4, never home-stored, frame 0x440; register was only top-declared pre-R76, at-use plain R78 inert frame 0x444) */
            register int *addrPtr40c = big40c; /* R108: register addrPtr restored in current shape (orig addrPtr=EBX lea ebx,[ebp-0x440]/add ebx,4 both arms, never home-stored, frame sub 0x440 size 935; obj 959 frame 0x444, plain addrPtr since R101 through switch R103/early-break R104/sz-in-arg R105/head n40c R106/prefix inc R107 -- register last tried R81-R86 pre-switch shape. Hint may deny the extra spill home. Confirm: frame 0x440, size toward 935; refute: frame stays 0x444). */ /* B20R101: addrPtr pointer-carry restored (orig lea ebx,[ebp-0x440] 0x47461b, push ebx as &big[count], add ebx,4 on both count++ arms, mov ecx,[ebx] push-cell; obj 959 frame 0x444 through recompute since R93 elimination + ternary/volatile/regconst doses R91-R100. Recompute forces count load+lea per arm and an extra claimant home; carried pointer mirrors orig EBX induction. Confirm frame 0x440 size toward 935; refute 0x444/959 inert.) */
            param = params + len + 3; /* B20R95: pointer-arithmetic param form (orig lea edi,[edx+ecx*4+0xc] from params slot reload, param slot ebp-0x14, frame sub 0x440; obj 959 frame 0x444 through addrPtr elimination R93 and every plain/const/ternary dose R82-R92, subscript-address form kept throughout. Confirm: frame 0x440/size drops toward 935; refute: frame stays 0x444) */
            // B19R5: fl itself is the loop index
            // (orig eax=formatlen carried from the
            // zeroing test, dec/store to the len slot
            // per iteration, no initial len store;
            // len=fl store added a slot write).
            do {
                len--;
                const unsigned char c = format[len]; /* B20R126: plain const c, register dropped (orig mov al,[format+len]/cmp al,0x61 0x47463d/cmp al,0x73, AL-transient no home, frame 0x440 size 935; register+const since R99, unsigned R111, obj 959 frame 0x444, plain-const untried). Confirm frame 0x440 toward 935; refute inert 959/0x444/homes. */ /* B20R111: unsigned char c, signed dropped (orig c AL cmp al,0x61 0x47463d/cmp al,0x73, frame 0x440 size 935; obj 959 frame 0x444, signed c every dose, twin 4747d0 R110). Confirm frame 0x440 toward 935; refute 0x444/959. */ /* B20R99: register+const c (orig c=AL transient cmp al,0x61/0x73 no home, frame 0x440 size 935; obj 959 frame 0x444; register alone R77-R84, const alone R89-R98, combo untried). Confirm frame 0x440; refute 0x444. */ /* B20R89: const c (orig c=AL transient cmp al,0x61/0x73, no home slot, frame sub 0x440; obj 959 vs 935 frame 0x444 through plain params/amx/str/c/addrPtr R82-R86, memcpy sizeof R87 and const str R88. c is born-initialized per iteration and never reseated, only compared; const-qualified c never dosed here and may deny the allocator the extra spill home the plain/register forms kept. Confirm: frame 0x440/size drops toward 935; refute: frame stays 0x444) */ /* R85: plain c, register hint dropped (orig c=AL transient cmp al,0x61/0x73, no home slot, frame sub 0x440; obj 959 vs 935 frame 0x444 through plain params R82/plain amx R83/plain str R84; register c dates from R77 and was never dropped, hint may reserve the extra spill home as the other register hints were suspected to; plain c still seats AL) */ /* R77: register char c (twin CallLocal 0x4747d0 R54 axis, never here). Asm: orig dec eax/mov [ebp-0x10],eax/mov al,[eax+edx]/sub edi,4/cmp al,0x61, cmp al,0x73 on the other arm -- c is AL-transient, no home slot, frame sub 0x440 = 16 frame slots + big[0x100]; obj 959 vs orig 935, frame 0x444, one extra spill home through register params/amx/str R50-R52, formatlen arms R74, len seeding R75 and plain addrPtr R76. Plain char c is the only remaining non-frame scalar local (addrPtr/str both already dosed) that can reserve the extra home; register hint seats AL as orig and may shrink frame to 0x440. Confirm: frame byte 0x44->0x40 / size drops toward 935; refute: frame stays 0x444 (c inert, spill is elsewhere). */
                param -= 1; /* B20R162: compound param -= 1, prefix --param dropped (orig sub edi,4 0x47463a/cmp al,0x61/mov [ebp-0x14],edi slot store 0x47463f, frame 0x440 size 935; obj ~930, postfix then prefix R112 only, compound-subtract untried). Confirm sub edi,4 + slot store kept, size toward 935; refute inert ~930 (form canonicalizes). */ /* B20R112: prefix --param, postfix dropped (orig sub edi,4 at 0x47463a then cmp al,0x61 and mov [ebp-0x14],edi param slot store 0x47463f, frame sub 0x440, 935; obj 959 frame 0x444, param postfix kept throughout, twin 4747d0 prefix --params R108). Confirm: frame 0x440, size toward 935; refute: frame stays 0x444 (dec form canonicalizes). */
                /* B20R103: format-char dispatch as
                   switch(c), if/else-if chain dropped.
                   Asm: orig cmp al,0x61 / jnz 0x4746a4,
                   cmp al,0x73 / jnz 0x474753 default --
                   two-case compare chain with 'a' block
                   fallthrough, 's' block, then default.
                   Source if/else-if/else kept since B18
                   through ternary fetches R91/R92,
                   addrPtr elimination/restore R93/R101,
                   register+const c/str R98/R99 and join
                   target test R102 (obj 959 vs 935,
                   frame 0x444 vs 0x440); switch form
                   never tried in this unit. Case-block
                   layout/default placement in VC7.1 can
                   drop the extra claimant home.
                   Confirm: frame 0x440, size toward 935,
                   cmp al,0x61/0x73 chain; refute: frame
                   stays 0x444 or switch emits jump table
                   / grows. */
                switch (c) {
                case 'a': {
                    if (Helper00403150_40c(target, /* R105: sz assignment folded into 03150 argument, standalone store dropped (orig mov eax,[eax] / pushes lea ecx,[ebp-0x40], push ebx/eax/edx, then mov [ebp-0x38],eax sz slot store 0x47465a after arg pushes, frame 0x440 size 935; obj 959 frame 0x444 through switch R103 + early-break R104 with standalone sz store kept since B18). Assignment-in-argument sequences sz store inside call DAG as orig, may drop extra claimant home. Confirm: frame 0x440, size toward 935, sz store after pushes; refute: frame stays 0x444 (form canonicalizes identically). */
                                            sz = *(int *)Helper0046FCA0_40c(amx, param[1]),
                                            addrPtr40c, &arr))
                        break; /* R104: 'a'-arm guard polarity flipped to early break (orig test eax/jnz 0x47476b loop tail over the memcpy/count block, frame 0x440 size 935; obj 959 frame 0x444 through switch R103 with if(!) block kept since B18). Confirm: frame 0x440, size toward 935, jnz-to-tail; refute: frame stays 0x444 (polarity canonicalizes identically). */
                        register const void *const src40c = Helper0046FCA0_40c(amx, param[0]); /* R136: const-pointee src40c added, register+const-pointer R134 kept (orig FCA0 call/mov esi,eax 0x47467f ESI memcpy source rep movsd 0x474681 read-only, obj 959 vs orig 935; const R133/register+const R134, const-pointee never). Confirm ESI source seat, size 935; refute inert 959. */ /* R134: register+const src40c, const alone R133 (orig FCA0 result mov esi,eax 0x47467f ESI memcpy source, dest/size/target loads interleaved, no home, frame 0x440 size 935; obj 959 frame 0x444). Confirm: frame 0x440, size toward 935; refute: inert 959/0x444. */
                        register void *const arr137 = arr; /* R137: a-arm dest split into register+const claimant born after the FCA0 src call (orig FCA0 call 0x474671 completes, then mov edi,[ebp-0x40] arr 0x474676 / mov ecx,[ebp-0x38] sz / mov edx,[ebp-0x4] target / mov esi,eax src, rep movsd 0x474681, arr=EDI write-once no home; obj 959 vs orig 935 frame 0x444 vs 0x440 through src split R133-R136, arr read straight from its frame slot in the memcpy arg in every dose). Claimant birth after the call mirrors the orig dest-load point and may seat EDI without a spill home. Confirm: mov edi,[arr slot] after FCA0, frame 0x440, size toward 935; refute: frame stays 0x444 / size unchanged or grows. */
                        register CUnk0046F910 *const target138 = target; /* R138: a-arm target split register+const before memcpy (orig mov edx,[ebp-0x4] target before rep movsd, EDX held to push edx; obj 933 vs 935) */
                        memcpy(arr137, src40c, sz * sizeof(int)); /* B20R87: memcpy size as sz*sizeof(int) (orig mov ecx,[ebp-0x38] sz dword count / rep movsd at 0x474679-0x474681, frame sub 0x440; obj 959 vs 935 frame 0x444 through plain params/amx/str/c/addrPtr R82-R86, no register hints left. Byte-count sz*4 can expand rep movsb plus shift; sizeof(int) form is what twin 0x4747d0 uses and signals dword-count rep movsd here. Confirm: rep movsd with ecx=sz, size drops toward 935; refute: expansion unchanged/size stays 959) */
                        Helper00401C50_40c(target138, *addrPtr40c);
                        ++count; /* R107: prefix count/addrPtr increments, postfix dropped, both arms (orig inc ecx/add ebx,4 0x474698/0x47469c and 0x474728/0x47472c, values dead, frame sub esp,0x440 size 935; obj 959 frame 0x444 through switch R103/early-break R104/sz-in-arg R105/head n40c R106, postfix kept throughout). Confirm: frame 0x440, size toward 935; refute: frame stays 0x444 (inc form canonicalizes identically). */
                        ++addrPtr40c;
                    break;
                }
                case 's': {
                    /* B20R51: register str. Asm: orig str=ESI (mov esi,esp alloca, push esi, str[0] via esi, xor esi,esi only on fail path), frame sub 0x440=16 frame slots+big[0x100]; obj 959 vs 935 frame 0x444, R50 register volatile params inert. Plain str is the remaining spill candidate; register seats ESI as orig, shrinking frame. */
                    register const int p0s160 = param[0]; /* B20R160: s-arm param[0] split into register+const claimant born at the s fetch (orig mov ecx,[edi] 0x4746ac held across lea eax,[ebp-0x1c]/push eax/push ecx/push esi into call 0x403100, ECX write-once no home, frame 0x440 size 935; obj ~930, param[0] inline in every dose, head p1v158/p2v159 splits R158/R159 only, s-arm value claimant untried). Confirm: ecx load before lea, size toward 935 frame 0x440; refute: inert ~930 or p0s160 homes. */
                    Helper00403100_40c(amx, p0s160, &saddr);
                    register const int saddrv161 = saddr; /* B20R161: s-arm saddr value split into register+const claimant born after the 03100 call (orig mov eax,[ebp-0x1c] 0x4746b9 held across lea edx,[ebp-0x34] and push sequence into call 0x4031d0, EAX write-once no home, saddr slot reloaded later mov edx,[ebp-0x1c] 0x4746e8 for the copy, frame 0x440 size 935; obj ~930, saddr inline in the 031D0 arg in every dose, p0s160 split only param[0] R160, twin 0x4747d0 cellv156/cell2v157 axis). Confirm: eax load before lea edx held across pushes, size toward 935 frame 0x440; refute: inert ~930 or saddrv161 homes. */
                    Helper004031D0_40c(saddrv161, &slen);
                    /* B20R80: single ternary str fetch, R79 param-slot store kept inside the alloca size. Asm: orig str=ESI (mov esi,esp alloca, xor esi,esi only at the 0x474731 fallback join for slen<=0/alloca-null, strlen-zero jz 0x474733 skips the xor), inc eax/mov [ebp-0x14],eax before _alloca, mov ecx,[ebp-0x14] for the copy, frame sub 0x440; obj 959 vs 935 frame 0x444 through register str R51, addrPtr-at-use R78 and param-slot R79. Nested init-0 fetch kept since before R51; the ternary one-zero-arm fetch (twin CallLocal 0x4747d0 R74/R76 axis) is untried here and may drop the last spill home. Confirm: frame 0x440 / size drops toward 935, xor esi,esi only at fallback join; refute: frame stays 0x444 or param-slot store moves after alloca. */
                    register char * const str = slen > 0 ? (char *)_alloca(*(int *)&param = slen + 1) : 0; /* B20R98: register+const str ternary fetch (orig str=ESI no home, frame 0x440 size 935; obj 959 frame 0x444; register alone dropped R84 pre-ternary, const alone R88-R97, combo untried). Confirm frame 0x440; refute 0x444. */ /* B20R88: const str on ternary fetch (orig str=ESI mov esi,esp alloca/push esi args/xor esi,esi fallback only, no str home, frame sub 0x440; obj 959 vs 935 frame 0x444 through plain params/amx/str/c/addrPtr R82-R86 and memcpy sizeof R87, no register hints left. str never reseated after init, only pointee writes; const-qualified local never dosed here (twin 0x4747d0 R86 axis) and may deny the allocator the extra spill home. Confirm: frame 0x440/size drops toward 935; refute: frame stays 0x444) */ /* R84: plain str, register hint dropped (orig str=ESI transient alloca result, xor esi,esi at fallback, amx reloaded from [ebp+8] after arm, frame sub 0x440; obj 959 vs 935 frame 0x444 through plain params R82/plain amx R83; register str dates from R51 and was kept through ternary R80, hint may reserve the extra spill home as register amx/params did; plain str still seats ESI) */
                    if (str) {
                        Helper00403350_40c(str, saddr, 0,
                                           *(int *)&param);
                        if ((*(int *)&param = strlen(str)) == 0) /* B20R119: s-arm strlen guard as goto-if-empty, positive-if dropped (orig strlen store [ebp-0x14], jz empty-string arm 0x474733, push/count fallthrough, jmp tail; positive-if kept through split guards R117/const-first addr R118, obj 959 frame 0x444 vs 935/0x440). Confirm jz empty arm, frame toward 0x440; refute inert 959. */
                            goto empty40c;
                        /* R139: s-arm target split into const claimant born after strlen guard, twin of a-arm target138 R138 (orig mov eax,[ebp-4] target 0x47470e before push 0/0/str/0/addrPtr/eax call 0x403610, size 935 frame 0x440; obj 933 two short, target read straight from frame slot in s-arm call in every dose). Claimant birth at orig load point may un-coalesce a push pair toward 935. Confirm target load before pushes, size toward 935; refute inert 933. */
                        register CUnk0046F910 *const target139 = target; /* R155: register+const target139, plain-const sejak R139 (orig mov eax,[ebp-4] 0x47470e sebelum push 0/0/str/0/addrPtr/eax call 0x403610, target EAX-transient write-once, size 935 frame 0x440; obj ~930, register form claimant ini untried sementara target138/151/funcname152 sudah register). Confirm: load target sebelum pushes, size toward 935; refute: inert ~930. Semantics identical. */
                        Helper00403610_40c(target139, addrPtr40c,
                                           0, str, 0, 0);
                        ++count;
                        ++addrPtr40c;
                        goto next40c;
                    }
                empty40c: ; /* R144: empty-arm target split into const claimant born at the join, before byte stores (orig mov ecx,[ebp-4] 0x474733 before pushes, byte stores after pushes 0x47473f, size 935 frame 0x440; obj 930, target read inline after stores in every dose, a/s-success/tail target splits R138/R139/R142 inert-to-shrink, empty site untried). Confirm target load before pushes/stores, size toward 935; refute inert 930 or shrinks. */
                    { CUnk0046F910 *const target144 = target;
                    str[0] = 1;
                    str[1] = 0;
                    Helper00403610_40c(target144, addrPtr40c, 0, str,
                                       0, 0); }
                next40c:
                    ;
                    break;
                }
                default: {
                    register const int defv40c = /* R135: register+const default-arm value temp, plain const split R132 kept (orig FCA0 completes, mov eax,[eax] 0x47475c, mov ecx,[ebp-4] target, push eax/push ecx, EAX-transient no home, frame 0x440 size 935; obj 933 after register+const src40c R134 reseated allocation 959->933, register+const defv40c untried); confirm size 935, refute inert 933/shrinks further. */
                        *(int *)Helper0046FCA0_40c(amx, param[0]); /* B20R132: split default-arm value temp (orig FCA0 completes, mov eax,[eax], then push eax/push target/call 01c50; nested-in-arg kept through switch R103/sz-fold R105, obj 959 frame 0x444 vs 935/0x440). Confirm: frame 0x440, size toward 935; refute: inert 959/0x444. */
                    register CUnk0046F910 *const target151 = target; /* B20R151: default-arm target split into register+const claimant born after defv40c deref (orig FCA0 call 0x474757/mov eax,[eax] 0x47475c/mov ecx,[ebp-4] target 0x47475e/push eax/push ecx/call 0x401c50, target loaded into ECX only after the deref, obj ~930 vs orig 935 frame 0x440; a/s/empty/tail target claimants R138/R139/R144/R142, default-arm target inline in every dose). Confirm: mov ecx,[ebp-4] after deref, size toward 935; refute: inert ~930 or target folds to push [ebp-4]. */
                    Helper00401C50_40c(target151, defv40c);
                    break;
                }
                }
            } while (len); /* B20R166: loop-tail truthy len, explicit != 0 dropped (orig test eax,eax/jnz loop head 0x47476e-0x474770, frame 0x440 size 935; obj ~930, explicit != 0 kept since B20R115, truthy tail untried here). Confirm test/jnz tail kept, size toward 935; refute inert ~930 (form canonicalizes). Semantics identical. */
        }
        CUnk0046F910 *const targetR142d7 = target; /* R142: tail target+idx claimants born in orig load order (orig mov edi,[ebp-4]/mov edx,[ebp-0x3c]/push edx/lea/push edi call 01c90, EDI held to free-loop push edi; obj 933 vs orig 935, slot args can fold to push [ebp-3c]/push [ebp-4] = -2; a/s-arm target splits R138/R139 inert, tail site untried). Confirm mov edi/mov edx tail, size 935; refute inert 933 or >935. */
        Helper00401C90_40c(targetR142d7, &result, idx); /* R149: idxR142d7 claimant dropped idx direct (orig 935 obj ~930 frame 0x440; orig mov edx,[ebp-0x3c] 0x474779/push edx slot read; claimant r142. Confirm toward 935 slot-load; refute inert ~930) */
        for (; count; ) /* R109: tail free loop as for-form, while dropped (orig test ebx,ebx/jz entry, load/dec/call/test/jnz, count=EBX never slot-stored, frame 0x440 size 935; obj 959 frame 0x444 through R104-R108, tail loop form never varied). Confirm frame 0x440 size toward 935; refute frame stays 0x444. */
            { register const int freearg167 = big40c[count-- - 1]; /* R167: tail free argument hoisted into named register+const temporary before call (orig mov ecx,[ebp+ebx*4-0x434] 0x474791/dec ebx/push ecx/push edi/call 0x4031b0, ECX write-once no home, frame 0x440 size 935; obj ~930, argument inline in every dose); confirm load-then-dec-then-push ecx sequence, size toward 935 frame 0x440; refute inert ~930. */
              Helper004031B0_40c(targetR142d7, freearg167); } /* B20R96: tail post-decrement index. Asm: orig mov ecx,[ebp+ebx*4-0x434] 0x474791 (big[count-1] loaded with count still in EBX) / dec ebx 0x474798 / push ecx / push edi / call 0x4031b0, count never stored to a slot, frame sub esp,0x440; obj 959 vs 935 frame 0x444 through plain/const/ternary sweeps R82-R92, addrPtr elimination R93 and pointer-arith param R95. Pre-decrement big40c[--count] forces dec-before-address-calc, reverse of orig load-then-dec; post-decrement form was dosed only in twin 0x4747d0 R90, never here. Mirroring orig order may drop the extra spill home. No EH change; frame target 0x440. Confirm: tail load-then-dec with scaled index, frame 0x440/size drops toward 935; refute: frame stays 0x444 or tail sequence unchanged. */
    } /* B20R127: for-loop close, see head */ /* B20R118: constant-first addr bound (orig cmp ebx,0x10/jl loop 0x4747ab addr=EBX; ++addr<16 kept through register+volatile amx R116/split guards R117, obj 959 frame 0x444 vs 935/0x440). Confirm frame 0x440 toward 935; refute 0x444/959. */
    return result;
        }
    };
    return Body40c::Go(amx, params);
}
#undef target
#undef addr
#undef count
#undef len
#undef param
#undef formatlen
#undef saddr
#undef format
#undef result
#undef funcname
#undef addr2
#undef len2
#undef slen
#undef sz
#undef idx
#undef arr
// Decompiled samp-server functions, batch 10 worker 40d:
// 0x004747d0, 0x00474e80, 0x00475080, 0x00477ed0, 0x00478240,
// 0x004784b0, 0x004793f0. All are PAWN natives:
// int Func(void *amx, int *params), plain ret (cdecl).
// Placeholder names encode addresses; owning modules are not
// identified yet. Parent TU provides <string.h>.
#pragma intrinsic(memcpy)
#pragma intrinsic(strlen)
#pragma intrinsic(strcpy)
#pragma intrinsic(strcat)

extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)

// AMX helpers (cdecl, caller cleanup)
extern int Helper40d_00403100(void *amx, int addr, int *out);
extern int Helper40d_004031D0(int addr, int *len);
extern int Helper40d_00403350(char *buf, int addr, int pack, int size);
extern int Helper40d_00401710(void *amx, const char *name, int *idx);
extern int *Helper40d_0046FCA0(void *amx, int addr);
extern int Helper40d_00403150(void *amx, int size, int *addr, int **dest);
extern int Helper40d_00401C50(void *amx, int value);
extern int Helper40d_00403610(void *amx, int *addr, int a, char *str,
                              int b, int c);
extern int Helper40d_00401C90(void *amx, int *ret, int idx);
extern int Helper40d_004031B0(void *amx, int addr);
extern void Helper40d_00491FA0(const char *fmt, ...);   // logprintf
extern int Helper40d_0049F710(char *buf, const char *fmt, ...); // sprintf
extern __declspec(dllimport) int __stdcall Import40d_004B2214(
    void *a, const char *b, const char *c, const char *d, void *e,
    void *f);

extern char g_004FC400_40d[];        // empty string
extern char g_sz004BE6EC_40d[];
extern char g_sz004BE6C0_40d[];
extern char g_sz004BE804_40d[];
extern char g_sz004BE820_40d[];
extern char g_sz004BE828_40d[];
extern char g_sz004BE838_40d[];
extern char g_sz004BE840_40d[];
extern char g_sz004BE84C_40d[];
extern char g_sz004BE864_40d[];
extern char g_sz004BE86C_40d[];
extern char g_sz004BE878_40d[];
extern char g_sz004BAA98_40d[];      // 10-byte default host string

struct CBit40d {
    char _pad[0x114];
    CBit40d();
    ~CBit40d();
    void Write2_40d(char *data, int len);        // 0x0044dff0
};

struct CObj40d {
    // B18R5: byte/word first params (orig a/b pushed as
    // dword loads from their byte/word slots, no movzx).
    // B18R9: a/b as int dummy params (orig pushes the
    // full dword a/b slots [ebp-0x28]/[ebp-0x24];
    // byte/word params forced movzx loads).
    void Method0049DB00_40d(int a, int b,
                            char *c, char *d, int e);
    void Method0049DBB0_40d(unsigned char a, const char *name,
                            unsigned char b, const char *c,
                            unsigned char d, unsigned char e, int f,
                            int g, unsigned char h);
    void Method0049DFC0_40d(int id);
};

struct CObjPool40d {
    char _pad[0xf46280];
    CObj40d *m_f46280[2000];
    CObj40d *Get_40d(unsigned short id);         // 0x004652e0
    __forceinline CObj40d *GetInline_40d(unsigned short id)
    {
        if (id >= 2000) {
            return 0;
        }
        return m_f46280[id];
    }
};

struct CSub40d {
    int Method00489050_40d(char *a, char *b, int c);
};

#pragma pack(push, 1)
struct CPlayer40d {
    char _pad[0x30cb];
    CSub40d *m_30cb;
};
#pragma pack(pop)

struct CPlayerPool40d {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayer40d *m_25d84[1000];
    char _pad2[0x30d50 - 0x26d24];
    int m_30d50;
    void *GetPlayer_40d(int id);                 // 0x00463da0
    // B18R9: unsigned-short id (orig cmp ax,1000 twice
    // with the player=0 branch kept, movzx eax,ax for
    // the load; int id let the compiler drop the
    // redundant check, -23).
    // B19R5: int id, word cast inside the dummy
    // (orig ax retained across both cmp ax,1000
    // tests, jc to the movzx load, else player=0
    // store; explicit id2 local let the compiler
    // prove the second check redundant and drop
    // it, obj -18, volatile reload doses were
    // -1/+1).
    __forceinline CPlayer40d *GetInline_40d(int id)
    {
        if ((unsigned short)id >= 1000) {
            return 0;
        }
        return m_25d84[(unsigned short)id];
    }
};

struct CSub38_40d {
    int Method004816D0_40d(int a, int b, char *c, char *d, int e,
                           int f, void *amx, char *g);
};

struct CNet40d {
    char _pad[8];
    CPlayerPool40d *m_8;
    char _pad2[0x14 - 0xc];
    CObjPool40d *m_14;
    char _pad3[0x38 - 0x18];
    CSub38_40d *m_38;
    void Send00493C10_40d(const char *rpc, CBit40d *bs, int id, int type);
};

struct CNet40du {
    void Send00493C10_40d(const char *rpc, CBit40d *bs,
                          unsigned short id, int type);
};

extern CNet40d *g_004FC438_40d;

struct CConsole40d {
    char *GetStringVariable_40d(const char *name);   // 0x00490ba0
    int GetIntVariable_40d(const char *name);        // 0x00490c80
};

extern CConsole40d *g_004FC43C_40d;

// ---- 0x004747d0 (PAWN native: call public function by name/format) ----
// B18R3: amx non-volatile (orig amx=EBX throughout,
// params=ESI; volatile forced reloads, +35).
// Coordinator: mangling ?Func004747D0_40d@@YAHPAXPAH@Z.
/* B20R44: register amx and register params parameters. Asm: orig params=ESI at head (mov esi,[ebp+0xc], cmp [esi],8/0x408), amx=EBX (mov ebx,[ebp+8] before first helper, push ebx thereafter), frame sub 0x430; obj 838 vs 827 frame 0x438 (+8 spill, R43 register str inert). Neither parameter ever carried a hint here; pinning both to their orig callee-saved seats may remove the two spill slots. */
/* B20R55: plain params parameter, register amx kept. Asm: orig params home is its stack slot (mov [ebp+0xc],edi after sub edi,4 in loop, reload mov edi,[ebp+0xc] at branch tails), frame sub 0x430; obj 828 vs 827 frame 0x434 (+0x5 orig 30 vs obj 34), register char c R54 inert. Register params (added R44, inert pre-alias) can reserve the extra spill home; plain params uses the param slot as orig. */
/* B20R56: plain amx parameter, register hint dropped (params already plain R55). Asm: orig frame sub esp,0x430, amx=EBX (mov ebx,[ebp+8] before first helper, push ebx thereafter), params home is param slot; obj 828 vs 827 frame 0x434 at +0x5 (orig 30 vs obj 34), plain params R55 inert. Register amx kept since R44 through all spill-alias doses; dropping it may remove last spill home while plain amx still seats EBX. */
int Func004747D0_40d(register void *const amx, int *volatile params) /* B20R124: const-pointer amx (orig amx loaded once mov ebx,[ebp+8] 0x47482a, pushed at every call, never reseated/reloaded; obj 828/frame 0x434 vs orig 827/0x430 through register amx R123 inert; const amx never dosed here). SYMBOL CHANGE ?Func004747D0_40d@@YAHPAXRAH@Z -> ?Func004747D0_40d@@YAHQAXRAH@Z, units.csv row same commit. Confirm frame 0x430 size 827; refute 0x434/828. */ /* B20R123: register amx, plain in every dose here (orig mov ebx,[ebp+8] 0x47482a once, amx=EBX through all helper calls, never reseated or reloaded, frame 0x430 size 827; obj 828 frame 0x434 through head-guard gotos R121-R122, volatile params R103 kept). Register hint may claim EBX for amx and drop the extra claimant home behind the +4 frame. Top-level register unmangled, no units.csv change. Confirm: amx=EBX head, frame 0x430, size 827; refute: frame stays 0x434/828 or seats rotate. */ /* B20R103: volatile params pointer (orig params home is its param slot: mov ecx,[ebp+0xc] reload at loop setup 0x474978, lea edi,[ecx+edi*4+0xc], sub edi,4 / mov [ebp+0xc],edi store every iteration 0x4749a1-0x4749a6, reload mov edi,[ebp+0xc] at inc join 0x474a75 and s-fail tails 0x474a86/0x474a8d, frame sub 0x430 size 827; obj 828 frame 0x434 through plain params R55-R102 and register params R44-R54, volatile params never tried here -- twin 0x474420 dosed volatile params pre-R82 but its params is never reseated, here reseat+store+reload is the orig pattern. A volatile param must commit each reseat to its slot and reload at use, exactly orig, and cannot claim a callee-saved home plus spill slot, which may drop the extra frame slot. Top-level volatile unmangled, symbol ?Func004747D0_40d@@YAHPAXPAH@Z unchanged. Confirm: frame 0x430, size 827, [ebp+0xc] store/reload in loop; refute: frame stays 0x434 or head params[0..2] reloads multiply/grows.) */
{
    // R5: declaration in reverse orig slot order (name
    // ebp-4, cell -8, len -0xc, format -0x10, cell2 -0x14,
    // len2 -0x30; obj frame was 8 larger, params in ECX
    // instead of ESI).
    // R6: ascending orig slot order, big last (R5 reverse
    // order put cell at ebp-0x24/len -0x30, frame +8;
    // orig cell -8, len -0xc).
    // R9: declaration in orig slot order, len2 just
    // before big (name ebp-4, cell -8, len -0xc, format
    // -0x10, cell2 -0x14, len2 -0x30, big -0x430,
    // params=ESI, amx=EBX; R6-R8 order gave frame 0x438,
    // cell ebp-0x20, params in ECX, -5).
    // B18R2: retval declared after len (orig retval
    // slot shared with idx area ebp-0x18..).
    // B18R4: declaration in orig slot order with the
    // inner locals outer (name/count -4, cell/addrPtr
    // -8, len/i -0xc, retval -0x10, cell2 -0x14,
    // format -0x18, size -0x1c, cell3 -0x20, dest
    // -0x24, len3 -0x28, idx -0x2c, len2 -0x30;
    // formatLen/p in EDI/param slot).
    // B19R12: frame struct pinning every slot in
    // orig order, formatLen a register local
    // outside it (name ebp-4, cell -8, len -0xc,
    // retval -0x10, cell2 -0x14, format -0x18,
    // size -0x1c, cell3 -0x20, dest -0x24, len3
    // -0x28, idx -0x2c, len2 -0x30, big -0x430,
    // formatLen=EDI; plain locals R1-R11 slotted
    // cell ebp-4/len -0x18/name -8 and gave
    // formatLen a slot, obj -21).
    // B21: big as its own local after the scalar
    // frame struct (orig mov ebp,esp / sub 0x430,
    // scalars ebp-4..-0x30, big ebp-0x430; big inside
    // the struct gave lea ebp,[esp-0x70] / sub 0x434
    // and params at ebp+0x7c, obj +3).
    struct Frame40d {
        int len2;
        int idx;
        int len3;
        int *dest;
        int cell3;
        int size;
        char *format;
        int cell2;
        int retval;
        int len;
        int cell;
        char *name;
    };
    int big40d[0x100]; /* R152: big40d declared before the frame40d instance (orig sub esp,0x430 exactly = big[0x100] at ebp-0x430 plus 12 scalar slots ebp-0x30..-0x4, size 827; obj 828 frame 0x434, big-after-frame-struct is the B21 shape kept through every dose, big-first untried here -- twin 0x474420 R90 axis). Confirm frame 0x430 size 827 scalar disps unchanged; refute inert 828/0x434 or scalar disps rotate. */
    Frame40d frame40d;
#define name frame40d.name
#define cell frame40d.cell
#define len frame40d.len
#define retval frame40d.retval
#define cell2 frame40d.cell2
#define format frame40d.format
#define size frame40d.size
#define cell3 frame40d.cell3
#define dest frame40d.dest
#define len3 frame40d.len3
#define idx frame40d.idx
#define len2 frame40d.len2
    // B20R4: plain formatLen, indexed stores +
    // frame struct kept (orig test edi,edi before
    // zeroing, eax=formatLen before last store,
    // count last; register formatLen B20R3 obj +3,
    // first diff +0x1; plain formatLen was only
    // tried before the frame struct, obj -21).
    // B20R10F: register formatLen with volatile
    // zero stores kept (orig frame 0x430,
    // formatLen cached in EDI, test edi before
    // zeroing; len2-slot overlay B20R10 obj -5,
    // register formatLen was only tried with
    // plain indexed stores B20R3, obj +3).
    /* B20R47: formatLen aliased onto len2 frame slot, no separate local. Asm: orig frame sub 0x430, formatLen=EDI cached/tested; obj 828 vs 827 frame 0x434 (R46 count alias shrank 838->828, direction works). len2 dead after format alloca before formatLen=strlen, aliasing removes last spill home toward 0x430. */
    /* R78: formatLen is a separate register local declared at its birth point below; len2 slot alias dropped. */
    // B18R9: count/addrPtr/i/p reuse the name/cell/len
    // slots and the params slot (orig count stored at
    // ebp-4 the name slot, addrPtr at ebp-8 the cell
    // slot, i at ebp-0xc the len slot, p written back
    // to [ebp+0xc]; separate locals were -21).
    // B19R10: big overlaid by a volatile int z[16]
    // union member for the zero stores below (orig
    // xor ecx,ecx, test edi,edi, 16 scalar disp32
    // stores, eax=formatLen before the last store,
    // count store last, jz; memset R9 merged to a
    // rep-stos fill obj -83, explicit stores merged
    // obj -21, counted loop stayed a loop +11).
#define count40d (*(int *)&name)
#define addrPtr40d (*(int **)&cell)
#define i40d len
    const unsigned int n40d = params[0]; /* B20R127: plain const n40d, register dropped (orig head value EAX transient across guards/pushes, no home; register+const since R105/R111, obj 828 frame 0x434 vs 827/0x430. Confirm: frame 0x430, 827; refute: inert 828) */ /* B20R111: unsigned head claimant, guard casts dropped (orig mov eax,[esi]/cmp eax,8 jnc/cmp eax,0x408 jbe, frame 0x430 size 827; obj 828 frame 0x434, signed+casts since R105, twin 474420 R110). Confirm frame 0x430, 827; refute 0x434/828. */ /* R105: head params[0] born into register-const claimant (orig mov esi,[ebp+0xc] / mov eax,[esi] / cmp eax,8 jnc / cmp eax,0x408 jbe / push eax on both fail arms -- one EAX value retained across both guards, frame sub 0x430 size 827; obj 828 frame 0x434 through switch R104/volatile params R103 with params[0] re-read at both guards and both helper args, head value never named). Single immutable claimant may drop the extra spill home. Confirm frame 0x430 size 827, one [esi] load; refute frame stays 0x434 or n40d homes. */
    if (!(n40d < 8)) /* B20R122: first head guard goto-if-pass, fail arm outlined, matching second guard R121/twin 0x474420 R121 (orig cmp eax,8 0x4747e0/jnc second guard 0x474803, fail fallthrough, frame 0x430 size 827; obj 828 frame 0x434, positive if-return kept through second-guard goto R121). Confirm jnc second guard, frame toward 0x430; refute inert 828. */
        goto head2_40d;
    Helper40d_00491FA0(g_sz004BE6EC_40d, n40d);
    return 0;
head2_40d: ;
    if (!(n40d > 0x408)) /* B20R121: second head guard goto-if-pass, fail arm outlined (orig cmp eax,0x408/jbe fetch 0x474803, fail fallthrough; positive if-return kept through a-arm R119/s-arm R120, obj 828 frame 0x434 vs 827/0x430). Confirm jbe fetch, frame toward 0x430; refute inert 828. */
        goto headok40d;
    Helper40d_00491FA0(g_sz004BE6C0_40d, n40d);
    return 0;
headok40d: ;
    register const int p1v159 = params[1]; /* R159: params[1] split into register+const claimant born at first fetch (orig mov ecx,[esi+4] 0x474827 held across amx load mov ebx,[ebp+8] 0x47482a and lea/push sequence into call 0x403100, ECX write-once no home, frame 0x430 size 827; obj 828 frame 0x434, params[1] inline in every dose, p2v158 split only params[2] R158, cellv156/cell2v157 split only cell values R156/R157, twin 0x474420 p1v158 R158 axis). Confirm: ecx load before amx load, frame 0x430 size 827; refute: inert 828/0x434. */
    Helper40d_00403100(amx, p1v159, &cell);
    register const int cellv156 = cell; /* R156: first-fetch cell value split into register+const claimant born after the 03100 call (orig mov eax,[ebp-8] cell 0x474838/lea edx,[ebp-0xc] 0x47483b/push edx/push eax/call 0x4031d0, EAX write-once no home, frame 0x430 size 827, obj 828 frame 0x434; cell inline in 031D0 arg in every dose, twin 0x474e80 cellv155 axis); confirm=mov eax,[ebp-8] before lea edx held across pushes, frame 0x430 size 827; refute=inert 828/0x434 or cellv156 homes. Semantics identical. */
    Helper40d_004031D0(cellv156, &len);
    /* B20R88: single ternary name fetch. Asm: orig test eax,eax / jle 0x47487a (len<=0), alloca, test eax,eax / mov [ebp-4],eax / jz 0x47487a (alloca-null) -- both arms reach the single mov [ebp-4],0 join, copy call on fallthrough only, frame sub esp,0x430; obj 828 vs 827 frame 0x434 one spill home through plain countReg/formatLen/c R80-R84, const str R86, iReg slot alias R87. Nested if/else with two name=0 arms kept through all spill doses; ternary one-zero-arm fetch (axis used for str B20R74) untried for name and may drop the last spill home. Confirm: frame 0x430 / size 827, single zero-store join; refute: frame stays 0x434 or copy-test sequence changes. */
    /* R140: plain macro fetches x3, nsz40d claimant dropped (orig lea edi,[eax+1] transient push copy size; obj828/0x434 orig827/0x430; confirm frame0x430 size827, refute 0x434 fetch closed) */ /* B20R126: plain nsz40d, register dropped (orig lea edi,[eax+1] 0x47484f len+1 across alloca/push edi copy size 0x47486b, reseated lea ebx form at format fetch, transient no home, frame 0x430 size 827; register since named R114, obj 828 frame 0x434, plain untried here -- twin fnsz40c plain R123). Confirm lea/push edi frame 0x430 size 827; refute inert 828/0x434/homes. */ /* B20R114: named register name fetch size assigned inside alloca (orig lea edi,[eax+1] 0x47484f len+1 EDI across alloca, push edi copy size 0x47486b, frame 0x430 size 827; obj 828 frame 0x434, len+1 recomputed both sites, fetch size never named here, twin 0x474420 fnsz40c R113). Confirm lea/push edi frame 0x430 size 827; refute frame 0x434/828 or nsz40d homes. Same size, local. */
    if (len >= 1 && (name = (char *)_alloca(len + 1)) != 0) { /* B20R166: name-fetch guard len>=1, len>0 dropped (orig test eax,eax/jle empty-name arm 0x47484b-0x47484d, lea edi,[eax+1] alloca size, frame 0x430 size 827; obj 828 frame 0x434, >0 form in every dose here, >=1 bound untried). Confirm test/jle guard kept, frame 0x430 size 827; refute inert 828/0x434 (bound canonicalizes). Semantics identical, short-circuit order unchanged. */
        Helper40d_00403350(name, cell, 0, len + 1);
    } else
        name = 0;
    register const int p2v158 = params[2]; /* R158: params[2] split into register+const claimant born at second fetch (orig mov eax,[esi+8] 0x474881 held across lea edx,[ebp-0x14] and push sequence into call 0x403100, EAX write-once no home, frame 0x430 size 827; obj 828 frame 0x434, params[2] inline in every dose, cellv156/cell2v157 split only the cell values R156/R157). Confirm eax load-then-push, frame 0x430 size 827; refute inert 828/0x434. */
    Helper40d_00403100(amx, p2v158, &cell2);
    register const int cell2v157 = cell2; /* R157: second-fetch cell2 value split into register+const claimant born after the 03100 call (orig mov edx,[ebp-0x14]/lea ecx,[ebp-0x30]/push ecx/push edx 0x47488f-96; R156 named first-fetch cellv156 only, cell2 inline in every dose; obj828 frame0x434 orig827/0x430. Confirm mov edx,[ebp-0x14] before lea, frame 0x430 size 827; refute inert 828/0x434 or claimant homes) */
    Helper40d_004031D0(cell2v157, &len2);
    // B18R8: format/formatLen zeroed only on the null
    // path (orig xor edi,edi + format=0 store shared
    // tail; B18R7 zero-init was -5).
    /* R78: separate register formatLen, len2-slot alias (R47) dropped. Asm: orig formatLen=EDI (mov edi,eax after strlen 0x4748e9, xor edi,edi on fail arms 0x47498a, test edi,edi before zeroing, mov eax,edi before last store), never stored to the len2 slot ebp-0x30, frame sub 0x430; obj 828 vs 827 frame 0x434. The alias is the only artificial slot semantics left (count/addrPtr/i aliases all match orig slot traffic); register formatLen was last tried pre-alias, before str ternary+register, inner-seed drop and countReg separation changed the coloring. Confirm: frame 0x430 / size 827; refute: frame stays 0x434 or grows. */
    /* B20R97: formatLen decl moved to its birth assignment below as const, see there. */ /* R83 plain: orig formatLen=EDI (mov edi,eax after strlen, xor edi,edi fail arms, test edi,edi, mov eax,edi pre-last-store), frame sub 0x430; obj 828 vs 827 frame 0x434 one spill home. Register formatLen R78 predates plain countReg R80 and plain iReg R82; plain formatLen only tried pre-frame-struct B20R4. Dropping last mid-function register hint may let EDI seat from live range home-free, shrinking frame to 0x430. */
    /* B20R89: single ternary format fetch, one zero arm. Asm: orig len2 test jle 0x47498a and alloca-null jz 0x47498a both reach the single xor edi,edi / mov [ebp-0x18],edi join (format=0, formatLen=EDI=0), copy+strlen on fallthrough only, frame sub esp,0x430; obj 828 vs 827 frame 0x434 one spill home through name ternary R88, iReg slot alias R87, const str R86. Nested if/else with two format=0/formatLen=0 arms kept through all spill doses; ternary one-zero-arm fetch untried for format (name R88/str R74 axes) and may drop the last spill home. Confirm: frame 0x430 / size 827, single xor edi join; refute: frame stays 0x434 or strlen sequence changes. */
    if (len2 > 0 && (format = (char *)_alloca(len2 + 1)) != 0) { /* R140: macro format fetch */
        Helper40d_00403350(format, cell2, 0, len2 + 1);
    } else
        format = 0;
    /* B20R91: formatLen as single ternary assignment after the copy. Asm: orig copy call, strlen loop, mov edi,eax (formatLen=EDI) on fallthrough; len2<=0/alloca-null both reach xor edi,edi / mov [ebp-0x18],edi join, frame sub esp,0x430; obj 828 vs 827 frame 0x434 one spill home through name/format/str ternary fetches R88/R89/R74, iReg alias R87, const str R86. If/else formatLen arms (strlen vs 0) kept through every spill dose; ternary assignment form untried for formatLen and may merge the zero arm into the xor edi join, dropping the spill home. Confirm: frame 0x430 / size 827, single xor edi join; refute: frame stays 0x434 or strlen sequence changes. */
    register const int formatLen = format ? strlen(format) : 0; /* B20R98: register+const formatLen at birth (orig EDI immutable, frame 0x430 size 827; obj 828 frame 0x434; register alone dropped R83 pre-ternary, const alone R97). Confirm 0x430/827; refute 0x434. */ /* B20R97: const formatLen born-initialized at the ternary. Asm: orig mov edi,eax after strlen 0x4748e9, xor edi,edi on fail arms, formatLen=EDI immutable, test edi,edi before zeroing, mov eax,edi before last zero store, frame sub esp,0x430; obj 828 vs orig 827 frame 0x434 through plain formatLen R83-R96, register formatLen R78 and ternary assignment R91. Const plus decl-init at birth never tried. Immutable claimant born at the ternary should seat EDI with no spill home. Confirm: frame 0x430, size 827, edi formatLen; refute: frame stays 0x434. */
    /* B20R32: count register zeroed before the
       FindPublic call, retval seeded from it.
       Asm evidence: orig xor esi,esi and
       mov [ebp-0x10],esi (retval=0) BEFORE
       call 0x401710, count kept in ESI across the
       call and the zero stores, then
       mov [ebp-0x4],esi (count slot) after the
       last zero store.  Source declared/zeroed
       countReg only after the zero stores, so the
       pre-call xor/store pair is missing (obj 822
       vs 827).  Declaring countReg here and
       seeding retval from it restores the orig
       zeroing point; count40d store kept below. */
    /* B20R45: plain countReg40d, register hint dropped. Asm: orig count=ESI (xor esi,esi pre-call, mov [ebp-0x10],esi, mov [ebp-4],esi after zero stores), frame sub 0x430; obj 838 vs 827 frame 0x438 (+8 spill, R44 register amx/params inert, R43 register str inert). countReg carried register since introduction B20R32; plain may let allocator seat ESI without reserving a spill home, shrinking frame toward 0x430. */
    /* B20R46: countReg aliased onto count40d name slot, no separate local. Asm: orig frame sub 0x430 = 12 frame slots + big[0x100], count=ESI xor esi,esi pre-call, mov [ebp-0x10],esi, mov [ebp-4],esi after zero stores; obj 838 vs 827 frame 0x438 (+8 spill homes, R43-R45 register str/amx/params and plain count inert). Aliasing count onto the existing name slot removes one spill home toward 0x430. */
/* B20R77: countReg40d back to a separate register local, name-slot alias dropped. Asm: orig xor esi,esi / mov [ebp-0x10],esi (retval) before call 0x401710 with edx=[ebp-4] (name load), count=ESI across call+zero stores, mov [ebp-4],esi after last store, tail test/dec esi; frame sub 0x430, obj 828 vs 827 frame 0x434. The R46 alias makes countReg40d=0 zero the name slot before FindPublic(name) and forces the extra slot store/load pair; alias predates formatLen alias R47, str ternary+register R74/R76 and inner-seed drop R75, which removed the other spill homes, so register countReg (only tried pre-alias R32-R45 at frame 0x438) may now seat ESI home-free, restoring name load and dropping the last spill slot to 0x430. Confirm: frame byte +0x5 = 0x30, size 827, edx=[ebp-4] before FindPublic; refute: frame back to 0x438 or size grows. */
    retval = 0; /* B20R101: countReg40d separate local eliminated, count40d name-slot used directly (orig xor esi,esi/mov [ebp-0x10],esi pre-FindPublic, count home [ebp-4] mov [ebp-4],esi after zero stores, inc load/inc/store/mov esi,ecx, tail test/dec esi; obj 828 frame 0x434 through separate countReg+slot sync since R77. Two named values for one count can reserve the extra spill home; direct slot zeroed after zero stores, name intact for FindPublic. Confirm frame 0x430 size 827; refute 0x434.) */
    if (Helper40d_00401710(amx, name, &idx) != 0) {
        return retval;
    }
    // B19R2: counted loop zeroing (orig xor ecx,ecx,
    // test edi,edi, 16 scalar stores, eax=formatLen
    // before the last store, count store last, jz;
    // volatile-cast stores B19R1 merged, obj -21).
    // B19R3: explicit scalar zero stores (orig
    // xor ecx,ecx, test edi,edi, 16 disp32 stores,
    // eax=formatLen before the last store, count
    // store last, jz; counted loop B19R2 was +11,
    // volatile stores B19R1 merged at -21).
    // B19R4: explicit volatile zero stores from a
    // zero register (orig xor ecx,ecx, test edi,edi,
    // 16 disp32 stores, eax=formatLen before the
    // last store, count store last, jz; plain
    // explicit stores B19R3 merged, obj -21,
    // counted loop B19R2 was +11).
    // B19R5: aggregate zero assignment (orig xor
    // ecx,ecx, test edi,edi, 16 disp32 stores, eax=
    // formatLen before the last store, count store
    // last, jz; volatile scalar stores B19R4 and
    // plain stores B19R3 both merged, obj -21,
    // counted loop B19R2 was +11).
    // B19R6: counted-loop zeroing through the len slot
    // plus len restored as the format index below
    // (orig xor ecx,ecx, test edi,edi, 16 scalar
    // stores, eax=formatLen before the last store,
    // count last; aggregate assignment B19R5 merged
    // to a fill and formatLen-as-index took obj from
    // counted-loop +11 to -66).
    // B19R7: separate register zeroing index
    // (orig xor ecx,ecx, test edi,edi, 16 unrolled
    // scalar stores, eax=formatLen before the last;
    // len-slot counted loop R2/R6 stayed a loop,
    // obj +11, explicit stores merged -21).
    // B19R8: explicit zero stores with the
    // formatLen reload before the last store
    // (orig xor ecx,ecx, test edi,edi, 16 scalar
    // disp32 stores, eax=formatLen before the last
    // store, count store last, jz; register-index
    // loop R7 stayed a loop obj +11, plain explicit
    // stores merged to a fill obj -21).
    // B19R9: memset(big,0,64) intrinsic expansion
    // (orig xor ecx,ecx, test edi,edi, 16 scalar
    // disp32 stores, eax=formatLen before the last
    // store, count store last; explicit stores R8
    // merged to a fill, obj -21, counted loop R2/R6
    // stayed a loop, obj +11).
    // B19R10: 15 volatile union stores, formatLen
    // loaded to fl40d before the last store, count
    // store last (see bigU note).
    // B19R11: explicit zero stores through a pointer
    // alias of big (orig xor ecx,ecx, test edi,edi,
    // 16 scalar disp32 stores, eax=formatLen before
    // the last store, count store last, jz; volatile
    // union stores R10 and plain explicit stores
    // R3-R8 all merged to a fill, obj -21; counted
    // loop stayed a loop, obj +11).
    // B19R12: zero stores through a pointer
    // increment, formatLen loaded before the last
    // store (orig xor ecx,ecx, test edi,edi, 16
    // scalar disp32 stores, eax=formatLen before
    // the last, count store last, jz; indexed
    // explicit stores R11 merged to a fill obj
    // -21, counted loop stayed a loop obj +11).
    // B19R14: indexed explicit zero stores, frame
    // struct kept (orig xor ecx,ecx, test edi,edi,
    // 16 scalar disp32 stores, eax=formatLen
    // before the last, count last; pointer-
    // increment stores + frame struct R12 obj +3;
    // indexed explicit stores merged to a fill
    // only before the frame struct R11, obj -21).
    // B20R5: volatile-cast indexed zero stores,
    // plain formatLen + frame struct kept (orig
    // xor ecx,ecx, test edi,edi, 16 scalar disp32
    // stores, eax=formatLen before the last store,
    // count last, jz; plain indexed stores B20R4
    // merged to a fill; volatile-cast stores were
    // only tried before the frame struct B19R4).
    *(volatile int *)&big40d[0] = 0;
    *(volatile int *)&big40d[1] = 0;
    *(volatile int *)&big40d[2] = 0;
    *(volatile int *)&big40d[3] = 0;
    *(volatile int *)&big40d[4] = 0;
    *(volatile int *)&big40d[5] = 0;
    *(volatile int *)&big40d[6] = 0;
    *(volatile int *)&big40d[7] = 0;
    *(volatile int *)&big40d[8] = 0;
    *(volatile int *)&big40d[9] = 0;
    *(volatile int *)&big40d[10] = 0;
    *(volatile int *)&big40d[11] = 0;
    *(volatile int *)&big40d[12] = 0;
    *(volatile int *)&big40d[13] = 0;
    *(volatile int *)&big40d[14] = 0;
    // B20R3: no fl40d local, formatLen register
    // tested/used directly below (orig test edi,edi
    // before the zeroing, eax=formatLen before the
    // last store, count last; indexed stores +
    // fl40d local B19R14 obj +3, first diff +0x1;
    // direct formatLen use was only tried with the
    // counted-loop/pointer forms).
    /* B20R30: i40d seeded from formatLen before the last zero store (obj 813 vs orig 827, -14; orig eax=formatLen before the last store, dec/store len slot in loop). Every zeroing dose B19R2-B20R11F seeded i only inside the formatLen test after count setup; the twin CallRemote 0x474420 carries len=formatlen amid its zero stores. Seeding the len slot here (len is dead, same value re-stored in the test) restores the orig preload/store the compiler currently lacks. */
    /* B20R93: iReg40d reference eliminated, i40d (len slot) used directly for seed and loop decrement. Asm: orig i=EAX-transient, len slot ebp-0xc only home (mov eax,edi pre-last-zero-store, dec eax/mov [ebp-0xc],eax loop head, mov eax,[ebp-0xc]/test tail, reload at loop top), frame sub 0x430; obj 828 vs 827 frame 0x434 one spill home through separate/plain/register iReg and the R87 reference alias (inert), ternary fetches R88/R89, formatLen ternary R91, born-init countReg R92. The reference is a second named value for the len slot live across the zero stores and loop calls, which can keep the slot address-taken in the allocator and reserve the spill home; direct slot use is the temp-elimination axis never tried (every shape since B20R30 named an iReg). Confirm: frame 0x430/size 827, eax carry into dec/store; refute: frame stays 0x434 or seed store materializes early. */ /* B20R87: iReg reference-aliased onto the len slot, no separate local. Asm: orig i=EAX-transient with len slot ebp-0xc as its only home (mov eax,edi pre-last-zero-store 0x474967, dec eax/mov [ebp-0xc],eax loop head, mov eax,[ebp-0xc]/test tail), frame sub 0x430; obj 828 vs 827 frame 0x434 one spill home through plain/register iReg R81/R82, plain formatLen/countReg/c R80-R84 and const str R86. Separate iReg is the last local live across loop calls without an orig home slot; aliasing it onto i40d (untried; count/formatLen/str aliases R46-R48 were other locals) should drop the spill home to 0x430. Confirm: frame 0x430/size 827; refute: frame stays 0x434 or seed store to [ebp-0xc] materializes. */
    i40d = formatLen;
    *(volatile int *)&big40d[15] = 0;
    // B20R11F: register count mirrored to the name
    // slot (orig ESI=count: mov [ebp-4],esi zero
    // init, inc block mov esi,ecx after slot store,
    // s-empty reload mov esi,[ebp-4], tail test esi;
    // memory-only count40d++ obj -16).
    count40d = 0;
    // R7: addrPtr/p/i setup inside the formatLen test
    // (orig test edi,edi before big zeroing, setup only
    // on nonzero path; obj was -2 with setup hoisted).
    if (formatLen) {
        addrPtr40d = big40d;
        params += formatLen + 3; /* B20R162: compound params += formatLen+3, expanded assign dropped (orig mov ecx,[ebp+0xc] 0x474978/lea edi,[ecx+edi*4+0xc] 0x474984 single lea, frame 0x430 size 827; obj 828 frame 0x434, expanded pointer-arith since R96, compound untried). Confirm single lea edi setup, frame 0x430 size 827; refute inert 828/0x434. */ /* B20R96: pointer-arithmetic params form. Asm: orig mov ecx,[ebp+0xc] 0x474978 / lea edx,[ebp-0x430] / mov [ebp-8],edx / lea edi,[ecx+edi*4+0xc] 0x474984 (params+formatLen+3 in one lea, formatLen=EDI), frame sub esp,0x430; obj 828 vs 827 frame 0x434 one spill home through ternary fetches R88/R89, formatLen ternary R91, born-init countReg R92, iReg elimination R93 and const c R95, subscript-address form &params[formatLen+3] kept throughout. Pointer-arithmetic form was dosed only in twin 0x474420 R95, never here; it may reseat the lea DAG and drop the spill home. No EH change; frame target 0x430. Confirm: frame 0x430/size 827, single lea edi,[ecx+edi*4+0xc]; refute: frame stays 0x434 (form inert). */
        /* B20R75: duplicate inner i40d seed dropped, pre-last-store seed kept. Asm: orig mov eax,edi (formatLen) before last zero store + count store, jz, setup, jmp loop head dec eax / mov [ebp-0xc],eax -- len slot written only at the dec, no second seed inside the test; obj 828 vs 827 frame 0x434. The inner re-seed (kept since B20R30) is the extra store/load; EAX already carries formatLen from the pre-store seed. */
        // B19R5: formatLen itself is the loop index
        // (orig eax=formatLen carried from the
        // zeroing, dec/store to the len slot per
        // iteration, no initial i store).
    } /* R129: setup if closed, format loop as while-form orig test-at-entry */
    register unsigned char c;
    while (i40d) {
            i40d--; /* B20R106: loop index postfix i40d--, prefix --i40d dropped (orig dec eax / mov [ebp-0xc],eax len-slot store at loop head, mov al,[eax+edx] 0x47499e / cmp al,0x61 0x4749a4, frame sub esp,0x430 size 827; obj 828 frame 0x434 through volatile params R103, switch R104 and head n40d R105 with prefix --i40d kept since B18 and params-- already postfix -- twin 0x474420 len-- postfix form, index dec-form never varied here. Renumbered loop DAG may drop the extra claimant home. Confirm: frame 0x430, size 827, dec/store loop head; refute: frame stays 0x434 (dec form canonicalizes identically)) */
            /* B20R54: register char c. Asm: orig frame sub esp,0x430, loop dec eax/store i/mov al,[eax+edx]/sub edi,4/cmp al,0x61 then cmp al,0x73, c=AL transient no slot; obj 828 vs 827 frame 0x434 one spill home (R51 register str inert). Plain char c is remaining non-frame local that can reserve spill home; register hint seats AL and may shrink frame to 0x430. */
            c = format[i40d]; /* B20R132: register unsigned c, const dropped (orig mov al,[eax+edx] 0x47499e/cmp al,0x61/cmp al,0x73 AL-transient no home, frame 0x430 size 827; register+const unsigned R110, plain const R128, plain R130 all inert 828/0x434, register-nonconst untried). Confirm: frame 0x430, 827; refute: inert 828/0x434. */ /* B20R128: plain const unsigned c, register dropped, twin 0x474420 R126 axis (orig mov al,[eax+edx] 0x47499e/cmp al,0x61/cmp al,0x73 AL-transient no home, frame 0x430 size 827, obj 828 frame 0x434; unsigned R110 with register kept, plain-const unsigned untried). Confirm frame 0x430, 827; refute inert 828/0x434 */ /* B20R110: format char typed unsigned char, signed char dropped (orig mov al,[eax+edx] 0x47499e / cmp al,0x61 0x4749a4 / cmp al,0x73, c AL-transient no home, frame sub esp,0x430 size 827; obj 828 frame 0x434 through R109 with signed char c in every register/plain/const permutation R54-R100, c signedness never varied -- switch promotion node may claim the spill home). Confirm frame 0x430 size 827; refute frame stays 0x434/828. */ /* B20R100: register+const c (orig mov al,[eax+edx] 0x47499e / cmp al,0x61 0x4749a4, c AL-transient no home, frame 0x430, obj 828 frame 0x434; register alone R54, plain R84, const alone R95-R99, combo untried). Confirm frame 0x430 size 827; refute 0x434. */ /* B20R95: const c (orig c=AL transient cmp al,0x61/0x73, no home slot, frame sub 0x430; obj 828 frame 0x434 through iReg elimination R93, ternary fetches R88/R89, formatLen ternary R91, born-init countReg R92; const c untried here, twin 0x474420 R89 axis. Confirm: frame 0x430/size 827; refute: frame stays 0x434) */ /* R84 plain c: orig c=AL transient (mov al,[eax+edx], cmp al,0x61/0x73, no home), frame sub 0x430; register c since R54 through plain countReg/iReg/formatLen R80-R83, obj 828 frame 0x434 one spill home - dropping last loop register hint may seat AL home-free */
            --params; /* R108: prefix --params, postfix dropped (orig sub edi,4/mov [ebp+0xc],edi params-slot store every iteration 0x4749a1-0x4749a6, value dead, frame sub esp,0x430 size 827; obj 828 frame 0x434 through volatile params R103/switch R104/head n40d R105/postfix i40d R106/prefix addrPtr inc R107, params dec-form never varied. Renumbered loop DAG may drop extra claimant home. Confirm: frame 0x430, size 827, slot store in loop; refute: frame stays 0x434). */
            switch (c) { /* R104: format-char dispatch as switch(c), if/else-if chain dropped (twin 0x474420 R103 axis, never here). Asm: orig cmp al,0x61 / jnz 0x4749f8, cmp al,0x73 / jnz 0x474ab0 default -- two-case compare chain, 'a' fallthrough, 's' block, then default, frame 0x430 size 827; obj 828 frame 0x434 through inc extraction R102 and volatile params R103 with if/else-if kept since B18. Case-block layout can drop the extra claimant home. Confirm: frame 0x430, size 827, cmp al,0x61/0x73 chain; refute: frame stays 0x434 or switch emits jump table / grows. */
            case 'a': {
                if (Helper40d_00403150(amx, /* B20R113: size assignment folded into 03150 argument (orig arg pushes then mov [ebp-0x1c],eax size store 0x4749c1 after pushes, frame 0x430 size 827; obj 828 frame 0x434, standalone store through switch R104, twin 0x474420 R105 axis never here). Other args side-effect-free, size stored before memcpy use. Confirm frame 0x430 size 827 store after pushes; refute 0x434/828 canonicalizes. */
                                        size = *Helper40d_0046FCA0(amx, *(params + 1)),
                                        addrPtr40d, &dest)) /* B20R119: a-arm guard inverted to early break, positive ==0 block dropped (orig test eax,eax/jnz loop tail 0x4749ce over memcpy/push, jmp inc join; positive form kept through nsz reuse R114-R117/explicit tail R118, obj 828 frame 0x434 vs 827/0x430, twin 0x474420 R104 form). Confirm jnz tail, frame toward 0x430; refute inert 828. */
                    break;
                const int *const src137 = Helper40d_0046FCA0(amx, *params); /* R153: plain const-pointee+const-pointer src137, register hint dropped (orig FCA0 call 0x4749d8 completes, mov edi,[ebp-0x24] dest/mov ecx,[ebp-0x1c] size/mov esi,eax 0x4749dd-0x4749e3/rep movsd, src ESI-transient no home, frame 0x430 size 827, obj 828 frame 0x434; plain-const split R134, register+const R135, register+const-pointee R137, plain const-pointee cell untried while plain-str R150/plain-addrA R151 drops are the current axis). confirm=frame 0x430, size 827, esi=src rep movsd; refute=inert 828/0x434 or src137 homes. */ /* R137: const-pointee src claimant, register+const-pointer R135 kept, twin 0x474420 R136 axis (orig FCA0 completes, mov edi,[ebp-0x24] dest / mov ecx,[ebp-0x1c] size / mov esi,eax 0x4749dd-0x4749e3, rep movsd read-only source, never written through; obj 828 vs orig 827 frame 0x434 vs 0x430 through register+const src R135, const-pointee untried here). Read-only pointee flag may drop the extra claimant home behind the +4 frame. Confirm: frame 0x430, size 827, rep movsd with esi=src; refute: frame stays 0x434 / inert 828. */ /* R135: register+const src40d, twin 0x474420 R134 axis (orig FCA0 completes, mov edi,[ebp-0x24] dest/mov ecx,[ebp-0x1c] size/mov esi,eax 0x4749dd-0x4749e3, rep movsd, frame 0x430 size 827; plain const split R134 here, obj 828 frame 0x434, register+const untried here and dropped twin 959->933); confirm frame 0x430 size 827, refute inert 828/0x434. */ /* R134: split a-arm memcpy source temp, twin 0x474420 R133 axis (orig FCA0 completes, mov edi,[dest]/mov ecx,[size]/mov esi,eax 0x4749dd-0x4749e3 rep movsd, frame 0x430 size 827; obj 828 frame 0x434, nested-in-arg kept throughout). Confirm: frame 0x430, size 827; refute: inert 828/0x434. */
                memcpy(dest, src137, size * sizeof(int)); /* R146: dest138 claimant dropped, dest slot read inline (orig 827 frame 0x430 obj 828/0x434; orig mov edi,[ebp-0x24] 0x4749dd after FCA0, mov ecx,[ebp-0x1c], rep movsd, no named dest copy; dest138 R138 candidate extra spill home. Confirm: frame 0x430 size 827; refute: inert 828/0x434) */
                /* R139: a-arm pushed address value split into const claimant born after memcpy (orig rep movsd 0x4749e5, mov esi,[ebp-8] addrPtr 0x4749e7, mov ecx,[esi] 0x4749ea, push ecx/push ebx call 0x401c50, size 827 frame 0x430; obj 828 frame 0x434, *addrPtr40d read inline in call arg in every dose). Claimant birth at orig reload+deref point may drop extra frame slot. Confirm frame 0x430 size 827; refute frame 0x434/828. */
                int *const addrA147 = addrPtr40d; /* B20R151: plain const addrA147, register hint dropped (orig mov esi,[ebp-8] 0x4749e7/mov ecx,[esi]/push ecx, ESI seat from live range into inc join, frame 0x430 size 827; obj 828 frame 0x434, register+const since R147, plain-const form untried here while s-success addrS144/empty addrE148 are plain const and seat ESI/ECX). Confirm: frame 0x430, size 827, addrA147 still ESI; refute: inert 828/0x434 or claimant homes. */ /* R147: a-arm addrPtr register+const claimant after memcpy, value through it (orig mov esi,[ebp-8] 0x4749e7/mov ecx,[esi]/push ecx, ESI to inc join add esi,4/store, s-arm addrS144 R144 seats ESI; obj828 frame0x434 orig827/0x430, a-arm claimant never named. Confirm frame 0x430 size827 esi both arms; refute inert 828/0x434) */
                Helper40d_00401C50(amx, *addrA147); /* R149: addrVal139 claimant dropped deref direct arg (orig 827 obj 828 frame 0x434 vs 0x430; orig mov esi,[ebp-8] 0x4749e7/mov ecx,[esi]/push ecx; claimant r139. Confirm frame 0x430 size 827; refute inert 828/0x434) */
                goto inc40d;
            }
            case 's': {
                // B18R11: nested str fetch with the
                // empty-string fallthrough (orig len3<=0
                // and alloca-null both jump to the
                // str[0]=1 block, strlen stored to the
                // size slot and jz there, count/addrPtr
                // advance only on the non-empty path;
                // flattened str&&strlen test was -21).
                /* B20R43: register str. Asm: orig str=ESI (mov esi,esp after alloca, push esi args, str[0] via esi), frame sub 0x430 = 12 slots+big[0x100]; obj 838 vs 827 frame 0x438 (+8 spill). Plain str local spills a slot; register hint seats it in ESI as orig, shrinking frame. */
                /* B20R48: str reference-aliased onto dest frame slot, no separate local. Asm: orig frame sub 0x430 = 12 frame slots + big[0x100], str=ESI (mov esi,esp alloca, push esi, str[0] via esi), dest slot [ebp-0x24] used only in 'a' branch; obj 828 vs 827 frame 0x434 (R47 formatLen alias inert, R46 count alias shrank frame). dest dead in 's' branch, aliasing removes str spill home toward 0x430. */
                /* B20R51: register str, dest-slot reference alias dropped. Asm: orig str=ESI (mov esi,esp alloca, push esi, str[0] via esi), frame sub 0x430=12 slots+big[0x100]; obj 844 vs 827 frame 0x434, R48 alias regressed from 828. Register str was only tried R43 before count (R46) and formatLen (R47) slot aliases removed the other spills; in current shape it may seat ESI and drop last spill home to 0x430. */
                /* B20R57: str born-initialized at declaration, separate str=0 dropped. Asm: orig frame sub esp,0x430 = 12 frame slots + big[0x100], str=ESI (mov esi,esp after alloca, xor esi,esi on null/len<=0 paths, no str home slot); obj 828 vs 827 frame 0x434, plain amx R56 inert. Separate decl/assign str kept through register/alias doses R43-R51 can reserve the extra spill home; init-at-decl starts live range at the zeroing point. */
                /* B20R59: plain str, register hint dropped, born-init kept. Asm: orig frame sub esp,0x430 = 12 frame slots + big[0x100], str=ESI (mov esi,esp after alloca, xor esi,esi on fail paths, no str home); obj 828 vs 827 frame 0x434, born-init register str R57 and plain amx/params R55/R56 inert. Register hint on a call-live alloca pointer can reserve the extra spill home; plain str lets allocator seat ESI home-free as orig (plain str untried since R43 pre-alias shape). */
                /* B20R74: single ternary str fetch. Asm: orig str=ESI, xor esi,esi only at fallback join (len3<=0/alloca-null), no str home, frame sub 0x430; obj 828 vs 827 frame 0x434 one spill home through register/plain/born-init str R43-R59. Ternary one-zero-arm fetch (axis that seated str1/str2 at 0x4793f0 R41/R42) untried here; may drop spill home to 0x430. */
                register const int p0s160 = *params; /* B20R160: s-arm *params split into register+const claimant born at the s fetch (orig mov eax,[edi] 0x474a00 held across lea edx,[ebp-0x20]/push edx/push eax/push ebx into call 0x403100, EAX write-once no home, frame 0x430 size 827; obj 828 frame 0x434, *params inline in every dose, head p1v159/p2v158 splits R159/R158 only, s-arm value claimant untried). Confirm: eax load before lea, frame 0x430 size 827; refute: inert 828/0x434 or p0s160 homes. */
                Helper40d_00403100(amx, p0s160, &cell3);
                register const int cell3v161 = cell3; /* B20R161: s-arm cell3 value split into register+const claimant born after the 03100 call (orig mov edx,[ebp-0x20] 0x474a0d held across lea ecx,[ebp-0x28] and push sequence into call 0x4031d0, EDX write-once no home, cell3 slot reloaded later mov eax,[ebp-0x20] 0x474a3a for the copy, frame 0x430 size 827; obj 828 frame 0x434, cell3 inline in the 031D0 arg in every dose, p0s160 split only *params R160, head cellv156/cell2v157 splits R156/R157 only). Confirm: edx load before lea ecx held across pushes, frame 0x430 size 827; refute: inert 828/0x434 or cell3v161 homes. */
                Helper40d_004031D0(cell3v161, &len3);
                /* B20R76: register str on the R74 ternary fetch. Asm: orig str=ESI (mov esi,esp after alloca, push esi, str[0] via esi, xor esi,esi on fail arms), frame sub 0x430 = 12 frame slots + big[0x100], no str home; obj 828 vs 827 frame 0x434, one spill home. Register str was tried only on the pre-ternary if/else fetch (R43/R51/R57) and plain ternary R74 was inert; the register+ternary combination is untried and may seat ESI home-free, shrinking frame to 0x430. CI confirm: frame byte at +0x5 becomes 0x30 / size 827; refute: frame stays 0x434. */
                char *str; /* B20R150: plain str, register hint dropped in macro-fetch shape (orig mov esi,esp 0x474a34/xor esi,esi 0x474a89 fallback, str=ESI no home, frame 0x430 size 827; obj 828 frame 0x434, register str kept since R76 through ternary R99 and macro fetch R140, plain str only pre-alias R43/born-init R59). Confirm: frame 0x430, size 827, str still ESI; refute: inert 828/0x434 or str homes. */ /* R140: macro str fetch, const+nsz40d dropped, else-zero below */ /* B20R116: third fetch reuses nsz40d like name R114/format R115 (orig lea edi,[eax+1] 0x474a24 across alloca push edi 0x474a3d copy size; obj 828 frame 0x434 vs 827/0x430). Confirm frame 0x430 size 827; refute 0x434. */ /* B20R99: register+const str ternary fetch (orig str=ESI no home frame 0x430 size 827; obj 828 frame 0x434; register alone R76, const alone R86-R98, combo untried, twin 474420 R98). Confirm frame 0x430/827; refute 0x434. */ /* R86 const str on ternary: orig str=ESI (mov esi,esp after alloca, push esi, str[0] via esi, xor esi,esi fallback), no str home, frame sub 0x430; obj 828 vs 827 frame 0x434 one spill home through plain/register/born-init/alias/ternary str R43-R85. str is never reseated after init (only pointee writes); const-qualified local never dosed here and may deny the allocator the spill home without a register hint. Confirm: frame 0x430 / size 827; refute: frame stays 0x434 or grows. */
                if (len3 > 0 && (str = (char *)_alloca(len3 + 1)) != 0) {
                    Helper40d_00403350(str, cell3, 0, len3 + 1); /* B20R117: str copy size reads nsz40d claimant, len3 + 1 recompute dropped (orig lea edi,[eax+1] 0x474a24 held across alloca, push edi copy size 0x474a3d, frame 0x430 size 827; obj 828 frame 0x434, R116 assigned nsz40d in alloca but copy still recomputed, name/format copies already read nsz40d). Confirm frame 0x430 size 827 push edi; refute frame 0x434/828. */
                    if ((size = strlen(str)) == 0) /* B20R120: s-arm strlen guard as goto-if-empty, positive-if dropped, twin 0x474420 R119 axis (orig strlen test/jz empty-string arm 0x474a8d, push fallthrough jmp inc; positive form kept through a-arm inversion R119, obj 828 frame 0x434 vs 827/0x430). Confirm jz empty arm, frame toward 0x430; refute inert 828. */
                        goto empty40d;
                    {
                        register int *const addrS144 = addrPtr40d; /* R154: register+const addrS144, plain-const since R144 (orig mov esi,[ebp-8] 0x474a63 interleaved between str/addrPtr pushes, ESI held to inc join, 827/frame 0x430; obj 828/0x434, register form untried at s-success site, a-arm register dropped R151). Confirm: frame 0x430, size 827, addrS144=ESI; refute: inert 828/0x434 or claimant homes. */ /* R144: s-success addrPtr split into const claimant born before the 03610 call (orig mov esi,[ebp-8] 0x474a63 interleaved between str push and addrPtr push, frame 0x430 size 827; obj 828 frame 0x434, addrPtr40d inline here in every dose, a-arm addrVal139 was the deref value not this reload). Confirm frame 0x430 size 827, addrPtr reload before pushes; refute inert 828/0x434. */
                        Helper40d_00403610(amx, addrS144, 0,
                                           str, 0, 0);
                        goto inc40d;
                    }
                } else
                    str = 0;
            empty40d: {
                /* R155: addrE148 claimant R148 dilipat, addrPtr40d inline di arg (orig mov ecx,[ebp-8] 0x474a90 sebelum pushes, byte stores 0x474a9c sesudahnya, size 827 frame 0x430; obj 828 frame 0x434, claimant ditambah R148 tanpa gerak dan folded form untried di shape macro-fetch/plain-str sekarang -- claimant home kandidat spill +4). Confirm: frame 0x430, size 827, ecx load tetap sebelum pushes; refute: inert 828/0x434 atau load pindah sesudah stores. Semantics identical (str bukan slot addrPtr). */
                str[0] = 1;
                str[1] = 0;
                Helper40d_00403610(amx, addrPtr40d, 0, str, 0, 0);
                }
                break;
            }
            default: {
                Helper40d_00401C50(amx, *Helper40d_0046FCA0(amx, *params)); /* R167: default-arm value folded inline into 01C50 argument, named defv40d temporary dropped (orig FCA0 call 0x474ab4/mov eax,[eax] 0x474ab9/push eax/push ebx/call 0x401c50, EAX-transient no home, frame 0x430 size 827; obj 828 frame 0x434, named split in every dose since plain-const/register+const R136); confirm eax deref straight to push, frame 0x430 size 827; refute inert 828/0x434. */ /* R136: register+const defv40d, plain const dropped, twin 0x474420 defv R135 axis (orig FCA0 call 0x474ab4/mov eax,[eax] 0x474ab9/push eax 0x474abb EAX-transient write-once, obj 828 vs orig 827; plain const in every dose here). Confirm push eax seat, size 827; refute inert 828. */
                break;
            }
            }
            goto next40d;
        inc40d:
            /* B20R102: count/addrPtr increments extracted
               to one shared goto join (orig 'a' success
               jmp 0x474a72 and 's' success falls into the
               same 0x474a72 block: mov ecx,[count] /
               mov edi,[params slot] / inc ecx / add esi,4
               / store addrPtr / store count / mov esi,ecx
               -- a single shared increment block; obj 828
               vs orig 827 frame 0x434 through ternary/
               regconst/count-elimination doses R88-R101.
               Duplicated per-arm increments kept since
               B18; goto extraction untried here (twin
               0x474420 orig duplicates its increments, so
               this is 47d0-specific) and may cross-jump
               the pair / drop the spill home. Confirm
               frame 0x430 size 827, one inc block; refute
               frame 0x434 or increments stay duplicated.) */
            ++count40d;
            ++addrPtr40d; /* R107: prefix addrPtr increment, postfix dropped (orig inc ecx 0x474a78/add esi,4 0x474a79 shared block, value dead, frame sub esp,0x430 size 827; obj 828 frame 0x434 through volatile params R103/switch R104/head n40d R105/postfix i40d R106; ++count40d already prefix since R102 extraction, addrPtr postfix is the last one left). Confirm: frame 0x430, size 827; refute: frame stays 0x434 (inc form canonicalizes identically). */
        next40d:
            ;
    } /* B20R118: explicit loop-tail test (orig dec eax/store len slot/test/jnz loop head; bare i40d kept through nsz reuse R114-R116/copy-size claimant R117, obj 828 frame 0x434 vs 827/0x430). Confirm frame 0x430 size 827; refute 0x434/828. */
    Helper40d_00401C90(amx, &retval, idx);
    // B18R10: tail count in a register local (orig
    // esi=count, load big[esi-1] / dec esi / call /
    // test esi, slot never rewritten; slot decrement
    // form stored count back every iteration).
    /* B20R90: tail post-decrement index. Asm: orig tail test esi,esi / jz exit, then mov eax,[ebp+esi*4-0x434] (big[count-1] loaded with count still in ESI) / dec esi / push eax / call 0x4031b0 / test esi,esi / jnz -- the load precedes the decrement, count never stored to a slot, frame sub esp,0x430; obj 828 vs 827 frame 0x434 one spill home through plain/register/alias countReg, formatLen, iReg, c and str doses R43-R89 plus name/format ternary fetches R88/R89. The pre-decrement index form (kept since B18R10 made count a register local) forces dec-before-address-calc, the reverse of orig order, and was never varied; post-decrement mirrors orig load-then-dec exactly with identical semantics. Confirm: tail emits load-then-dec with scaled index, size 827 / frame 0x430; refute: tail sequence or frame unchanged, or size grows. */
    if (count40d) do { /* B20R112: tail free loop as for-form, while dropped (orig test esi,esi / jz exit 0x474ae1, load big[count-1] / dec esi / call 0x4031b0 / test esi,esi / jnz 0x474ae5, frame sub 0x430, 827; obj 828 frame 0x434, while kept through explicit-condition R109, twin 474420 tail for-form R109). Confirm: frame 0x430, size 827; refute: frame stays 0x434 (loop form canonicalizes). */ /* R109: tail free-loop condition explicit != 0 (orig test esi,esi/jz entry, load/dec/call/test/jnz, count=ESI never slot-stored, frame 0x430 size 827; obj 828 frame 0x434 through R104-R108). Confirm frame 0x430 size 827; refute frame stays 0x434. */
        Helper40d_004031B0(amx, big40d[count40d-- - 1]);
    } while (count40d);
    return retval;
}
#undef name
#undef cell
#undef len
#undef retval
#undef cell2
#undef format
#undef size
#undef cell3
#undef dest
#undef len3
#undef idx
#undef formatLen
#undef len2
#undef count40d
#undef addrPtr40d
#undef i40d

// ---- 0x00474e80 (PAWN native: add object text/material, notify all) ----
/* B20R80: register params parameter only. Asm: orig
   pool test, push ebx/esi/edi, mov esi,[ebp+0xc]
   (params=ESI), head loads cx/dl/ax/edi off ESI,
   mov ebx,[ebp+8] (amx=EBX) interleaved; params
   dies after the params[5] fetch and str1 inherits
   ESI. Every dose B18-B20R79 varied frame struct,
   str2 hint, empty-string arms, strlen stores, tc
   accumulation and pool-test placement, but neither
   parameter ever carried a register hint in this
   function. Pinning params from entry raises its
   callee-saved priority so the ESI seat/load order
   matches orig without touching amx. Mangling
   unchanged. Confirm: size toward 507, mov
   esi,[ebp+0xc] after the three pushes; refute:
   size/head unchanged or params load hoisted ahead
   of the pushes. */
/* R81: register amx alongside register params (R80). Asm: orig pool test, push ebx/esi/edi, mov esi,[ebp+0xc], head loads off ESI, mov ebx,[ebp+8] interleaved before slot stores -- both params=ESI and amx=EBX are callee-saved from entry; R80 pinned params only, amx parameter never hinted. Pinning both raises amx priority to match EBX seat/load position. Mangling unchanged. Confirm: size toward 507, mov ebx after params head loads; refute: head/size unchanged or amx load hoisted ahead of pushes. */
int Func00474E80_40d(void *amx, int *params) /* R83 plain outer params, inner Body40d register pair kept: orig pool test, push ebx/esi/edi, pool store, jz, mov esi,[ebp+0xc], head loads, mov ebx,[ebp+8] interleaved; outer register pair R80/R81 predates Body40d helper R82 and may force callee-saved allocation at outer entry before helper sequences head. Dropping outer hints (axis used at 0x477ed0 R75) may seat pushes before params/amx loads. Mangling unchanged. */
{
    /* B20R82: whole body in a local-class forceinline
       helper instance (orig pool test, push ebx/esi/edi,
       pool store, jz, mov esi,[ebp+0xc], head loads,
       mov ebx,[ebp+8] interleaved; register params R80 +
       register amx R81 still mis-seat the head). Body-helper
       shape seated 0x4793f0 prefix, in use at 0x477ed0 R34;
       untried here. Mangling unchanged. Confirm: size
       toward 507, pushes before params load; refute:
       head/size unchanged or frame grows past 0x28. */
    /* B20R124: Body40d wrapper removed, current body unwrapped (obj 513/frame 0x28 vs orig 507 through every dose R83-R123 inside wrapper added R82 which itself did not move size; plain shape last pre-R82 in different body). Confirm toward 507 frame 0x28; refute inert 513. */ /* R85 plain inner amx too: orig pool test, push ebx/esi/edi, pool store, jz, mov esi,[ebp+0xc], head loads cx/dl/ax/edi, mov ebx,[ebp+8] interleaved before slot stores; R83/R84 dropped outer pair and inner params, inner register amx is last head hint and may pull EBX load ahead of pushes/params loads. Plain amx still seats EBX from live range. */
        {
    // R5: frame40d.a/frame40d.b as byte/word locals in reverse orig slot
    // order (frame40d.color ebp-4, frame40d.id -8, frame40d.cell -0xc, frame40d.cell2 -0x10,
    // frame40d.str1 -0x14, frame40d.len -0x18, frame40d.len2 -0x1c, frame40d.pool -0x20,
    // frame40d.b word -0x24, frame40d.a byte -0x28; int frame40d.a/frame40d.b gave movzx
    // loads and frame40d.a sar-based frame40d.color transform, +10).
    // R9: frame40d.str1/frame40d.color declaration positions swapped (orig
    // frame40d.color ebp-4, frame40d.id -8, frame40d.cell -0xc, frame40d.cell2 -0x10, frame40d.str1
    // -0x14, frame40d.len -0x18, frame40d.len2 -0x1c, frame40d.pool -0x20, frame40d.b -0x24,
    // frame40d.a -0x28; R8 decl order gave frame40d.str1 ebp-4/frame40d.color
    // ebp-0x14, every other slot right, +10).
    // B18R3: declaration in exact orig slot order
    // (frame40d.color ebp-4, frame40d.id/obj -8, frame40d.cell -0xc, frame40d.cell2 -0x10,
    // frame40d.str1 -0x14, frame40d.len -0x18, frame40d.len2 -0x1c, frame40d.pool -0x20,
    // frame40d.b -0x24, frame40d.a -0x28).
    // B19R5: frame40d.color as frame40d.a union with frame40d.a byte member
    // (orig movzx edx,byte[frame40d.color+2], eax=frame40d.color&0xff
    // shl 0x10, or, and edi,0xff00ff00, or; pointer
    // byte cast let the compiler use shr/and for
    // the high byte, obj -2).
    // B19R8: frame struct in orig slot order
    // (orig frame40d.color ebp-4, frame40d.id -8, frame40d.cell -0xc, frame40d.cell2
    // -0x10, frame40d.str1 -0x14, frame40d.len -0x18, frame40d.len2 -0x1c,
    // frame40d.pool -0x20, frame40d.b -0x24, frame40d.a -0x28; plain locals
    // in that declaration order R1-R7 were re-slotted
    // by the compiler, frame40d.pool ebp-0xc/frame40d.a ebp-1/every
    // disp shifted, obj -2).
    // B19R10: a/b as int unions with byte/word members
    // (orig byte store a ebp-0x28 / word store b
    // ebp-0x24, then dword loads of both slots pushed
    // at the call; plain uchar/ushort members R1-R9
    // forced movzx loads, obj -2 through every
    // strlen-store/color dose).
    struct Frame40d {
        // B19R11: plain uchar/ushort a/b members
        // restored (orig byte store a ebp-0x28 / word
        // store b ebp-0x24, dword slot loads pushed;
        // int-union a/b + int pass R10 took obj
        // -2 -> -10).
        unsigned char a;
        char _pad40d[3];
        unsigned short b;
        char _pad40d2[2];
        CObjPool40d *pool;
        int len2;
        int len;
        char *str1;
        int cell2;
        int cell;
        unsigned short id;
        char _pad3[2];
        union {
            int i;
            unsigned char b[4];
        } color;
    } frame40d;
    // B18R4: str2/obj declared at point of use below
    // (orig str2=EBX, obj reuses the frame40d.id slot ebp-8;
    // top declarations added slots past ebp-0x28).
    /* B20R79: pool assignment inside the null test. Asm:
       orig mov eax,[g+0x14] / test eax,eax / push
       ebx/esi/edi / mov [ebp-0x20],eax / jz return-0 --
       pool slot store committed after the callee-saved
       pushes, right before the branch. Separate
       assignment + test (kept through both-empty R76,
       strlen-store R77, tc-split R78) lets the scheduler
       commit the store ahead of the pushes. Confirm:
       store after pushes/before jz, size toward 507;
       refute: head unchanged or store past jz. */
    if (!(frame40d.pool = g_004FC438_40d->m_14)) {
        return 0;
    }
    // B18R7: byte/word loads from params (orig mov
    // cx,[params+4] / mov dl,[params+8] / mov
    // ax,[params+0xc] interleaved with slot stores).
    // B21: assignments in orig load order id/color/
    // a/b (orig cx=[esi+4] edi=[esi+0x18] byte store
    // a, edx=[esi+0x10]; id/a/b/color order loaded
    // params[4] before params[6], obj -2).
    register const unsigned short idh150 = *(unsigned short *)&params[1]; /* B20R150: head id load split into register+const claimant, slot store sunk below color load (orig mov cx,word[esi+4] 0x474e9f held across dl/ax/edi/ebx loads, mov [ebp-8],cx 0x474eb0 before a-store; obj 496 vs orig 507 frame 0x28, ah138/bh40d/color40d claimants R138/R136/R149 kept, id direct slot store first in every dose). Confirm: cx carry across head loads, store after color load, size toward 507; refute: inert 496 or store hoisted first. */
    register const unsigned char ah138 = *(unsigned char *)&params[2]; /* R138: head a load split register+const in orig load position, store in place (orig mov dl,byte[esi+8] second, DL held to store 0x474eb7; obj 513 vs 507) */
    register const unsigned short bh40d = *(unsigned short *)&params[3]; /* R136: register+const bh40d, plain const dropped (orig mov ax,word[esi+0xc] 0x474ea6 held across color/amx loads to mov [ebp-0x24],ax 0x474ec0 AX write-once, obj 513 vs orig 507; const claimant split R134 only, register+const never). Confirm AX carry, size 507; refute inert 513. */ /* R134: head b load split into const claimant born before color/a/p4, store kept in place (orig mov cx,[esi+4]/mov dl,[esi+8]/mov ax,[esi+0xc] 0x474ea6/mov edi,[esi+0x18], AX held across id/a stores and params[4] pushes, mov [ebp-0x24],ax 0x474ec0, frame 0x28 size 507; obj 513, b load fused with its store after p4v40d in every dose). Confirm: mov ax,[esi+0xc] early, size toward 507 frame 0x28; refute: inert 513 or bh40d homes. */
    register const int color40d = params[6]; /* R149: register const color40d live-through + colorR142d7 join claimant dropped, transform reads color40d (orig 507 obj 496 frame 0x28; orig mov edi,[esi+0x18] head mov edi,[ebp-4] restore both str1 arms 0x474f09/11 EDI to transform; live-through R95-R98 ternary pool, macro-fetch R146/R147 combo never. Confirm restore both arms toward 507; refute 496 or >507) */ /* B20R98: plain const color40d, register dropped (orig color=EDI head, [ebp-4] restore once, obj 513 vs 507; register R95, register-const R97, plain+const untried). Confirm toward 507 single restore; refute 513. */ /* B20R97: register const color40d, register hint R95 kept. Asm: orig mov edi,[esi+0x18] head-born color=EDI, frame store mov [ebp-4],edi 0x474ec4, restored from slot after str1 copy, transform reads edi last with and edi,0xff00ff00; source color never rewritten; obj 513 vs orig 507 through head-born register color R95 and store-order R96. Const on color40d never tried. Immutable register claimant should seat EDI across both fetches with no extra spill/reload pair. Confirm: size toward 507, edi color at head and transform; refute: still 513 or seats rotate. */ /* B20R95: head-born register color, live across both fetches (orig mov edi,[esi+0x18] at head, edi restored from [ebp-4] after str1 copy, transform mov eax,edi / and edi,0xff00ff00; named color temps B19R7/B20R3 were copies born at the transform, dropped R30, never a head-born live range). Frame store kept for the color.b[2] byte read. Confirm: color=EDI head-to-transform, size toward 507; refute: color40d slots/reloads or size unchanged/grows. */
    frame40d.id = idh150;
    frame40d.a = ah138;
    register int *const cellp144 = &frame40d.cell; /* B20R151: register+const cellp144, plain const dropped (orig lea ecx,[ebp-0xc] 0x474eb4 held across a-store/p4 load edx,[esi+0x10]/pushes and b/color stores into push ecx sequence at call 0x403100, ECX write-once no home, frame 0x28 size 507; obj 496, plain const claimant since R144, register form untried on cellp144). Confirm: lea ecx early/held across pushes, size toward 507 frame 0x28; refute: inert 496 or lea folds to push-time. */ /* R144: cell out-address split into const claimant born after a-store, before p4 load (orig lea ecx,[ebp-0xc] 0x474eb4 held across p4 load/pushes and b/color stores into call 0x403100, frame 0x28 size 507; obj 496, &frame40d.cell inline at call in every dose, p4v/p5v split params values never the out-address). Confirm lea before pushes/stores, size toward 507; refute inert 496 or shrinks. */
    register const int p4v40d = params[4]; /* R129 fill-in (worker 429): register+const p4v40d, plain const B20R127 */ /* B20R127: named p4v40d born after a-store, before b/color stores (orig mov [ebp-0x28],dl a, mov edx,[esi+0x10] params[4], pushes, then b/color stores, call; all head stores before helper thru R126, obj 513 vs 507. Confirm: params[4] load interleaved, toward 507; refute: inert) */
    frame40d.b = bh40d; /* R134: see bh40d head claimant above */
    frame40d.color.i = color40d; /* B20R96: color frame store after the a/b stores, orig store order. Asm: orig mov [ebp-8],cx (id) 0x474eb0 / mov [ebp-0x28],dl (a) 0x474eb7 / mov [ebp-0x24],ax (b) 0x474ec0 / mov [ebp-4],edi (color) 0x474ec4, color load mov edi,[esi+0x18] 0x474eaa held in EDI across the id/a/b stores and the first fetch pushes, frame sub esp,0x28, size 507; obj 513 through ternary fetches R90/R91, plain playerPool R92, str2 placement R93 and head-born register color40d R95 -- but R95 put the frame store immediately after the color load, before a/b, the reverse of orig. Store-order permutation in the R95 shape is untried; delaying the color store to last may let the scheduler interleave the head loads/stores as orig and drop part of the +6. No frame/EH change (same slots, color40d still EDI-born at head). Confirm: head store order id/a/b/color with mov edi,[esi+0x18] early, size toward 507, frame 0x28; refute: head sequence/size unchanged (scheduler already reorders) or color40d slots. */
    Helper40d_00403100(amx, p4v40d, cellp144);
    register int *const lenp153 = &frame40d.len; /* R153: first-fetch len out-address split into register+const claimant born after the 03100 call (orig mov ecx,[ebp-0xc] cell 0x474ecc/lea eax,[ebp-0x18] 0x474ecf/push eax/push ecx/call 0x4031d0, EAX write-once no home, frame 0x28 size 507, obj 496; cellp144 R144/R151 and cell2p152 R152 named the cell out-addresses, &frame40d.len inline in every dose, len out-address claimant untried). confirm=lea eax,[ebp-0x18] after ecx cell load held across pushes, size toward 507 frame 0x28; refute=inert 496 or lea folds to push-time/claimant homes. */
    register const int cellv155 = frame40d.cell; /* R155: nilai cell fetch pertama split register+const claimant (orig mov ecx,[ebp-0xc] 0x474ecc/lea eax,[ebp-0x18] 0x474ecf/push eax/push ecx/call 0x4031d0, ECX write-once no home, size 507 frame 0x28; obj 496, out-address claimant cellp144/lenp153 sudah dinamai tapi nilai cell inline di semua dosis). Confirm: ecx cell load sebelum lea/pushes, size toward 507; refute: inert 496 atau cellv155 homes. Semantics identical. */
    Helper40d_004031D0(cellv155, lenp153);
    /* B20R91: single ternary str1 fetch, one empty arm. Asm: orig len test jle 0x474f14 and alloca-null test eax,eax / mov [ebp-0x14],eax / jz 0x474f11 both reach the single mov [ebp-0x14],0x4fc400 join, copy call on fallthrough only, str1 slot ebp-0x14, frame sub esp,0x28; obj 513 vs 507. Nested if/else with two empty-string arms (both-empty R76) kept through strlen-store drop R77, tc split R78, pool-test placement R79, Body40d helper R82, plain head hints R83-R85, register playerPool R86, named/plain a40d/tc40d R87-R89 and str2 ternary R90; ternary one-arm fetch untried for str1 here (str2 R90 axis) and may collapse the duplicate empty load accounting for the +6. Confirm: single mov [ebp-0x14],0x4fc400 join, size toward 507, frame 0x28; refute: duplicate empty load remains or size unchanged/grows. */
    /* R147: sz40d declaration removed, macro str2 fetch below drops its last use (see str2). */
    if (frame40d.len > 0 && (frame40d.str1 = (char *)_alloca(frame40d.len + 1)) != 0) { /* R146: plain macro str1 fetch, ternary+sz40d claimant+third test dropped (orig 507 obj 496; orig jle 0x474f14 / alloca test+jz 0x474f11 join single mov [ebp-0x14],0x4fc400, lea edi,[eax+1] push edi copy size; plain macro applied twins r140/r144/r145, never here, sz40d still used by str2 fetch. Confirm: size toward 507 frame 0x28, single empty join; refute: inert 496 or shrinks) */
        Helper40d_00403350(frame40d.str1, frame40d.cell, 0, frame40d.len + 1);
    } else
        frame40d.str1 = g_004FC400_40d;
    /* R149: colorR142d7 join claimant dropped, see color40d head */ /* R142: color claimant born at orig EDI restore point, str1 join (orig mov edi,[ebp-4] both str1 arms 0x474f09/0x474f11, EDI live through str2/strlen guards to transform mov eax,edi/and 0xff/shl 0x10 and and edi,0xff00ff00 last; obj 491 vs orig 507 after R140 slot-fed transform 509->491, r141 head-claimant partial regressed/reverted). Confirm EDI seat + restore load, size toward 507; refute inert 491 (coalesced to slot) or overshoot >507. */
    // B19R9: register str2 (orig str1=ESI, str2=EBX,
    // empty-string fallback stored to the str1 slot;
    // plain str2 R8 seated str2=EDI/str1=EBX and
    // folded the fallback to str1=0, obj -2).
    /* B20R18: plain str2/str3 at fetch points, register
       hints dropped (obj 385 vs orig 383, +0xb orig 85
       test eax,eax vs obj 53 push ebx). Plain-at-fetch
       B20R10 was only tried with the frame struct ahead
       of the guard, and register-at-fetch only with
       frame-after-guard/inverted-plain-goto B20R17; the
       register hints force ebx/esi claimant allocation
       live at the guard test, hoisting push ebx ahead
       of it. Plain locals in this exact frame-after
       shape are untried: allocator may still seat
       str2=ebx/str3=esi from their fetch-point live
       ranges, but with pushes sinking below the test
       as orig, dropping the +2. */
    /* B20R74: register str2 restored. Asm: orig str1=ESI/str2=EBX (mov ebx,esp alloca, push ebx at call); plain str2 dropped in B20R18 under a comment copied from 0x4793f0 (obj 385) and obj has been +14 since. Register str2 was proven seat B19R9. */
    /* B20R93: str2 declaration moved to its fetch,
       born-initialized there (placement only, hint
       unchanged). Asm: orig amx=EBX through the
       params[5] helper pair, then mov ebx,esp at
       the str2 alloca / mov ebx,0x4fc400 fallback
       -- str2's live range starts at the fetch,
       inheriting EBX only after amx dies; obj 513
       vs 507. str2 has been declared uninitialized
       ahead of the params[5] fetch in every shape
       since B19R9 (register/plain/ternary doses
       R74-R92 varied hint and fetch form, never
       declaration placement), entering the
       callee-saved pool while amx still claims
       EBX. Born-at-use (axis seated str2 at
       0x477ed0 R85) may reseat the head/fetch
       scheduling, dropping +6. Confirm: size
       toward 507, mov ebx,esp at fetch, frame
       0x28; refute: size unchanged or grows. */
    register const int p5v137 = params[5]; /* R137: params[5] split into register+const claimant born at its fetch, mirroring p4v40d R127/R129 (orig mov ecx,[esi+0x14] 0x474f1b params[5]=ECX transient, lea eax,[ebp-0x10] / push eax / push ecx / push ebx amx / call 0x403100, params seat ESI dead after this load, no home; obj 513 vs orig 507 frame 0x28 through bh40d R134/R136 and str1 self-assign R135, params[5] read inline in the helper arg in every dose). Claimant birth at the fetch may seat ECX and free ESI for str1v40d earlier, dropping part of the +6. Confirm: mov ecx,[esi+0x14] at fetch, size toward 507 frame 0x28; refute: size unchanged 513 or grows. */
    register int *const cell2p152 = &frame40d.cell2; /* R152: cell2 out-address claimant born after p5v137 load, mirroring cellp144 first fetch (orig mov ecx,[esi+0x14]/lea eax,[ebp-0x10]/push eax/push ecx/push ebx 0x474f1b-23, EAX write-once no home, frame 0x28 size 507; obj 496, &frame40d.cell2 inline in every dose). Confirm: lea eax after ecx load/held across pushes, size toward 507 frame 0x28; refute: inert 496 or lea folds to push-time. */
    Helper40d_00403100(amx, p5v137, cell2p152);
    register int *const len2p154 = &frame40d.len2; /* R154: second-fetch len2 out-address split into register+const claimant born after the 03100 call (orig mov eax,[ebp-0x10] 0x474f29/lea edx,[ebp-0x1c] 0x474f2c/push edx/push eax/call 0x4031d0, EDX write-once no home, frame 0x28 size 507, obj 496; cellp144 R151/cell2p152 R152/lenp153 R153 named the other three out-addresses, &frame40d.len2 inline in every dose); confirm=lea edx,[ebp-0x1c] after eax cell2 load held across pushes, size toward 507 frame 0x28; refute=inert 496 or lea folds to push-time/claimant homes. */
    register const int cell2v156 = frame40d.cell2; /* R156: second-fetch cell2 value split into register+const claimant born after len2p154 (orig mov eax,[ebp-0x10] cell2 0x474f29/lea edx,[ebp-0x1c] 0x474f2c/push edx/push eax/call 0x4031d0, EAX write-once no home, frame 0x28 size 507, obj 496; cellv155 R155 split first-fetch value only, frame40d.cell2 inline in every dose); confirm=mov eax,[ebp-0x10] before lea edx held across pushes, size toward 507 frame 0x28; refute=inert 496 or cell2v156 homes. Semantics identical. */
    Helper40d_004031D0(cell2v156, len2p154);
    /* B20R90: single ternary str2 fetch, one empty arm. Asm: orig len2 test jle 0x474f68 and alloca-null test ebx,ebx / jz 0x474f68 both reach the single mov ebx,0x4fc400 join, copy call on fallthrough only, str2=EBX, frame sub esp,0x28; obj 513 vs 507. Nested if/else with two empty-string arms (both-empty corrected R76) kept through register str2 R74, strlen-store drop R77, tc split R78, pool-test placement R79, Body40d helper R82, plain head hints R83-R85, register playerPool R86, named a40d R87 and plain tc40d/a40d R88/R89; ternary one-arm fetch untried for str2 here (axis used at 0x4747d0 name/format R88/R89) and may collapse the duplicate empty load accounting for the +6. Confirm: single mov ebx,0x4fc400 join, size toward 507, frame 0x28; refute: duplicate empty load remains or size unchanged/grows. */
    register char *str2; /* R147: plain macro str2 fetch, ternary+sz40d+third test dropped, completing str1 R146 (orig507 obj496; orig len2 jle 0x474f68 + alloca test ebx/jz both single mov ebx,0x4fc400 join, lea esi,[eax+1] 0x474f40 push esi, str2=EBX frame0x28. Confirm toward 507 single join; refute inert 496/shrinks) */
    if (frame40d.len2 > 0 && (str2 = (char *)_alloca(frame40d.len2 + 1)) != 0) {
        Helper40d_00403350(str2, frame40d.cell2, 0, frame40d.len2 + 1);
    } else {
        str2 = g_004FC400_40d;
    }
    // R7: inline frame40d.pool get (orig cmp ax,2000/jc load/else
    // store 0 to frame40d.id slot) + frame40d.color high byte via byte
    // access below (orig movzx edx,byte[frame40d.color+2]).
    // B18R11: obj is frame40d.a reference reusing the frame40d.id slot
    // (orig obj stored to ebp-8, the frame40d.id slot, and
    // reloaded from there for both method calls;
    // separate obj local kept it in frame40d.a register, +10).
    CObj40d *&obj = *(CObj40d **)&frame40d.id;
    // B20R11F: ternary pool get inline (orig cmp
    // ax,2000/jc load block, zero store fallthrough,
    // jmp over load = the missing 2 bytes; GetInline
    // if-return form obj -2 through every color dose).
    /* B20R102: obj fetch as inverted if/else, zero arm
       first (orig mov eax,[id slot] 0x474f6d / cmp
       ax,0x7d0 / jc 0x474f7f load block / mov [ebp-8],0
       zero-store fallthrough / jmp join / movzx edx,ax /
       pool load / store obj falling into join; obj 513
       vs orig 507 through ternary fetches R90/R91,
       sz40d reuse R99/R101, const color/playerPool
       R98/R100. Ternary id<2000?load:0 kept since
       B20R11F lays the load as fallthrough with zero as
       branch target, opposite orig; inverted polarity
       untried here (axis dosed at twin 0x477ed0 R93)
       and may match arm layout / drop part of +6.
       Confirm jc to load arm, zero store fallthrough,
       size toward 507 frame 0x28; refute layout/size
       unchanged or grows.) */
    if (!(frame40d.id < 2000)) /* B20R120: negated-less obj-id guard, >= dropped (orig cmp ax,0x7d0/jc load arm 0x474f70, zero-store fallthrough; >= zero-first since R102 through const-first caps R118-R119, obj 513 vs 507 frame 0x28). Confirm jc load/zero fallthrough toward 507; refute inert 513. */
        obj = 0;
    else
        obj = frame40d.pool->m_f46280[frame40d.id]; /* R109: pointer-deref pool get, index form dropped (orig movzx edx,ax / mov eax,pool / mov ecx,[eax+edx*4+0xf46280], frame 0x28 size 507; obj 513 through R106-R108). Confirm size toward 507 load shape frame 0x28; refute still 513/inert. */
    // B18R2: first strlen stored to frame40d.a named local (orig
    // mov [ebp-0x20],eax reusing the dead frame40d.pool slot, jz;
    // second strlen for the >0x20 test kept).
    // B18R6: second strlen also stored to frame40d.len (orig
    // both strlen results stored to the dead frame40d.pool slot
    // ebp-0x20, jz).
    // B18R13: nested guard tests (orig each strlen
    // stored to the dead frame40d.pool slot with its own jz/
    // ja to the return-0 tail; single || chain +10).
    // B18R14: strlen results stored to the dead frame40d.pool
    // slot ebp-0x20 (orig mov [ebp-0x20],eax, jz on
    // both; frame40d.len-slot stores were -2).
    // B19R1: second strlen also stored to the dead frame40d.pool
    // slot (orig both strlen results stored ebp-0x20;
    // plain second strlen was -2).
    char *const str1v40d = *(char *volatile *)&frame40d.str1; /* B20R160: volatile slot-load str1v40d claimant, plain copy dropped (orig mov esi,[ebp-0x14]/test esi,esi/jz return-0 0x474f8f-0x474f94, ESI strlen base of both str1 strlens and push esi 0x475025, frame 0x28 size 507; obj 496, register+const R106/plain-const R116 only, volatile claimant untried on str1v40d, objv40d volatile R159 axis). Confirm: mov esi,[ebp-0x14] test/jz, size toward 507; refute: inert 496 or str1v40d homes. */ /* B20R116: plain const str1v40d register dropped (orig mov esi,[ebp-0x14] 0x474f8f ESI strlen base; register+const since R106 only, obj 513 vs 507). Confirm toward 507; refute 513/inert. */ /* B20R106: register+const str1 reload claimant born at guard join (orig mov esi,[ebp-0x14] 0x474f8f / test esi,esi, ESI base of both str1 strlens, push esi 0x475025 at method call, never reseated, frame 0x28 size 507; obj 513 through continue-skip R103/grouped i-highest R104/const playerPool R105, str1 read from slot at every site in every dose). Confirm: single mov esi,[ebp-0x14], push esi, size toward 507 frame 0x28; refute: still 513/inert or str1v40d takes a home slot. */
    if (!str1v40d)
        return 0;
    if (!(*(int *)&frame40d.pool = strlen(str1v40d))) /* B20R121: negated first strlen guard, explicit ==0 dropped (orig strlen store [ebp-0x20]/jz return; ==0 kept through const-first caps R118-R119/id negated R120, obj 513 vs 507). Confirm store/jz toward 507; refute inert 513. */
        return 0;
    // B19R2: second strlen not stored (orig cmp
    // eax,0x20 directly on both; frame40d.pool-slot store
    // B19R1 was -2).
    // B19R3: second strlens stored to the frame40d.len/frame40d.len2
    // slots (orig cmp eax,0x20 on the strlen result;
    // frame40d.pool-slot store B19R1 and no store B19R2 both
    // -2, frame40d.len-slot store is the untried dose).
    /* B20R77: second strlens not stored to len/len2 slots. Asm: orig stores only each first strlen to dead pool slot ebp-0x20 (mov [ebp-0x20],eax / jz), second strlen goes straight cmp eax,0x20 / ja with no slot store, for both str1 and str2; obj 513 vs 507 (+6 = two 3-byte mov [ebp-0x18/0x1c],eax stores the orig lacks, len/len2 dead after guards but frame-struct address taken earlier keeps the stores). No-store was only tried B19R2 in the old -2 shape, before frame struct/register str2/both-empty R74-R76; in current shape dropping both stores should land 507. Confirm: size 507, cmp eax,0x20 directly after each second strlen; refute: size <507 (stores were already dead-eliminated) or unchanged. */
    if (0x20 < strlen(str1v40d)) /* B20R118: constant-first first length cap (orig cmp eax,0x20/ja return on strlen result; strlen>0x20 kept through plain str1v R116/for-notify R117, obj 513 vs 507 frame 0x28). Confirm cmp/ja toward 507; refute inert 513. */
        return 0;
    if (str2 == 0) /* B20R161: explicit ==0 str2 guard, negated form dropped (orig test ebx,ebx/jz return-0 tail 0x474fc9-0x474fcb, str2=EBX, frame 0x28 size 507; obj 496, negated str2 test kept in every dose through volatile str1v40d R160, explicit ==0 axis used only on playerPool R158). Confirm: test ebx,ebx/jz tail, size toward 507 frame 0x28; refute: inert 496. */
        return 0;
    if (!(*(int *)&frame40d.pool = strlen(str2))) /* B20R122: negated second strlen guard, matching first R121 (orig strlen store [ebp-0x20]/jz return both sites; ==0 kept here, obj 513 vs 507). Confirm store/jz toward 507; refute inert 513. */
        return 0;
    if (0x20 < strlen(str2)) /* B20R119: constant-first second length cap, matching first-cap R118 (orig cmp eax,0x20/ja return on second strlen; strlen>0x20 kept here through plain str1v R116/for-notify R117/first-cap R118, obj 513 vs 507 frame 0x28). Confirm cmp/ja toward 507; refute inert 513. */
        return 0;
    CObj40d *const objv40d = *(CObj40d *volatile *)&obj; /* R159: volatile slot-load objv40d claimant, plain copy dropped (orig mov ecx,[ebp-8]/test ecx,ecx/jz return-0 0x474ffe-0x475003, ECX-transient this into call 0x475028, frame 0x28 size 507; obj 496, register+const R107/plain-const R125 only, volatile claimant untried here). Confirm mov ecx,[ebp-8] test/jz, size toward 507; refute inert 496 or objv40d homes. */ /* B20R125: plain const objv40d, register dropped (orig mov ecx,[ebp-8] 0x474ffe/test ecx, ECX-transient this held only through color transform into call 0x475028, never callee-saved, frame 0x28 size 507; obj 513, register+const since R107 through plain str1v40d R116/for-notify R117/wrapper removal R124, plain-const objv40d untried). Confirm: size toward 507, mov ecx,[ebp-8] frame 0x28; refute: inert 513 or objv40d homes. */ /* R107: obj this-claimant born at null test (orig mov ecx,[ebp-8]/test ecx at 0x474ffe, ECX held through color transform into 0x49db00 call, loop reloads slot per iteration; obj 513 vs 507, slot-reference test+call in every dose). Confirm: single mov ecx,[ebp-8] before transform, size toward 507 frame 0x28; refute: still 513/inert or objv40d homes. */
    if (!objv40d)
        return 0;
    // B18R10: transformed frame40d.color inline as the last
    // argument (orig movzx edx,byte[frame40d.color+2], eax=
    // frame40d.color&0xff shl 0x10, or edx,eax, frame40d.a dword load,
    // and edi,0xff00ff00, or edx,edi, push edx;
    // named local B18R8 was +10).
    // B19R6: masked frame40d.color term first in the OR chain
    // (orig and edi,0xff00ff00 formed before the
    // movzx byte[frame40d.color+2] / shl 0x10 merge, push edx;
    // byte-first chain with the union B19R5 and every
    // strlen-store dose stuck at obj -2).
    // B19R7: frame40d.color copied to frame40d.a named temp, transform
    // from the temp with the high byte via pointer
    // cast (orig movzx edx,byte[frame40d.color+2], eax=
    // frame40d.color&0xff shl 0x10, or, and edi,0xff00ff00,
    // or edx,edi, push edx; union byte + masked-
    // first chain R5/R6 stuck at obj -2).
    // B19R11: color transform direct from the frame
    // color union, no named temp (orig movzx edx,
    // byte[color+2], eax=color&0xff shl 0x10, or,
    // and edi,0xff00ff00, or edx,edi, push edx;
    // named temp + pointer-cast byte R7-R10 stuck
    // at obj -2/-10).
    // B20R3: color copied to a named union temp,
    // transform from the temp, masked term first
    // (orig movzx edx,byte[color+2], eax=color&0xff
    // shl 0x10, and edi,0xff00ff00, or edx,edi,
    // push edx; direct-union masked-first B19R14
    // obj -2; named temp was only tried with the
    // pointer-cast byte R7, also -2).
    /* B20R30: ct40d copy temp dropped, transform reads frame color union directly (obj 521 vs orig 507, +14). The named union copy B20R3/B20R4 predates register tc40d B20R10F and plain str2 B20R18; direct-union transform was only tried with inline/plain result forms at -2 in the older smaller body. Removing the extra slot copy/loads in the current shape should drop bytes toward orig. */
    // B20R5: transformed color in a named int temp
    // before the call, byte-first chain from the
    // union temp kept (orig movzx edx,byte[color+2],
    // eax=color&0xff shl 0x10, and edi,0xff00ff00,
    // or edx,edi, push edx; inline byte-first temp
    // B20R4 obj -2; named result temp was only
    // tried before the frame struct B18R8, +10).
    // B20R10F: register tc40d (orig transform in
    // EDX/EDI, push edx; plain tc40d + i-first
    // B20R10 obj -2; register result temp untried).
    /* B20R78: tc40d accumulated in three statements in
       orig order. Asm: movzx edx,byte[ebp-2] (color.b[2])
       / mov eax,edi (color) / and eax,0xff / shl eax,0x10
       / or edx,eax / mov eax,[ebp-0x28] (a slot) /
       and edi,0xff00ff00 / or edx,edi / push edx -- byte
       term seated in EDX first, low-byte term OR-ed in,
       masked term last. Current single-expression init
       lets the scheduler form the (i&0xff)<<16 term before
       the movzx; chain-order variants B19R6/R14/B20R4
       all stayed inside one expression. Statement split
       mirrors the orig accumulation sequence. Confirm:
       movzx edx first in the transform / size moves
       toward 507; refute: transform byte order unchanged. */
    register int tc40d = frame40d.color.b[2]; /* B20R128 fix: const dropped, tc40d mutated by |= below (CI C3892); was register+const dose (orig movzx edx,byte[ebp-2] EDX-transient to push edx, never reseated, frame 0x28 size 507, obj 513; plain R88, register since R115, const never on tc40d). Confirm EDX carry toward 507; refute inert 513 */ /* B20R115 register tc40d */ /* B20R88: plain tc40d, register hint dropped, register a40d (R87) kept. Asm: orig movzx edx,byte[ebp-2] / mov eax,edi / and eax,0xff / shl eax,0x10 / or edx,eax / mov eax,[ebp-0x28] / and edi,0xff00ff00 / or edx,edi / push edx -- tc is EDX-transient until the push, never callee-saved, no home slot, frame sub esp,0x28; obj 513 vs 507. Register tc40d since B20R10F predates the statement split R78, register playerPool R86 and named register a40d R87; the hint may claim a seat/spill orig lacks while plain tc still seats EDX from its short live range. Confirm: size toward 507, tc in EDX / push edx, frame 0x28; refute: size/transform unchanged or frame grows. */
    tc40d = tc40d | ((color40d & 0xff) << 16); /* B20R162: expanded tc40d assign, compound |= dropped on first term (orig movzx edx,byte[ebp-2] 0x475005/mov eax,edi/and eax,0xff/shl eax,0x10/or edx,eax 0x475013, frame 0x28 size 507; obj 496, compound |= since R78 split, expanded untried). Confirm movzx-first + or edx,eax kept, size toward 507; refute inert 496. */ /* R140: transform reads color slot, head claimant range ends at store (orig reload [ebp-4] after str1, EDI transform; obj513 orig507 frame0x28; confirm toward507, refute inert513) */ /* B20R95: low-byte term from head-born color40d (orig mov eax,edi / and eax,0xff / shl eax,0x10) */
    const int a40d = *(int *)&frame40d.a; /* B20R114: register+const a40d (orig mov eax,[ebp-0x28] 0x475015 EAX-transient across tc push, never reseated no home, frame 0x28 size 507; obj 513, register alone R87, plain R89, const alone R112, combo untried, twin b40d R113). Confirm size toward 507 mov eax,[ebp-0x28] frame 0x28; refute still 513 or a40d homes. */ /* B20R112: const a40d (orig mov eax,[ebp-0x28] 0x475015 EAX-transient held across tc push, never reseated, frame 0x28 size 507; obj 513, const a40d untried). Confirm size toward 507 mov eax,[ebp-0x28] frame 0x28; refute still 513/inert or a40d homes. */ /* B20R89: plain a40d, register hint dropped, plain tc40d R88 kept. Asm: orig or edx,eax / mov eax,[ebp-0x28] / and edi,0xff00ff00 / or edx,edi / push edx / mov edx,[ebp-0x24] / push ebx/esi/edx/eax -- a is EAX-transient held only across the tc push, never callee-saved, no home slot, frame sub esp,0x28; obj 513 vs 507. Register a40d since its introduction R87 predates plain tc40d R88; the hint may claim a seat/spill orig lacks while plain a40d still seats EAX from its short live range. Confirm: size toward 507, mov eax,[ebp-0x28] before and edi, frame 0x28; refute: size/transform unchanged or frame grows. */ /* B20R87: a dword loaded into a named register temp between tc statements. Asm: orig or edx,eax (low-byte term) / mov eax,[ebp-0x28] (a slot) / and edi,0xff00ff00 / or edx,edi / push edx / mov edx,[ebp-0x24] (b) / push ebx/esi/edx/eax -- a=EAX loaded before the masked term, held across the tc push; inline a load as first call arg (R74) lets the scheduler sink it to push time. Named a-temp untried (tc split R78, dword slot loads R74). Confirm: mov eax,[ebp-0x28] before and edi,0xff00ff00, size toward 507; refute: load order unchanged or frame grows past 0x28. */
    register const int mask167 = color40d & 0xff00ff00; /* R167: masked color term materialized into named register+const temporary before final OR/push (orig mov eax,[ebp-0x28] 0x475015/and edi,0xff00ff00 0x475018/or edx,edi/push edx, masked term destroys EDI color seat, frame 0x28 size 507; obj 508, compound subexpression in every dose, R162 expanded only first term); confirm and edi in place after a-load, size 507 frame 0x28; refute inert 508 or mask167 homes. */
    tc40d |= mask167; /* R140: slot masked term, see above */ /* B20R95: masked term from head-born color40d (orig and edi,0xff00ff00 / or edx,edi, destroying the EDI color seat last) */
    /* B20R74: a/b passed as dword slot loads. Asm: orig mov eax,[ebp-0x28] (a slot) / mov edx,[ebp-0x24] (b slot) pushed as dwords, byte/word stores at head; passing uchar/ushort members forces movzx loads. *(int*)&slot mirrors orig dword loads. */
    const int b40d = *(int *)&frame40d.b; /* B20R126: plain const b40d, register dropped (orig push edx tc 0x475020/mov edx,[ebp-0x24] 0x475021, EDX-transient across pushes never reseated no home, frame 0x28 size 507; plain R110, register+const since R113, obj 513, plain-const untried). Confirm mov edx after tc push toward 507 frame 0x28; refute inert 513/homes. */ /* B20R113: register+const b40d (orig push edx tc 0x475020/mov edx,[ebp-0x24] 0x475021 b EDX-transient across pushes, never reseated no home, frame 0x28 size 507; obj 513, b40d plain R110, const only sibling a40d R112, register never on b). Confirm toward 507 mov edx after tc push frame 0x28; refute still 513/homes. Same value, local. */ /* B20R110: named b40d dword temp, symmetric to a40d R87 (orig push edx tc 0x475020 / mov edx,[ebp-0x24] 0x475021 / push ebx/esi/edx/eax, b EDX-transient after tc push, frame 0x28 size 507; obj 513 vs 507, b inline slot load in every dose). Confirm mov edx,[ebp-0x24] after tc push, size toward 507 frame 0x28; refute still 513/inert or b40d homes. */
    objv40d->Method0049DB00_40d(
        a40d, b40d, str1v40d, str2,
        // B19R14: masked color term first in the OR
        // chain, direct union kept (orig and edi,
        // 0xff00ff00 formed before movzx edx,byte
        // [color+2]/eax=color&0xff shl 0x10 merge,
        // push edx; byte-first direct union R12
        // obj -2; masked-first was only tried with
        // the named temp R6).
        // B20R4: byte-first OR chain from the named
        // union temp (orig movzx edx,byte[color+2],
        // eax=color&0xff shl 0x10, and edi,
        // 0xff00ff00, or edx,edi, push edx; masked-
        // first temp B20R3 obj -2; byte-first was
        // only tried direct-union/pointer-cast).
        tc40d);
    CPlayerPool40d *const playerPool = g_004FC438_40d->m_8; /* R157: plain const playerPool, register hint dropped (orig mov edi,[ecx+8]/test edi 0x475033, mov ecx,edi per GetPlayer; register+const since R105, plain-const untried on this local while R125/R151 register-drops are the current axis; obj496 orig507. Confirm edi seat kept, size toward 507 frame 0x28; refute inert 496 or playerPool homes) */ /* R105: register+const playerPool combo (orig mov edi,[ecx+8] 0x475033 / test edi / mov ebx,[edi+0x30d50] / mov ecx,edi per GetPlayer, playerPool=EDI across notify loop, frame 0x28 size 507; obj 513 through grouped i/highest R104 and continue-skip R103, register alone R86-R91, plain R92-R99, const alone R100-R104, combo untried). Confirm EDI seat, size toward 507 frame 0x28; refute 513/inert or playerPool homes. */ /* B20R100: const-pointer playerPool (orig mov edi,[ecx+8] 0x475033 / mov ecx,edi 0x475047 per GetPlayer, playerPool=EDI never reseated, obj 513 vs 507; register R86, plain R92-R99, const untried). Confirm EDI seat, size toward 507; refute inert/reload. */ /* B20R92: plain playerPool, register hint dropped, coordinator fill-in (orig 507 playerPool=EDI across notify loop, highest=EBX/i=ESI; register since R86 through R88-R91 ternary doses. Live across calls must seat EDI unaided. Confirm playerPool=EDI, frame 0x28, size toward 507; refute reload per iteration or reseat) */ /* R86 register playerPool: orig playerPool=EDI across notify loop (mov edi,[ecx+8] / test edi / mov ebx,[edi+0x30d50] / mov ecx,edi per GetPlayer call), highest=EBX, i=ESI, frame sub 0x28. i/highest/str2/tc40d already register; playerPool is the only late local never hinted. Confirm: size toward 507, EDI seat retained, frame 0x28; refute: size unchanged or frame grows. */
    if (playerPool == 0) { /* R158: explicit ==0 playerPool guard, negated form dropped (orig mov edi,[ecx+8]/test edi,edi 0x475033/jz return-0 tail, frame 0x28 size 507; obj 496, negated playerPool test kept in every dose through plain-const playerPool R157, explicit ==0 axis used only on strlen guards here B20R121/R122 negated direction). Confirm test edi/jz tail, size toward 507 frame 0x28; refute inert 496. */
        return 0;
    }
    // B19R4: register highest/i (orig highest=EBX,
    // i=ESI xor, test ebx,jl, inc esi/cmp esi,ebx/
    // jle tail; plain locals with every strlen-store
    // dose B19R1-R3 all stuck at -2).
    // B20R10: i declared before highest (orig
    // ebx=highest, xor esi i, test ebx,jl;
    // highest-first register pair stuck obj
    // -2 through every color dose).
    register const int highest = playerPool->m_30d50; /* B20R111: const highest, i split own register decl (orig mov ebx,[edi+0x30d50] 0x47503a/xor esi,esi/test ebx, highest EBX never rewritten, frame 0x28 size 507; obj 513 grouped since R108). Confirm EBX/ESI toward 507; refute 513/homes. */ /* B20R132: i decl-init dropped, for-init i=0 kept (orig single xor esi,esi 0x475040 after highest load 0x47503a, inc esi/cmp esi,ebx/jle tail, frame 0x28 size 507; decl =0 since R108 plus for-init since R117 double-zero in source, obj 513). Confirm: single xor esi after ebx load, size toward 507; refute: inert 513. */ /* R108: grouped declarators swapped to orig load order highest-then-i (orig mov ebx,[edi+0x30d50] 0x47503a / xor esi,esi 0x475040, frame 0x28 size 507; obj 513 grouped i,highest R104, separate i-first older). Confirm size toward 507 EBX/ESI frame 0x28; refute 513/inert. */
    // B19R2: guarded do-while notify loop (orig
    // highest=EBX, i=ESI xor, test ebx,jl exit, inc
    // esi/cmp esi,ebx/jle tail; for form was -2).
    /* B20R75: guard as highest>=0. Asm: orig mov ebx,[edi+0x30d50] / xor esi,esi / test ebx,ebx / jl exit, then do-while inc esi / cmp esi,ebx / jle -- entry test is on highest alone (i=0), no cmp esi,ebx at entry. if (i<=highest) emits the entry cmp the orig lacks; highest>=0 mirrors test/jl exactly. */
    /* B20R117: notify loop as for + positive-if, the
       matched twin 0x475080 form (orig mov ebx,highest /
       xor esi,i / test ebx,jl exit / GetPlayer / jz inc /
       notify / inc esi / cmp esi,ebx / jle; obj 513 vs
       507 through guarded do-while + continue R75/R103,
       for form only tried B19 in the old -2 shape).
       Loop rotation should emit test/jl entry and jz to
       the increment exactly as orig/twin. Confirm: size
       toward 507, test ebx,jl + inc/cmp/jle tail, frame
       0x28; refute: still 513 or entry cmp esi,ebx. */
    register int i = 0; /* R148: notify loop as highest>=0-guarded do-while, for-form dropped (orig mov ebx,highest/xor esi,esi/test ebx,ebx/jl exit 0x47503a-44, tail inc esi/cmp esi,ebx/jle 0x47505b-5e, obj496 vs orig507 frame0x28; guarded do-while tried only pre-macro-fetch shape obj513 R75/R103, for+inverted-continue R145 current). Continue evaluates ++i<=highest at orig inc/cmp/jle. Confirm test ebx,jl entry + inc/cmp/jle tail, size toward 507; refute inert 496/entry cmp. */
    if (highest >= 0) do { /* B20R166 reverted: highest>-1 grew obj 508->509 vs orig 507 (orig mov ebx,[edi+0x30d50]/xor esi,esi/test ebx,ebx/jl exit 0x47503a-0x475044, tail inc esi/cmp esi,ebx/jle 0x47505b-0x47505e, frame 0x28 size 507; obj 496, >=0 guard kept since guarded do-while R148, >-1 bound untried). Confirm test ebx/jl entry kept, size toward 507 frame 0x28; refute inert 496 (bound canonicalizes) or cmp ebx,-1 grows. Semantics identical. */
        /* B20R103: notify-loop skip as inverted test + continue.
           Asm: orig call GetPlayer 0x475049 / test eax,eax /
           jz 0x47505b (the inc esi) / mov ecx,[ebp-8] / push
           esi / call 0x475056 / inc esi / cmp esi,ebx / jle --
           null arm branches straight to the increment, call
           arm falls through. Positive if-wrap kept through
           every dose (guard R75, const playerPool R100, obj
           polarity R102); continue in a do-while evaluates
           ++i<=highest exactly at the orig inc/cmp/jle and
           inverted polarity is untried in this loop. Obj 513
           vs orig 507. Confirm: jz to inc, size toward 507,
           frame 0x28; refute: layout/size unchanged or grows. */
        if (playerPool->GetPlayer_40d(i)) /* R145: inverted-continue in current for-form (orig test eax,jz 0x47505b inc esi, obj reload+notify fallthrough only; inverted tried only in do-while R103, for+positive-if R117, obj 496 vs orig 507). Confirm jz direct to inc esi, size toward 507; refute inert 496. */
            obj->Method0049DFC0_40d(i);
    } while (++i <= highest);
    return 1;
        }
}

// ---- 0x00475080 (PAWN native: add object text, notify all) ----
int Func00475080_40d(void *amx, int *params)
{
    CObjPool40d *pool = g_004FC438_40d->m_14;
    if (!pool) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    int cell;
    int len;
    Helper40d_00403100(amx, params[2], &cell);
    Helper40d_004031D0(cell, &len);
    if (len <= 0) {
        return 0;
    }
    char *str1 = (char *)_alloca(len + 1);
    if (!str1) {
        return 0;
    }
    Helper40d_00403350(str1, cell, 0, len + 1);
    if (strlen(str1) == 0 || strlen(str1) > 0x800) {
        return 0;
    }
    unsigned char a = (unsigned char)params[3];
    unsigned char b = (unsigned char)params[4];
    char *str3;
    Helper40d_00403100(amx, params[5], &cell);
    Helper40d_004031D0(cell, &len);
    if (len <= 0) {
        return 0;
    }
    char *str2 = (char *)_alloca(len + 1);
    if (!str2) {
        return 0;
    }
    Helper40d_00403350(str2, cell, 0, len + 1);
    if (strlen(str2) == 0 || strlen(str2) > 0x20) {
        return 0;
    }
    CObj40d *obj = pool->Get_40d(id);
    if (!obj) {
        return 0;
    }
    obj->Method0049DBB0_40d(a, str1, b, str2,
                            (unsigned char)params[6],
                            (unsigned char)params[7], params[8], params[9],
                            (unsigned char)params[10]);
    CPlayerPool40d *playerPool = g_004FC438_40d->m_8;
    if (!playerPool) {
        return 0;
    }
    int highest = playerPool->m_30d50;
    for (int i = 0; i <= highest; i++) {
        if (playerPool->GetPlayer_40d(i)) {
            obj->Method0049DFC0_40d(i);
        }
    }
    return 1;
}

// ---- 0x00477ed0 (PAWN native: shell-execute formatted URL/command) ----
/* B20R23: register amx parameter itself (orig
   push ebx at +0x9 then mov ebx,amx, obj 584 vs
   579 with mov at +0x9).  Register/plain/volatile
   aliases and direct-param forms B19R2-B20R11F
   all hoisted the amx load ahead of the ebx save;
   the parameter never carried the hint (the axis
   used at 0x4784b0 B20R16).  Pinning amx from
   entry raises its callee-saved priority so the
   push ebx/mov ebx,amx pair seats as orig. */
/* B20R24: register params parameter alongside
   register amx (orig push ebx at +0x9 then mov
   ebx,amx, params=EDI; obj 584 vs 579 with the
   amx mov at +0x9 ahead of the ebx save).
   Register amx param B20R23 and every alias/
   volatile/plain form B19R2-B20R11F varied amx
   or local aliases while params stayed a plain
   parameter, leaving its EDI load to schedule
   ahead of the save.  Pinning params from entry
   raises both callee-saved priorities together
   so push ebx/mov ebx,amx and push edi/mov
   edi,params seat in orig order, dropping +5. */
/* B20R30: plain params parameter, register amx kept (orig push ebx at +0x9 then mov ebx,amx, params=EDI; obj 584 vs 579, amx mov ahead of ebx save). Register params B20R24 predates the volatile params[1] read, register s, str2 zero-init and buf/host union views B20R26-B20R29; in this combination the params hint may be what pulls both callee-saved loads ahead of the saves, while plain params still seats EDI from its live range (matched string natives in this file use plain params). Dropping only that hint may reseat push ebx before mov ebx,amx, dropping +5. */
/* B20R36: register params on the outer function too
   (orig push ebx at +0x9 then mov ebx,[ebp+8], push
   esi/edi, mov edi,[ebp+0xc]; obj 584 vs 579, mov at
   +0x9 ahead of the ebx save).  Register params was
   only tried on the inner Body40d helper (B20R35)
   while the outer params stayed plain, so allocation
   priority is set by the outer signature; pinning
   both params from entry may reseat push ebx before
   mov ebx,amx and drop +5.  Mangling unchanged. */
/* R75: plain outer amx parameter, inner register
   amx/params pair kept. Asm: orig push ebx at +0x9
   then mov ebx,[ebp+8], push esi/edi, mov edi,
   [ebp+0xc]; obj 584 vs 579, amx mov ahead of push
   ebx. Outer register amx (B20R23) predates the
   Body40d helper (R34) and inner register pair
   (B20R35); the outer hint may force callee-saved
   allocation at entry before the inline instance
   sequences it. Dropping only the outer hint may
   seat push ebx before mov ebx,amx, dropping +5.
   Mangling unchanged. */
/* B20R78: outer register hint moved from params to amx.
   Asm: push ebx / mov ebx,[ebp+8] / push esi / push edi /
   mov edi,[ebp+0xc] -- amx=EBX saved+loaded first,
   params=EDI last. Outer hints since B20R36 pin params
   (R75 dropped only the amx hint, plain amx + register
   params kept through plain-s born-at-use R76/R77, obj
   still 584). Inverse pairing (register outer amx, plain
   outer params, inner register pair kept) untried in the
   Body40d-helper shape; prioritizing amx at the outer
   signature may seat push ebx before mov ebx,amx,
   dropping +5. Mangling unchanged. Confirm: 579, push
   ebx at +0x9; refute: still 584/prefix unchanged. */
/* B20R82: plain outer amx, last register hint in the
   function dropped (orig push ebx at +0x9 / mov
   ebx,[ebp+8] / push esi/edi / mov edi,[ebp+0xc]; obj
   584 vs 579, amx mov ahead of push ebx). Plain outer
   amx R75 still had register outer params + inner pair;
   since then plain s R77, plain inner amx R79, plain
   str2 R80, plain inner params R81. Zero hints untried;
   amx/params should seat EBX/EDI from live ranges alone.
   Mangling unchanged. Confirm: 579, push ebx at +0x9;
   refute: still 584/prefix unchanged. */
int Func00477ED0_40d(void *const amx, int *const params) /* R108: const-pointer params alongside const amx R100 (orig push ebx 0x477ed9 / mov ebx,[ebp+8] / push esi/edi / mov edi,[ebp+0xc] params=EDI never reseated, frame 0x310 size 579; obj 584 amx mov ahead of push ebx through pp40d birth-order R106/flattened s guard R107, top-level const params untried, unmangled). Confirm 579 push ebx +0x9 frame 0x310; refute 584/inert. */
{
    /* R34: whole body in a local-class forceinline
       helper instance, register amx on the inner
       params too.  Asm evidence: orig push ebp /
       mov ebp,esp / sub esp,0x310 / push ebx /
       mov ebx,[ebp+8] / push esi / push edi /
       mov edi,[ebp+0xc]; obj 584 vs 579, amx mov
       at +0x9 ahead of the ebx save.  Register/
       alias/volatile/frame/union/str2/s axes
       B19R2-B20R30 all kept the body in this
       frame, so callee-saved allocation hoists
       the amx load ahead of push ebx; a separate
       inline instance for the whole body (the
       axis that seated the 0x4793f0 prefix)
       sequences allocation inside the instance
       and may seat push ebx/mov ebx,amx as orig,
       dropping +5.  Semantics identical. */
    /* R84: Body40d forceinline wrapper removed, body back in outer frame. Asm: orig push ebx/mov ebx,[ebp+8]/push esi/edi/mov edi,[ebp+0xc]; obj 584 vs 579, amx mov ahead of push ebx. Wrapper added R34 and kept through every register/volatile/scope-inner dose since; in current zero-hint shape the inline-instance parameter copy may pull amx load ahead of ebx save. Plain outer body untried in this shape. */
    // B18R3: buf declared before host, reverting
    // B18R2 (orig buf ebp-0x310, host ebp-0x110,
    // scalars ebp-4..-0x10 above both).
    // B19R3: frame struct (orig frame 0x310, buf
    // ebp-0x310, host -0x110, len2 -0x10, len -0xc,
    // str1 -8, cell2 -4; dead pad slots B19R2 were
    // eliminated, obj frame 0x30c, sub disp -4 at
    // +0x5, obj +16).
    // B19R6: register amx/params aliases declared before
    // the frame struct (orig push ebx at +0x9, amx=EBX,
    // params=EDI, frame 0x310; aliases after the frame
    // B19R5 loaded amx before the ebx save, obj +18).
    // B19R8: plain amx/params, register aliases
    // dropped, strlen-to-cell as separate statements
    // below (orig push ebx/mov ebx,amx/push esi/edi/
    // mov edi,params, strlen sub flags reused by
    // the je after the cell store; register aliases
    // R6 loaded params[1] before the ebx save and
    // (cell=strlen)==0 emitted test eax,eax before
    // each store, obj +18).
    /* B20R29: buf/host as anonymous-union char/dword
       views in the frame struct (orig push ebx at
       +0x9 then mov ebx,amx, params=EDI; obj 584 vs
       579, amx mov at +0x9 ahead of the ebx save).
       The frame layout has been plain char arrays +
       scalars since B19R3 through every register/
       alias/volatile/str2/s dose B19R2-B20R28; the
       union views (identical offsets/sizes, member
       names unchanged) change the struct's alias
       shape and may reseat the ebx/esi/edi saves so
       push ebx seats before mov ebx,amx, dropping
       +5.  Semantics identical. */
    /* B20R93: buf/host as plain char arrays,
       anonymous-union dword views dropped. Asm:
       orig sub esp,0x310 / push ebx at +0x9 / mov
       ebx,[ebp+8] / push esi/edi / mov edi,[ebp+0xc],
       buf ebp-0x310, host ebp-0x110, len2 -0x10,
       len -0xc, str1 -8, cell2 -4; obj 584 vs 579,
       amx mov ahead of push ebx. The union views
       (bufw/hostw, never read) were added B20R29
       to reseat the saves and kept through wrapper
       removal R84, ternary fetches R85/R86, named/
       reused/plain sz40d R87-R92; plain arrays in
       this shape are untried. Identical sizes/
       offsets (512+256+0x10=0x310), only the
       struct's alias shape changes, which may
       reseat push ebx before mov ebx,amx, dropping
       +5. Confirm: 579, push ebx at +0x9, frame
       0x310; refute: still 584/prefix unchanged. */
    struct Frame40d {
        char buf[512];
        char host[256];
        int len2;
        int len;
        char *str1;
        int cell2;
    } frame40d;
    // Orig slots: len2 ebp-0x10, len ebp-0xc, str1 ebp-8,
    // cell2 ebp-4, cell in dead params slot ebp+0xc, str2 EDI.
    // R4: cell declared last.
    // R7: cell declared last, no zero inits (orig cell in
    // dead params slot ebp+0xc, cell2 -4, str1 -8, len
    // -0xc, len2 -0x10, str2=EDI; obj cell at ebp-4).
    // R9: cell2/str1/len/len2/cell/str2 declaration
    // order (orig cell dead params slot ebp+0xc, cell2
    // ebp-4, str1 ebp-8, len ebp-0xc, len2 ebp-0x10,
    // str2=EDI; R8 order gave cell ebp-4, str1 in the
    // params slot, cell2 ebp-8).
    // B19R2: register amx/params aliases plus dead pad
    // slots (orig frame 0x310, amx=EBX, params=EDI;
    // port+register amx B19R1 still frame 0x308, no
    // ebx save, params in ECX at entry).
    // B19R5: register amx/params aliases with the
    // frame struct kept (orig push ebx/mov ebx,amx/
    // push esi/edi/mov edi,params, cell in the dead
    // params slot; no-alias form B19R4 loaded amx
    // before the ebx save at +0x9, obj +16, aliases
    // without the frame struct B19R2 also +16).
    // B19R4: no amx/params aliases, frame struct
    // kept (orig push ebp/sub 0x310/push ebx/mov
    // ebx,amx/push esi/edi/mov edi,params; register
    // aliases B19R2/B19R3 loaded amx before the ebx
    // save at +0x9, obj +16/+18).
    // B19R11: register str2 (orig push ebx/mov ebx,
    // amx/push esi/edi/mov edi,params, str2=EDI after
    // params dies; plain str2 with register amx R9/R10
    // loaded amx before the ebx save at +0x9, obj
    // +16 -> +5 with the split guards R10).
    // B19R12: register params alias declared first,
    // str2/amx plain below (orig push ebx/mov ebx,
    // amx/push esi/edi/mov edi,params, str2=EDI
    // after params dies; register str2 + register
    // amx R11 seated amx=EDI, params uncached in
    // ECX at entry, obj +5; register amx+params
    // was only tried before the frame struct/
    // split guards, +16/+18).
    // B19R14: register amx alias declared before
    // the register params alias (orig push ebx/mov
    // ebx,amx/push esi/edi/mov edi,params at +0x9,
    // str2=EDI after params dies; params-alias-
    // first + plain amx R12 loaded amx before the
    // ebx save, obj +6; register amx+params was
    // only tried before the split guards).
    // B20R4: plain params alias, register amx +
    // register str2 kept (orig push ebx/mov ebx,
    // amx at +0x9, push esi/edi, mov edi,params,
    // str2=EDI after params dies; register params
    // + register str2 B20R3 obj +6; plain params
    // alias was only tried with plain str2).
    // B20R10: amx param used directly, alias
    // dropped (orig push ebx/mov ebx,amx at
    // +0x9, edi=params; register amx alias +
    // direct params B21 seated push ebx ahead
    // of the load, obj +5).
    // B20R5: volatile params alias, register amx/
    // str2 kept (orig push ebx/mov ebx,amx at +0x9,
    // push esi/edi, mov edi,params, str2=EDI after
    // params dies; plain params alias B20R4 and
    // register params B20R3 both obj +6; volatile
    // alias untried, may pin the edi load order).
    // B20R3: register str2 with register amx/params
    // aliases kept (orig push ebx/mov ebx,amx at
    // +0x9, push esi/edi, mov edi,params, str2=EDI
    // after params dies; plain str2 B19R14 loaded
    // amx before the ebx save at +0x9, obj +6;
    // register str2 was only tried with plain
    // params R11, obj +5).
    // B20R10F: plain amx alias used for every
    // helper call (orig push ebx/mov ebx,amx at
    // +0x9, push esi/edi, mov edi,params; direct
    // amx B20R10 loaded amx before push ebx,
    // obj +5; register amx alias seated push
    // ahead of load, plain alias untried).
    // B20R11F: register amx alias, late register str2
    // declaration from B20R11 kept (orig push ebx/
    // mov ebx,amx at +0x9, push esi/edi, mov edi,
    // params; plain amx alias obj +5 with a load
    // before the ebx save at +0x9; register amx
    // was only tried with str2 declared early).
    /* B20R25: redundant amx40d alias dropped,
       register amx parameter used directly
       (orig push ebx at +0x9 then mov ebx,amx,
       params=EDI; obj 584 vs 579 with the amx
       mov at +0x9 ahead of the ebx save).
       Direct amx was tried B20R10 only BEFORE
       the register amx+params parameter hints
       B20R23/B20R24; with both params now
       pinned, the extra register-alias copy
       is a second live-range start for the
       same value that can pull the load ahead
       of push ebx.  Removing it (untried in
       this combination) lets the pinned param
       seat push-then-mov as orig. */
    // B19R9: register amx alias only, params plain
    // (orig push ebx/mov ebx,amx/push esi/edi/mov
    // edi,params; plain amx/params R8 seated amx=
    // EDI/params=ECX with no ebx save, obj +16;
    // register amx+params aliases R5/R6 loaded
    // params[1] before the ebx save, +16/+18).
    // B18R10: cell as a reference to the params slot
    // (orig cell in the dead params slot ebp+0xc,
    // params=EDI until str2, strlen results stored
    // to ebp+0xc; plain cell local B18R4 got its own
    // slot, p/cast form was +16).
    /* B20R38: plain int cell local, reference to
       the params slot dropped.  Asm evidence: orig
       push ebx / mov ebx,[ebp+8] / push esi / push
       edi / mov edi,[ebp+0xc], ecx=[edi+4], lea
       eax,[ebp+0xc] as &cell, strlen results stored
       to [ebp+0xc] -- cell occupies the dead home
       slot of the register-cached params (EDI),
       normal slot reuse, while obj 584 vs 579 loads
       amx ahead of push ebx at +0x9.  The reference
       binding (B18R10, pre-body-helper/register-
       params) forces the params address live at
       entry and can pull the amx/params loads ahead
       of the callee-saved saves; a plain local lets
       allocation reuse the slot and seat push ebx
       first. */
    /* B20R50: cell as int reference bound to the params home slot, volatile cell B20R49 dropped (obj 615 vs 579, +36; volatile overshot from 567). Asm: orig lea eax,[ebp+0xc] as &cell, cell value mov eax,[ebp+0xc], every strlen result mov [ebp+0xc],eax then jz on sub flags -- cell occupies dead home slot of register-cached params (EDI). Reference form was only tried pre-body-helper/register-params (B18R10); in current shape it forces the [ebp+0xc] home without volatile reloads. */
    /* B20R91: register sz40d declared before the
       cell reference and first fetch, placement
       only (assignment sites unchanged). Asm: orig
       push ebx / mov ebx,[ebp+8] / push esi /
       push edi / mov edi,[ebp+0xc], sz seats ESI
       at both fetches (lea esi,[eax+1] 0x477f07
       and 0x477f5e, push esi copy size); obj 584
       vs 579, amx mov ahead of push ebx. sz40d
       was named at the first fetch R87, reused
       R88, hinted R89 and paired with register
       str2 R90, always declared after the first
       helper pair, so its symbol enters the
       callee-saved pool after amx and params are
       already sequenced. Declaring it at body
       head, ahead of the first amx use, is the
       untried placement axis and may reseat push
       ebx before mov ebx,amx, dropping +5.
       Confirm: 579, push ebx at +0x9, lea esi
       twice; refute: still 584 or frame > 0x310. */
    /* B20R127: pp40d alias removed, params read direct (orig push ebx 0x477ed9/mov ebx,[ebp+8]/push esi/edi/mov edi,[ebp+0xc], only amx+params claimants at head; pp40d alias since R103 hint-swept thru R126, obj 584 vs 579 mov amx ahead of push ebx. Confirm: push ebx first, toward 579; refute: inert 584) */ /* B20R125: plain const pp40d, register dropped (orig push ebx 0x477ed9/mov ebx,[ebp+8]/push esi/edi/mov edi,[ebp+0xc], params=EDI seat from live range at head, frame 0x310 size 579; obj 584 amx mov ahead of push ebx, pp40d register since R103 through plain-const str1t40d R122/str2 R123, plain-const pp40d untried -- last register claimant born at head). Confirm: 579, push ebx at +0x9 before mov ebx,[ebp+8], frame 0x310; refute: inert 584 or pp40d homes. */ /* B20R106: pp40d claimant declared before sz40d/cell, birth-order permutation only (orig push ebx 0x477ed9 / mov ebx,[ebp+8] / push esi/edi / mov edi,[ebp+0xc] params=EDI at head, sz=ESI born later at lea esi,[eax+1] 0x477f07, frame 0x310 size 579; obj 584 amx mov ahead of push ebx through pp40d alias R103/const-ptr pp40d R104/register sz40d R105, pp40d declared after sz40d+cell since its introduction). Confirm: 579, push ebx at +0x9 before mov ebx,[ebp+8], frame 0x310; refute: still 584/prefix unchanged or pp40d homes. */
    /* R146: dead sz40d declaration removed, macro fetches R144/R145 left it unused (orig 579 obj 584; orig lea esi,[eax+1] 0x477f07/0x477f5e push esi copy size, no named size claimant, push ebx 0x477ed9 before mov ebx,[ebp+8], frame 0x310; dead decl removal in dead state never tried. Confirm: push ebx +0x9, size toward 579, frame 0x310; refute: inert 584) */ /* R105: register sz40d restored in current shape, head placement kept (orig lea esi,[eax+1] 0x477f07 and 0x477f5e, push esi copy size both fetches, sz=ESI callee-saved, push ebx 0x477ed9 before mov ebx,[ebp+8], frame 0x310 size 579; obj 584 through const-ptr pp40d R104/pp40d alias R103/in-condition strlen R101-R102 with plain sz40d since R92 -- register sz R89 predates head placement R91, plain buf/host R93, str1v40d R95-R99 and pp40d, so hint+placement+current claimant pool untried). Confirm push ebx +0x9, lea esi twice, size toward 579; refute 584/inert or frame >0x310. */ /* B20R92: plain sz40d, hint dropped, decl-before placement R91 kept, coordinator fill-in (orig 579 lea esi,[eax+1] both fetches, push ebx before mov ebx,amx; register R89 predates placement R91/register str2 R90. Confirm push ebx +0x9, lea esi twice, size toward 579; refute sz slot or prefix unchanged) */
    /* B20R150: cell reference claimant removed, params home slot direct per site (orig lea eax,[ebp+0xc] push 0x477ee5, mov eax,[ebp+0xc] 0x477ef0, strlen stores mov [ebp+0xc],eax, push ebx 0x477ed9 before mov ebx,[ebp+8], frame 0x310 size 579; obj 584, cell reference since B19R10 kept through claimant removals R140-R149, direct slot never tried). Confirm push ebx +0x9, size toward 579 frame 0x310; refute inert 584/grows. */
    /* B20R103: params reads through a register const-pointee
       alias pp40d (cell still binds the params home slot).
       Asm: orig push ebx 0x477ed9 / mov ebx,[ebp+8] / push
       esi/edi / mov edi,[ebp+0xc] / mov ecx,[edi+4], second
       fetch mov eax,[edi+8] 0x477f39, params=EDI read-only
       then EDI reused by str2; obj 584 vs 579, amx mov ahead
       of push ebx. Register/plain/volatile params and plain
       aliases tried B19-B20R83, const amx R100, but a
       const-pointee claimant alias for params never dosed
       here (axis seated head at 0x4784b0 R96). Immutable EDI
       range may reseat saves so push ebx precedes mov ebx.
       Mangling unchanged (local alias). Confirm: 579, push
       ebx at +0x9, edi params loads, frame 0x310; refute:
       still 584/prefix unchanged or pp40d homes. */
    /* R104: const-pointer pp40d, register+const-pointee R103 kept (orig params=EDI read-only never reseated, push ebx 0x477ed9 before mov ebx,[ebp+8], obj 584 vs 579; const-pointer pp40d untried). Confirm 579 push ebx +0x9 frame 0x310; refute 584/inert. */
    /* B20R83: plain params[1] read, volatile cast dropped.
       Asm: orig push ebx/mov ebx,[ebp+8]/push esi/edi/mov
       edi,[ebp+0xc]/mov ecx,[edi+4] -- plain load after the
       callee-saved saves; obj 584 vs 579, amx mov ahead of
       push ebx. The volatile params[1] read (added ~B20R26,
       pre-Body40d-helper/cell-reference/zero-hint shape) is
       the first sequenced use in the body and may pull the
       amx/params loads ahead of the saves; plain read in
       current shape untried. Confirm: 579, push ebx at +0x9;
       refute: still 584/prefix unchanged. */
    {
    register const int p1v152(*(params + 1)); /* B20R160: direct-init p1v152, copy-init dropped (orig push ebx 0x477ed9 before mov ebx,[ebp+8], mov ecx,[edi+4] ECX-transient, frame 0x310 size 579; obj 584 amx mov ahead of push ebx, p1v152 copy-init since R152 through cellp/lenp/cell2p/len2p splits R154-R157 and ==0 guards R158/R159, birth form never dosed in this unit, direct-init axis from twins 0x4784b0 R158 and 0x4793f0 R153-R158). Confirm push ebx +0x9 before mov ebx,[ebp+8], size toward 579 frame 0x310; refute inert 584 or p1v152 homes. */ /* R152: params[1] split into register+const claimant born at head fetch (orig push ebx 0x477ed9/mov ebx,[ebp+8]/push esi/edi/mov edi,[ebp+0xc]/mov ecx,[edi+4]/lea eax,[ebp+0xc]/push eax/ecx/ebx, ECX-transient write-once no home, frame 0x310 size 579; obj 584 amx mov ahead of push ebx, params[1] inline in every dose through pp40d removal R127/cell-reference removal R150/s ==0 R151). Confirm: push ebx +0x9 before mov ebx,[ebp+8], mov ecx,[edi+4], size toward 579 frame 0x310; refute: inert 584 or p1v152 homes. */
    register int *const cellp157 = (int *)&params; /* R157: first-fetch cell out-address split into register+const claimant born after p1v152 load (orig mov ecx,[edi+4]/lea eax,[ebp+0xc]/push eax/ecx/ebx 0x477ee2-0x477eea, EAX write-once no home, push ebx 0x477ed9 before mov ebx,[ebp+8], frame 0x310 size 579; obj 584, p1v152/p2v153 values + lenp154/cell2p155/len2p156 addresses split R152-R156, (int*)&params inline in every dose, cell reference removed R150 was long-lived); confirm=push ebx +0x9 before mov ebx,[ebp+8], lea eax,[ebp+0xc] held across pushes, size toward 579 frame 0x310; refute=inert 584 or cellp157 homes. */
    Helper40d_00403100(amx, p1v152, cellp157);
    register int *const lenp154 = &frame40d.len; /* R154: first-fetch len out-address split into register+const claimant born after the 03100 call (orig mov eax,[ebp+0xc] 0x477ef0/lea edx,[ebp-0xc] 0x477ef3/push edx/push eax/call 0x4031d0, EDX write-once no home, push ebx 0x477ed9 before mov ebx,[ebp+8], frame 0x310 size 579; obj 584, p1v152 R152/p2v153 R153 split the params values only, &frame40d.len inline in every dose, no address claimant ever in unit); confirm=push ebx +0x9 before mov ebx,[ebp+8], lea edx,[ebp-0xc] held across pushes, size toward 579 frame 0x310; refute=inert 584 or lenp154 homes. */
    Helper40d_004031D0(*(int *)&params, lenp154);
    }
    /* R86: single ternary str1 fetch, zero in else arm only. Asm: orig len<=0 jle and alloca-null jz both jump to the single mov [ebp-8],0 at 0x477f32; obj 584 vs 579, amx mov ahead of push ebx. Nested two-arm str1=0 duplicates the zero arm (ternary applied to str2 R85, str1 untried here); one zero arm may merge the join and reseat callee-saved saves. Confirm: 579, push ebx at +0x9; refute: still 584. */
    /* B20R87: fetch size as a named plain local assigned in the ternary arm. Asm: orig mov eax,[ebp-0xc]/test/jle/lea esi,[eax+1]/mov eax,esi/add 3/and ~3/call alloca, then push esi as the copy size at 0x477f23 -- ESI is a named len+1 live range held across the alloca into the copy; obj 584 vs 579, amx mov ahead of push ebx. Every prior axis varied hints/aliases/volatile/frame/wrapper/ternary shape, never naming the fetch size; source recomputes frame40d.len+1 from the slot at both sites. A named sz40d born exactly at the lea position enters the callee-saved pool at the first fetch and may reseat push ebx before mov ebx,amx, dropping +5. Confirm: 579, push ebx at +0x9, lea esi,[eax+1]; refute: still 584, or sz40d takes a frame slot (frame >0x310). */
    /* B20R89: register sz40d, hint added to the
       plain named fetch size. Asm: orig lea
       esi,[eax+1] at both fetches (0x477f07,
       0x477f5e), push esi as copy size both times
       -- sz is a callee-saved ESI live range;
       obj 584 vs 579, amx mov ahead of push ebx.
       sz40d was named plain R87 and reused plain
       R88, never hinted; pinning it enters the
       callee-saved pool with defined priority at
       the first fetch and may reseat push ebx
       before mov ebx,amx, dropping +5. Confirm:
       579, push ebx at +0x9, lea esi twice;
       refute: still 584 or frame >0x310. */
    if (frame40d.len > 0 && (frame40d.str1 = (char *)_alloca(1 + frame40d.len)) != 0) { /* B20R161: operand-first alloca size, copy-arg len+1 kept (orig lea esi,[eax+1] 0x477f07 single ESI size seat, push esi copy size 0x477f23, push ebx 0x477ed9 before mov ebx,[ebp+8], frame 0x310 size 579; obj 584, len+1 at both fetch sites in every dose through macro fetch R145 and p1v152 direct-init R160, operand commute never dosed in this unit). Confirm single lea esi,[eax+1] feeding alloca and push esi, push ebx at +0x9, size toward 579 frame 0x310; refute inert 584 or a second lea grows. */ /* R145: plain macro str1 fetch, str1t137 claimant + ternary dropped (orig lea esi,[eax+1] 0x477f07 push esi copy size, mov eax,esp/test/mov [ebp-8],eax/jz 0x477f17-1e, single mov [ebp-8],0 join 0x477f32, push ebx +0x9 frame 0x310 size 579; obj 584, ternary str1 R133/R135/scoped claimant R137 and macro str2 R144 inert, macro form untried at str1 here). Confirm push ebx +0x9, size toward 579; refute inert 584/grows. */
        Helper40d_00403350(frame40d.str1, *(int *)&params, 0, frame40d.len + 1);
    } else
        frame40d.str1 = 0;
    /* B20R28: register str2 zero-initialized
       at declaration (orig push ebx at +0x9
       then mov ebx,amx, params=EDI, str2=EDI
       after params dies; obj 584 vs 579 with
       the amx mov at +0x9 ahead of the ebx
       save).  str2 has been declared
       uninitialized in every form since
       B19R11 (register/plain/placement axes
       B19R2-B20R27 varied amx/params/s and
       alias shapes, never str2's
       initialization); born-initialized, its
       live range starts at the declaration
       point between the two fetches, entering
       callee-saved allocation with a defined
       first value that may reseat the
       ebx/esi/edi saves so push ebx seats
       before mov ebx,amx, dropping +5.  The
       zero is overwritten on both arms below
       before any use; semantics identical. */
    /* B20R37: str2 zero-init at declaration
       dropped (orig xor edi,edi only in the
       len2<=0/alloca-fail arm at 0x477f86, no
       zeroing before the params[2] fetch while
       edi still holds params; obj 584 vs 579,
       mov at +0x9 ahead of push ebx). The =0
       init B20R28 predates body helper R34 +
       register params B20R35/B20R36; both arms
       below assign str2 before any use. */
    /* B20R80: plain str2, register hint dropped in
       the current shape. Asm: orig push ebx at +0x9 /
       mov ebx,[ebp+8] / push esi / push edi / mov
       edi,[ebp+0xc]; obj 584 vs 579, amx mov ahead of
       push ebx; str2=EDI only after params dies at
       the second fetch. Plain str2 was last tried
       pre-Body40d-helper/pre-cell-reference (B19R14,
       obj +6 with register amx alias); since then the
       s hint was dropped (R76/R77) and inner amx made
       plain (R79), leaving str2 as the last hinted
       late local in the callee-saved priority pool.
       Dropping it may reseat push ebx before mov
       ebx,amx while str2 still inherits EDI from its
       live range. Confirm: 579, push ebx at +0x9;
       refute: still 584/prefix unchanged, or str2
       takes a frame slot (frame >0x310). */
    /* R85: single ternary str2 fetch, zero in else arm only. Asm: orig len2<=0 jle and alloca-null jz both jump to the single xor edi,edi join at 0x477f86, str2=EDI after params dies; obj 584 vs 579 through register/volatile/scope doses and R84 wrapper removal. Nested two-arm str2=0 duplicates the zero arm; single-ternary fetch (seated str2 at 0x4784b0/0x4793f0 shapes) untried here, may merge join and reseat callee-saved saves. Confirm: 579 push ebx at +0x9; refute: still 584. */
    register const int p2v153 = params[2]; /* R153: params[2] split into register+const claimant born at second fetch (orig mov eax,[edi+8] 0x477f39 load-then-push EAX-transient, push ebx 0x477ed9 before mov ebx,[ebp+8], frame 0x310 size 579; obj 584, params[2] inline in every dose, only params[1] split R152, pp40d alias removed R127); confirm=push ebx +0x9 before mov ebx,[ebp+8], mov eax,[edi+8], size toward 579 frame 0x310; refute=inert 584/grows or p2v153 homes */
    register int *const cell2p155 = &frame40d.cell2; /* R155: second-fetch cell2 out-address split into register+const claimant born after p2v153 load (orig mov eax,[edi+8] 0x477f39/lea edx,[ebp-4] 0x477f3c/push edx/push eax/push ebx/call 0x403100, EDX write-once no home, push ebx 0x477ed9 before mov ebx,[ebp+8], frame 0x310 size 579; obj 584, p2v153 R153/lenp154 R154 split value+first len address only, &frame40d.cell2 inline in every dose, twin 0x474e80 cell2p152 axis); confirm=push ebx +0x9 before mov ebx,[ebp+8], lea edx,[ebp-4] held across pushes, size toward 579 frame 0x310; refute=inert 584 or cell2p155 homes. Semantics identical. */
    Helper40d_00403100(amx, p2v153, cell2p155); /* B20R103: pp40d read, see decl above */
    register int *const len2p156 = &frame40d.len2; /* R156: second-fetch len2 out-address split into register+const claimant born after the 03100 call (orig mov edx,[ebp-4] 0x477f47/lea ecx,[ebp-0x10] 0x477f4a/push ecx/push edx/call 0x4031d0, ECX write-once no home, push ebx 0x477ed9 before mov ebx,[ebp+8], frame 0x310 size 579; obj 584, p1v152/p2v153 value splits + lenp154 first len address + cell2p155 second cell address split R152-R155, &frame40d.len2 inline in every dose, last inline out-address in the fetch pair); confirm=push ebx +0x9 before mov ebx,[ebp+8], lea ecx,[ebp-0x10] held across pushes, size toward 579 frame 0x310; refute=inert 584 or len2p156 homes. Semantics identical. */
    Helper40d_004031D0(frame40d.cell2, len2p156);
    /* B20R88: str2 fetch size reuses the plain sz40d
       local from the str1 fetch. Asm: orig lea
       esi,[eax+1] at both fetches (0x477f07 str1,
       0x477f5e str2) with push esi as the copy size
       both times -- one ESI size seat reused; obj
       584 vs 579, amx mov ahead of push ebx. R87
       named sz40d for str1 only, str2 still
       recomputes frame40d.len2+1 from the slot at
       both sites; a single size live range spanning
       both fetches is untried and may reseat push
       ebx before mov ebx,amx, dropping +5. Confirm:
       579, push ebx at +0x9, lea esi,[eax+1] twice;
       refute: still 584 or frame >0x310. */
    /* B20R90: register str2 alongside register sz40d.
       Asm: orig push ebx at +0x9 / mov ebx,[ebp+8] /
       push esi / push edi / mov edi,[ebp+0xc], params
       in EDI then str2 inherits EDI (mov edi,esp at
       0x477f6e, xor edi,edi fallback 0x477f86), sz in
       ESI at both fetches; obj 584 vs 579, amx mov
       ahead of push ebx. Register str2 was dropped
       B20R80, before plain outer amx R82, plain
       params[1] R83, wrapper removal R84, ternary
       str2/str1 R85/R86, named sz R87, sz reuse R88
       and register sz R89; the hinted str2+sz pair
       (EDI and ESI seats) in this plain-amx/params,
       no-wrapper shape is untried and may reseat
       push ebx before mov ebx,amx, dropping +5.
       Confirm: 579, push ebx at +0x9, str2=EDI,
       sz=ESI; refute: still 584, or str2 takes a
       frame slot (frame > 0x310). */
    char *str2; /* R149: plain str2, register dropped (orig 579 obj 584 frame 0x310; orig push ebx +0x9 before mov ebx,[ebp+8] str2=EDI mov edi,esp 0x477f6e; register since R90/R136 thru macro-fetch R144. Confirm 579 push ebx +0x9 str2 EDI; refute inert 584) */ /* R144: plain macro str2 fetch below, ternary+sz40d claimant dropped (orig lea esi,[eax+1] 0x477f5e push esi copy size, mov edi,esp 0x477f6e, xor edi,edi join 0x477f86, push ebx +0x9 frame 0x310 size 579; obj 584, short-circuit ternary R134/register R136 inert, macro form R140 twin axis untried here). Confirm push ebx +0x9, size toward 579; refute inert 584/grows. */ /* R136: register str2 on short-circuit fetch, plain dropped (orig len2 test/jle 0x477f5c, mov edi,esp 0x477f6e str2=EDI across copy to strlen/sprintf, xor edi,edi join 0x477f86, obj 584 vs orig 579; register+const ternary pre-R123, plain const R123, plain short-circuit R134, register+short-circuit never, twin fetches 0x4784b0/0x4793f0 register). Confirm EDI seat, size 579; refute inert 584. */ /* R134: short-circuit str2 fetch, const dropped (orig len2 test/jle and alloca-null jz both to xor edi,edi join 0x477f86, str2=EDI; const ternary since R98/R123, short-circuit self-assign only tried at str1 R133). Confirm xor edi join/push ebx +0x9 toward 579; refute inert 584. */ /* B20R123: plain const str2, register dropped (orig str2=EDI mov edi,esp 0x477f6e/xor edi,edi fallback/push edi sprintf, seat from live range after params dies, frame 0x310 size 579 push ebx 0x477ed9 before mov ebx,[ebp+8]; obj 584 amx mov ahead of push ebx, register str2 since R90 + const R98 kept through plain sz40d R115/host-buf claimants R110-R116/goto guards R119-R121/plain-const str1t40d R122 -- last register claimant in the fetch pair, plain-const untried in current pool). Confirm: 579, push ebx at +0x9, frame 0x310; refute: still 584/inert or str2 homes. */
    if (frame40d.len2 > 0 && (str2 = (char *)_alloca(1 + frame40d.len2)) != 0) {
        Helper40d_00403350(str2, frame40d.cell2, 0, frame40d.len2 + 1);
    } else
        str2 = 0;
    // B18R5: strlen results assigned to cell (orig each
    // strlen stored to the dead params slot ebp+0xc, jz).
    // B19R10: split strlen guards with a shared fail
    // tail (orig each strlen stored to ebp+0xc then
    // jz on the sub flags to the one log/return-0
    // block at the end; combined || form R8/R9
    // emitted test eax,eax before each store,
    // obj +16).
    /* B20R27: register s local (orig push ebx at +0x9 then mov ebx,amx, params=EDI; obj 584 vs 579 with amx mov at +0x9 ahead of ebx save). Register amx/params params, alias removal and volatile params[1] read B20R23-B20R26 never varied s, a plain late local live across the strcat calls whose callee-saved allocation enters the same priority pool; hinting it may reseat the ebx/esi/edi saves so push ebx seats before mov ebx,amx, dropping +5. */
    /* B20R76: s declaration moved to its assignment
       after the sprintf, born-initialized there.
       Asm: orig push ebx at +0x9 then mov ebx,amx,
       and s is only the transient EAX result of the
       later GetStringVariable call (test eax,eax,
       strlen base in ESI), never a callee-saved seat;
       obj 584 vs 579, amx mov ahead of push ebx.
       register s was added B20R27 and declared before
       the strlen guards, extending a hinted live range
       across both guards/host/sprintf into the head
       allocation pool; born-at-use (placement axis
       never tried for s) removes that early range so
       push ebx may seat before mov ebx,amx, dropping
       +5. Confirm: size 579/prefix 53 at +0x9; refute:
       size/prefix unchanged or s takes a slot. */
    /* R148: str1v40d claimant removed, frame40d.str1 direct at strlen+sprintf (orig mov esi,[ebp-8] 0x477f88 single reload, push esi sprintf, frame0x310 orig579 push ebx 0x477ed9; obj584, claimant named R95 swept R96/R99/plain-const R132 never removed, buf/host/cfg removals R140/R142/R147 inert, macro fetches R144/R145 new pool. Confirm single mov esi,[ebp-8], toward 579; refute inert 584/reload twice) */ /* B20R132: plain const str1v40d, register dropped, last register claimant in unit (orig mov esi,[ebp-8] 0x477f88 ESI strlen base/push esi sprintf, push ebx 0x477ed9 before mov ebx,[ebp+8], frame 0x310 size 579; obj 584, register since R95 + const-pointer R96 + const-pointee R99 through plain-const str1t40d R122/str2 R123/cfg40d R126/host40d R128/s R131 -- plain-const str1v40d untried). Confirm: 579, push ebx at +0x9, single mov esi,[ebp-8], frame 0x310; refute: still 584/inert or str1v40d homes. */ /* B20R99: const-pointee str1v40d, register+const-pointer R96 kept (orig mov esi,[ebp-8] 0x477f88 ESI strlen base/push esi sprintf never written; obj 584 vs 579 amx mov ahead push ebx, R98 const str2). Confirm 579 push ebx +0x9 single mov esi; refute 584. */ /* B20R96: const-pointer str1v40d, register hint kept. Asm: orig mov esi,[ebp-8] 0x477f88 reloads str1 into ESI once after the str2 fetch, ESI is the strlen base 0x477f8b and pushed unchanged at sprintf 0x477f2c-area (push edi/push esi), never reassigned, frame sub esp,0x310, size 579, prefix push ebx 0x477ed9 / mov ebx,[ebp+8] / push esi/edi / mov edi,[ebp+0xc]; obj 584 (+5, amx mov ahead of push ebx) through wrapper removal R84, ternary fetches R85/R86, sz40d naming/hint/placement R87-R92, plain buf/host R93 and register str1v40d R95 -- const claimant never dosed anywhere in this unit (register/plain/volatile/alias axes only). An immutable ESI range entering the allocation pool at the str2-fetch join may reseat the callee-saved saves so push ebx seats before mov ebx,amx, dropping the +5. No frame/EH change expected (no home slot, frame 0x310). Confirm: 579, push ebx at +0x9, single mov esi,[ebp-8]; refute: still 584/prefix unchanged (const inert) or str1v40d takes a frame slot. */ /* B20R95: str1 reloaded into a register local after the str2 fetch, used for strlen + sprintf below (orig mov esi,[ebp-8] at 0x477f88, strlen base ESI, push esi at sprintf; sz40d's ESI seat dies at the str2 copy and str1 inherits it. Every prior dose varied amx/params/str2/s/sz hints, aliases, volatile reads, frame and wrapper, but str1 was always read straight from its frame slot at both sites, never given a named post-fetch live range). Confirm: 579, push ebx at +0x9, mov esi,[ebp-8] once; refute: still 584 or str1v40d takes a frame slot. */
    /* B20R117: combined short-circuit fail guard, in-
       condition strlen stores kept (orig sub/mov [ebp+0xc]/
       jz fail at both sites 0x477f97 and 0x477fae, one
       log/return-0 block at end; obj 584 vs 579, split
       goto guards since B19R10, combined form only tried
       R8/R9 with separate assign+test emitting test eax
       before each store). With R101 in-condition stores
       the combined form should branch on sub flags
       directly to the shared fail tail. Confirm: size
       toward 579, sub/mov/jz both sites, frame 0x310;
       refute: still 584 or test eax reappears. */
    if ((*(int *)&params = strlen(frame40d.str1)) == 0) goto fail40d; if ((*(int *)&params = strlen(str2)) == 0) /* B20R120: first fail test explicit ==0 matching second, negated form dropped (orig strlen store [ebp+0xc]/test eax/jz fail both sites 0x477f97/0x477fae; negated first kept through combined guard R117/second ==0 R118/host goto R119, obj 584 vs 579). Confirm both test/jz fail, size toward 579; refute inert 584. */ /* B20R118: second fail test explicit ==0, first kept negated (orig strlen/test eax/jz fail both arms, cell slot [ebp+0xc]; combined double-negated guard R117, obj 584 vs 579 push ebx +0x9). Confirm 579 push ebx +0x9 frame 0x310; refute 584/inert. */
        goto fail40d;
    // B18R8: nonzero test first, strcpy on both paths
    // (orig strlen stored to dead params slot, jz to
    // the 10-byte default copy block).
    // B18R13: plain truth test on the strlen store
    // (orig strlen stored to ebp+0xc, jz to the
    // default-copy block).
    /* B20R102: host/s strlen stores tested in-condition, extending R101 (which covered only the str1/str2 guards) to the remaining two sites. Asm: orig sub eax,edx / mov [ebp+0xc],eax / jz at all four strlen sites -- 0x477f97 host-adjacent guards, 0x477fd7 host (jz 0x478000 memcpy arm) and 0x478079 s (jz skip strcats) -- jz reuses sub flags, no test after the cell-slot store; obj 584 vs 579, host/s sites still separate assign+test through every dose. Confirm sub/mov/jz with no intervening test at both sites, size toward 579; refute 584/inert. */
    /* R142D8: host40d claimant removed, frame40d.host direct per site (orig lea edx,[ebp-0x110] strcpy / direct default-copy stores / lea ecx,[ebp-0x110] sprintf, address recomputed, frame 0x310 size 579 push ebx 0x477ed9 before mov ebx,[ebp+8]; obj 584, buf40d removal R140 inert, host40d last address claimant). Confirm lea pair + push ebx +0x9 toward 579; refute inert 584. */ /* B20R128: plain const-pointer host40d, register dropped (orig lea edx,[ebp-0x110] 0x477fee/lea ecx,[ebp-0x110] 0x478038 address recomputed both sites, frame 0x310 size 579, obj 584; register+const since named R110, const-only untried). Confirm lea pair, push ebx +0x9, toward 579; refute inert 584/homes */ /* B20R110: named register+const host address claimant born at host branch (orig lea edx,[ebp-0x110] 0x477fee strcpy dest / lea ecx,[ebp-0x110] 0x478038 sprintf host arg, host address recomputed both sites, frame 0x310 size 579 push ebx 0x477ed9 before mov ebx,[ebp+8]; obj 584 amx mov ahead of push ebx, host always frame-member access). Confirm 579 push ebx +0x9 frame 0x310; refute still 584/inert or host40d homes. */
    if ((*(int *)&params = strlen( /* R159: explicit ==0 host-strlen guard, negated form dropped (orig strlen store mov [ebp+0xc],eax 0x477fd9/jz default-copy 0x477fdc, strcpy fallthrough, frame 0x310 size 579 push ebx 0x477ed9; obj 584, negated host guard kept since R119 goto-if-empty, ==0 axis used only on fail-pair R118/R120 and s guards B20R151/R158). Confirm store/jz default arm, size toward 579; refute inert 584. */ /* B20R119: host branch as goto-if-empty, if/else dropped (orig strlen store [ebp+0xc]/jz default-copy 0x477fdc, strcpy fallthrough, jmp sprintf join 0x477ffe; if/else kept through plain buf R116/combined fail guard R117/R118, obj 584 vs 579). Confirm jz default arm, size toward 579; refute inert 584. */
             g_004FC43C_40d->GetStringVariable_40d(g_sz004BE86C_40d))) == 0)
        goto hostdef40d;
    {
        strcpy(frame40d.host,
               g_004FC43C_40d->GetStringVariable_40d(g_sz004BE86C_40d));
        goto hostdone40d;
    }
    hostdef40d: {
        // B18R9: 10-byte memcpy for the default host
        // with the nonzero test kept (orig inline
        // dword/dword/word copy from 0x4baa98; strcpy
        // on both paths B18R8 was -16).
        *(int *)frame40d.host = *(int *)g_sz004BAA98_40d; /* R167: memberwise 10-byte default-host copy, memcpy intrinsic dropped (orig loads ecx/edx/ax all before dword/dword/word stores 0x478000-0x47801e, frame 0x310 size 579; obj 584, memcpy since B18R9, memberwise never dosed); confirm load-load-load/store-store-store seat, size toward 579; refute inert 584. */
        *(int *)(frame40d.host + 4) = *(int *)(g_sz004BAA98_40d + 4);
        *(short *)(frame40d.host + 8) = *(short *)(g_sz004BAA98_40d + 8); /* B20R110: host40d claimant, see decl above */
    }
    hostdone40d: ;
    // B18R11: port fetched into a local before the
    // sprintf (orig str2/str1 pushed, GetInt call,
    // then port/host/buf pushed; inline call in the
    // argument list scheduled the pushes the other
    // way at the same size).
    // B19R7: port call inline in the sprintf
    // argument list, port local dropped (orig
    // frame 0x310 exactly, str2/str1 pushed,
    // GetInt call, port/host/buf pushed; named
    // port local past the frame struct R3-R6
    // kept obj +16/+18).
    /* R140: buf40d claimant removed, frame40d.buf direct per site (orig lea recomputed sprintf/strcat/shell; obj584 orig579 frame0x310; confirm toward579 push ebx +0x9, refute inert584) */ /* B20R116: plain const buf40d register dropped (orig lea edx,[ebp-0x310] 0x47803f sprintf, buf transient recomputed never callee-saved; register+const since R111, obj 584 vs 579). Confirm 579 push ebx +0x9; refute 584/inert. */ /* B20R111: named register+const buf claimant at sprintf, symmetric host40d R110 (orig lea edx,[ebp-0x310] 0x47803f, lea edi strcat, lea eax import, frame 0x310 size 579 push ebx before mov ebx,[ebp+8]; obj 584 buf frame-member every site). Confirm 579 push ebx +0x9; refute 584/homes. */
    Helper40d_0049F710(
        frame40d.buf, g_sz004BE84C_40d, frame40d.host, /* B20R110: host40d claimant, see decl above */
        g_004FC43C_40d->GetIntVariable_40d(g_sz004BE864_40d),
        frame40d.str1, str2); /* R148: sprintf str1 arg direct from frame slot (orig push esi after push edi/str2) */
    /* R77: plain s, register hint dropped in the
       born-at-use placement. Asm: orig push ebx at
       +0x9 then mov ebx,[ebp+8], push esi/edi, mov
       edi,[ebp+0xc]; obj 584 vs 579, amx mov ahead
       of push ebx; s is only the transient EAX
       result of GetStringVariable (test eax,eax,
       strlen base), never a callee-saved seat.
       register s (B20R27) was kept through the
       B20R76 move to born-at-use; plain s in this
       placement untried. Dropping the hint removes
       s from the callee-saved priority pool that
       may pull the amx load ahead of push ebx.
       Confirm: 579, push ebx before mov ebx,amx;
       refute: still 584/prefix at +0x9. */
    { /* R147: cfg40d claimant removed, g_004FC43C_40d direct at s fetch like host/GetInt sites, s scope kept (orig mov ecx,[0x4fc43c] 0x478050 fresh per call, frame0x310 orig579 push ebx 0x477ed9; obj584, cfg40d named R113 swept R126/R129 scoped R138, buf/host removals R140/R142 inert. Confirm fresh mov ecx,[g], toward 579; refute inert 584) */ /* R138: s scoped to fetch+strcat block */ /* R129 fill-in (worker 429): register+const cfg40d, plain const B20R126 */ /* B20R126: plain const cfg40d, register dropped (orig mov ecx,[0x4fc43c] 0x478050 ECX-transient this for single GetStringVariable call, never callee-saved, frame 0x310 size 579 push ebx 0x477ed9 before mov ebx,[ebp+8]; register+const since named R113, obj 584, plain-const untried). Confirm 579 push ebx +0x9 frame 0x310; refute inert 584/homes. */ /* B20R113: named register+const console-this claimant at s fetch (orig mov ecx,[0x4fc43c] 0x478050/push 0x4be840/call 0x490ba0, this reloaded fresh per call, frame 0x310 size 579 push ebx 0x477ed9 before mov ebx,[ebp+8]; obj 584, host/buf claimants R110/R111, console this never named). Single use born at fetch, no cross-call caching. Confirm 579 push ebx +0x9 frame 0x310; refute still 584/homes. Local, mangling unchanged. */
    const char *const s = /* B20R112: const-pointee s (orig GetStringVariable eax/test/strlen/strcat pushes, s transient never written, push ebx 0x477ed9 before mov ebx,[ebp+8], frame 0x310 size 579; obj 584, const-pointee s untried). Confirm 579 push ebx +0x9 frame 0x310; refute still 584/inert or s homes. */ /* R109: register s claimant (orig GetStringVariable eax/test/strlen/strcat pushes, s transient write-once, frame 0x310 size 579; obj 584 through R106-R108, s plain-const in every dose). Confirm 579 push ebx order frame 0x310; refute still 584/inert. */ /* B20R97: const-pointer s. Asm: orig s result in EAX, test eax, strlen loop, then mov esi,edx strcat source, s never reseated; obj 584 vs orig 579 through plain s in born-at-use placement and register s before. Const on s never tried. Immutable claimant should keep s transient without joining the callee-saved priority pool that pulls the amx load ahead of push ebx. Confirm: size toward 579, push ebx before mov ebx,amx; refute: still 584 or prefix unchanged. */
        g_004FC43C_40d->GetStringVariable_40d(g_sz004BE840_40d);
    // B18R14: nested s/strlen tests (orig test eax,jz
    // past both strcats, strlen stored to ebp+0xc,
    // jz there; short-circuit form was same-size).
    if (s == 0) goto shell40d; /* R158: explicit ==0 s guard, negated form dropped (orig test eax,eax/jz shell 0x478063-65, frame 0x310 size 579 push ebx 0x477ed9; obj 584, negated s test kept through split goto guards R139 and explicit ==0 s-strlen guard B20R151, ==0 axis never on the s pointer test itself). Confirm test/jz shell, size toward 579 frame 0x310; refute inert 584. */ /* R139: s guard split into two sequential goto-if guards, combined || dropped (orig test eax,eax/jz shell 0x478063-65, strlen sub/store [ebp+0xc]/jz shell 0x478077-7c, strcat fallthrough, frame 0x310 size 579 push ebx 0x477ed9 before mov ebx,[ebp+8]; obj 584, combined || since R107/R121 through str2 register short-circuit R136/str1t137 scope R137/cfg scope R138, sequential split only nested B18R14/flattened-positive shapes, never two goto guards in current pool); confirm both jz shell + strcat fallthrough, size toward 579 frame 0x310, refute inert 584. */
    if ((*(int *)&params = strlen(s)) == 0) goto shell40d; /* B20R151: explicit ==0 s-strlen guard, negated form dropped (orig sub ecx,esi/store [ebp+0xc] 0x478077-79/jz shell 0x47807c, frame 0x310 size 579 push ebx 0x477ed9; obj 584, negated guard kept through split guards R139/cell-reference removal R150, ==0 axis only on fail guard R118/R120 never here); confirm = size toward 579, push ebx +0x9, frame 0x310; refute = inert 584/grows */
    { /* R107: flattened s/strlen guard, in-condition store kept (orig test eax/jz 0x4780c8, strlen store [ebp+0xc], jz same join; obj 584 vs 579 amx mov ahead of push ebx, nested form since B18R14 through ternary fetches/pp40d/R101-R102). Confirm: 579, push ebx at +0x9, both jz to shell-call join; refute: still 584/prefix unchanged. */
        strcat(frame40d.buf, " -z "), strcat(frame40d.buf, s); /* B20R162: comma-joined strcat pair, separate statements dropped (orig two inline strcat sequences back-to-back 0x47807e append then 0x47809e s append, no join/test between, push ebx 0x477ed9 before mov ebx,[ebp+8], frame 0x310 size 579; obj 584, comma form never dosed in this unit through ==0 guards R151/R158/R159, p1v152 direct-init R160, operand-first alloca R161). Confirm both appends in orig order, push ebx +0x9, size toward 579 frame 0x310; refute inert 584. */
    }
    } /* R138: end cfg40d+s scope */
shell40d: ;
    Import40d_004B2214(0, g_sz004BE820_40d, g_sz004BE828_40d, frame40d.buf, 0, 0);
    return 1;
fail40d:
    Helper40d_00491FA0(g_sz004BE804_40d);
    return 0;
}

// ---- 0x00478240 (PAWN native: send 32-byte name string to player) ----
int Func00478240_40d(void *amx, int *params)
{
    // R5: bs/name declared first (orig bs ebp-0x148, name
    // -0x34, len -0x14, cell -0x10, plain ebp frame; obj
    // used lea ebp,[esp-0x70] and a shared return tail).
    CBit40d bs;
    char name[32];
    int len;
    int cell;
    // R9: guard as early returns (orig test pool je,
    // cmp ax,1000 jae, test player je all to the inline
    // return-0 dtor block after the strlen test, jbe to
    // success, plain mov ebp,esp frame, bs ebp-0x148;
    // R8 early return inside the if-block switched to
    // lea ebp,[esp-0x70], +13 and lost funclet 4b15f0;
    // R7 inverted form kept the frame but outlined a
    // shared return-0 tail, +8).
    // B18R3: plain early-return chain, no retval local
    // (orig pool=ECX, ax=params[1] word, cmp ax,1000
    // jnc, player test, strlen cmp 0x1f ja, all to the
    // one inline dtor/return-0 block; success has its
    // own dtor/return-1; nested-if+retval was -9).
    CPlayerPool40d *pool = g_004FC438_40d->m_8;
    if (!pool)
        return 0;
    if ((unsigned short)params[1] >= 1000)
        return 0;
    if (!pool->m_25d84[(unsigned short)params[1]])
        return 0;
    Helper40d_00403100(amx, params[2], &cell);
    Helper40d_004031D0(cell, &len);
    char *str;
    if (len > 0) {
        str = (char *)_alloca(len + 1);
        if (str) {
            Helper40d_00403350(str, cell, 0, len + 1);
        } else {
            str = g_004FC400_40d;
        }
    } else {
        str = g_004FC400_40d;
    }
    if (strlen(str) > 0x1f)
        return 0;
    strcpy(name, str);
    bs.Write2_40d(str, 0x20);
    ((CNet40du *)g_004FC438_40d)
        ->Send00493C10_40d(g_sz004BE878_40d, &bs,
                           (unsigned short)params[1], 2);
    return 1;
}

// ---- 0x004784b0 (PAWN native: player sub-object string pair check) ----
// B19R8: plain params (mangling RAH -> PAH, row
// in report), reference pool + explicit ternary
// get below (orig pool=ECX, params=EDX, ax retained
// across both cmp ax,1000, player ebp-8; volatile
// params R7 reloaded params per use, player slot
// ebp-0xc, obj +9).
/* B20R16: register amx parameter (orig obj one
   byte larger, 303 vs 302, amx=EDI held across
   both helper pairs; register id40d/str1/str2
   and volatile params axes all stayed -1, the
   amx parameter itself never carried a hint --
   pinning amx raises its allocation priority
   for the EDI seat from function entry, adding
   the missing push/word byte at the head). */
/* B20R40: plain amx parameter, register hint dropped. Asm evidence: orig amx=EDI, head jz disp 0x10a at +0x15, obj 304 vs 303 disp +1; register amx was added when obj was -1 (302) to gain a byte, R39 volatile-id2 second get restored the check and overshot +1, so hint now surplus. Plain amx in current second-get shape untried; amx still callee-saved across helpers. */
/* B20R43: register amx restored in nested-str2 shape. Asm: orig amx=EDI callee-saved across helpers, push edi head; obj 302 vs 303 after R42 nested str2 dropped 2. Register amx historically gained the byte at exactly 302 (R16); plain since R40 (inert at 304 pre-R42). */
/* B20R48: register params parameter. Asm: orig params=EDX at head (mov edx,[ebp+0xc], ax=[edx+4], params[2]=[edx+8]) then reload [ebp+0xc] for params[3]; obj 302 vs 303 (R47 register str1+str2 inert, R46 register pool inert, volatile params tried B19R7, register params never). Pinning params may restore the missing head/reload byte. */
int Func004784B0_40d(register void *amx, int *params) /* B20R80: plain params parameter, register hint dropped (register pp40d alias kept). Asm: orig params=EDX caller-saved loaded after pool test (mov edx,[ebp+0xc], ax=[edx+4], params[2]=[edx+8]), params[3] reloaded from [ebp+0xc] for second fetch, amx=EDI loaded late; obj 302 vs 303 through register params (R48, inert then) + pp40d (R75) + conn40d (R78) + ternary str2 (R79). Plain params in current shape untried; pp40d alone should seat EDX while params[3] reloads via slot. Confirm: 303 with edx head + [ebp+0xc] reload; refute: still 302/inert or rotation/growth. */
{
    /* R84: whole body in local-class forceinline helper. Asm: orig pool test, push ebx/esi/edi, jz, mov edx,[ebp+0xc], ax retained across both cmp ax,1000, amx=EDI; obj 302 vs 303 through every register/volatile-temp dose. Body-helper scope seated prefixes at 0x4793f0/0x477ed0-era shapes, untried here; inline instance may restore missing head byte. */
    struct Body40d84 {
        static __forceinline int Go(register void *amx, int *params)
        {
    // B19R7: volatile params param, plain pool
    // (orig pool=ECX, params=EDX for the head tests,
    // params[3] reloaded from [ebp+0xc] at +0xa9,
    // ax retained across both cmp ax,1000; register
    // pool R6 and plain pool R4/R5 swapped the pair
    // at +0x1a/+0x1e, same size).
    // B20R10: frame struct declared before the
    // pool/id guards (orig sub esp,0xc, pool
    // test, then push ebx/esi/edi; frame after
    // the guards obj -1 with the goto second
    // get B20R5).
    struct Frame40d {
        int len;
        CPlayer40d *player;
        int cell;
    } frame40d;
#define cell frame40d.cell
#define len frame40d.len
#define player frame40d.player
    // B20R10F: plain pool pointer (orig pool=ECX
    // test, sub esp,0xc head; reference pool +
    // frame-first B20R10 obj -1; plain pointer
    // was only tried before frame struct).
    /* B20R46: register pool local. Asm: orig pool=ECX (mov ecx,[eax+8], test ecx,ecx, index loads [ecx+esi*4+0x24de4]/[ecx+eax*4+0x25d84]), pushes ebx/esi/edi after test; obj 302 vs 303 (R44 plain str2 / R45 plain str1 inert, register amx R43 inert). Register pool last tried pre-second-get/nested-str2 shape; pinning pool in current body may restore +1 scheduling/push byte. */
    /* B20R88: plain pool, register hint dropped.
       Asm: orig pool=ECX caller-saved only (mov
       ecx,[eax+8]/test ecx,ecx, pushes ebx/esi/edi
       after the test, index loads off ECX, dead
       after second get); obj 302 vs 303. Register
       pool added B20R46 (inert) and kept through
       pp40d R75, conn40d R78, ternary str2 R79,
       plain params R80, volatile temps R81-R83/R86,
       Body40d84 wrapper R84, if/else second get
       R85, register sz40d R87; plain pool in
       current shape untried, may restore the
       missing head byte. Confirm: 303 with pool
       test before pushes; refute: still 302/inert
       or pool takes a callee-saved seat. */
    CPlayerPool40d *const pool = g_004FC438_40d->m_8; /* B20R97: const-pointer pool. Asm: orig pool=ECX transient mov ecx,[eax+8]/test ecx,ecx, index loads [ecx+esi*4+0x24de4] and [ecx+eax*4+0x25d84], pool never reseated; obj 302 vs orig 303 through register pool R46, plain pool and const-pointee pp40d R96. Const on pool never tried. Immutable claimant should seat ECX for both index loads and restore the missing byte. Confirm: size 303, ecx pool loads; refute: still 302 or pool homes. */
    if (pool == 0) { /* R153: explicit ==0 pool guard, negated form dropped (orig mov ecx,[eax+8]/test ecx,ecx 0x4784bb-be, pushes ebx/esi/edi, jz return-0 tail 0x4784c3, frame 0xc size 303; negated pool test kept in every dose, explicit ==0 axis used only at conn guard R135, R152 dead-p3v40d removal reverted so no claimant touched); confirm=test ecx/pushes/jz tail order, size 303 frame 0xc; refute=inert or grows */
        return 0;
    }
    /* B20R14: register id40d (orig obj one byte
       larger, ax retained across both cmp ax,1000
       with movzx index; register pool/volatile
       params/register str1 axes were inert or
       swapped the head pair, register hint on the
       id itself untried -- pinning id40d raises its
       allocation priority so it takes a callee-saved
       seat / word op, adding the missing byte
       while keeping the word cmp form). */
    /* B20R49: plain id40d, register hint dropped. Asm: orig ax=params[1] word load, cmp ax,1000 twice with AX retained, movzx esi,ax / movzx eax,ax index loads, no callee-saved id seat; obj 302 vs 303 (R48 register params inert, R46/R47 pool/str hints inert). Register id40d kept since B20R14 through second-get/nested-str2 reshapes; plain ushort in current shape untried, may restore missing head byte. */
    /* R75: register pp40d alias. Asm: orig mov
       edx,[ebp+0xc], mov ax,[edx+4], cmp ax,1000
       twice, params[2]=[edx+8], then params[3]
       reloaded from [ebp+0xc]; obj 302 vs 303.
       The plain alias (with register amx/params/
       pool/str1/str2, plain id40d) is the remaining
       unhinted live range at the head; pinning it
       may restore the missing EDX head/reload byte
       while params[3] still reloads via params. */
    /* B20R117: pp40d alias dropped, params read directly
       (orig mov edx,[ebp+0xc] / mov ax,[edx+4] / cmp ax
       twice / mov ecx,[edx+8], params[3] reloaded from
       [ebp+0xc] 0x478559, params EDX-transient never
       callee-saved; obj 302 vs 303, alias kept since R75
       through const-pointee/const-pointer R96/R111 and
       volatile id load R116). Direct params in current
       shape untried; removing the register claimant may
       restore the missing head/reload byte. Confirm: 303,
       edx head + [ebp+0xc] reload, frame 0xc; refute:
       still 302/inert or params claims callee-saved. */
    /* B20R111: const-pointer pp40d (orig mov edx,[ebp+0xc] 0x4784c9/mov ax,[edx+4]/cmp ax,0x3e8 twice, params[3] reload [ebp+0xc], frame 0xc size 303; obj 302, const-pointer untried). Confirm 303 edx head+reload; refute 302/homes. */ /* B20R96: const-pointee pp40d alias, register hint kept. Asm: orig mov edx,[ebp+0xc] 0x4784c9 / mov ax,[edx+4] / cmp ax,1000 twice with AX retained, params[2]=[edx+8] 0x478508 load-then-push, params[3] reloaded from [ebp+0xc] 0x478559 for the second fetch, params never written, frame sub esp,0xc, size 303; obj 302 one short through register pp40d R75, conn40d R78, ternary str2 R79, plain params R80, volatile temps R81-R83/R86/R89/R92/R95, Body40d84 wrapper R84, register sz40d R87, plain pool R88, sz reuse R90/R91 and inverted second-get R93 -- const-pointee never dosed here. Const load flags on the pp40d reads (id word load, volatile id2/params[2] casts unchanged, C-casts drop const legally) may un-fold one head load/push pair and restore the missing byte while params[3] still reloads via the params slot. No frame/EH change (pp40d stays EDX-transient, frame 0xc). Confirm: 303 with mov edx,[ebp+0xc] head + [ebp+0xc] reload at second fetch; refute: still 302 (const inert) or pp40d claims a callee-saved seat/grows. */
    register const unsigned short id40d = *(volatile unsigned short *)&params[1]; /* B20R116: volatile word load id40d (orig mov ax,[edx+4] 0x4784cc cmp ax,0x3e8 twice AX retained; cast-of-int-load every dose, obj 302 vs 303). Confirm 303; refute 302/inert. */ /* B20R100: register+const id40d (orig mov ax,[edx+4] 0x4784cc / cmp ax,0x3e8 0x4784d0 and 0x4784ec, AX retained, obj 302 vs 303; register alone R14, plain R49, const alone R98-R99, combo untried). Confirm size 303 AX retained; refute 302/slot. */ /* B20R98: const id40d (orig AX retained both cmp 1000, size 303, obj 302; register R14 then plain, const untried). Confirm 303; refute 302/slot. */
    if (1000 <= id40d) { /* B20R121: negated-less first id guard, matching second-get R120 (orig cmp ax,0x3e8/jnc tail 0x4784d0; >= kept through split guards R114/volatile id R116/second negated R120, obj 302 vs 303). Confirm cmp/jnc tail, size 303; refute inert 302. */ /* B20R114: split guards, const conn40d born at the index load (orig cmp ax,0x3e8 / jnc tail 0x4784d0 / movzx esi,ax / mov edi,[ecx+esi*4+0x24de4] / test edi,edi / jz tail -- conn write-once in EDI, dead after test, frame 0xc size 303; obj 302, combined guard R102 inert and forces non-const assigned-in-condition conn, const conn never dosed). Confirm: 303, jnc + mov edi load + test/jz to one tail, AX retained for second cmp, frame 0xc; refute: still 302/inert or conn40d homes/grows. */
        return 0;
    }
    /* B20R78: first pool load through a born-at-test
       register temp. Asm: orig movzx esi,ax /
       mov edi,[ecx+esi*4+0x24de4] / test edi,edi / jz
       -- the m_24de4 value is materialised in callee-
       saved EDI (later overwritten by amx mov edi,
       [ebp+8]) even though dead after the test; obj
       302 vs 303 through every head/second-get/str/
       tail-temp dose (R76/R77 pl40d/sub40d coalesced).
       The bare index test is the one head load never
       named as a live range; a register temp may seat
       EDI exactly and restore the missing byte.
       Confirm: 303 with mov edi,[ecx+esi*4+0x24de4];
       refute: still 302 (temp coalesced to caller-
       saved) or >303 (live range extended). */
    /* B20R102: id bound + conn null as one short-circuit || guard, conn assigned in-condition. Asm: orig cmp ax,0x3e8 / jnc return-0 tail 0x4784d0 / movzx esi,ax / mov edi,[ecx+esi*4+0x24de4] / test edi,edi / jz same tail 0x4784ec-area -- the index load is sequenced only on the id<1000 arm, both arms branch to the one tail; obj 302 vs 303 through separate if-return guards in every dose (head/second-get/str/tail-temp axes R75-R101, || form never used in this unit). Combined guard mirrors orig sequencing and may restore the missing head byte. Confirm: 303, jnc + mov edi load + jz to one tail, AX retained for second cmp; refute: still 302/inert or >303. */
    { /* R137: conn claimant scoped to its load+test block, renamed conn137 (orig movzx esi,ax 0x4784da/mov edi,[ecx+esi*4+0x24de4]/test edi,edi/jz return-0 tail 0x4784dd-0x4784e6, conn range dead at the test and EDI reseated to amx mov edi,[ebp+8] 0x47850b; obj 302 vs orig 303, frame 0xc. conn named R78/split-guard const R114/plain-const R125/pointer-deref R127 always scoped to the whole Go body, symbol in the claimant pool through both fetches and the tail call; block scope ending it before the second get untried). Confirm: 303, movzx esi,ax separate + mov edi index load + test/jz tail, frame 0xc; refute: still 302/inert or conn137 homes/grows. */
        /* R149: conn137 claimant dropped index test direct below (orig 303 obj 302 frame 0xc; orig movzx esi,ax/mov edi,[ecx+esi*4+0x24de4]/test edi/jz conn dead at test; claimant since R78 scope R137/==0 R135 head removal untried after sub40d R147/pl40d R148. Confirm 303 movzx separate; refute inert 302) */ /* B20R127: conn via pointer-deref, index form dropped (orig movzx esi,ax 0x4784da separate, mov edi,[ecx+esi*4+0x24de4]; index form thru R126 folds movzx into addressing, obj 302 vs 303. Confirm: separate movzx esi,ax, 303; refute: inert 302) */ /* B20R125: plain const conn40d, register dropped (orig movzx esi,ax/mov edi,[ecx+esi*4+0x24de4] 0x4784da/test edi,edi/jz tail, conn write-once dead after test, EDI reseated to amx at 0x47850b, frame 0xc size 303; obj 302, register+const since split guards R114 through register+const id2 R123, plain-const conn40d untried). Confirm: 303, mov edi index load + test/jz tail, frame 0xc; refute: inert 302 or conn40d homes. */
        if (pool->m_24de4[id40d] == 0) { /* B20R161: subscript conn index test, pointer-deref form dropped (orig movzx esi,ax 0x4784da, mov edi,[ecx+esi*4+0x24de4] 0x4784dd, test edi,edi, jz return-0 tail 0x4784e4-e6, frame 0xc size 303; obj 302, pointer-deref conn form since R127 kept through conn ==0 R135, claimant drop R149, p2v40d direct-init R158 and flipped ternary R159, subscript form never dosed in this unit). Confirm movzx esi,ax separate from indexed conn load, test edi/jz tail, size 303 frame 0xc; refute inert 302. */ /* R135: explicit ==0 conn guard, negated form dropped (orig mov edi,[ecx+esi*4+0x24de4]/test edi,edi/jz return-0 tail 0x4784dd-0x4784e6, frame 0xc size 303; obj 302, negated conn test kept through pointer-deref conn R127/short-circuit str2 R134, explicit ==0 axis used at twin 0x4793f0 flag/str1 guards R115/R121 never here); confirm test edi/jz tail, size 303 frame 0xc, refute inert 302. */
            return 0;
        }
    }
    // R9: GetInline takes int, plain params[1] (orig ax
    // retained across both cmp ax,1000 tests, params=EDX,
    // amx=EDI, cell ebp-4/player -8/len -0xc; volatile
    // reload R7/R8 reloaded ax from [ebx+4], player slot
    // ebp-0xc, -1).
    // B18R2: cell/player/len declaration order (orig
    // cell ebp-4, player -8, len -0xc).
    // B19R9: len declared before player (orig cell
    // ebp-4, player -8, len -0xc; cell/player/len
    // declaration R8 slotted len ebp-8/player -0xc).
    // B19R12: frame struct pinning cell/player/len
    // slots (orig cell ebp-4, player -8, len -0xc;
    // declaration orders R8-R11 slotted len ebp-8/
    // player -0xc, obj +1) and bool-local return
    // below (orig neg eax/sbb eax,eax/neg eax;
    // (bool) cast R1-R11 emitted test/setne/movzx).
    // B18R10: explicit inline get with the second
    // cmp ax,1000 and the player=0 arm (orig ax
    // retained across both tests, movzx eax,ax load,
    // store to the player slot ebp-8; GetInline call
    // B18R4 let the compiler drop the redundant
    // check, obj -38).
    // B18R11: id reloaded through a volatile word for
    // the second get (orig cmp ax,1000 twice with the
    // player=0 arm kept; plain re-cast let the
    // compiler prove the second check redundant and
    // drop it, obj -21).
    // B18R12: id bound as a reference for the second
    // get (orig ax retained across both cmp ax,1000
    // tests, movzx eax,ax load, player store ebp-8;
    // volatile reload B18R11 was +1).
    // B19R2: volatile word reload, player zeroed first
    // (orig ax retained, cmp ax,1000 twice, jc to the
    // movzx load, else player=0 store; GetInline
    // through the id2 reference B19R1 let the compiler
    // drop the second check, obj -18).
    // B19R3: explicit else player=0 arm (orig cmp
    // ax,1000 / jc movzx load+store, else mov
    // [ebp-8],0; player zeroed first B19R2 let the
    // compiler drop the else store, obj -1).
    // B19R4: plain id2 reload, else arm kept (orig
    // ax retained across both cmp ax,1000, jc to
    // movzx load, else player=0 store; volatile
    // reload + else arm B19R3 overshot -1 -> +1).
    // B19R9: id reloaded through a volatile word
    // for the second get (orig ax retained across
    // both cmp ax,1000, jc movzx load, else player=0
    // store ebp-8; plain id40d ternary R8 let the
    // compiler drop the second check, obj -21;
    // volatile reload alone B18R11 was +1 in the
    // older shape).
    {
        // B19R10: volatile reload only for the second
        // cmp ax,1000 test, index from id40d (orig ax
        // retained across both tests, movzx eax,ax
        // load, esi already the movzx index; volatile
        // reload for test+index R9 obj +1, plain id40d
        // ternary R8 dropped the check obj -21).
        /* B20R31: volatile id2 reload dropped (see
           second-get note below). */
        // B19R11: explicit if/else second get indexed
        // by id2 (orig cmp ax,1000 / jc movzx eax,ax
        // load+store, else mov [ebp-8],0; ternary
        // indexed by id40d R10 dropped the else store
        // and re-movzx, obj -4; ternary indexed by
        // id2 R9 was obj +1).
        // B19R14: ternary second get indexed by id2,
        // frame struct + bool return kept (orig cmp
        // ax,1000/jc movzx load+store ebp-8, else
        // mov [ebp-8],0; if/else + frame struct R12
        // obj +1, branch disp +1 at +0x15; ternary
        // was only tried before the frame struct).
        // B20R3: inverted ternary second get (orig
        // cmp ax,1000/jc movzx load+store ebp-8, else
        // mov [ebp-8],0, branch disp at +0x15;
        // forward ternary + frame struct B19R14 obj
        // +1, disp +1 at +0x15; inverted condition
        // untried in any shape).
        // B20R4: player pre-stored 0, conditional
        // load only (orig cmp ax,1000/jc movzx load+
        // store ebp-8, else mov [ebp-8],0, disp at
        // +0x15; inverted ternary B20R3 obj +1;
        // pre-store form untried with frame/bool).
        // B20R5: goto cross-jump second get, load
        // arm first, zero arm outlined after (orig
        // cmp ax,1000/jc movzx load+store ebp-8, else
        // mov [ebp-8],0, jmp over, disp at +0x15;
        // pre-store B20R4, ternary forms B19R14/
        // B20R3 and if/else + frame R12 all obj +1;
        // explicit goto layout untried).
        /* B20R18: template-shaped At() forceinline
           helper for the second get (obj 304 vs orig
           303, branch disp +1 at +0x15; goto cross-jump
           B20R5, ternary/if-else/inverted/pre-store
           second-get forms and register amx/id/str
           hints all stayed +/-1).  The pack(1)/Is()/At()
           pool shape flipped GetPlayerTargetPlayer/
           Actor (CI 49103310799); here At(pool,id2)
           with the ushort id local keeps the second
           cmp ax,1000 (id2 is a volatile reload, not
           provably <1000) while removing the goto/
           label/id2+0 scaffolding, which should drop
           the extra byte and shorten the head branch. */
        /* B20R21: second get through the pool's own
           GetInline_40d member (int id, ushort cast
           inside), fed the volatile id2 reload (orig
           303 vs obj 299, ax retained across both
           cmp ax,1000, movzx eax,ax index load; the
           local At40d helper B20R18/B20R20 with a
           ushort param shrank obj 4 short, and plain
           GetInline on params[1] B18R4 dropped the
           redundant check).  Member-call shape with
           this=pool in ECX plus the int->ushort cast
           inside is the template-pool access form
           that flipped the target natives; the
           volatile reload keeps the second check
           non-redundant while the cast restores the
           word cmp/movzx bytes obj is missing. */
        /* B20R22: explicit ternary bound check around
           the GetInline second get (obj 299 vs orig
           303, -4; direct GetInline assignment
           B20R21 let the compiler merge/drop the
           second cmp ax,1000 entirely).  Ternary/
           if-else/inverted/pre-store/goto forms were
           only tried around the direct index load,
           never around the member GetInline call:
           the source-level id2<1000 test restores
           the orig second word cmp + branch bytes
           obj is missing, else arm stores player=0
           exactly as orig. */
        /* B20R30: direct-index ternary second get, GetInline wrapper dropped (obj 308 vs orig 303, head branch disp +5 at +0x15). The B20R22 outer ternary around GetInline stacks a source cmp ax,1000 on the helper's own ushort cmp, emitting a redundant second check the orig (single second cmp ax,1000, jc movzx load, else player=0) does not have; direct-index ternary was last tried B19R14 before the str2 pre-store/register-str2 shape B20R15/B20R17, so transplanting the single-check form into the current body should drop the +5. */
        /* B20R31: second get via pool GetInline fed
           id40d itself.  Asm evidence: orig second
           cmp ax,1000 / jc movzx eax,ax index load
           from m_25d84 / else mov [ebp-8],0, with AX
           retained from the first check and no
           params reload -- an inline Get(int) whose
           ushort cast re-tests the same AX.  B20R21
           fed the volatile id2 reload (check dropped,
           obj 299); feeding the register ushort
           id40d (widened to int, cast back inside)
           is untried and matches the retained-AX
           shape. */
        /* B20R39: explicit if/else direct-index second get via volatile id2 reload. Asm: orig second cmp ax,1000/jc movzx eax,ax/load [ecx+eax*4+0x25d84]/store [ebp-8], else mov [ebp-8],0; obj 295 vs 303, GetInline(id40d) R31 let compiler drop second check entirely (-8). Direct ternary R30 was +5 (308); if/else form in current str2-prestore body untried, volatile reload keeps check non-redundant. */
        {
            /* B20R41: ternary second get. Asm: orig cmp ax,1000/jc movzx eax,ax/load m_25d84/store player, else mov player,0, head jz disp 0x10a; obj 304 vs 303 disp +1 (R40 plain amx inert). If/else R39 restored check but overshot +1; ternary same volatile id2 untried in current body, may drop the extra branch byte. */
            register const unsigned short id2 = /* R129 fill-in (worker 429): plain const id2, register+const B20R123 */ /* B20R123: register+const id2 volatile reload (orig AX retained across both cmp ax,0x3e8 0x4784d0/0x4784ec, movzx eax,ax index load, frame 0xc size 303; obj 302, id40d register+const R100 + volatile word load R116 but id2 const-only since R104 through split guards R114/negated guards R120-R122 -- combo on the second reload untried). Confirm: 303, AX retained both cmp, frame 0xc; refute: still 302/inert or id2 homes. */ /* R104: const id2 volatile reload (orig AX retained across both cmp ax,0x3e8, movzx eax,ax index, obj 302 vs 303; const id40d/pp40d/pool/str1 tried, const id2 untried). Confirm 303 AX retained; refute 302/inert. */
                *(volatile unsigned short *)&params[1];
            /* R85: if/else second get in current wrapper shape. Asm: orig cmp ax,1000/jc movzx eax,ax load m_25d84 store [ebp-8], else mov [ebp-8],0, jmp join; obj 302 vs 303. Ternary (R41) historically sat 1 byte under if/else (R39 +1 in older shape); if/else untried with Body40d84 wrapper + volatile p2/p3/player temps, may restore missing branch/store byte. Confirm: 303; refute: still 302 or >303. */
            /* B20R93: inverted second-get branch, zero arm first. Asm: orig cmp ax,1000 / jc 0x4784fb (load arm is the branch target) / mov [ebp-8],0 fallthrough / jmp join / movzx eax,ax load m_25d84 store [ebp-8] falling into join; obj 302 vs 303 through register/const/volatile-temp sweeps R75-R92. Forward if/else (R85) lays the load arm as fallthrough with the zero arm as branch target, opposite orig; inversion matches orig arm layout and inverted form overshot +1 in the older B20R3 shape, which is the missing byte here. Confirm: 303 with jc to load arm, zero store fallthrough; refute: still 302/inert or >303. */
            if (!(id2 < 1000)) /* B20R120: negated-less second-get guard, >= dropped (orig cmp ax,0x3e8/jc load arm 0x4784ec, zero-store fallthrough; >= zero-first since R93 through const-first str2 R119, obj 302 vs 303). Confirm jc load/zero fallthrough size 303; refute inert 302. */ {
                player = 0;
            } else {
                player = pool->m_25d84[id2];
            }
        }
    }
    /* B20R82: params[2] through a born-at-call
       volatile-load register temp. Asm: orig mov
       ecx,[edx+8] load-then-push at the first fetch
       (edx=params, interleaved with amx edi load);
       obj 302 vs 303, plain pp40d[2] arg can
       memory-push [edx+8] one byte short. Volatile
       load cannot fold into the push. */
    const int p2v40d(*(volatile int *)&params[2]); /* R158: direct-init p2v40d, copy-init dropped (orig mov ecx,[edx+8] 0x478508 held across amx load mov edi,[ebp+8] and lea/push sequence, ECX-transient, frame 0xc size 303; obj 302, copy-init plain-const since B20R128, birth form never dosed in this unit, direct-init axis from twin 0x4793f0 R153-R157). Confirm ecx load held to push, size 303 frame 0xc; refute inert 302. */ /* B20R128: plain const p2v40d, register dropped (orig mov ecx,[edx+8] 0x478508 load-then-push ECX-transient, frame 0xc size 303, obj 302; register+const since R108, plain-const untried). Confirm mov ecx/push, 303; refute inert 302 */ /* R108: register+const p2v40d volatile-load temp (orig mov ecx,[edx+8] 0x478508 load-then-push params[2], transient never reseated, frame 0xc size 303; obj 302 through const pl40d R106/named rv40d R107, const on volatile temps untried). Confirm 303 mov ecx,[edx+8] frame 0xc; refute 302/inert or p2v40d homes. */
    register int *const cellp154 = &cell; /* R154: first-fetch cell out-address split into register+const claimant born after p2v40d load (orig mov ecx,[edx+8] 0x478508/mov edi,[ebp+8] 0x47850b/lea eax,[ebp-4] 0x47850e/push eax/push ecx/push edi/call 0x403100, EAX write-once no home, frame 0xc size 303; obj 302, p2v40d value temp R108/R128 only, &cell inline at every site, no address claimant ever in unit); confirm=lea eax,[ebp-4] after ecx/edi loads held across pushes, size 303 frame 0xc; refute=inert 302 or lea folds to push-time/claimant homes. */
    Helper40d_00403100(amx, p2v40d, cellp154);
    register int *const lenp155 = &len; /* R155: first-fetch len out-address split into register+const claimant born after the 03100 call (orig mov eax,[ebp-4] 0x478519/lea edx,[ebp-0xc] 0x47851c/push edx/push eax/call 0x4031d0, EDX write-once no home, frame 0xc size 303; obj 302, cellp154 R154 split cell address only, &len inline at this site in every dose); confirm=lea edx,[ebp-0xc] held across pushes, size 303 frame 0xc; refute=inert 302 or lenp155 homes. Semantics identical. */
    Helper40d_004031D0(*(volatile int *)&cell, lenp155); /* B20R92: volatile cell load at first 004031D0 site (orig 303 mov eax,[ebp-4]/push eax load-then-push; obj 302, copy-site volatile R86/R89 inert, 004031D0 cell args plain foldable. Second site plain control. Confirm 303; refute still 302 or over) */
    // B18R10: nested str1 fetch (orig len<=0 and
    // alloca-null both jump to the shared return-0
    // epilogue, str2 empty-string fallback inside;
    // flattened early returns B18R8 shared tails the
    // orig does not have).
    register int sz40d = len; /* B20R101: size born as len itself, tested, then incremented in place (orig mov esi,[ebp-0xc] / test esi,esi / jle return-0 / inc esi 0x478526-0x478534, push esi copy size; obj 302 vs 303, sz=len+1 born inside the len test since R87 lets compiler lea from a caller-saved len load). Confirm mov esi/test/inc esi, size 303; refute 302 or sz home/frame>0xc. */
    /* B20R103: str1 fetch guards flattened to early returns,
       nested if(sz>0){ if(str1){...} } dropped. Asm: orig
       mov esi,[ebp-0xc] / test esi,esi / jle 0x4785d3 (the
       shared return-0 tail) / inc esi / alloca / mov ebx,esp
       / test ebx,ebx / jz 0x4785d3 -- both guards branch
       directly to the one tail, no join block; obj 302 vs
       303 through nested-fetch shape kept since B20R42/R79
       and every hint/volatile/const dose. Early-return
       extraction is untried here and mirrors orig branch
       targets; str1/str2 scopes widen to function tail only.
       Confirm: 303, jle+jz to one return-0 tail, frame 0xc;
       refute: still 302/inert or >303. */
    if (sz40d < 1) /* B20R122: negated-positive str1 size guard (orig mov esi,[ebp-0xc]/test esi,esi/jle tail 0x478526; <=0 kept since R103, obj 302 vs 303). Confirm test/jle size 303 frame 0xc; refute inert 302. */
        return 0;
        // B20R12: register str1 (orig obj one byte
        // larger, 303 vs 302; frame-first/plain
        // pool/goto second get/id2+0/direct !=0
        // return all landed -1, bool local and
        // ternary/if-else second-get forms +1 in
        // older shapes; register string temp
        // untried here -- the hint pins str1 in a
        // callee-saved register across the second
        // fetch, adding the missing push/word op).
        /* B20R45: plain str1, register hint dropped. Asm: orig str1=EBX (mov ebx,esp alloca, push ebx final), str2=ESI, amx=EDI; obj 302 vs 303 (R44 plain str2 inert, R43 register amx inert). Register str1 kept since B20R12 through second-get/nested-str2 reshapes; plain in current shape untried, allocator still seats EBX from live range but scheduling may restore +1. */
        /* B20R47: register str1+str2 pair restored in nested shape. Asm: orig str1=EBX mov ebx,esp/push ebx, str2=ESI, amx=EDI; obj 302 vs 303 (R44/R45 plain str2/str1 inert, R46 register pool inert). Both hints together untried in current nested+register-pool shape. */
        /* B20R87: str1 fetch size as a named register local. Asm: orig mov esi,[ebp-0xc]/test esi,esi/jle/inc esi/mov eax,esi/add 3/and ~3/call alloca/mov ebx,esp, then push esi as the copy size -- len+1 is a named callee-saved ESI live range (asymmetric with str2's lea edi,[eax+1]); obj 302 vs 303 through every hint/second-get/volatile-temp/wrapper dose. Source writes len+1 at both str1 sites with no named size range, letting the compiler lea/recompute one byte short. register sz40d born at the inc-esi position may seat ESI exactly and restore the missing byte. Confirm: 303 with inc esi/push esi; refute: still 302 (size already seated) or >303. */
        sz40d++; /* B20R162: post-inc size bump, compound-assign dropped (orig mov esi,[ebp-0xc]/test esi,esi/jle tail/inc esi 0x478526-0x478534, push esi copy size, frame 0xc size 303; obj 302, prefix-inc R101-R108 and compound +=1 since R109 both inert, post-inc statement form never dosed in this unit through p2v40d direct-init R158, flipped ternary R159, ==0 str1 R160, subscript conn R161). Confirm inc esi after jle, size 303 frame 0xc; refute inert 302 or add-form overshoots. */ /* R109: compound-assign size bump, prefix-inc dropped (orig mov esi/test/jle/inc esi 0x478534, frame 0xc size 303; obj 302 through R104-R108, ++sz40d since R101). Confirm 303 inc esi frame 0xc; refute still 302 or add overshoots 304. */
        register char *const str1 = (char *)_alloca(sz40d); /* B20R99: const-pointer str1 register kept (orig str1=EBX mov ebx,esp alloca push ebx final never reseated; obj 302 vs 303, const pp40d R96/pool R97/id40d R98, str1 untouched). Confirm 303 str1=EBX; refute 302/homes. */
        if (str1 == 0) /* B20R160: explicit ==0 str1 guard, negated form dropped (orig mov ebx,esp 0x478542/test ebx,ebx/jz return-0 tail 0x478544-46, frame 0xc size 303; obj 302, negated str1 test kept since flattened guards R103 through conn ==0 R135, pool ==0 R153, p2v direct-init R158 and flipped ternary R159, ==0 axis never on the str1 alloca guard). Confirm test ebx/jz tail, size 303 frame 0xc; refute inert 302. */ /* B20R103: flattened guard, see sz40d test above */
            return 0;
            /* R86: cell through a born-at-call volatile-load register temp at first copy. Asm: orig mov ecx,[ebp-4] then push esi/0/ecx/ebx -- load-then-push; obj 302 vs 303. Plain cell arg can fold to push dword [ebp-4] one byte short; volatile load cannot fold (site distinct from R81 player / R82 params[2] / R83 params[3] temps). Confirm: 303 with mov ecx,[ebp-4]; refute: still 302 or >303. */
            /* B20R150: cellv40d claimant removed, volatile cell load inline in copy arg (orig mov ecx,[ebp-4] 0x47854c/push esi/0/ecx/ebx ECX-transient load-then-push, frame 0xc size 303; obj 302, cellv40d named R86 plain-const B20R132 kept through sub40d/pl40d/conn removals R147-R149, never removed). Confirm mov ecx,[ebp-4] load-then-push, size 303 frame 0xc; refute inert 302/grows. */ /* B20R132: plain const cellv40d, register dropped (orig mov ecx,[ebp-4] 0x47854c/push esi/0/ecx/ebx ECX-transient load-then-push, frame 0xc size 303; obj 302, register since R86 + const R113 through plain-const conn40d R125/sub40d R126/p2v40d R128 and pointer-deref player R131 -- plain-const cellv40d untried). Confirm: 303, mov ecx,[ebp-4]/push ecx first copy, frame 0xc; refute: still 302/inert or cellv40d homes. */ /* B20R113: const cellv40d volatile-load temp first copy (orig mov ecx,[ebp-4] 0x47854c/push esi/0/ecx/ebx transient never reseated, frame 0xc size 303; obj 302, const p2v/p3v/rv R108/R110/R112, cellv plain-register since R86). Confirm 303 mov/push ecx frame 0xc; refute still 302/homes. Local, semantics/mangling unchanged. */
            Helper40d_00403350(str1, *(volatile int *)&cell, 0, sz40d);
            /* B20R83: params[3] through a born-at-call
               volatile-load register temp. Asm: orig mov
               eax,[ebp+0xc]/mov ecx,[eax+0xc]/add esp,0x10
               then push edx/ecx/edi -- load-then-push, not
               a folded memory push; obj 302 vs 303. Plain
               params[3] arg can fold to push [eax+0xc] one
               byte short; volatile load cannot fold (site
               distinct from R82 params[2] temp). Confirm:
               303 with mov ecx,[eax+0xc]; refute: still 302
               or >303. */
            const int p3v40d = *(volatile int *)&params[3]; /* R136: plain const p3v40d, register dropped (orig mov eax,[ebp+0xc] 0x478559/mov ecx,[eax+0xc] 0x47855c load-then-push ECX-transient, obj 302 vs orig 303; register+const since R110, plain const p2v40d R128 axis, plain const p3v never). Confirm ECX push seat, size 303; refute inert 302. */ /* B20R110: register+const p3v40d volatile-load temp (orig mov eax,[ebp+0xc] 0x478559 / mov ecx,[eax+0xc] 0x47855c params[3] load-then-push, transient never reseated, frame 0xc size 303; obj 302, const on p2v40d R108 but p3v40d plain-register in every dose). Confirm 303 mov ecx,[eax+0xc] frame 0xc; refute still 302/inert or p3v40d homes. */
            register int *const cell2p156 = &cell; /* R156: second-fetch cell out-address split into register+const claimant born before the 03100 call (orig mov eax,[ebp+0xc] 0x478559/mov ecx,[eax+0xc] 0x47855c/lea edx,[ebp-4] 0x478562/push edx/push ecx/push edi/call 0x403100, EDX write-once no home, frame 0xc size 303; obj 302, cellp154/lenp155 split first-fetch addresses R154/R155, second-fetch &cell inline in every dose, p3v40d inline load R151 and dead-decl revert r152 untouched); confirm=lea edx,[ebp-4] seat across pushes, size 303 frame 0xc; refute=inert 302 or cell2p156 homes. Semantics identical. */
            Helper40d_00403100(amx, *(volatile int *)&params[3], cell2p156); /* B20R151: p3v40d claimant removed, volatile params[3] load inline in helper arg, decl now dead (orig mov eax,[ebp+0xc] 0x478559/mov ecx,[eax+0xc] 0x47855c load-then-push ECX-transient, frame 0xc size 303; obj 302, p3v40d named R83/plain-const R136 kept through sub40d/pl40d/conn/cellv removals R147-R150, never removed); confirm = mov eax,[ebp+0xc]/mov ecx,[eax+0xc], size 303 frame 0xc; refute = inert 302/grows */
            register int *const len2p157 = &len; /* R157: second-fetch len out-address split into register+const claimant born after the 03100 call (orig mov eax,[ebp-4] 0x47856d/lea edx,[ebp-0xc] 0x478570/push edx/push eax/call 0x4031d0, EDX write-once no home, frame 0xc size 303; obj 302, cellp154/lenp155 first-fetch + cell2p156 second cell addresses split R154-R156, second &len inline in every dose, last inline out-address in unit); confirm=size 303, lea edx,[ebp-0xc] held across pushes, frame 0xc; refute=inert 302 or len2p157 homes. */
            Helper40d_004031D0(*(volatile int *)&cell, len2p157); /* B20R95: volatile cell load at second 004031D0 site (orig mov eax,[ebp-4] / push eax load-then-push at 0x47856d; first site dosed volatile R92 with this site as plain control, copy sites R86/R89, params temps R82/R83 -- this is the last plain slot-sourced call arg and can fold into push dword ptr [ebp-4] one byte short). Confirm: 303 with mov eax,[ebp-4]/push eax at second fetch; refute: still 302 (fold elsewhere) or >303. */
            /* B20R15: register str2, pairing with the
               register str1 above (orig obj one byte
               larger, 303 vs 302; register id40d
               B20R14 and register str1 B20R12 were
               each tried alone and stayed -1, register
               str2 -- live across the Helper40d_00403350
               fetch into the final method call, as in
               the matched string-pair twins that declare
               register str2 -- is untried; pinning it
               to a callee-saved seat adds the missing
               push/word byte). */
            /* B20R17: str2 pre-stored with the empty
               fallback, alloca result via a plain tmp
               (obj 302 vs orig 303; register hints on
               amx/id40d/str1/str2 and second-get shapes
               all stayed -1, the nested if/else with
               the fallback assigned in both arms was
               never reshaped).  Pre-storing the fallback
               and testing the tmp instead removes the
               duplicated fallback arm merge, which may
               restore the orig branch/store layout and
               the missing byte; semantics identical. */
            /* B20R42: nested str2 fetch, fallback at join. Asm: orig len<=0/alloca-null both jump to mov esi,0x4fc400 at fallback join after fetch; obj 304 vs 303 (R41 ternary second-get inert). Pre-stored str2+tmp (added when obj was -1, before second-get restored) materialises fallback early; nested shape in current body untried, may drop +1. */
            /* B20R44: plain str2, register hint dropped in nested-fetch shape. Asm: orig str2=ESI (mov esi,esp alloca, mov esi,0x4fc400 fallback, push esi), str1=EBX; obj 302 vs 303 (R42 nested str2 -2 overshoot, R43 register amx inert). Register str2 kept since B20R15 through pre-store shape; plain in nested shape untried, allocator still seats ESI from live range but scheduling/spill may restore +1. */
            /* B20R47: register str2 (see str1 note). */
            /* B20R79: single ternary str2 fetch, fallback
               in the else arm only. Asm: orig str2=ESI,
               len<=0 jle and alloca-null jz both jump to
               the single fallback join mov esi,0x4fc400;
               obj 302 vs 303 through every head/second-
               get/hint/tail-temp dose. Nested two-arm
               fallback (B20R42) and pre-store (B20R17)
               duplicate the fallback assignment; the
               single-ternary fetch that seated str1/str2/
               str3 at 0x4793f0 is untried here. Confirm:
               303 with single fallback join; refute:
               still 302 or >303. */
            /* B20R90: str2 fetch size reuses register
               sz40d from the str1 fetch. Asm: orig
               lea edi,[eax+1] at 0x478584, mov
               eax,edi for alloca, push edi as copy
               size at 0x47859d -- the str2 size is a
               named callee-saved EDI range (amx dead,
               str1=EBX, str2=ESI); obj 302 vs 303.
               R87 named sz40d for str1 only, str2
               still recomputes len+1 at the alloca
               and copy sites; assigning sz40d in the
               ternary arm (dead after first copy,
               overwritten only when len > 0, copy
               runs only on that arm) lets the copy
               len+1 CSE onto the seated size register.
               Confirm: 303 with lea edi,[eax+1] and
               push edi at the second copy; refute:
               still 302 (size already seated) or
               >303. */
            register char *str2; /* R144: plain macro str2 fetch below, sz2r142d8 claimant dropped (orig lea edi,[eax+1] 0x478584/push edi copy, mov esi,esp, len/alloca fails join mov esi,0x4fc400 0x4785ac, frame 0xc size 303; obj 302, ternary R119 + sz2 claimant R142 inert, macro form R140 twin axis untried here). Confirm lea edi/push edi, size 303 frame 0xc; refute inert 302/grows. */ /* R142D8: separate str2 size claimant (orig str1 size ESI inc esi 0x478534, str2 size EDI lea edi,[eax+1] 0x478584/push edi 0x47859d, distinct ranges; obj 302 vs 303, single sz40d reused across both fetches since R90, named second size untried). Confirm lea edi/push edi, size 303 frame 0xc; refute inert 302 or sz2r142d8 homes/grows. */
            if (len > 0 && (str2 = (char *)_alloca(len + 1)) != 0) { /* B20R119: constant-first str2 fetch test, twin 0x4793f0 str3 R118 axis (orig len test/jle fallback join; len>0 kept here through pp-alias drop R117/double-negation return R118, obj 302 vs 303). Confirm size 303; refute inert 302. */
            { /* R146: redundant inner str2 test removed, macro guard above already proves str2!=0 (orig 303 obj 302; orig single test esi,esi/jz 0x4785ac fallback join mov esi,0x4fc400 0x478594-98, len jle same join, frame 0xc. Confirm: single jz to fallback join, size 303; refute: inert 302) */
                /* B20R89: cell through a born-at-call
                   volatile-load register temp at the
                   second copy. Asm: orig mov
                   ecx,[ebp-4] at 0x47859a then push
                   edi/0/ecx/esi -- load-then-push;
                   obj 302 vs 303. Plain cell arg can
                   fold to push dword [ebp-4] one byte
                   short; volatile load cannot fold.
                   Site distinct from R86 first-copy
                   cell temp and R81-R83 player/
                   params temps; second-copy cell
                   never dosed. Confirm: 303 with mov
                   ecx,[ebp-4] at second copy; refute:
                   still 302 or >303. */
                const int cell2v40d = *(volatile int *)&cell; /* R138: plain const cell2v40d, register dropped (orig mov ecx,[ebp-4] ECX-transient second copy; obj 302 vs 303) */ /* B20R115 */
                /* B20R91: second copy size reads sz40d
                   directly instead of recomputing
                   len + 1. Asm: orig lea edi,[eax+1]
                   at 0x478584, mov eax,edi for the
                   alloca, then push edi as the copy
                   size at 0x47859d -- one named EDI
                   size range spans alloca and copy,
                   mirroring the str1 copy push esi;
                   obj 302 vs 303. R90 assigned sz40d
                   in the ternary arm but the copy
                   still recomputes len + 1 from the
                   slot, so the seated size need not
                   survive the alloca call; reading
                   sz40d here (equal to len + 1 on
                   this arm, semantics identical)
                   forces that live range across the
                   call and may restore the missing
                   byte. Confirm: 303 with lea
                   edi,[eax+1] and push edi at the
                   second copy; refute: still 302
                   (size already seated) or >303. */
                Helper40d_00403350(str2, cell2v40d, 0, len + 1);
            }
            } else
                str2 = g_004FC400_40d;
            // B21: direct != 0 return, bool local
            // dropped (orig neg/sbb/neg tail; bool
            // local gave test/setne/movzx, obj -1).
            /* B20R76: player through a born-at-call
               register temp. Asm: orig mov edx,[ebp-8]
               (player slot) / mov ecx,[edx+0x30cb] then
               push 0/esi/ebx -- an explicit load of the
               player slot into EDX before the this load;
               obj 302 vs 303, one byte short through
               every head/second-get/hint dose. A named
               temp (tail-temp axis that seated tail args
               at 0x4793f0, never tried here) may stop the
               slot load coalescing into the this load,
               restoring the missing byte. Confirm: 303;
               refute: still 302 (temp coalesced) or >303. */
            /* R148: pl40d claimant removed, volatile player load inline in tail-call chain below (orig mov edx,[ebp-8] 0x4785b1/mov ecx,[edx+0x30cb] 0x4785b4, frame0xc orig303; obj302, pl40d named B20R76 swept R106/plain-const R140 never removed, sub40d removal R147 inert, macro str2 R144/R146 new pool. Confirm two-step edx/ecx, 303; refute inert 302/grows) */ /* R140: plain const pl40d register dropped (orig mov edx,[ebp-8]/mov ecx,[edx+0x30cb] transients; obj302 orig303 frame0xc; confirm 303, refute inert302) */ /* B20R106: const-pointer pl40d, register+volatile load kept (orig mov edx,[ebp-8] 0x4785b1 / mov ecx,[edx+0x30cb] 0x4785b4 this=ECX, player range in EDX never reseated, frame 0xc size 303; obj 302 through flattened guards R103/const id2 R104/const sub40d R105, const pl40d untried). Confirm: 303, two-step edx/ecx tail, frame 0xc; refute: still 302/inert or pl40d homes/grows. */ /* R81: volatile player-slot load; orig mov edx,[ebp-8]/mov ecx,[edx+0x30cb], plain pl40d/sub40d temps coalesced obj 302 vs 303, volatile load cannot fold into this-load */
            /* R77: sub-object through a born-at-call
               register temp. Asm: orig mov edx,
               [ebp-8] / mov ecx,[edx+0x30cb] then
               push 0/esi/ebx, this=ECX; obj 302 vs
               303. The pl40d temp (B20R76) alone
               coalesced and stayed -1; naming the
               m_30cb load itself as a separate live
               range may stop it folding into the
               player-slot load and restore the
               missing byte. Confirm: 303 with the
               two-step edx/ecx tail; refute: still
               302 (temp coalesced) or >303. */
            /* R147: sub40d claimant removed, inline pl40d->m_30cb at tail call (orig mov edx,[ebp-8] 0x4785b1/mov ecx,[edx+0x30cb] 0x4785b4, frame0xc orig303; obj302, sub40d named R77 swept R105/R126 never removed, twin 0x4793f0 R139 axis. Confirm two-step edx/ecx, 303; refute inert 302/grows) */ /* B20R126: plain const sub40d, register dropped (orig mov edx,[ebp-8] 0x4785b1/mov ecx,[edx+0x30cb] 0x4785b4, ECX-transient this never reseated, frame 0xc size 303; register since named R77, const added R105, obj 302, plain-const untried). Confirm two-step edx/ecx tail size 303 frame 0xc; refute inert 302/homes. */ /* R105: const-pointer sub40d, register kept (orig mov edx,[ebp-8]/mov ecx,[edx+0x30cb] this=ECX never reseated, obj 302 vs 303; const pool/pp40d/id40d/str1/id2 tried, const sub40d untried). Confirm 303 two-step edx/ecx tail; refute 302/inert. */
            return ( /* B20R112: const rv40d (orig call 0x489050 0x4785be then neg/sbb/neg eax, result never reseated, frame 0xc size 303; obj 302, const rv40d untried). Confirm 303 neg/sbb/neg tail frame 0xc; refute still 302/inert or rv40d homes. */ /* R107: named result claimant born at tail call (orig call 0x489050 then neg/sbb/neg on eax, frame 0xc size 303; obj 302 through flattened guards R103/const id2 R104/const sub40d R105/const pl40d R106, inline !=0 return in every dose since bool-local drop). Confirm: 303, neg/sbb/neg tail, frame 0xc; refute: still 302/inert or rv40d homes/grows. */
                ((CPlayer40d *)*(volatile CPlayer40d **)&player)->m_30cb->Method00489050_40d(str1, str2, 0)) == 0 ? 0 : 1; /* R167: tail call result inline in return ternary, named rv40d dropped (orig call 0x4785be then neg/sbb/neg eax 0x4785c3, result never reseated/homed, frame 0xc size 303; obj 302, rv40d named R107/const R112/flipped ternary R159, inline only as !=0 pre-R107); confirm neg/sbb/neg tail, size 303 frame 0xc; refute inert 302. */ /* R159: flipped zero-first normalize ternary, positive form dropped (orig call 0x489050 0x4785be then neg eax/sbb eax,eax/neg eax 0x4785c3-c7, frame 0xc size 303; obj 302 one short, rv40d ? 1 : 0 since R139, double-negation/!=0 before, flipped ternary untried). Confirm neg/sbb/neg tail, size 303; refute inert 302 or test/setne grows. */ /* R139: ternary normalize tail return, double-negation dropped (orig call 0x489050 0x4785be then neg eax/sbb eax,eax/neg eax 0x4785c3-c7, frame 0xc size 303; obj 302 one short, !! since R118 through conn scope R137/cell2v plain-const R138, !=0 before that, bool-local earlier, explicit 1:0 ternary never dosed here -- VC7.1 may emit the neg/sbb/neg idiom for the ternary where !! coalesces one byte short); confirm neg/sbb/neg tail size 303 frame 0xc, refute inert 302 or test/setne grows. */ /* B20R118: double-negation normalize tail return (orig neg eax/sbb eax,eax/neg eax 0x4785c3; !=0 kept through volatile id R116/pp-alias drop R117, obj 302 vs 303). Confirm neg/sbb/neg size 303; refute inert 302. */
    return 0; /* B20R103: unreachable after flattened guards, tail kept */
        }
    };
    return Body40d84::Go(amx, params);
}
#undef cell
#undef len
#undef player

// ---- 0x004793f0 (PAWN native: forward three strings to net sub-object) ----
/* B20R25: register amx parameter itself
   (orig mov eax,[g]/test eax,eax at +0xb
   before push ebx/esi/edi, amx=EBX; obj 385
   vs 383, push ebx at +0xb).  Guard/body/
   str2-str3/frame placement axes B19R4-B20R24
   and register amx/params ALIASES inside the
   body all hoisted push ebx ahead of the
   test; the parameter never carried the hint
   here (the axis that seated amx at
   0x4784b0).  Pinning amx from entry raises
   its callee-saved priority so push ebx/mov
   ebx,amx seats after test eax,eax. */
/* B20R26: register params parameter alongside
   register amx (orig mov eax,[g]/test eax,eax
   at +0xb before push ebx/esi/edi, amx=EBX
   params=ESI; obj 385 vs 383, push ebx at
   +0xb).  Register amx param B20R25 alone and
   every guard/body/Is()/frame axis before it
   left params a plain parameter, so its ESI
   load/save scheduling hoists push ebx ahead
   of the test; pinning both params from entry
   (the pair axis used at 0x477ed0 B20R24)
   raises both callee-saved priorities together
   so the pushes seat after test eax,eax. */
/* B20R79: plain outer amx parameter, register hint
   dropped (inner Go amx already plain since R76,
   register params kept). Asm: orig amx never
   callee-saved -- mov ebx,[ebp+8] at +0x1f, mov
   eax,[ebp+8] reloads for the third fetch and tail
   push, params=ESI, EBX=str2, ESI=str3. Outer
   register amx (B20R25) predates the single-ternary
   fetches, born-at-assignment str2 (R77) and flagb
   stores (R78); plain outer amx in the current
   shape is untried and mirrors the orig reloads.
   Confirm: size toward 383, [ebp+8] reloads;
   refute: inert or grows. */
int Func004793F0_40d(void *amx, register int *params)
{
    // R5: declaration in reverse orig slot order (cell
    // ebp-4, str1 -8, flag -0xc, len -0x10, p2 -0x14,
    // p1 -0x18; obj packed flag at ebp-1, kept a zero
    // register and shifted every slot, +2).
    // R6: ascending orig slot order (R5 reverse order
    // packed flag at ebp-1, cell at ebp-8; orig cell -4,
    // str1 -8, flag -0xc, len -0x10, p2 -0x14, p1 -0x18).
    // B19R12: frame struct pinning every slot,
    // plain str2/str3 below (orig cell ebp-4, str1
    // -8, flag -0xc, len -0x10, p2 -0x14, p1 -0x18,
    // test eax,eax before push ebx/esi/edi, amx=
    // EBX, str2=EBX, str3=ESI; plain locals +
    // register str2/str3 R11 slotted len ebp-8/
    // str1 -0xc/flag -0x10 with xor ebx zero reg,
    // obj +1).
    /* B20R14: frame struct declared after the
       volatile guard, inside the body block
       (orig mov eax,[g]/test eax,eax at +0xb
       before push ebx/esi/edi, frame 0x18, obj
       +2 with push ebx at +0xb; guard-form,
       net-local and str2/str3 placement axes all
       kept the frame struct ahead of the guard,
       so callee-saved allocation was live at the
       test and push ebx hoisted ahead of it --
       moving the frame declaration past the guard
       is the untried placement axis, delaying
       ebx/esi/edi allocation until after the
       test while slot layout stays pinned). */
    // R9: len/flag declaration positions swapped, flag
    // int with byte stores kept (orig cell ebp-4, str1
    // -8, flag -0xc byte stores, len -0x10, p2 -0x14,
    // p1 -0x18, test eax,eax; R8 order gave len ebp-8,
    // flag ebp-0x10, xor ebx zero reg, -1).
    // B18R8: int flag with byte stores (orig byte
    // stores to the flag slot ebp-0xc, dword load at
    // the call; B18R7 bool was +2).
    // B18R4: str2/str3 declared at their fetch points
    // below (orig str2=EBX, str3=ESI, frame 0x18 with
    // no slots for either).
    // B19R4: volatile global load in the guard (orig
    // mov eax,[g]/test eax,eax before push ebx/esi/
    // edi, jz after the pushes; plain guard with
    // register B19R2 and plain B19R3 aliases both
    // hoisted push ebx ahead of the test at +0xb,
    // obj +2).
    // B19R5: plain guard to the shared return-0
    // tail, direct amx/params below (orig mov
    // eax,[g]/test eax,eax before push ebx/esi/edi,
    // jz to the str1-null return block, params=
    // ESI, amx=EBX with [ebp+8] reloads; volatile
    // guard B19R4 and alias forms B19R2/R3 all
    // hoisted push ebx ahead of the test, obj +2).
    // B19R6: net local held to the final call (orig mov
    // eax,[g]/test eax,eax at +0xb before push ebx/esi/
    // edi, jz to the return-0 tail; plain global guard
    // B19R5 and volatile guard B19R4 both hoisted push
    // ebx ahead of the test, obj +2).
    // B19R7: volatile net local (orig mov eax,[g]/
    // test eax,eax at +0xb before push ebx/esi/edi,
    // frame 0x18, jz to the return-0 tail, net
    // reloaded for the final call; plain net local
    // R6 hoisted push ebx ahead of the test and
    // grew the frame to 0x1c, same size).
    // B19R8: net as a reference alias (orig mov
    // eax,[g]/test eax,eax before push ebx/esi/edi,
    // frame 0x18, net reloaded for the final call;
    // volatile net local R7 took a slot, frame
    // 0x1c, xor ebx zero reg, obj +5; plain local
    // R6 hoisted push ebx, frame 0x1c).
    // B19R9: positive guard nesting the whole body,
    // net reloaded from the global at the final call
    // (orig mov eax,[g]/test eax,eax before push
    // ebx/esi/edi, je to the return-0 tail, frame
    // 0x18, amx=EBX params=ESI; reference alias R8
    // took a slot ebp-0x1c, frame 0x1c, xor ebx zero
    // reg, same size; goto guard R5 was +2).
    // B19R10: str2/str3 declared before the guard
    // (orig mov eax,[g]/test eax,eax before push
    // ebx/esi/edi at +0xb, str2=EBX, str3=ESI, frame
    // 0x18; str2/str3 declared at fetch points R9
    // hoisted push ebx ahead of the test, obj +1).
    // B19R11: register str2/str3 before the guard
    // (orig mov eax,[g]/test eax,eax before push
    // ebx/esi/edi at +0xb, str2=EBX, str3=ESI, frame
    // 0x18; plain declarations R10 hoisted push ebx
    // ahead of the test, obj +1).
    // B19R14: register str2/str3, frame struct kept
    // (orig mov eax,[g]/test eax,eax before push
    // ebx/esi/edi at +0xb, str2=EBX, str3=ESI,
    // frame 0x18; plain str2/str3 + frame struct
    // R12 hoisted push ebx ahead of the test,
    // obj +1; register str2/str3 was only tried
    // before the frame struct R11).
    // B20R10: str2/str3 declared at their fetch
    // points below (orig test eax on the net
    // global before push ebx/esi/edi at +0xb;
    // register pair declared before the guard
    // hoisted push ebx ahead of the test,
    // obj +2).
    // B20R3: volatile global load in the guard,
    // register str2/str3 + frame struct kept (orig
    // mov eax,[g]/test eax,eax at +0xb before push
    // ebx/esi/edi, frame 0x18; plain guard B19R14
    // hoisted push ebx ahead of the test at +0xb,
    // obj +1; volatile guard was only tried before
    // the frame struct R4, obj +2).
    // B20R4: inverted volatile guard, early
    // return-0 (orig mov eax,[g]/test eax,eax at
    // +0xb before push ebx/esi/edi, jz to the
    // return-0 tail, frame 0x18; positive nesting
    // B20R3 hoisted push ebx ahead of the test,
    // obj +1; inverted guard untried with the
    // volatile load + register str2/str3 + frame).
    // B20R5: volatile net local with the inverted
    // guard, final call still reloads the global
    // (orig mov eax,[g]/test eax,eax at +0xb before
    // push ebx/esi/edi, jz to the return-0 tail,
    // frame 0x18, global reloaded at the final
    // call; volatile-cast guard B20R4 hoisted push
    // ebx ahead of the test, obj +1; volatile net
    // local was only tried positive-nested and
    // before the frame struct R7).
    // B21: plain net local (orig test eax,eax on the
    // global load, params=ESI; volatile net forced a
    // xor ebx,ebx zero register and cmp eax,ebx for
    // every null test, obj +2).
    // B20R10F: volatile-cast global guard, net
    // local dropped, str2/str3 at fetch kept
    // (orig mov eax,[g]/test eax,eax at +0xb
    // before push ebx/esi/edi; plain net local
    // B20R10 hoisted push ebx, obj +2; volatile
    // guard was only tried with register str2/
    // str3 before the guard B20R3/B20R4).
    /* B20R21: guard through a forceinline Is()
       helper, goto tail and frame-after-guard kept
       (orig mov eax,[g]/test eax,eax at +0xb before
       push ebx/esi/edi; obj 385 vs 383 with push ebx
       at +0xb).  Plain/volatile/reference net forms,
       positive nesting, inverted goto B20R17 and
       str2/str3 placement/register axes all hoisted
       push ebx ahead of the test.  The Is() pool-
       shape helper (the lever that flipped the
       target natives) makes the guard a separate
       inline instance whose result test is sequenced
       before the body's callee-saved allocation,
       which may sink the pushes below test eax,eax
       and drop the extra bytes. */
    /* B20R22: Is() returns the net pointer itself,
       not bool (orig mov eax,[g]/test eax,eax at
       +0xb before push ebx/esi/edi; obj 385 vs 383
       push ebx at +0xb).  The bool-returning helper
       B20R21 can materialise a byte result (test al
       / setne shape) and keeps callee-saved pushes
       hoisted; a pointer-returning inline instance
       tests eax directly like orig and may sink
       the pushes below the test, dropping +2.
       Plain/volatile/reference/net-local guard
       forms never varied the helper result type. */
    struct Net40d {
        static __forceinline CNet40d *Is()
        {
            return g_004FC438_40d;
        }
    };
    /* B20R23: explicit ==0 early return from the
       Is() guard (orig mov eax,[g]/test eax,eax at
       +0xb before push ebx/esi/edi, obj 385 vs 383
       push ebx at +0xb).  Goto-to-shared-tail with
       plain/volatile/Is guards B20R17/B20R21/B20R22
       kept a label/branch target live across the
       body, hoisting callee-saved pushes; an early
       return (only tried with the volatile guard
       B20R4, never with pointer-Is) lets the null
       arm cross-jump to the str1-null return-0 tail
       and may sink pushes below the test, dropping
       +2.  Semantics identical. */
    if (!Net40d::Is()) return 0; /* R109: negated guard polarity, ==0 dropped (orig mov eax,[0x4fc438]/test eax,eax/pushes/jz return-0, frame 0x18 size 383; obj 382 through R104-R108). Confirm 383 test before pushes frame 0x18; refute still 382/inert. */
    /* B20R24: whole body in a forceinline helper
       instance after the guard (orig mov eax,[g]/
       test eax,eax at +0xb before push ebx/esi/
       edi; obj 385 vs 383, push ebx at +0xb).
       Guard-shape axes (plain/volatile/reference/
       net-local/positive-nest/goto/Is() bool and
       pointer B19R4-B20R23) and str2/str3/frame
       placement all kept the body in this frame,
       so callee-saved allocation was live at the
       guard test and push ebx hoisted ahead of
       it.  A separate inline instance for the
       body (guard helper was tried, body helper
       never) sequences the test before the body's
       ebx/esi/edi allocation, which may sink the
       pushes below test eax,eax and drop +2. */
    struct Body40d {
        /* B20R27: register amx/params on the inner body helper (orig mov eax,[g]/test eax,eax at +0xb before push ebx/esi/edi, amx=EBX params=ESI; obj 385 vs 383 push ebx at +0xb). Outer params got register hints B20R25/B20R26 and body-helper shape B20R24, but the helper's own parameters stayed plain, so its callee-saved allocation still hoists push ebx ahead of the guard test; pinning them in the inline instance raises both priorities together so pushes sink below test eax,eax, dropping +2. */
        /* B20R76: plain amx on the inner helper,
           register params kept. Asm: orig amx is never
           callee-saved -- mov ebx,[ebp+8] at +0x1f,
           reload mov eax,[ebp+8] for the third fetch
           and again at the tail (push eax), while
           params=ESI and EBX is str2; obj 399 vs 383,
           jz disp byte at +0x12 orig 13 obj 0c.
           Register amx (outer B20R25, inner B20R27)
           predates the single-ternary fetches
           R41/R42/R74/R75 and forces a callee-saved
           amx seat plus the amxv40d tail temp; plain
           inner amx in the current shape is untried
           and mirrors the orig [ebp+8] reloads.
           Confirm: size drops toward 383 and disp
           grows toward 0x13; refute: size unchanged
           (hint inert) or amx still callee-saved. */
        static __forceinline int Go(void *amx, register int *params)
        {
        /* B20R29: flag as a dword/byte union member
           of the frame struct (orig mov eax,[g]/test
           eax,eax at +0xb before push ebx/esi/edi;
           obj 385 vs 383, push ebx at +0xb).  flag
           has been a plain int with cast byte stores
           since B18R8 through every guard/body/
           register dose B19R4-B20R28; the union
           layout (byte view flagb over the dword
           flag, same slot/size) changes the frame
           struct's alias shape, which may reseat
           callee-saved allocation so the pushes sink
           below test eax,eax, dropping +2.  Accesses
           unchanged via the flag macro. */
        struct Frame40d {
            int p1, p2, len; /* B20R161: grouped frame int declarators, member order and layout unchanged (orig p1 store [ebp-0x18] 0x479415, p2 store [ebp-0x14] 0x479422, len slot [ebp-0x10] loaded 0x479437, test eax,eax 0x4793fb before push ebx/esi/edi, frame 0x18 size 383; obj 386, split declarators in every dose through macro fetches R144-R146, sz40d removal R148 and len3v159 R159, grouped declarators never dosed in this unit). Confirm p1/p2/len slots unchanged, test before pushes, size toward 383 frame 0x18; refute inert 386 or any slot shift. */
            union {
                int flag;
                unsigned char flagb;
            };
            char *str1;
            int cell;
        } frame40d;
    #define cell frame40d.cell
    #define str1 frame40d.str1
    #define len frame40d.len
    #define flag frame40d.flag
    #define p2 frame40d.p2
    #define p1 frame40d.p1
        // B19R2: register amx/params aliases after the
        // guard (orig test eax,eax, push ebx/esi/edi, jz,
        // params=ESI, amx=EBX; obj pushed ebx before the
        // test at +0xb, obj +2).
        // B19R3: plain aliases, register hints dropped
        // (orig test eax,eax before push ebx/esi/edi;
        // register hints B19R2 still hoisted push ebx
        // ahead of the test at +0xb, obj +2).
        // B18R3: p1/p2 loads before the flag byte-store
        // (orig p1 store ebp-0x18, p2 in ECX, flag byte
        // store after the pushes, p2 store ebp-0x14).
        // B18R9: flag byte-store between the p1/p2 stores
        // (orig p1 store, p2 in ECX, pushes, flag byte
        // store, then p2 store ebp-0x14).
        // B18R10: p1/p2 loads in one comma expression
        // (orig eax=params[1], ecx=params[2] loaded
        // together, p1 store, flag byte store between
        // the Helper pushes, p2 store last).
        // B18R11: p2 assigned before p1 (orig eax=params[1],
        // ecx=params[2] loaded together, p1 store, flag
        // byte store between the Helper pushes, p2 store
        // last; comma form B18R10 was -1).
        // B19R9: p1 assigned before p2 (orig eax=
        // params[1]/ecx=params[2] loaded together, p1
        // store ebp-0x18, flag byte store between the
        // Helper pushes, p2 store ebp-0x14 last; p2-first
        // R8 swapped the load registers).
        const int p1h40d(*(volatile int *)&params[1]); /* R158: direct-init p1h40d, copy-init dropped (orig mov eax,[esi+4] head load held to p1 store [ebp-0x18] across p2 load, EAX-transient, frame 0x18 size 383; obj 386, copy-init plain-const since B20R122, direct-init dosed on tail claimants amx3v40d R153/amxv40d R154/flagv40d R155/p1v40d R156/p2v40d R157 only, head claimant birth form untried). Confirm eax/ecx head loads together, size toward 383 frame 0x18; refute inert 386. */ /* R129 fill-in (worker 429): register+const p1h40d */ /* B20R122: plain const p1h40d, register dropped (orig mov eax,[esi+4] EAX-transient to [ebp-0x18] store, frame 0x18 size 383; obj 382, register since R114). Confirm 383 eax/ecx loads together frame 0x18; refute 382/inert or p1h40d homes. */ /* B20R114: named head load temps, both params loads before the stores (orig mov eax,[esi+4] / mov ecx,[esi+8] held across amx/cell setup, p1 store [ebp-0x18], flag byte-store, p2 store [ebp-0x14] last 0x479409-0x479422, frame 0x18 size 383; obj 382, direct load-stores with p2 load after flag store in every dose, named load ranges untried in body-helper/volatile shape). Confirm: 383, eax/ecx loads together before p1 store, frame 0x18; refute: still 382/inert or temps home. */ /* B20R97: volatile params[1] read at p1 store. Asm: orig mov eax,[esi+4] / mov ecx,[esi+8] / mov ebx,[ebp+8] amx / lea edx,[ebp-4] cell / mov [ebp-0x18],eax p1 store 0x479409-0x479415, load and store separated by the p2/amx/cell setup; obj 382 vs orig 383 through volatile params[3]/[4]/[5], cell and copy sites R83-R96, params[1] read plain in every dose. Volatile read cannot fold into a late load, should restore the interleaved load/store byte. Confirm: size 383, eax p1 load before ecx p2 load; refute: still 382. */
        const int p2h40d = *(volatile int *)&params[2]; /* B20R123: plain const p2h40d, register dropped, symmetric plain-const p1h40d R122 (orig mov eax,[esi+4]/mov ecx,[esi+8] loads together, ecx held across amx/cell setup + flag byte-store, p2 store [ebp-0x14] last 0x479409-0x479422, ECX-transient never callee-saved, frame 0x18 size 383; obj 382, register+const p2h40d since named head temps R114, sole register claimant left in head pair after R122 -- plain-const untried). Confirm: 383, eax/ecx loads together before p1 store, frame 0x18; refute: still 382/inert or p2h40d homes. */
        register void *const amxh137 = amx; /* R138: register+const amxh137 (orig amx=EBX mov ebx,[ebp+8] 0x47940f push ebx both fetches; obj 386 vs 383) */ /* R137: head amx copy claimant born at the orig EBX load position, used for the first two fetches only (orig mov eax,[esi+4]/mov ecx,[esi+8]/mov ebx,[ebp+8] 0x479406-0x47940f, amx=EBX pushed at fetch1 0x47941d and fetch2 0x47947b, then EBX reused by str2 mov ebx,esp 0x4794a6 and amx reloaded from [ebp+8] for fetch3 0x4794c3 and the tail 0x479542; obj 382 vs orig 383, frame 0x18. amx read direct from the plain inner parameter at fetch1/fetch2 in every dose, volatile reload claimants amx3v40d/amxv40d only at fetch3/tail; a write-once copy claimant whose range ends at fetch2, matching the EBX seat lifetime, untried). Confirm: 383, mov ebx,[ebp+8] between the params loads and p1 store, push ebx at both fetches, frame 0x18; refute: still 382/inert or amxh137 homes/frame grows. */
        p1 = p1h40d;
        const int p3v40d = *(volatile int *)&params[3]; /* B20R127: named p3v40d born between p1 store and flag/p2 stores (orig p1 store, mov eax,[esi+0xc] params[3], pushes, flag byte-store, p2 store; params[3] read as helper arg after all stores thru R126, obj 382 vs 383. Confirm: load interleaved, 383; refute: inert 382) */
        frame40d.flagb = 0; /* B20R84: flag byte-store between p1/p2 stores (orig p1 store [ebp-0x18], params[3] load+pushes, mov byte [ebp-0xc],0, then p2 store [ebp-0x14] from ecx loaded early; flag store after both assignments lets scheduler seat p2 store ahead of flag/pushes -- store-order axis untried in body-helper/ternary shape, p2 load independent so ecx load can still hoist) */
        p2 = p2h40d; /* B20R98: volatile params[2] read (orig eax/ecx loads together, p2 store last, obj 382 vs 383; volatile params[1] R97, [3][4][5] R83/86/87, [2] plain always). Confirm 383 interleave; refute 382. */
        /* B20R78: flag byte stores via the union byte
           member flagb, cast dropped. Asm: orig
           mov byte [ebp-0xc],0 preset between the first
           fetch pushes, mov byte [ebp-0xc],1 at the
           tail, dword load mov eax,[ebp-0xc] at the
           call. The dword/byte union was introduced
           B20R29 but accesses stayed cast-through-&flag
           ever since; the cast keeps a dword-alias
           address-taken shape on the slot that the
           direct byte member (natural char/bool flag
           source) does not. Confirm: both c6 45 f4
           byte stores at orig offsets, size toward 383;
           refute: inert (identical obj) or flag slot /
           tail dword load reseats. */
        register int *const cellp167 = &cell; /* R167: first-fetch cell out-address split into register+const claimant born before the 03100 call (orig lea edx,[ebp-4] 0x479412 held across p1 store/params[3] pushes/flag byte-store/p2 store to push edx 0x47941b, EDX write-once no home, frame 0x18 size 383; obj 386, &cell/&len inline at all fetch sites here, claimant axis from twins 0x477ed0/0x4784b0 R154-R157); confirm lea edx,[ebp-4] seat across stores/pushes, size toward 383 frame 0x18; refute inert 386 or cellp167 homes. */
        Helper40d_00403100(amxh137, p3v40d, cellp167); /* R137: head amx copy claimant, see decl above */ /* B20R83: volatile params[3] read; orig mov eax,[esi+0xc]/push eax load-then-push after p1 store, obj 382 vs 383 with all tail temps already volatile (R39/R81/R82) -- plain params[3] can fold into push dword[esi+0xc] 1B short, volatile load cannot */
        Helper40d_004031D0(*(volatile int *)&cell, &len); /* B20R89: volatile cell load at first 004031D0 site. Asm: orig mov edx,[ebp-4]/lea ecx,[ebp-0x10]/push ecx/push edx load-then-push for cell; obj 382 vs orig 383 after volatile params[3]/[4]/[5] R83/R86/R87, volatile tail temps R39/R81/R82 and volatile str1 slot R88 -- cell is the remaining plain slot-sourced call arg and can fold into push dword ptr [ebp-4] one byte short. Volatile load cannot fold. Confirm: 383 with mov edx,[ebp-4]/push edx; refute: inert or grows. */
        /* B20R42: single ternary str1 fetch. Asm: orig guard test eax,eax at +0xb, str1 zero is mov [ebp-8],0 immediate at fallback join, no zero register; obj push ebx/xor ebx,ebx/cmp eax,ebx at head (R41 str2 ternary inert) -- str1's two str1=0 arms let allocator materialise zero EBX early and coalesce guard. One ternary zero arm (alloca-null stays null) matches orig. */
        /* R148: sz40d claimant removed entirely, str2 fetch/copy read len+1 direct like str1 R144/str3 R145 (orig mov edi,[ebp-0x10]/test edi/jle/inc edi 0x47948e-98 push edi copy, frame0x18 orig383; obj386, sz40d named B20R99, assignments dropped str1/str3 R144/R145, last use str2 kept R146/R147, twin 0x477ed0 dead-sz removal R146. Confirm inc/lea edi push edi, toward 383; refute inert 386/grows) */ /* B20R99: named register str1 fetch size (orig lea edi,[eax+1] 0x479441 across alloca push edi copy size 0x47945d; obj 382 vs 383, volatile sweep R83-R98 exhausted, sz never named). Confirm 383 lea edi/push edi; refute 382/sz slots/frame>0x18. */
        if (len > 0 && (str1 = (char *)_alloca(len + 1)) != 0) { /* R144: plain macro str1 fetch, ternary+sz40d assignment dropped at this site (orig lea edi,[eax+1] 0x479441 push edi copy, mov [ebp-8],eax/jz zero-store join 0x47946c, frame 0x18 size 383; obj 386 in amxh137 pool, ternary fetches R133-R135/flag split R142 inert, macro form R140 twin axis untried here). Confirm lea edi/push edi, size toward 383 frame 0x18; refute inert 386/grows. */ /* B20R119: constant-first str1 fetch test, matching str3 R118 (orig test eax/jle zero-arm each fetch; len>0 kept at str1 through compound sz R116/short-circuit flag R117/str3 const-first R118, obj 382 vs 383 frame 0x18). Confirm 383 frame 0x18; refute 382/inert. */
        /* R149: inner if(str1) dropped, macro guard len>0 && alloca!=0 proves str1 (orig 383 obj 386 frame 0x18; orig single test/jz 0x47946c copy fallthrough; twin 0x4784b0 drop R146 here never. Confirm single test/jz toward 383; refute inert 386) */
            /* B20R93: volatile cell temp at first copy call (temp intro). Asm: orig mov ecx,[ebp-4]/push edi/push 0/push ecx/push eax load-then-push for cell at 0x47945a, distinct ECX seat vs EAX at the str2/str3 copy sites; obj 382 vs 383 one short after volatile params[3]/[4]/[5], cell at all three 004031D0 sites, str1/flag/p1/p2/amx tail temps and amx at third fetch R83-R92. The three 00403350 copy-call cell args are the remaining plain slot-sourced args and can fold into push dword ptr [ebp-4] one byte short; volatile load cannot fold. Confirm: 383 with mov ecx,[ebp-4]/push ecx; refute: inert (fold is at a later copy site or elsewhere) or grows. */
            Helper40d_00403350(str1, *(volatile int *)&cell, 0, len + 1);
        } else
            str1 = 0; /* B20R99: copy size reads sz40d (see above) */
        /* B20R20: register str2 at fetch, pairing
           register str3 below (orig test eax,eax at
           +0xb before push ebx/esi/edi, str2=EBX
           str3=ESI, obj 385 vs 383 push ebx first;
           register pair was only tried declared
           before the guard, plain str2/register str3
           at fetch is current -- both callee-saved
           hints at fetch may reseat allocation so
           pushes sink below the guard test). */
        /* B20R40: plain str2, register hint dropped. Asm evidence: orig mov eax,[g]/test eax,eax at +0xb, push ebx/esi/edi, xor ebx,ebx only at str2 fallback +0xce; obj push ebx at +0xb, xor ebx,ebx at +0xc, cmp eax,ebx guard -- register str2 (R20 pair, kept through body-helper/tail-temp doses) lets allocator zero EBX at head and coalesce guard test against it. Plain str2 in current body-helper shape untried; str2 still callee-saved across fetch, hint removal may sink xor/push below test. */
        /* B20R41: single ternary str2 fetch. Asm: orig xor ebx,ebx only at str2 fallback join +0xce, test eax,eax guard at +0xb; obj push ebx/xor ebx/cmp eax,ebx at head (R40 plain str2 inert) -- two str2=0 arms let allocator materialise zero EBX early and coalesce guard. One ternary zero arm matches orig single fallback xor. */
        /* R75: register str2 declaration, ternary
           fetch kept. Asm: orig str2=EBX (mov ebx,esp
           alloca, xor ebx,ebx fallback, push ebx at
           tail), str3=ESI; obj 382 vs 383. Plain str2
           (B20R40) predates the single-ternary fetches
           for str2 (R41) and str3 (R74); register str2
           was only tried with the nested two-zero-arm
           fetch. Pinning it in the ternary shape may
           restore the missing byte. */
        Helper40d_00403100(amxh137, ((volatile int *)params)[4], &cell); /* R137: head amx copy claimant, see decl above */ /* R86: volatile params[4] read; orig mov eax,[esi+0x10]/push eax load-then-push at second fetch, obj 382 vs 383 with params[3] already volatile (R83) -- plain params[4] can fold into push dword[esi+0x10] 1B short, volatile load cannot. Confirm: 383; refute: inert or grows */ /* R160 record revert: p4v40d claimant exact383->382 */
        Helper40d_004031D0(*(volatile int *)&cell, &len); /* B20R90: volatile cell load at second 004031D0 site. Asm: orig mov edx,[ebp-4]/lea ecx,[ebp-0x10]/push ecx/push edx at 0x479481-0x479489, load-then-push for cell exactly as at the first site; obj 382 vs orig 383 after volatile params[3]/[4]/[5] (R83/R86/R87), volatile tail temps (R39/R81/R82), volatile str1 slot (R88) and volatile cell at the first 004031D0 site only (R89) -- the second and third cell args stayed plain, so this one can still fold into push dword ptr [ebp-4] one byte short. Volatile load cannot fold. Confirm: 383 with mov edx,[ebp-4]/push edx at the second fetch; refute: inert (fold is at the third site or elsewhere) or grows. */
        /* R77: register str2 born at its assignment, mirroring str3 below. Asm: orig amx=EBX through the second fetch (push ebx), str2 is born only after the len test -- mov ebx,esp for the alloca, xor ebx,ebx at the fallback join, push ebx at the tail; no str2 claimant exists during the fetch calls. The separate register declaration ahead of the fetch (R75, kept through plain inner amx R76) coincided with obj 382->399 vs orig 383: a register claimant declared before Helper40d_00403100/004031D0 competes with amx for EBX across both calls, forcing extra callee-saved seating/spills. Born-at-assignment register str2 in the ternary shape is untried (str3 already has this form); it lets amx hold EBX through the fetch and str2 take EBX at birth, as orig. Confirm: size drops from the R75/R76 shape toward 383 with push ebx in the second fetch and xor ebx,ebx only at the str2 fallback; refute: size unchanged (declaration point inert) or grows. */
        register char *str2; /* R146: plain macro str2 fetch, last ternary fetch dropped, completing str1 R144/str3 R145 (orig 383 obj 386; orig len jle 0x479496 and mov ebx,esp/test ebx,jz 0x4794a6-aa both reach single xor ebx,ebx join 0x4794be, push edi copy size, frame 0x18; sz40d assignment kept for copy size. Confirm: xor ebx join, size toward 383 frame 0x18; refute: inert 386/grows) */ if (len > 0 && (str2 = (char *)_alloca(len + 1)) != 0) { /* R148: sz40d assignment dropped, see decl note above */ /* R147: positive macro str2 fetch, negated guard+inner if(str2) dropped, matching str1 R144/str3 R145 (orig len jle 0x479496, mov ebx,esp/test ebx/jz 0x4794a6-aa single xor ebx,ebx join 0x4794be, copy fallthrough, frame0x18 orig383; obj386 negated R146 left second test. Confirm single test/jz xor join, toward 383; refute inert 386/grows) */ /* R135: short-circuit self-assign str2 fetch, const ternary with sz=len/+=1 dropped (orig mov edi,[ebp-0x10]/test edi,jle 0x4794be and mov ebx,esp/test ebx,jz 0x4794be both reach single xor ebx,ebx join, lea edi,[eax+1] copy size, frame 0x18 size 383; obj 390, str2 is last plain-ternary fetch after short-circuit str1 R133 moved 402->390 and str3 R134); confirm xor ebx join, size toward 383 frame 0x18, refute inert 390/grows. */ /* B20R120: constant-first str2 fetch test, matching str1 R119/str3 R118 (orig test edi/jle zero-arm 0x479496; (sz=len)>0 kept here through str3/str1 const-first, obj 382 vs 383 frame 0x18). Confirm 383 frame 0x18; refute 382/inert. */ /* B20R116: compound-assign size bump prefix-inc dropped (orig mov edi,[ebp-0x10] test edi jle inc edi 0x47948e-98 push edi; ++sz40d since R102, obj 382 vs 383). Confirm 383; refute 382/inert. */ /* B20R102: str2 size born as len itself in the ternary condition, pre-incremented in the alloca arm. Asm: orig str2 fetch is asymmetric -- mov edi,[ebp-0x10] / test edi,edi / jle fallback / inc edi 0x47948e-0x479498, push edi copy size -- while str1/str3 use lea edi,[eax+1] off a caller-saved len load; obj 382 vs 383, sz=len+1 assigned inside the arm since R101 lets the compiler lea at this site too. Assignment-in-condition + ++sz mirrors the mov/test/inc sequence exactly (copy below reads incremented sz40d, semantics identical). Confirm: mov edi,[ebp-0x10]/test/inc edi at str2 only, size 383; refute: still 382/lea form or sz home/frame>0x18. */ /* B20R101: str2 fetch size reuses sz40d (orig mov edi,[ebp-0x10] / test edi / inc edi 0x47948e-0x479498, push edi copy size 0x4794af; obj 382 vs 383, sz named for str1 only R99, str2 recomputes len+1 both sites). Confirm inc edi/push edi, size 383; refute 382/sz home/frame>0x18. */ /* B20R100: register+const-pointer str2 (orig mov ebx,esp 0x4794a6 str2=EBX, push ebx tail, never reseated, obj 382 vs 383; register str2 R75-R99, const str2 untried). Confirm size 383 str2=EBX; refute 382/home. */
            Helper40d_00403350(str2, *(volatile int *)&cell, 0, len + 1);
        } else
            str2 = 0; /* B20R95: volatile cell load at second copy call (orig mov eax,[ebp-4] / push edi / push 0 / push eax / push ebx load-then-push at 0x4794ac, EAX seat vs ECX at first copy; first copy dosed R93, all three 004031D0 sites R89-R91, params/tail/amx temps R81-R92 -- second/third copy cell args are the remaining plain slot-sourced args and can fold into push dword ptr [ebp-4] one byte short). Confirm: 383 with mov eax,[ebp-4]/push eax at second copy; refute: inert (fold at third copy or elsewhere) or grows. */
        /* B20R74: single ternary str3 fetch, like str1/str2 R41/R42. Asm: orig str3=ESI, xor esi,esi only at fallback join, test eax,eax guard at +0xb; nested two-zero-arm str3 is the remaining form that can materialise zero register early / coalesce guard. One ternary zero arm matches orig. */
        void *const amx3v40d((void *)*(volatile void **)&amx); /* R153: direct-init amx3v40d, copy-init dropped (orig mov eax,[ebp+8] 0x4794c3/push eax 0x4794cb EAX-transient, frame 0x18 size 383; birth form never dosed in this unit, only claimant/register/const sweeps R105-R140 and reverted R151/R152 tail-claimant removals); confirm=mov eax,[ebp+8]/push eax retained, size 383 frame 0x18; refute=inert or grows/homes */ /* R140: plain const amx3v40d register dropped (orig mov eax,[ebp+8]/push eax transient; obj386 orig383 frame0x18; confirm toward383, refute inert) */ /* R108: const-pointer amx3v40d, register+volatile load kept (orig mov eax,[ebp+8]/push eax third fetch 0x4794c3-0x4794cb, transient never reseated, frame 0x18 size 383; obj 382 through goto flag R106/named sub38v40d R107, const amxv40d R105 but amx3v40d untried). Confirm 383 mov/push eax frame 0x18; refute 382/inert or amx3v40d homes. */
        Helper40d_00403100(amx3v40d, *(volatile int *)&params[5], &cell); /* B20R87: volatile params[5] read; orig mov edx,[esi+0x14]/push edx load-then-push at third fetch (0x4794c0/0x4794ca), params[3]/[4] already volatile (R83/R86) -- plain params[5] can fold into push dword[esi+0x14] 1B short, volatile load cannot. Confirm: 383; refute: inert or grows */
        Helper40d_004031D0(*(volatile int *)&cell, &len); /* B20R91: volatile cell load at third 004031D0 site. Asm: orig mov edx,[ebp-4]/lea ecx,[ebp-0x10]/push ecx/push edx at 0x4794d1-0x4794d9, load-then-push for cell exactly as at the first two sites; obj 382 vs orig 383 after volatile params[3]/[4]/[5] (R83/R86/R87), volatile tail temps (R39/R81/R82), volatile str1 slot (R88) and volatile cell at the first/second 004031D0 sites only (R89/R90) -- this third cell arg stayed plain, so it can still fold into push dword ptr [ebp-4] one byte short. Volatile load cannot fold. Confirm: 383 with mov edx,[ebp-4]/push edx at the third fetch; refute: inert (fold is elsewhere) or grows. */
        register char *str3; /* R145: plain macro str3 fetch below, ternary+sz40d assignment dropped at this site (orig lea edi,[eax+1] 0x4794e8 push edi copy, mov esi,esp/test/jz xor esi,esi join 0x479510, frame 0x18 size 383; obj 386, macro str1 R144 inert, macro form untried at str3 here). Confirm lea edi/push edi, size toward 383 frame 0x18; refute inert 386/grows. */
        if (len > 0 && (str3 = (char *)_alloca(1 + len)) != 0) {
            Helper40d_00403350(str3, *(volatile int *)&cell, 0, len + 1);
        } else
            str3 = 0;
        /* B20R37: str1 register temp born at the
           null check, not at the tail call (orig
           mov edx,[ebp-8] / test edx,edx / jnz,
           edx kept across strlen/flag and pushed
           after push ebx at the tail call; obj
           382 vs 383, one tail arg memory-pushes
           1 byte short). Born-at-call temp B20R36
           still memory-pushes; a temp live from
           the check forces load-then-push edx. */
        char *const str1v40d = (char *)*(volatile char **)&str1; /* B20R125: plain const str1v40d, register dropped (orig mov edx,[ebp-8] 0x479512/test edx,edx/jnz, EDX-transient held to push edx 0x47955a at tail call, never callee-saved, frame 0x18 size 383; obj 382, register+const since R104 through plain-const p1h40d R122/p2h40d R123, plain-const str1v40d untried here). Confirm: 383, mov edx,[ebp-8]/push edx, frame 0x18; refute: inert 382 or str1v40d homes. */ /* R104: const-pointer str1v40d, register+volatile load kept (orig mov edx,[ebp-8]/test edx/push edx never reseated, obj 382 vs 383; const str2 R100/str3 R103, const str1v40d untried). Confirm 383 mov/push edx frame 0x18; refute 382/inert. */ /* B20R88: volatile str1 slot load. Asm: orig mov edx,[ebp-8]/test edx,edx at the str1-null check, push edx after push ebx at the tail call -- str1 reloads from its frame slot, load-then-push. Flag/amx/p1/p2 tail temps already volatile (R39/R81/R82) and params[3]/[4]/[5] volatile (R83/R86/R87), obj still 382 vs 383; str1v40d is the last plain slot-sourced tail arg and can fold into push dword ptr [ebp-8] one byte short. Volatile load cannot fold. Confirm: 383 with mov edx,[ebp-8]/push edx; refute: inert or grows. */
        if (str1v40d == 0) { /* B20R115 */
            return 0;
        }
        // B18R6: short-circuit flag test (orig test str3
        // jz flag-store, strlen stored to len slot ebp-0x10,
        // jnz skip; R5 ternary was +10).
        // B18R12: nested flag tests (orig test str3 jz
        // flag-store, strlen stored to len ebp-0x10, test
        // eax jnz skip; short-circuit form B18R11 was -1).
        // B19R1: single ternary byte store (orig test str3
        // jz flag-store, strlen to len slot, jnz skip;
        // nested two-store form was -1).
        /* B20R31: conditional-only flag byte store.
           Asm evidence: orig presets byte [ebp-0xc]=0
           during the first fetch pushes, then at the
           tail test str3 / jz store-1, strlen result
           stored to len slot ebp-0x10, jnz skips --
           the only tail store is mov byte [ebp-0xc],1,
           no 0-store arm.  The ternary implies both
           arms; conditional-only store in the current
           body-helper/union/register-str2+str3 frame
           is untried (short-circuit form last tried
           B18R6 in the pre-helper shape). */
        /* B20R106: flag test goto-extracted, orig layout (orig test esi,esi 0x479525 / jz 0x47953e flag-store, inline strlen stored to len slot [ebp-0x10] 0x479539, jnz 0x479542 skipping mov byte [ebp-0xc],1, frame 0x18 size 383; obj 382 through const str3 R103/const str1v40d R104/const amxv40d R105, positive-&& empty-then R85 kept since, goto form untried in this unit). Confirm: 383, jz+jz to one flag-store block, jnz/jmp over it to tail, frame 0x18; refute: still 382/inert or >383. */
        /* B20R117: flag set as one short-circuit condition
           (orig test esi,str3 / jz flag-store 0x479525,
           strlen stored [ebp-0x10], jnz skip store, mov
           byte [ebp-0xc],1 fallthrough; obj 382 vs 383,
           goto-extracted form R106 through const claimants
           R100-R105, short-circuit only tried B18R6/B11
           pre-helper/volatile shape). Combined condition
           should lay out jz flag-store / jnz tail with no
           goto scaffolding. Confirm: 383, jz+jz flag-store
           layout, frame 0x18; refute: still 382/inert. */
        if (str3 == 0) goto flagsetr142d8; /* R142D8: sequential split flag guard, store fallthrough (orig test esi/jz store 0x479525, strlen store [ebp-0x10], jnz tail 0x47953c skipping mov byte [ebp-0xc],1; obj 386 vs 383, short-circuit || since R117 through amxh137 pool, R106 goto outlined the store with both jz -- orig-polarity jnz-to-tail split untried). Confirm jz store + jnz tail, size toward 383 frame 0x18; refute inert 386/grows. */
        register const int len3v159 = (int)strlen(str3); /* R159: named register+const strlen-result temp, assign-and-test dropped (orig sub eax,edi/mov [ebp-0x10],eax/jnz tail 0x479537-3c, EAX-transient stored then tested, frame 0x18 size 383; obj 386, inline len assignment in every dose, named strlen temp untried). Confirm store-then-jnz from register, size toward 383; refute inert 386 or temp homes. */
        if ((len = len3v159) != 0) goto flagdoner142d8; /* B20R162: len store folded into flag test condition, separate assign+test dropped (orig sub eax,edi/mov [ebp-0x10],eax/jnz tail 0x479537-0x47953c store-then-branch on same result, mov byte [ebp-0xc],1 fallthrough 0x47953e, frame 0x18 size 383; obj 386, named len3v159 temp R159 kept separate assign/test, in-condition store form never dosed at this site through direct-init sweep R153-R158 and grouped frame declarators R161). Confirm store [ebp-0x10] then jnz tail, size toward 383 frame 0x18; refute inert 386 or temp homes. */
        flagsetr142d8:
            frame40d.flagb = 1;
        flagdoner142d8: ;
        /* B20R32: p1 through a register temp at the
           tail call.  Asm evidence: orig loads
           eax=[ebp-0x18] (p1 slot) after pushing
           flag and before push 0 / push ebx(str2) /
           push edx(str1) / edx=[ebp-0x14](p2) push,
           then push eax last -- p1 travels in EAX,
           not as a push dword ptr [ebp-0x18] memory
           push (1 byte shorter, obj 382 vs 383 after
           the B20R31 conditional flag store fixed
           the prefix).  A born-at-call register temp
           forces the load-then-push shape; guard,
           fetches, flag store and arg order kept. */
        /* R33: p2 through a register temp too (orig
           mov edx,[ebp-0x14] / push edx load-then-push
           for p2 like p1's mov eax,[ebp-0x18]/push eax;
           obj 382 vs 383 after B20R32 p1 temp -- one
           tail arg still memory-pushes, 1 byte short).
           Born-at-call register temp forces the
           load-then-push shape, +1 to orig size. */
        /* B20R38: tail temps declared in orig load
           order amx/flag/p1/p2.  Asm evidence: orig
           mov eax,[ebp+8] (amx), ecx=global->m_38,
           push esi(str3), push eax, mov eax,[ebp-0xc]
           (flag), push eax, mov eax,[ebp-0x18] (p1),
           push 0, push ebx(str2), push edx(str1),
           mov edx,[ebp-0x14] (p2), push edx, push
           eax -- every tail arg load-then-push; obj
           382 vs 383, one arg still memory-pushes.
           Temps were declared p1/p2/flag/amx
           (B20R32-R35 added one at a time), reverse
           of the load order, so one born-at-call
           temp coalesces into a memory push;
           declaring in load order starts live
           ranges as orig. */
        /* R80 amxv40d dropped */
        /* B20R39: flag tail temp via volatile dword load. Asm: orig mov eax,[ebp-0xc]/push eax load-then-push for flag; obj 382 vs 383, one tail arg still memory-pushes despite R32-R38 born-at-call temps in load order. Volatile load cannot coalesce into push dword ptr [ebp-0xc], forcing +1 load-then-push. */
        {
        void *const amxv40d((void *)*(volatile void **)&amx); /* R154: direct-init amxv40d, copy-init dropped (orig mov eax,[ebp+8] 0x479542/push eax 0x47954f EAX-transient after push esi, frame 0x18 size 383; R153 direct-init amx3v40d at third fetch, birth form never dosed on tail amxv40d claimant, register/const sweeps R105/R136 only); confirm=mov eax,[ebp+8]/push eax retained, size toward 383 frame 0x18; refute=inert 386 or grows/homes */ /* R136: plain const-pointer amxv40d, register dropped (orig mov eax,[ebp+8] 0x479542/push eax 0x47954f after push esi EAX-transient write-once, obj 382 vs orig 383; register+const-pointer since R105, plain const load-then-push flagv/p1v/p2v R128/R131/R132 axis, plain amxv never). Confirm push eax seat, size 383; refute inert 382. */ /* R105: const-pointer amxv40d, register+volatile load kept (orig mov eax,[ebp+8]/push eax after push esi, never reseated, obj 382 vs 383; const str2 R100/str3 R103/str1v40d R104, const amxv40d untried). Confirm 383 mov/push eax frame 0x18; refute 382/inert. */ /* R81: volatile amx-slot load; orig mov eax,[ebp+8]/push eax after push esi(str3), direct amx (R80) can memory-push [ebp+8] one byte short, volatile load forces load-then-push */
        const int flagv40d(*(volatile int *)&flag); /* R155: direct-init flagv40d, copy-init dropped (orig mov eax,[ebp-0xc] 0x479550/push eax 0x479553 EAX-transient load-then-push, frame 0x18 size 383; obj 386, direct-init dosed on amx3v40d R153/amxv40d R154 only, flagv40d register/const sweeps R110/R128 never birth form); confirm=mov eax,[ebp-0xc]/push eax retained, size toward 383 frame 0x18; refute=inert 386 or flagv40d homes. Semantics identical. */ /* B20R128: plain const flagv40d, register dropped (orig mov eax,[ebp-0xc] 0x479550/push eax 0x479553 EAX-transient, frame 0x18 size 383, obj 382; register+const since R110, plain-const untried). Confirm mov/push eax, 383; refute inert 382 */ /* B20R110: register+const flagv40d volatile-load temp (orig mov eax,[ebp-0xc] 0x479550 / push eax 0x479553 flag load-then-push interleaved with tail pushes, transient never reseated, frame 0x18 size 383; obj 382, const on str2/str3/str1v40d/amxv40d R100-R105 but flagv40d plain-register in every dose). Confirm 383 mov/push eax frame 0x18; refute still 382/inert or flagv40d homes. */
        /* B20R82: p1/p2 tail temps via volatile slot
           loads, like flag (R39) and amx (R81). Asm:
           orig mov eax,[ebp-0x18]/push eax and mov
           edx,[ebp-0x14]/push edx load-then-push; obj
           382 vs 383, plain p1/p2 temps can still
           memory-push a frame slot one byte short.
           Volatile loads cannot fold into the push. */
        const int p1v40d(*(volatile int *)&p1); /* R156: direct-init p1v40d, copy-init dropped, claimant kept (orig mov eax,[ebp-0x18] 0x479554 held across p2 load 0x47955b/push eax 0x47955f last, EAX-transient, frame 0x18 size 383; obj 386, direct-init dosed on amx3v40d R153/amxv40d R154/flagv40d R155 only, p1v40d copy-init in every dose through register/const sweeps R111/R131, p2v40d claimant untouched per r152 regression); confirm=mov eax,[ebp-0x18]/push eax retained, size toward 383 frame 0x18; refute=inert 386 or p1v40d homes. Semantics identical. */ /* B20R111: register+const p1v40d (orig mov eax,[ebp-0x18] 0x479554 held across p2 load, push eax last, frame 0x18 size 383; obj 382 plain register since R82). Confirm 383 mov/push eax; refute 382/homes. */
        const int p2v40d(*(volatile int *)&p2); /* R157: direct-init p2v40d, copy-init dropped (orig mov edx,[ebp-0x14] 0x47955b/push edx 0x47955e EDX-transient load-then-push, frame 0x18 size 383; obj 386, direct-init dosed on amx3v40d R153/amxv40d R154/flagv40d R155/p1v40d R156 only, p2v40d copy-init in every dose); confirm=size toward 383, mov edx,[ebp-0x14] then push edx, frame 0x18; refute=inert 386. */ /* B20R132: plain const p2v40d, register dropped (orig mov edx,[ebp-0x14] 0x47955b/push edx EDX-transient load-then-push, frame 0x18 size 383; obj 382, register+const since R112 through plain-const flagv40d R128/p1v40d R131 -- plain-const p2v40d untried). Confirm: 383, mov edx,[ebp-0x14]/push edx, frame 0x18; refute: still 382/inert or p2v40d homes. */ /* B20R112: const p2v40d (orig mov edx,[ebp-0x14] 0x47955b / push edx load-then-push, transient never reseated, frame 0x18 size 383; obj 382, const flagv40d/p1v40d R110/R111 but p2v40d plain in every dose). Confirm 383 mov/push edx frame 0x18; refute still 382/inert or p2v40d homes. */
        /* B20R36: str1 through a register temp too
           (orig mov edx,[ebp-8] / test edx at the
           str1-null check, push edx after push ebx
           at the tail call -- str1 travels in EDX,
           not a push dword ptr [ebp-8] memory push;
           obj 382 vs 383 after p1/p2/flag/amx temps
           R33-B20R35, one tail arg still 1 byte
           short).  Born-at-call register temp forces
           the load-then-push shape, +1. */
        /* B20R37: str1v40d declaration moved up
           to the str1 null check (see there). */
        /* B20R150: rv40d result claimant removed, tail call returned direct (orig call 0x4816d0 0x479560 then lea esp,[ebp-0x24] epilogue, result eax never reseated, frame 0x18 size 383; obj 386, rv40d named B20R113 kept through amxh137 R137/R138, sub38v removal R139, macro fetches R144-R146, sz40d removal R148, inner-if drop R149, never removed). Confirm call+epilogue, size toward 383 frame 0x18; refute inert 386/grows. */
        return /* R139: sub38v40d this-claimant removed, inline g->m_38 chain at tail call (orig mov eax,[ebp+8] amx 0x479542/mov ecx,[0x4fc438]/mov ecx,[ecx+0x38] 0x479545-4b two-step ECX this interleaved before tail pushes, frame 0x18 size 383; obj 386 vs 383 after amxh137 R137/R138, named sub38v40d since R107/plain-const R126 in every dose since, inline chain only pre-R107 obj 382 pool -- claimant born before rv40d call may now force the this load ahead of the amx/flag/p1 pushes in the amxh pool); confirm amx load then two-step ecx this, size toward 383 frame 0x18, refute inert 386/grows. */ /* B20R113: named register+const result claimant tail call (orig call 0x4816d0 0x479560 then lea esp,[ebp-0x24] epilogue, result eax never reseated, frame 0x18 size 383; obj 382, inline return every dose, named rv only twin 0x4784b0 R107/R112 never here). Confirm 383 call+epilogue frame 0x18; refute still 382/homes. Same result, local. */
            g_004FC438_40d->m_38->Method004816D0_40d(
            p1v40d, p2v40d, str1v40d, str2, 0, flagv40d, amxv40d, str3);
        } /* R81 */ /* B20R151: p1v40d claimant removed, volatile p1 load inline at tail call, decl now dead (orig mov eax,[ebp-0x18] 0x479554 held across p2 load/push eax last, frame 0x18 size 383; obj 386, p1v40d named R82/register+const R111 kept through sub38v removal R139/macro fetches R144-R146/sz40d removal R148/rv40d removal R150, never removed); confirm = mov eax,[ebp-0x18]/push eax last, size toward 383 frame 0x18; refute = inert 386/grows */
        /* B20R28: dead ret040d label removed
           (orig mov eax,[g]/test eax,eax at
           +0xb before push ebx/esi/edi; obj 385
           vs 383, push ebx at +0xb).  Since the
           explicit early-return guard B20R23
           nothing branches to ret040d, yet the
           labelled return-0 block stays a
           separate basic block that cannot
           cross-jump/merge with the guard and
           str1-null return-0 tails, keeping
           callee-saved allocation live across
           the guard test.  Guard/body/helper/
           register axes B19R4-B20R27 never
           removed the dead label; dropping it
           lets the three return-0 tails merge
           and may sink pushes below the test,
           dropping +2.  Semantics identical. */
        return 0;
        }
    };
    return Body40d::Go(amx, params);
}
#undef cell
#undef str1
#undef len
#undef flag
#undef p2
#undef p1
