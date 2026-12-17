// Decompiled function from samp-server.exe (SA-MP 0.3.DL-R1),
// MEGA batch 16 worker b3 (big function).
//
// 0x00401c90 (4579 bytes of code, plus the 137-entry dispatch
// jump table at 0x00402e74 and the LCTRL/SCTRL tables at
// 0x00403098/0x004030b4): Pawn AMX amx_Exec (3.2.3664 era),
// extern "C" cdecl (AMX *amx, cell *retval, int index), plain RET.
// NOT yet CI-verified; candidate only.
//
// Evidence notes (from asm/text/func_00401c90.s):
//  - AMX field offsets: base +0x00, data +0x04, callback +0x08,
//    debug +0x0c, cip +0x10, frm +0x14, hea +0x18, hlw +0x1c,
//    stk +0x20, stp +0x24, flags +0x28, error +0x4c,
//    paramcount +0x50, pri +0x54, alt +0x58, reset_stk +0x5c,
//    reset_hea +0x60.  Header: defsize +0x0a (int16), cod +0x0c,
//    dat +0x10, cip +0x1c, publics +0x20, natives +0x24.
//  - Entry checks: callback NULL -> 9 (AMX_ERR_CALLBACK);
//    !(flags & 0x1000) -> 19 (AMX_ERR_NOTFOUND);
//    !(flags & 0x8000) -> 22 (AMX_ERR_INIT).  The 0x1000 bit is
//    presumably the natives-registered flag; name is a guess,
//    value and error codes are from the asm.
//  - Hardened variant vs stock Pawn: CHKMEM address checks on
//    LOAD_I/LODB_I/STOR_I/STRB_I/LIDX/LIDX_B, start+end range
//    checks on MOVS/CMPS/FILL, cip bounds check on RET/RETN.
//  - Jump-table targets verified against the original binary
//    (table at 0x00402e74, 137 entries, opcode-1 indexed):
//    OP_CALL_PRI (50) -> its own INVINSTR tail block at
//    0x00402d4b (explicit case below); OP_JUMP (51) -> 8-byte
//    block after JSGEQ, cip = *(cell *)cip (absolute, like the
//    conditional jumps); OP_ADD (78) -> tail of IDXADDR_B
//    (pri += alt, fallthrough below); OP_NEG (85) -> tail of
//    GRTR (neg pri); OP_INC_PRI (107) -> tail of GEQ (inc pri);
//    OP_FILE (124), OP_JUMP_PRI (128) and OP_CASETBL (130) ->
//    the default INVINSTR block at 0x00402cfa, so those cases
//    are omitted here.  OP_UMUL shares the OP_SMUL block;
//    OP_LINE/OP_SRANGE share cip += 8; OP_SYMBOL is
//    cip += *cip + 4 (like JREL); OP_SYMTAG shares the
//    cip += 4 tail of CONST_ALT; OP_NOP is the dispatch reload.
//  - SCTRL table (0x004030b4) is operand-2 indexed, 5 entries:
//    2 -> hea = pri, 3 -> dispatch (nop), 4 -> stk = pri,
//    5 -> frm = pri, 6 -> cip = code + pri.
//  - Case order below follows the asm block order, which is
//    not numeric order (PUSH_C before PUSH_R, JUMP after
//    JSGEQ, SDIV/SDIV_ALT before SMUL/UMUL, NEG between
//    GRTR/GEQ, INC_PRI between GEQ/SLESS, SYSREQ_D right
//    after SYSREQ_C, HALT in the cold tail).
//  - OP_HALT consumes its operand before saving amx->cip
//    (saved cip points past the operand cell).
//  - Size accounting: round-1 obj=4640 is 4048 bytes of code
//    plus 592 bytes of jump tables (137 dispatch + 7 LCTRL +
//    4 SCTRL entries); orig=4579 is code only, its tables
//    (137 + 7 + 5 entries = 596 bytes) sit in the .text gap
//    after the function.  Code-only, obj is 531 bytes SMALLER
//    than orig (alt in EDI + slot syncs and merged SYSREQ /
//    error tails vs orig pri in EBX + slot syncs, alt/stk/
//    frm/hea in memory, data in ESI, amx in EDI, duplicated
//    tails).  Shrinking obj by 61 would equalise the current
//    size count without moving toward byte identity; the
//    structural fixes below are the ones the table proves.
//  - Round-5 (obj 4632 vs orig 4579, code-only still smaller):
//    register-allocation experiment.  Orig allocates the four
//    callee-saved regs as pri=EBX (+home-slot syncs), data=ESI,
//    amx=EDI, cip=EBP, with alt memory-only at [esp+0x14];
//    obj had amx=ESI, alt=EDI (+sync, &alt is taken), data in
//    a stack slot reloaded into ECX, pri=EBX without syncs.
//    The four orig register variables are now declared
//    `register` (amx parameter included) and alt is not, and
//    the hea/stk/reset/pri/alt/frm initialisation is written
//    in orig's store order (stk, reset_stk, hea, reset_hea,
//    then pri/alt/frm zeroed from the zero register).
//  - Batch 17: the callback result pointer is &pri, not &alt
//    (SYSREQ_PRI 0x402ae2 / SYSREQ_C 0x402b59: lea edx,
//    [esp+0x14] after one push = pri home slot [esp+0x10];
//    upstream amx.c also passes &pri).  Taking &pri is what
//    forces pri's home slot, the sync store after nearly
//    every pri modification, the pri reload at the 0x402ce4
//    dispatch tail after memory-writing cases, and the
//    pri/edi/esi reloads in PUSH_R/FILL/MOVS/CMPS -- i.e.
//    most of the ~540-byte code-only deficit.  With pri,
//    data, amx and cip in the four callee-saved registers,
//    alt/stk/frm/hea stay memory-only as in orig.  SCTRL
//    case 3 is now explicit so its table has the orig 5
//    entries (operand-2 indexed, entry 1 -> dispatch tail
//    0x402ce8, verified in the binary at 0x4030b4).
//  - Tail bytes for asm extension (coordinator): orig code
//    ends at 0x402e73, one 0x90 pad byte, then dispatch
//    table 0x402e74 (137 entries, 548 B), LCTRL table
//    0x403098 (7 entries, 28 B), SCTRL table 0x4030b4
//    (5 entries, 20 B), ending 0x4030c8 (0xcc fill after).
//    Extending asm/text/func_00401c90.s with the 597 bytes
//    0x402e73..0x4030c7 makes the recorded size 5176 =
//    4579 code + 1 pad + 596 table, directly comparable to
//    the obj COMDAT (code + pad + tables).
//  - SYSREQ_D sleep tail (0x402bf5) returns EAX loaded from
//    the operand slot ([esp+0x2c] after two pops = slot
//    0x34), not 12 as in the SYSREQ_PRI/C sleep tails: the
//    result variable (operand, slot 0x34, also SWITCH count
//    and BREAK result) is never assigned in the SYSREQ_D
//    branch, which tests amx->error directly, yet the sleep
//    tail returns it (stale value; operand there holds the
//    native address in EAX, never homed).  Round 2 models
//    this literally: sleep tails return operand (PRI/C/
//    BREAK/HALT fold to 12 after the cmp, D reloads slot).
//  - Batch 17 round 2 (obj 4932 vs orig 5176, -244): no obj
//    hex in CI log, localized from orig asm.  Orig has 13
//    duplicated RETURN_ERROR tails, 4 sleep tails, pri sync
//    after every def, pri reload (0x402ce4) after pointer
//    stores, data/amx home-slot reloads after PUSH_R/FILL/
//    MOVS/CMPS.  Round-5 register hints (amx/data/pri/cip,
//    pre-&pri) may uniformize allocation and let VC merge
//    tails/elide syncs; now only pri+alt are register
//    (upstream-plausible), amx/data/cip plain.  Small forms:
//    RET/RETN two stk += sizeof(cell) interleaved with the
//    loads (orig add eax,4 twice); SDIV remainder in operand
//    with alt assigned last (orig early alt-slot spill +
//    reload/store at 0x4025d6/0x4025e1, like SDIV_ALT/UDIV
//    temp form); ADD_C/SMUL_C via operand (orig loads EAX
//    before the op).
//  - Batch 17 round 3 (obj 4992 vs orig 5176, -184; obj hex
//    in CI log, code 4396 vs orig 4579 + 1 pad): localized.
//    (1) Alt/stk are register-cached in obj (alt=ECX + sync,
//    stk=EAX, dispatch in EDX with cmp imm32) but memory-only
//    in orig (alt loads 44x vs obj 13x, stk loads 22x vs 8x,
//    dispatch in EAX, frm loaded to a register before the add
//    instead of a folded memory operand, ~-2B in dozens of
//    cases).  R1 already proved plain alt still lands in ECX
//    under the proven flags, so the hint is not the cause.
//    (2) Tail merging: orig 24 rets, obj 20 -- one SYSREQ
//    sleep tail, two variable RETURN_ERROR tails and one
//    constant error tail are cross-jumped in obj; orig tails
//    differ in load register/order per site, so they stay
//    duplicated.  Both symptoms are global-optimization
//    (/Og) allocator/cross-jump behaviour that orig lacks,
//    consistent with the Pawn library unit having been built
//    without /Og (or as C with its allocator).  Round 3 tests
//    that directly: #pragma optimize("g", off) for this
//    function only (R2 register pri/alt hints kept, so the
//    pragma is the single variable this round).
//    If CI overshoots or allocation flips to orig form, the
//    coordinator can move this to a per-unit flag in
//    units.csv (drop /Og for this unit) instead of the pragma.
//  - Batch 17 round 4: the /Og-off probe EXPLODED the obj
//    (4992 -> 7291 vs orig 5176), so /Og-off is dead and the
//    pragma is reverted.  Single new variable: alt is now
//    `volatile` (register hint dropped; R1 proved it inert)
//    to force alt memory-only like orig instead of the
//    ECX-cached + slot-sync form.  Expectation: back to the
//    ~4992 baseline plus alt reloads (orig loads alt 44x vs
//    obj 13x, ~3 B per extra load, partly offset by losing
//    the ECX sync stores), i.e. roughly 5050-5110, still
//    short of 5176: stk register-caching, EDX dispatch with
//    cmp imm32, frm not folded, and 20 vs 24 rets (cross-
//    jumped tails) remain for later rounds.  Risk: macros
//    that mention alt more than once (CHKMEM_END in MOVS/
//    CMPS/FILL) now re-read it per mention, which orig may
//    not do; watch those three sites in the CI hex.
//  - Batch 17 round 5 (obj 5092 vs orig 5176, -84; tables
//    596 B both, code 4496 vs 4579+pad): localized from the
//    R4 CI hex.  Volatile alt worked (+100): allocation is
//    now pri=EBX, cip=EBP, data=EDI, amx=ESI (orig swaps
//    data/amx), pri home-slot sync stores 65 vs orig 64,
//    dispatch dec/cmp 0x88 in EAX both.  Remaining deficit
//    is cross-jumping orig mostly lacks: 21 vs 24 rets
//    (SYSREQ_PRI/C/BREAK share one cmp-12/sleep/variable-
//    error suffix in obj; orig duplicates the PRI and C
//    sleep tails inline and keeps 4 variable tails, sharing
//    only BREAK->C sleep and BREAK/D variable), and the
//    cip advance is shared via dispatch sub-tails in obj
//    (jmp add-ebp-4 16x, jmp pri-reload+add 14x; add ebp,4
//    only 25x vs orig 58x inline).  Alt now overshoots
//    slightly (loads 55 vs orig 44).  Of the locals, stk is
//    still register-cached in obj (ECX + 17 sync stores,
//    sub ecx,4 10x, cmp reg,ecx 14x) while orig keeps it
//    memory-only ([esp+0x18] load/modify/store per case,
//    cmp reg,[esp+0x18] 16x); hea is likewise EDX-cached
//    in obj vs memory in orig, frm is memory in both.
//    Round 5 single variable, mirroring round 4: stk is
//    now `volatile` to force the orig memory-only form.
//    Expectation: +40..+80 (reload per stk mention in
//    PUSH/POP/STACK/PROC/RET/CHKSTACK/SYSREQ params),
//    partly offset if the freed ECX caches frm instead;
//    watch frm slot traffic and the shared sleep suffix
//    in the CI hex.  If this lands near 5176, the next
//    lever is volatile hea or de-merging the SYSREQ
//    suffixes, not both at once.
//  - Batch 17 round 6: volatile stk OVERSHOT (5092 -> 5312
//    vs orig 5176, +220 for ~75 stk mentions), so stk is
//    plain again and volatile alt is kept (R4 form, -84).
//    Smaller lever, one suffix family only: de-merge the
//    SYSREQ_PRI sleep + variable-error suffix, which obj
//    cross-jumps into the shared SYSREQ_C/BREAK suffix
//    (21 vs 24 rets).  Orig duplicates the PRI tails
//    inline with a different store order than C (sleep
//    0x402b07: pri, reset_stk, alt, reset_hea vs C
//    0x402b7f: pri, alt, reset_stk, reset_hea, BREAK
//    sharing C via je 0x402b7f; variable error 0x402e2c
//    stores stk before hea vs C 0x402e42 hea first with
//    reset_stk preloaded in ECX before the jne).  The PRI
//    site is now written out in orig's store order instead
//    of SAVE_SLEEP()/RETURN_ERROR().  Expectation if the
//    scheduler preserves the order: +35..+55 (duplicated
//    ~40 B sleep tail + ~22 B error tail, less the jumps
//    into the shared suffix), landing ~5130-5150, still
//    short; volatile hea is the next lever, not combined.
//    If VC normalises the store order and the suffix stays
//    merged, size is unchanged at 5092 and the de-merge
//    route is dead for this family.
//  - Batch 17 round 7: the de-merge worked but OVERSHOT
//    (5092 -> 5208 vs orig 5176, +32; +116 for tails that
//    are 41+22 B in orig, so ~60 B of the cost is diffuse
//    -- allocation/scheduling shift or extra epilogue
//    copies -- and the round-6 CI log has no obj hex to
//    localise it).  Both de-merged tails stay (orig has
//    them duplicated); instead trim the documented
//    volatile-alt overshoot (round 5: alt loads 55 vs orig
//    44, ~44 B, the same magnitude as the +32 overshoot).
//    Orig loads alt once per CHKMEM_D check and computes
//    each CHKMEM_END address once (STOR_I 0x40204a,
//    MOVS 0x402918/0x40294f, FILL 0x402a2d/0x402a53), but
//    the macros mentioned volatile alt three times each,
//    forcing three loads (plus two extra adds at the
//    MOVS/CMPS/FILL alt-end sites).  Both macros now bind
//    the checked value to a temp once.  Expectation:
//    -30..-70, landing ~5140-5180; if it undershoots,
//    volatile hea (memory-only in orig, EDX-cached in
//    obj) is the next lever, not combined here.  Risk:
//    the temp takes a frame slot (orig frame is 0x30)
//    instead of a register, shifting displacements.
//  - Batch 17 round 8 (obj 5180 vs orig 5176, +4; code
//    4584 vs 4579+1 pad): bind-once worked (-28).  The
//    division family is the largest remaining volatile-
//    alt excess (block sizes obj vs orig: SDIV 62/54,
//    SDIV_ALT 53/48, UDIV 51/33, UDIV_ALT 47/31; orig
//    loads alt once into a register and divmods merge
//    to a single div in UDIV/UDIV_ALT, while volatile
//    mentions force idiv/div against the slot and a
//    second div).  Binding all of SDIV/UDIV/UDIV_ALT
//    would trim ~40 and overshoot, so round 8 binds
//    only SDIV (see case comment): expect idiv mem->ecx
//    x3 and add mem->ecx (-8), partly offset by a stk
//    reload (+4) since ecx holds obj's cached stk
//    across dispatch (cf. SHL/SHR/SSHR blocks), landing
//    ~5172-5176.  Next levers, not combined: UDIV +
//    UDIV_ALT bind (-~34, needs an add-back such as
//    volatile hea or dispatch-tail de-merge), and the
//    volatile-blocked RMW forms (INC/DEC_ALT, ALIGN_ALT,
//    SIGN_ALT: orig inc/xor/or on the alt slot, obj
//    load/op/store, +5..+7 each).
//  - Batch 17 round 9 (obj 5176 = orig 5176, byte
//    mismatch; SDIV bind landed exactly): the mapped pair.
//    Bind alt once in UDIV and UDIV_ALT (orig loads alt a
//    single time -- ecx at 0x402630, eax at 0x402659 --
//    and each divmod merges to one div, remainder edx
//    straight to the alt slot; obj mentions volatile alt
//    four times per case, so it emits two divs against
//    the slot plus operand-slot spill/reload: blocks
//    51/47 B vs orig 33/31 B, -34 combined, partly offset
//    by a stk reload after UDIV since ecx holds obj's
//    cached stk, cf. SDIV).  The remainder goes through a
//    scoped temp, not operand, matching orig's lack of an
//    operand-slot store in both blocks.  Add-back:
//    hea is now volatile, mirroring alt (round 4).  Orig
//    keeps hea memory-only (17 slot loads, 5 stores, 2
//    folded cmps); obj R8 still folds 7 cmps against the
//    hea slot and caches it between mentions, so forcing
//    a load per mention should add roughly +20..+40
//    (hea is read ~25x across CHKMEM/CHKMEM_D/
//    CHKMEM_END/CHKSTACK/HEAP/SAVE_STATE), landing near
//    5176 again with both changes orig-faithful.  Risk:
//    the freed register caches frm instead and offsets
//    the add-back, or volatile hea overshoots like
//    volatile stk did in round 6 (hea mentions are ~1/3
//    of stk's, so a +220-style blowup is not expected).
//    Remaining known clusters, not touched: amx/data
//    register swap (obj amx=ESI/data=EDI, orig reverse),
//    operand/code/data slot rotation (obj 0x2c/0x30/0x34,
//    orig 0x34/0x2c/0x30), pri not the early zero
//    register, alt RMW forms, shared dispatch tails.
//  - Batch 18 round 1 (obj 5160 vs orig 5176, -16): two
//    structural levers.  (1) `data` is now `register`:
//    orig allocation pri=EBX, data=ESI, amx=EDI, cip=EBP
//    vs obj amx/data swapped, i.e. orig assigned data a
//    callee-saved register before the amx parameter;
//    the hint is meant to raise data's allocator priority
//    so it takes ESI and amx falls to EDI.  Size-neutral
//    in expectation (esi/edi encodings are equal length;
//    only the PUSH_R/FILL/MOVS/CMPS home-slot reloads
//    change displacement).  The round-5 all-register
//    experiment predates &pri and does not isolate this.
//    (2) Divide-error tail family split: orig has three
//    AMX_ERR_DIVIDE tails in two load orders -- SDIV and
//    UDIV_ALT share the stk-first tail at 0x402d9c, while
//    SDIV_ALT (0x402d66) and UDIV (0x402d81) use the
//    hea-first RETURN_ERROR order.  SDIV/UDIV_ALT now
//    write the stk-first order explicitly so VC cannot
//    cross-jump all four sites into one tail.  Expected
//    +17..+22 (one duplicated 22 B tail less the jump),
//    landing ~5177-5182 if (1) is neutral; if obj already
//    kept two tails this is a no-op and the -16 is
//    elsewhere (dispatch-tail sharing / alt RMW excess
//    are the next levers, not combined here).
//  - Batch 18 round 2: `code` is now a volatile pointer
//    (`unsigned char *volatile`, not pointer-to-volatile).
//    Orig keeps code memory-only in slot [esp+0x2c] and
//    loads it at every use (13 slot loads: cip init x2,
//    RET/RETN/CALL/SCTRL/LCTRL, SAVE_STATE sites, HALT;
//    never register-cached across dispatch), while obj
//    has the operand/code/data slot rotation (obj
//    0x2c/0x30/0x34 vs orig 0x34/0x2c/0x30), i.e. plain
//    operand took code's slot and the register-home
//    slots for code/data sit above it.  Volatile puts
//    code in the same allocation/traffic class as
//    volatile alt/hea, which sit in their orig slots:
//    hypothesis is code reclaims 0x2c, data's home
//    falls to 0x30 and operand rises to 0x34, fixing
//    every displacement in that trio at once.  Size
//    expectation +0..+12 (load per mention where obj
//    CSE'd code in a caller-saved register within a
//    block; encodings otherwise equal).  Round-1
//    register-data + divide-tail split kept: both are
//    orig-faithful and there is no local evidence they
//    hurt (mismatch detail not present in this VM).
//  - Batch 18 round 3 (obj 5116 vs orig 5176, -60): split
//    the MEMACCESS error tail by check family.  Orig has
//    THREE duplicated MEMACCESS tails in three load/store
//    forms -- 0x402d15 hea-first (eax=reset_hea,
//    edx=reset_stk), 0x402d30 stk-first (ecx=reset_stk,
//    edx=reset_hea), 0x402db7 stk-first (eax=reset_stk,
//    ecx=reset_hea) -- with the check sites distributed
//    over all three (LOAD_I/STRB_I/FILL-alt -> db7,
//    LODB_I/LIDX/MOVS-pri -> d15, STOR_I/LIDX_B -> d30,
//    MOVS/CMPS ends mixed).  All three macros funnelled
//    into the one RETURN_ERROR text, so VC cross-jumps
//    them into a single tail; that missing duplication is
//    the ~60-byte chunk.  CHKMEM keeps the hea-first
//    RETURN_ERROR, CHKMEM_D now writes stk-first, and
//    CHKMEM_END writes hea-first through the operand slot
//    (distinct tail, cf. db7's eax/ecx pair).  Expected
//    +54..+58 (two extra 27 B tails) if obj merged to one,
//    +27 if it kept two, landing ~5143-5174.  Round-1/2
//    levers kept (slot-rotation intent; size alone does
//    not prove they hurt byte identity).
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memcmp)

typedef int cell;
typedef unsigned int ucell;

struct tagAMX;
typedef struct tagAMX AMX;
typedef int (__cdecl *AMX_CALLBACK)(AMX *amx, cell index,
                                    cell *result, cell *params);
typedef int (__cdecl *AMX_DEBUG)(AMX *amx);
typedef cell (__cdecl *AMX_NATIVE)(AMX *amx, cell *params);

typedef struct AMX_HEADER { /* B20R74: typedef so the bare
    name also parses as C (see amx_Exec note below) */
    int size;               // +0x00
    unsigned short magic;   // +0x04
    char file_version;      // +0x06
    char amx_version;       // +0x07
    short flags;            // +0x08
    short defsize;          // +0x0a
    cell cod;               // +0x0c
    cell dat;               // +0x10
    cell hea;               // +0x14
    cell stp;               // +0x18
    cell cip;               // +0x1c
    cell publics;           // +0x20
    cell natives;           // +0x24
    cell libraries;         // +0x28
    cell pubvars;           // +0x2c
    cell tags;              // +0x30
    cell nametable;         // +0x34
} AMX_HEADER;

struct tagAMX {
    unsigned char *base;    // +0x00
    unsigned char *data;    // +0x04
    AMX_CALLBACK callback;  // +0x08
    AMX_DEBUG debug;        // +0x0c
    cell cip;               // +0x10
    cell frm;               // +0x14
    cell hea;               // +0x18
    cell hlw;               // +0x1c
    cell stk;               // +0x20
    cell stp;               // +0x24
    int flags;              // +0x28
    long usertags[4];       // +0x2c
    void *userdata[4];      // +0x3c
    int error;              // +0x4c
    int paramcount;         // +0x50
    cell pri;               // +0x54
    cell alt;               // +0x58
    cell reset_stk;         // +0x5c
    cell reset_hea;         // +0x60
    cell sysreq_d;          // +0x64
};

enum {
    AMX_ERR_NONE = 0,
    AMX_ERR_EXIT = 1,
    AMX_ERR_ASSERT = 2,
    AMX_ERR_STACKERR = 3,
    AMX_ERR_BOUNDS = 4,
    AMX_ERR_MEMACCESS = 5,
    AMX_ERR_INVINSTR = 6,
    AMX_ERR_STACKLOW = 7,
    AMX_ERR_HEAPLOW = 8,
    AMX_ERR_CALLBACK = 9,
    AMX_ERR_NATIVE = 10,
    AMX_ERR_DIVIDE = 11,
    AMX_ERR_SLEEP = 12,
    AMX_ERR_INVSTATE = 13,
    AMX_ERR_MEMORY = 16,
    AMX_ERR_FORMAT = 17,
    AMX_ERR_VERSION = 18,
    AMX_ERR_NOTFOUND = 19,
    AMX_ERR_INDEX = 20,
    AMX_ERR_DEBUG = 21,
    AMX_ERR_INIT = 22
};

#define AMX_FLAG_NTVREG 0x1000
#define AMX_FLAG_RELOC  0x8000

#define AMX_EXEC_MAIN (-1)
#define AMX_EXEC_CONT (-2)

enum OPCODE {
    OP_NONE,
    OP_LOAD_PRI, OP_LOAD_ALT, OP_LOAD_S_PRI, OP_LOAD_S_ALT,
    OP_LREF_PRI, OP_LREF_ALT, OP_LREF_S_PRI, OP_LREF_S_ALT,
    OP_LOAD_I, OP_LODB_I, OP_CONST_PRI, OP_CONST_ALT,
    OP_ADDR_PRI, OP_ADDR_ALT, OP_STOR_PRI, OP_STOR_ALT,
    OP_STOR_S_PRI, OP_STOR_S_ALT, OP_SREF_PRI, OP_SREF_ALT,
    OP_SREF_S_PRI, OP_SREF_S_ALT, OP_STOR_I, OP_STRB_I,
    OP_LIDX, OP_LIDX_B, OP_IDXADDR, OP_IDXADDR_B,
    OP_ALIGN_PRI, OP_ALIGN_ALT, OP_LCTRL, OP_SCTRL,
    OP_MOVE_PRI, OP_MOVE_ALT, OP_XCHG, OP_PUSH_PRI,
    OP_PUSH_ALT, OP_PUSH_R, OP_PUSH_C, OP_PUSH, OP_PUSH_S,
    OP_POP_PRI, OP_POP_ALT, OP_STACK, OP_HEAP, OP_PROC,
    OP_RET, OP_RETN, OP_CALL, OP_CALL_PRI, OP_JUMP, OP_JREL,
    OP_JZER, OP_JNZ, OP_JEQ, OP_JNEQ, OP_JLESS, OP_JLEQ,
    OP_JGRTR, OP_JGEQ, OP_JSLESS, OP_JSLEQ, OP_JSGRTR,
    OP_JSGEQ, OP_SHL, OP_SHR, OP_SSHR, OP_SHL_C_PRI,
    OP_SHL_C_ALT, OP_SHR_C_PRI, OP_SHR_C_ALT, OP_SMUL,
    OP_SDIV, OP_SDIV_ALT, OP_UMUL, OP_UDIV, OP_UDIV_ALT,
    OP_ADD, OP_SUB, OP_SUB_ALT, OP_AND, OP_OR, OP_XOR,
    OP_NOT, OP_NEG, OP_INVERT, OP_ADD_C, OP_SMUL_C,
    OP_ZERO_PRI, OP_ZERO_ALT, OP_ZERO, OP_ZERO_S,
    OP_SIGN_PRI, OP_SIGN_ALT, OP_EQ, OP_NEQ, OP_LESS, OP_LEQ,
    OP_GRTR, OP_GEQ, OP_SLESS, OP_SLEQ, OP_SGRTR, OP_SGEQ,
    OP_EQ_C_PRI, OP_EQ_C_ALT, OP_INC_PRI, OP_INC_ALT, OP_INC,
    OP_INC_S, OP_INC_I, OP_DEC_PRI, OP_DEC_ALT, OP_DEC,
    OP_DEC_S, OP_DEC_I, OP_MOVS, OP_CMPS, OP_FILL, OP_HALT,
    OP_BOUNDS, OP_SYSREQ_PRI, OP_SYSREQ_C, OP_FILE, OP_LINE,
    OP_SYMBOL, OP_SRANGE, OP_JUMP_PRI, OP_SWITCH, OP_CASETBL,
    OP_SWAP_PRI, OP_SWAP_ALT, OP_PUSHADDR, OP_NOP,
    OP_SYSREQ_D, OP_SYMTAG, OP_BREAK
};

#define MINSTACK 64

/* Error return that restores hea/stk to the reset values, as in
 * the BOUNDS/MEMACCESS/DIVIDE/INVINSTR blocks.  The stack/heap
 * checks below return directly without restoring, also as in
 * the asm. */
#define RETURN_ERROR(v) do { \
        amx->hea = reset_hea; \
        amx->stk = reset_stk; \
        return (v); \
    } while (0)

#define CHKSTACK() do { \
        if (hea + MINSTACK > stk) \
            return AMX_ERR_STACKERR; \
    } while (0)

#define CHKMEM() do { \
        if (((pri >= hea) && (pri < stk)) || \
            ((ucell)pri >= (ucell)amx->stp)) \
            RETURN_ERROR(AMX_ERR_MEMACCESS); \
    } while (0)

/* Round 7: bind the checked value once.  Orig loads alt a
 * single time per check (STOR_I 0x40204a: mov eax,[esp+0x14]
 * then cmp eax,hea/stk/stp; same in STRB_I/MOVS/CMPS/FILL),
 * but the macro as written mentions volatile alt three
 * times, so VC emits three volatile loads per site (the
 * 55-vs-44 alt-load overshoot measured in round 5). */
/* Round 3: stk-first tail (orig 0x402d30/0x402db7 form),
 * distinct from CHKMEM's hea-first RETURN_ERROR so the
 * two families cannot cross-jump into one tail. */
#define CHKMEM_D() do { \
        cell _alt = alt; \
        if (((_alt >= hea) && (_alt < stk)) || \
            ((ucell)_alt >= (ucell)amx->stp)) { \
            amx->stk = reset_stk; \
            amx->hea = reset_hea; \
            return AMX_ERR_MEMACCESS; \
        } \
    } while (0)

/* End-of-range check used by MOVS/CMPS/FILL: note the strict
 * inequalities, matching the asm (jle/ja around the error). */
/* Round 7: same bind-once for the end address.  Orig
 * computes it once (MOVS 0x402918 lea eax,[ecx+ebx];
 * alt end 0x40294f add eax,ecx after the single alt load)
 * and cmps that register three times; the old macro
 * re-read volatile alt and re-added the length per mention
 * at the MOVS/CMPS/FILL alt-end sites. */
/* Round 3: third tail form, hea-first but reset_stk
 * routed through the operand slot (orig third tail
 * 0x402db7 uses the eax/ecx pair instead of d15's
 * eax/edx; the slot store is what keeps this copy from
 * cross-jumping into either sibling).
 * Batch 18 round 4 (obj 5200 vs orig 5176, +24): the
 * operand-slot routing overshot -- R3 predicted
 * +54..+58 for the two extra tails, actual +84, and
 * the excess is the slot store+reload at each of the
 * 5 CHKMEM_END sites (MOVS x2, CMPS x2, FILL), which
 * orig does not have (its db7 tail loads reset_stk
 * straight into eax).  Fresh form: bind reset_stk in
 * a scoped temp BEFORE the hea store, so the tail
 * keeps a distinct load order/register pair from
 * CHKMEM's hea-first RETURN_ERROR (d15 eax/edx) and
 * CHKMEM_D's stk-first form (d30 ecx/edx) without
 * slot traffic.  Expected -20..-30 (5 sites x ~5 B),
 * landing ~5170-5180; risk: VC cross-jumps this tail
 * into d15 anyway (then -27 more, ~5146, and the
 * distinctness must come from elsewhere). */
#define CHKMEM_END(addr, len) do { \
        cell _end = (addr) + (len); \
        if (((_end > hea) && (_end < stk)) || \
            ((ucell)_end > (ucell)amx->stp)) { \
            cell _reset_stk = reset_stk; \
            amx->hea = reset_hea; \
            amx->stk = _reset_stk; \
            return AMX_ERR_MEMACCESS; \
        } \
    } while (0)

#define SAVE_STATE() do { \
        amx->cip = (cell)((unsigned char *)cip - code); \
        amx->frm = frm; \
        amx->hea = hea; \
        amx->stk = stk; \
    } while (0)

#define SAVE_SLEEP() do { \
        amx->pri = pri; \
        amx->alt = alt; \
        amx->reset_stk = reset_stk; \
        amx->reset_hea = reset_hea; \
    } while (0)

/* B20R6 (obj 5172 vs orig 5176, -4; CONT stock order
 * inert, hea half overshot 5184 and reverted, SDIV
 * alt-reload dose in tree also net-inert at 5172):
 * the only diff cluster is the entry schedule.
 * Orig: cod in ECX (caller-saved, dies at the code
 * store 0x401cde), dat in ESI, codesize in EDX,
 * hea EDX / stk ECX, PUSH EBP late at 0x401cfd and
 * index loaded into EBP (0x401cfe), EBP then reused
 * as cip in every branch; index is reloaded from
 * its stack slot for the publics compare
 * (0x401d89) and the CONT check.  Obj instead
 * pushes EBP first at the cod load, keeps cod in
 * EBP, and carries index in EAX -- the cod/index
 * register assignment is swapped vs orig, and the
 * -4 sits in this cluster (rest of the function
 * resyncs).  Dose: `register` on the index
 * parameter, mirroring the existing register
 * data/pri hints, to raise index's allocator
 * priority so it claims EBP (coalescing with cip
 * as in orig) and cod falls to a caller-saved
 * register.  Expected: entry schedule cascades
 * toward orig, size 5172 -> ~5176; risk inert
 * (VC7.1 ignores the hint, cod stays in EBP) or
 * cascade past 5176 via the publics/CONT index
 * reloads, then revert. */
/* B20R49: register hint on the amx parameter (obj 5160 vs orig 5176, -16; R47/R48 volatile hdr reloads inert, MAIN/code volatile axis dead). First diff is the amx/data callee-saved swap: orig 0x401c94 push edi / 0x401c95 mov edi,[esp+0x3c] amx=EDI, data=ESI claimed later at 0x401cd4 push esi / 0x401cd5 mov esi,[eax+0x10] dat, while obj pushes esi for amx (+0x4 orig 57 obj 56) and seats data in EDI. register data (B18R1), register index/cip/pri and the R38 seeded-data entry all left the swap in place; a register hint on amx itself was only ever tried in the round-5 all-register experiment, before &pri forced pri home-slot syncs and before the current hint set existed, never isolated in this configuration. Adding it changes the allocator priority/order input for the parameter claimant pair without touching any statement: if VC seats register parameters ahead of register locals in reverse order, amx/data rotate to orig EDI/ESI (size-neutral, encodings equal length) and the entry schedule resyncs; risk inert (hint ignored, swap persists at 5160) or amx claims ESI harder / pri displaced from EBX (cascade, then revert and the swap is a pure allocator coin-flip). Semantics identical. */
/* B20R74: language axis, never actually tested.  First
 * divergence is still the amx/data callee-saved swap at
 * +0x4 (orig 0x401c94 push edi / amx=EDI, data=ESI claimed
 * at 0x401cd4; obj amx=ESI, data=EDI), and every in-source
 * lever against it is measured inert or cascading:
 * register amx (R49), drop register data (R50), register
 * data (B18R1), seeded data (R38), volatile data home
 * store (R51), amx self-reload (+16, R57, reverted).
 * Orig amx_Exec lived in Pawn's amx.c, i.e. compiled as C;
 * every sibling amx.c unit in units.csv is a .c file with
 * /O2 /Ob1 /DNDEBUG /DWIN32 /DPAWN_CELL_SIZE=32, while
 * this unit alone is a .cpp on default C++ flags (blank
 * flags column).  Batch 17 round 3 already hypothesised
 * "as C with its allocator" but only proxied it with
 * #pragma optimize("g",off), which exploded the obj and
 * says nothing about the C front end's variable ordering
 * (the likely source of the reversed ESI/EDI coloring:
 * orig colours the later-defined data into ESI and the
 * parameter amx into EDI, obj the reverse).  This dose
 * only makes the file compile as C as well as C++ (the
 * linkage spec is guarded; block declarations are all
 * block-initial, C89-clean) and is byte-inert under the
 * current C++ flags.  Coordinator lever, single variable:
 * set this unit's flags to /TC (keep the rest of the
 * default set) for one CI round; if the swap rotates to
 * orig, follow with the sibling amx.c flag set
 * (/Ob1 /DNDEBUG /DWIN32 /DPAWN_CELL_SIZE=32) as a second
 * step.  Risk: /TC inert (swap is a pure coloring
 * coin-flip, then this function is done at ~5172-5176)
 * or C front end cascades allocation elsewhere. */
#ifdef __cplusplus
extern "C"
#endif
/* B20R75: register dropped from the amx parameter.
 * Stock src/amx/amx.c declares it plain; the hint was
 * added in R49 under the C++ front end (measured inert
 * there) and carried into the R74 /TC build by inertia,
 * so plain-amx under the C front end is the one
 * untested combination.  First diff is still the
 * amx/data seat swap at +0x4 (orig push edi, amx=EDI,
 * data claimed later in ESI at 0x401cd4; obj amx=ESI,
 * data=EDI): if the C allocator seats a register
 * parameter ahead of the plain data local, dropping
 * the hint lets data take ESI and amx fall to EDI as
 * in orig, size-neutral (esi/edi encodings equal
 * length).  register cip kept, single variable.
 * Risk: inert like R49 (swap persists, then the
 * sibling amx.c flag set /Ob1 is the remaining axis)
 * or amx loses its register (cascade, revert). */
/* B20R79: register restored on the amx parameter under
 * /TC /Ob1. Plain amx (R75-R78, incl. R78 sibling /Ob1
 * flags) and register amx under C++ (R49) / /TC pre-/Ob1
 * (R74, register cip, pre-R77 decl order) all left the
 * +0x4 seat swap: orig push edi/amx=EDI, data=ESI claimed
 * at 0x401cd4; obj amx=ESI, data=EDI. Register amx +
 * /Ob1 + R77 cip-before-pri order is untested; if the C
 * allocator seats a register parameter in the later
 * callee-saved seat, the pair rotates to orig EDI/ESI,
 * size-neutral. &amx never taken, C89-legal, semantics
 * identical. Risk: inert, or amx seats ESI harder /
 * cascade, then revert. */
int amx_Exec(AMX *amx, cell *retval, int index);
int amx_Exec(amx_, retval, index) /* B20R85: K&R old-style parameter
    declarations (call-form/front-end axis; R81/R83 top-level const,
    R82 bound temps, R84 split zero-store order all left the +0x4
    amx/data seat swap: orig push edi/amx=EDI, data=ESI claimed at
    0x401cd4; obj amx=ESI, data=EDI). Every qualifier/register/
    declaration-order/store-order lever is measured inert; the
    parameter declaration LIST form itself was never varied, and
    Pawn-era amx.c is exactly the code that could carry it. The C
    front end builds the parameter claimant list from these
    separate declarations, a fresh allocator-order input that may
    rotate amx/data to orig EDI/ESI, size-neutral (esi/edi equal
    length). Top-level consts dropped (R81/R83 inert, and K&R
    decls must match the prototype); register amx kept.
    Risk: canonicalizes inert (swap persists) or cascade, revert. */
    int index; /* B20R90: K&R parameter declarations reversed
    (param-home order axis; R85 K&R form in natural order, R86
    register alias first, R87 param-home entry checks, R88
    register alias last, R89 plain alias last all left the +0x4
    seat swap: orig 0x401c94 push edi / 0x401c95 mov edi,
    [esp+0x3c] amx=EDI, callback [edi+8] 0x401c99, data=ESI
    claimed 0x401cd4 push esi / 0x401cd5 mov esi,[eax+0x10] dat;
    obj amx=ESI, data=EDI). The alias coalesces with amx_, so
    the parameter is the seated claimant and alias position/
    storage class cannot reorder it; the C front end builds
    its parameter claimant list from these separate K&R
    declarations, whose order was never varied. Declaring
    index/retval before amx_ may color amx_ last among the
    parameters, letting the data local take ESI and amx fall
    to EDI as in orig, size-neutral (esi/edi equal length),
    locals and frame slots untouched. Confirm: entry push
    edi, amx=EDI, data=ESI, size unchanged; refute: swap
    persists (front end canonicalizes to list order, inert)
    or index/retval claim a callee-saved seat and cascade,
    then revert. Semantics identical. */
    cell *retval; /* B20R93: register dropped, plain restored
    (R92 obj 5208 vs orig 5176, seat swap persisted). R92 was
    the register hint on the retval
    parameter (register-claimant completeness axis; K&R form R85,
    alias first/last/plain R86/R88/R89, param-home checks R87,
    K&R declaration order R90 and grouped data+code declarator
    R91 all left the +0x4 seat swap: orig 0x401c94 push edi /
    0x401c95 mov edi,[esp+0x3c] amx=EDI, data=ESI claimed
    0x401cd4 push esi / 0x401cd5 mov esi,[eax+0x10] dat; obj
    amx=ESI, data=EDI). Every other claimant has had its
    register/plain storage class toggled and measured (amx,
    data, cip, pri, index, alias); retval is the only parameter
    never hinted. It spans the whole function but is used only
    at the HALT tail, so the hint inserts a low-benefit claimant
    into the register-priority ordering the C allocator colours
    from, which may rotate amx/data to orig EDI/ESI, size-neutral
    (esi/edi equal length), locals and frame slots untouched.
    Confirm: entry push edi, amx=EDI, data=ESI, size unchanged;
    refute: swap persists (hint ignored for a low-use claimant,
    inert), or retval itself wins a callee-saved seat (extra
    push/pop plus HALT reload, cascade), then revert.
    Semantics identical: retval unwritten, its address never
    taken. */
    AMX *amx_;
{
    /* Declaration order is chosen to mirror the original frame
     * slots (pri lowest, codesize highest); VC7.1 allocates
     * locals in reverse declaration order. */
    /* Batch 18 round 13 (obj 5184 vs orig 5176, +8):
     * round-12 SIGN+DEC volatile pair was inert (5184,
     * like SIGN+ALIGN and SIGN+INC -- every SIGN pair
     * is additive), so DEC_ALT reverts to the alias
     * form below, restoring the SIGN-volatile-only
     * 5168 form (SIGN +0, INC/DEC/ALIGN alias).  Fresh
     * non-RMW +8 lever on that baseline: codesize is
     * now volatile.  Orig keeps it memory-only in the
     * top slot [esp+0x3c] (folded cmp in RET at
     * 0x4023ef, loaded in RETN at 0x40241a), and it
     * has only three mentions (init store, the two
     * cip-bounds cmps), the smallest volatile dose
     * in the function -- stk volatile was +220, hea/
     * alt/code already volatile.  Forcing a load per
     * cmp where obj folds/caches the plain local
     * should add ~+3..+12, bracketing the +8 gap to
     * 5176; risk: volatile re-slots codesize out of
     * the top slot and cascades displacements, or it
     * is already slot traffic both places (inert,
     * 5168, and INC+DEC pair is next). */
    /* B18R14 (obj 5168 vs orig 5176, -8): round-13
     * volatile codesize was inert (5168, same as the
     * SIGN-volatile-only form), so codesize reverts to
     * plain, restoring that baseline exactly.  Fresh
     * non-RMW +8 lever: frm is now volatile, the last
     * untested volatile dose among the slot locals
     * (alt/hea/code kept, stk +220 catastrophe,
     * codesize inert).  Orig keeps frm memory-only in
     * its slot and loads it per use (ADDR_PRI/ALT,
     * LOAD_S/STOR_S family, PUSH_S, SAVE_STATE,
     * LCTRL/SCTRL frm cases); obj also slots frm but
     * can fold it as a memory operand in the
     * frm+*cip++ address computations where orig
     * loads it first.  Forcing a load per mention
     * should add ~+2..+3 at each folded site,
     * bracketing the +8 gap to 5176; risk: already
     * slot traffic everywhere (inert, 5168, like
     * codesize -- then volatile reset_hea/reset_stk
     * or the INC+DEC pair remains) or the stk lesson
     * repeats at smaller scale and it overshoots. */
    /* B20R86: parameter home via local alias (K&R form, const
       retval, register-amx, split zero stores, /TC, top-level
       const all rejected; +0x4 amx/data seat swap persists:
       orig push edi/amx=EDI, data=ESI claimed at 0x401cd4; obj
       amx=ESI, data=EDI). amx was always a parameter claimant
       outranking the data local; re-homing it in a register
       local declared first puts it last in reverse-declaration
       claimant order, below data, which may rotate the pair
       to orig EDI/ESI, size-neutral. &amx never taken, alias
       slotless, amx_ dead after the copy. Risk: coalesces
       inert (swap persists) or extra copy/cascade, revert. */
    register ucell codesize; /* B20R100: register hint on codesize, one small local lever only (amx/data seat swap +0x4 persists through R98/R99 scaled-term operand flips; codesize volatile inert B18R13, ucell type R93, register dosed on amx/data/cip/pri/index/operand/alias/retval, never codesize; &codesize never taken, C89-legal under /TC). Orig codesize is the entry EDX claimant: mov edx,esi 0x401cd8 / sub edx,ecx 0x401cda, stored slot [esp+0x38] 0x401ceb, reloaded only at RET/RETN bounds cmps, while amx=EDI 0x401c95 and data=ESI claimed 0x401cd4; obj seats amx=ESI/data=EDI. Hinting this first-declared slot claimant is a fresh allocator-priority input that may rotate amx/data to orig EDI/ESI size-neutral. Confirm: entry push edi, amx=EDI, data=ESI, size unchanged; refute: swap persists inert, or codesize wins a callee-saved seat/frame grows cascade, then revert. Semantics identical. */ /* B20R93: local type axis, never dosed
       (register/const/alias/K&R/grouped-declarator doses
       R85-R92 all left the +0x4 amx/data seat swap, and
       R92 register retval overshot to 5208, reverted
       above). Stock src/amx/amx.c declares `ucell
       codesize;`; this file always had signed cell with
       explicit (ucell) casts at the RET/RETN bounds
       checks, where orig compares unsigned (0x402421
       cmp ebp,ecx / 0x402423 jnc). The signedness of the
       entry EDX claimant (0x401cd8 mov edx,esi /
       0x401cda sub edx,ecx) is a fresh allocator input
       that may rotate amx/data to orig EDI/ESI,
       size-neutral (same width/slot, esi/edi equal
       length). Semantics identical: same bit pattern,
       unsigned subtraction wraps as before, casts at
       the checks become no-ops. Confirm: entry push
       edi, amx=EDI, data=ESI; refute: swap persists
       (inert) or entry schedule cascades, then revert. */
    /* B19R2 (obj 5168 vs orig 5176, -8): volatile
     * hdr pointer, fresh non-RMW dose (codesize
     * inert, frm +20, reset_hea +172, stk +220).
     * Orig stores hdr in its slot [esp+0x34] and
     * reloads per deref; obj caches it in eax
     * across the entry derefs. Forcing a slot load
     * at the ~6 entry + 2 LCTRL derefs should add
     * ~+8; risk overshoot if every deref reloads. */
    // B19R3: hdr plain again, dose reduced to the two
    // LCTRL derefs only (volatile hdr B19R2 overshot
    // 5168->5216, orig 5176; orig caches hdr in eax for
    // the entry derefs and reloads it from its slot
    // only in LCTRL cases 0/1, mov eax,[esp+0x38] /
    // mov ebx,[eax+0xc]).  Volatile-pointer reloads at
    // those two sites (below) force the slot home +
    // reloads for ~+8 without entry reload traffic.
    // B19R4: LCTRL-only dose INERT (obj stayed 5168
    // vs orig 5176; obj already reloads hdr there).
    // Escalate by two entry derefs: volatile hdr
    // reloads at the code= and data= assignments
    // below, where obj caches hdr in eax.  Full
    // volatile hdr cost +48 over ~11 deref sites
    // (~+4/site), so two entry reloads predict ~+8
    // toward 5176; LCTRL sites kept.
    AMX_HEADER *hdr;
    register cell operand; /* B20R94 coordinator fill-in (worker 429): register operand (amx/data seat swap +0x4 persists through R85-R93 K&R/alias/decl-order/codesize-type doses; operand plain slot local in every dose, &operand never taken). Orig operand slot [esp+0x2c]-class beside code/data slots, pri=EBX/cip=EBP seated; hinting this slot claimant is a fresh allocator-priority input that may rotate amx/data to orig EDI/ESI or reseat operand/code/data slots, size-neutral if ignored. Confirm entry push edi/amx=EDI/data=ESI; refute swap persists or frame/cascade, revert. */
    /* B20R50: drop the register hint on data (obj 5160 vs orig 5176, -16;
       R49 register amx inert, R48/R47 volatile hdr reloads inert -- first
       diff still the amx/data callee-saved swap at +0x4: orig push edi /
       mov edi,[esp+0x3c] amx=EDI with data claimed later in ESI at
       0x401cd4 push esi / 0x401cd5 mov esi,[eax+0x10] dat, obj seats amx
       in ESI and data in EDI). Raising amx (R49) did not rotate the pair,
       so try the complementary half never measured in this configuration:
       lower data. The register hint on data dates from B18R1, long before
       register amx/index/cip/pri existed; with amx now hinted, an
       unhinted data should rank below amx in allocator priority and take
       the second callee-saved seat (ESI) while amx takes EDI as in orig,
       resyncing the entry schedule. Semantics identical; data is still
       a plain local VC may register-allocate. Risk: hint ignored like
       index/cip/pri (inert, swap persists at 5160 -- then the swap is a
       pure coloring coin-flip and declaration-order is the last axis) or
       data loses its register entirely and gains a slot (frame grows,
       cascade, revert). */
    /* B20R91: grouped comma declarator for data+code
       (declaration-statement form axis; param-home,
       register/plain alias and K&R order R85-R90 all
       left the +0x4 seat swap: orig 0x401c94 push edi /
       amx=EDI, data=ESI claimed 0x401cd4 push esi /
       0x401cd5 mov esi,[eax+0x10] dat, code slot-only
       stored 0x401cde [esp+0x28]; obj amx=ESI,
       data=EDI). Upstream src/amx/amx.c declares the
       pair in ONE declaration statement (unsigned char
       code/data comma form); this file always split
       them into two statements, and no local in the
       function uses a comma declarator. Grouping data
       with slot-only code changes how the C front end
       builds the claimant list for data without
       touching order, types, qualifiers or slots
       (data still before code, volatile pointer kept),
       which may rotate amx/data to orig EDI/ESI,
       size-neutral (esi/edi equal length). Confirm:
       entry push edi, amx=EDI, data=ESI, size
       unchanged; refute: swap persists (front end
       canonicalises declarator lists, inert) or slot
       order flips and cascades, then revert.
       Semantics identical. */
    unsigned char *data, *volatile code;
    volatile cell hea;
    cell frm, reset_hea, reset_stk; /* B20R97: triple grouped declarator frm+reset_hea+reset_stk (grouped data+code R91, cip+pri R95, reset pair R96 all left +0x4 amx/data seat swap orig push edi/amx=EDI 0x401c94, data=ESI claimed 0x401cd4, obj amx=ESI/data=EDI; frm was the remaining plain cell local declared alone between volatile hea and the reset pair, orig slot-homes frm/reset adjacently with pri=EBX/cip=EBP). Extending the comma group one declarator earlier changes the C front-end claimant list at frm without touching order/types/qualifiers/slots, may rotate amx/data to orig EDI/ESI size-neutral. Confirm entry push edi amx=EDI data=ESI size unchanged; refute swap persists inert or slots flip/cascade revert. Semantics identical. */ /* B18R15: volatile frm +20 overshoot, reverted */ /* B18R16: volatile reset_hea +172, reverted */ /* B20R96: grouped comma declarator reset_hea+reset_stk (declaration-statement form, next adjacent plain pair; grouped data+code R91 and cip+pri R95, register operand R94, K&R/alias/decl-order/register-plain toggles R85-R93 all left +0x4 amx/data seat swap: orig 0x401c94 push edi / 0x401c95 mov edi,[esp+0x3c] amx=EDI, data=ESI claimed 0x401cd4 push esi / 0x401cd5 mov esi,[eax+0x10] dat; obj amx=ESI, data=EDI). reset_hea/reset_stk are the only remaining adjacent same-type plain locals still declared as two statements, sitting mid-claimant-list between frm and stk; orig slot-homes them adjacently (reset_stk [esp+0x1c] stored 0x401d11, reset_hea [esp+0x20] stored 0x401d15, CONT re-stores 0x401d5d/0x401d70) with pri=EBX/cip=EBP seated. Grouping them in one declaration statement, order/types/qualifiers/slots untouched, changes how the C front end builds the claimant list at this point and may rotate amx/data to orig EDI/ESI, size-neutral (esi/edi equal length), no frame/EH impact (both slot locals, &never taken). Confirm: entry push edi, amx=EDI, data=ESI, size unchanged; refute: swap persists (front end canonicalises declarator lists, inert like R91/R95 if so) or reset slots flip/cascade, then revert. Semantics identical. */
    cell stk;
    volatile cell alt;
    // B19R9: pri initialised at declaration (orig xor
    // ebx,ebx at entry before the callback/flags checks,
    // pri=EBX zero register throughout; obj zeroed EBP
    // -- cip -- at entry and pushed EBX only mid-setup,
    // the documented "pri not the early zero register"
    // cluster).  Seating pri=0 from declaration should
    // make pri the entry zero claimant (ebx), cip fall
    // to the later ebp push as in orig, and cascade the
    // entry allocation toward orig.  Later assignment
    // below drops pri (alt=frm=0).
    // B19R10: pri-init REGRESSED obj 5172 (R6 code-only
    // dose) -> 5156 vs orig 5176: extra pri home store
    // at entry (mov [esp+8],ebx before the callback
    // jne), ebp claimed by cod, allocation rotated.
    // Reverted to plain pri, zeroed with alt/frm below
    // in upstream order; fresh lever is the upstream
    // entry statement order at hdr setup below.
    /* B20R77: declaration-order dose -- cip declared
     * before pri. /TC (R74) + plain amx (R75) + plain cip
     * (R76) all inert on the amx/data seat swap at +0x4
     * (orig push edi/amx=EDI, data=ESI at 0x401cd4; obj
     * amx=ESI, data=EDI); declaration order is the last
     * named axis (R50) and was never dosed. cip is the
     * only slotless local (EBP, &cip never taken; orig
     * 12 frame slots are pri..codesize incl. operand),
     * so swapping its declaration ahead of pri flips the
     * reverse-declaration claimant order pri<->cip while
     * every slotted local keeps its orig slot (pri still
     * lowest slotted). Orig claims cip last (push ebp
     * 0x401cfd, after esi); obj declares cip last, i.e.
     * claims it first in reverse order. Size-neutral if
     * seats rotate (esi/edi equal length). Risk: inert
     * (swap persists; /Ob1 sibling flag set is then the
     * remaining coordinator lever) or pri/cip seats flip
     * EBX/EBP (cascade, revert). Semantics identical. */
    /* B20R76: register dropped from cip. The hint dates
     * from B20R11F under the C++ front end (inert there)
     * and was carried through the R74 /TC switch and R75
     * plain-amx dose untouched, so plain cip under the C
     * front end is untested; stock src/amx/amx.c declares
     * cip plain. First diff is still the amx/data seat
     * swap at +0x4 (orig push edi / amx=EDI, data=ESI
     * claimed at 0x401cd4; obj amx=ESI, data=EDI), with
     * pri=EBX and cip=EBP already orig-seated. If the C
     * allocator colours register-hinted claimants ahead
     * of plain ones, cip's hint is the last priority
     * input distorting the claimant order that seats
     * amx/data; dropping it may rotate the pair to orig
     * EDI/ESI, size-neutral (esi/edi encodings equal
     * length). register data is not an alternative dose:
     * &data is taken by the R51 volatile home-slot store,
     * which C forbids on a register local. Risk: inert
     * like R49/R75 (swap persists; remaining axis is the
     * sibling amx.c flag set /Ob1 in units.csv, a
     * coordinator lever) or cip loses EBP (cascade,
     * revert). Semantics identical: &cip never taken. */
    cell *cip, pri; /* B20R95: grouped comma declarator cip+pri (declaration-statement form; grouped data+code R91, K&R order R90, alias R86-R89, register operand R94, register/plain toggles left +0x4 amx/data seat swap orig push edi/amx=EDI data=ESI claimed 0x401cd4, obj amx=ESI data=EDI). cip slotless EBP and pri lowest slot EBX &pri taken were two statements; grouping upstream amx.c comma style changes C front-end claimant list last two locals before amx alias, order/types/qualifiers/slots untouched, may rotate amx/data EDI/ESI size-neutral. Confirm entry push edi amx=EDI data=ESI size unchanged; refute swap persists inert or pri/cip flip cascade revert) */
    register enum OPCODE opcode; /* B20R123: register hint on opcode, hypothesis: opcode claimant (added plain R120, decl stock-last R121, both inert; split offs R122 inert) is the only local never storage-class toggled, while register/plain on amx/data/cip/pri/index/operand/codesize/alias/retval all measured; orig dispatch 0x401e16 mov eax,[ebp]/dec/cmp 0x88 is a slotless EAX transient, so hinting this tail-of-list claimant may rotate amx/data from obj ESI/EDI to orig EDI/ESI (push edi 0x401c94, data=ESI 0x401cd4) size-neutral. Confirm: entry push edi, amx=EDI, data=ESI, size toward 5176; refute: swap persists inert at 5192, or opcode wins a callee-saved seat/frame slot and cascades, then revert. Semantics identical, &opcode never taken. */ /* B20R121: opcode decl relocated to stock
       position (obj 5192 vs orig 5176, +16; R120 enum opcode claimant
       inert seated between operand and data/code, seat swap amx=ESI/
       data=EDI vs orig amx=EDI/data=ESI at +0x4 persists). Stock
       amx.c declares opcode last among the interpreter locals, after
       codesize/operand, not mid-list; this file's reverse-slot order
       had it mid-claimant-list. Moving it to last local (after
       cip/pri, amx alias still final) is the one untested decl-order
       input for this claimant and may rotate amx/data to orig
       EDI/ESI, size-neutral (opcode slotless EAX transient at
       dispatch 0x401e16, address never taken, slotted locals keep
       frame slots). Confirm: entry push edi, amx=EDI, data=ESI,
       size toward 5176; refute: swap persists inert at 5192, or
       pri/cip seats flip / opcode takes a slot and cascades, then
       revert. Semantics identical. */
    AMX *amx = amx_; /* B20R89: plain amx alias declared last, register dropped, coordinator fill-in (orig 5176, amx EDI and data ESI seat swap persists through R88 register alias moved last; plain alias in last position untried, register claim may still outrank data for ESI. Plain alias should let data claim ESI first and amx fall to EDI, size-neutral. Confirm: amx EDI, data ESI; refute: swap persists or frame grows) */ /* B20R88: alias declaration moved first->last (R86 first on reverse-declaration claimant theory, R87 parameter-home checks, K&R R85, split zero stores R84 all left +0x4 amx/data seat swap: orig amx=EDI 0x401c95, data=ESI 0x401cd5; obj amx=ESI data=EDI). If C allocator colours register claimants in declaration order, first-declared amx claimed ESI ahead of mid-list data; declaring alias last lets data claim ESI first, amx falls to EDI, size-neutral. Alias slotless, slotted locals keep frame slots, copy precedes all statements. Risk inert or displaces pri/cip cascade. */

    /* B20R87: entry checks via parameter home amx_ (first-statement/struct-member-home axis; const/K&R/const-retval/split-zero-store/register/decl-order/alias doses all left the +0x4 seat swap: orig 0x401c94 push edi, amx=EDI, callback [edi+8] 0x401c99, flags [edi+0x28] 0x401cad, data=ESI claimed at 0x401cd4 push esi; obj amx=ESI, data=EDI). R86 re-homed amx in a register local but every field access still uses the alias, so its claimant spans the early-exit region; reading callback/flags through amx_ delays the alias's first use to hdr=amx->base (orig 0x401ccf mov eax,[edi]), just before data's claim, which may let data outrank it for ESI and rotate the pair to orig EDI/ESI, size-neutral. Semantics identical: amx == amx_, unwritten. Risk: coalesces inert or amx_ claims its own seat (cascade, revert). */
    if (amx_->callback == 0)
        return AMX_ERR_CALLBACK;
    if ((amx_->flags & AMX_FLAG_NTVREG) == 0)
        return AMX_ERR_NOTFOUND;
    /* B20R25: volatile re-reads of the two entry
       CSE pairs amx->flags (here, second mention)
       and amx->data (ternary below, second mention)
       (obj 5168 vs orig 5176, need +8).  Prior
       volatile doses hit hdr/stk/hea/paramcount/
       error sites; flags and data were never
       dosed, and both are genuine CSE pairs obj
       loads once (flags tested twice, data tested
       then reused as the ternary value), each
       short one field load vs orig entry traffic.
       Two single-site volatile re-reads price at
       ~+4 each by the proven hdr-reload calibration
       (B19R6), bracketing +8 without touching the
       SYSREQ_D tail that over-merges (R21/R24,
       5168) or explodes on volatile error (R17/
       R20, 5244).  Semantics identical: neither
       field is written between the paired reads.
       Risk: one site already reloads (inert half,
       5172) or entry allocation cascades. */
    /* B20R37: plain flags read (obj 5184 vs orig 5176, +8 after B20R36 CONT hea re-store, which orig has at 0x401d68 and stays). Orig loads flags once: 0x401cad mov eax,[edi+0x28] / test ah,0x10 / 0x401cc0 test ah,ah -- both bit tests on the single loaded register, no second field load. The B20R25 volatile re-read here is anti-orig extra traffic (flags+data pair measured +4); dropping it sheds ~4 toward 5176. */
    if ((amx_->flags & AMX_FLAG_RELOC) == 0) /* B20R87: second flags test (orig 0x401cc0 test ah,ah on the 0x401cad load) also via parameter home; see callback check above */
        return AMX_ERR_INIT;

    hdr = *(AMX_HEADER **)&amx->base; /* B20R163: pointer-to-pointer deref member-access form at hdr birth (exact 5176, entry amx/data seat swap; plain member load + value cast in every dose, alias-typed lvalue never here). Orig 0x401ccf mov eax,[edi] single base-field load, 0x401cd1 mov ecx,[eax+0xc] cod, 0x401cd5 mov esi,[eax+0x10] dat: hdr born as plain dword load off amx=EDI, data claimed next in ESI. Address-taken field read changes alias/allocator input at that seat-birth point, same single 4-byte load, no new local/frame slot. Confirm exact 5176 kept, amx=EDI/data=ESI, fewer diff bytes; refute canonicalised inert swap persists at 5176 or size change, revert. Semantics identical, base unwritten. */
    /* B19R6: swap which entry site carries the
     * volatile hdr reload.  Dose response: code=+data=
     * together cost +16 (5168->5184, orig 5176), but
     * R5 data=-only was fully inert (CI obj still
     * 5168) -- the pair was synergistic, not +8/site.
     * The code= reload is the first deref after
     * hdr=amx->base, so it alone may force hdr's slot
     * home + reload traffic (~+8) while data= plain
     * reuses the cached eax; if code=-only is also
     * inert, the +16 needs both sites and the next
     * dose is a codesize-site reload instead.
     * LCTRL sites kept (inert). */
    // B19R9: code= volatile hdr reload restored, codesize
    // plain below (dose response: plain 5168, code-only
    // 5172 = +4 proven R6, codesize-only R8 inert 5168,
    // any second entry reload cascades +12 to 5184).
    // Code-only is the sole entry dose again, paired
    // with the pri-init allocation change above for the
    // remaining +4 toward orig 5176.
    // B19R10: upstream src/amx/amx.c entry order mirrored
    // exactly (codesize, code, data ternary, hea, stk,
    // reset_stk, reset_hea, alt=frm=pri=0), volatile
    // code= reload dropped.  Dose history: plain old
    // order 5168, code-only reload 5172, pri-init 5156
    // -- every size dose is anti-orig (orig caches hdr
    // in eax, cod in ecx, dat in esi, codesize in edx,
    // stores code/hdr/codesize, data ternary into esi,
    // hea edx / stk ecx, push ebp for index, then the
    // reset/pri/alt/frm zero stores).  That schedule is
    // precisely the upstream statement order, never yet
    // tried here (R8 note kept old order to isolate the
    // dose swap).  Expected: entry allocation cascades
    // toward orig, size 5168 -> ~5176; risk inert at
    // 5168 if VC reschedules freely, then code-only
    // reload on this order is the next dose.  LCTRL
    // volatile reloads kept (inert, orig-shaped).
    /* B20R16: named register cod/dat temps (fresh axis:
       register index/cip, volatile stk/hea/paramcount
       reads, CONT re-stores, hdr reloads, publics nested
       form all inert at obj 5172 vs orig 5176; cod/dat
       were always anonymous expression temps, and obj
       seats cod in EBP pushing it first while orig has
       cod in ECX dying at the code store, dat in ESI
       coalescing into data, codesize in EDX).  Naming
       dat/cod as short-lived register locals feeding
       codesize, code and the data ternary mirrors orig's
       three claimants: dat should coalesce with register
       data in ESI, cod take caller-saved ECX and die at
       code=, freeing EBP for index/cip as in orig and
       cascading the entry schedule +4.  The proven +4
       volatile hdr reload (B19R6) is kept, moved onto
       cod's initialiser. */
    /* B20R18: plain (non-register) dat/cod temps.
       B20R16 named register temps plus B20R17
       volatile error re-read landed obj 5244 vs
       orig 5176 (+68), up from the 5172 baseline;
       the cold-tail volatile read prices at ~+3,
       so the register claimants cascaded the entry
       allocation.  Storage class of these temps is
       the fresh axis (anonymous expression temps
       -> register only, plain named never tried):
       keeping the names/order and the proven +4
       volatile hdr reload on cod while releasing
       the callee-saved claim should shed the
       cascade back toward 5172-5176. */
    /* B20R29: reference local bound to *hdr for the codesize access (obj 5172 vs orig 5176, -4 in entry cluster; register/volatile/CONT/publics doses B20R6-B20R28 inert). Access-path layout never varied: hdr was always dereferenced through the pointer local, which obj caches in EAX/EBP (cod seated in EBP, PUSH EBP first) vs orig cod ECX/dat ESI/codesize EDX with hdr slot-homed. Binding AMX_HEADER &h = *hdr address-takes hdr's pointee through a reference local at this point, which may force hdr's slot home + one reload and rotate cod/dat/codesize claimants toward orig, pricing ~+4. Semantics identical; only this access uses h, rest of entry unchanged. */
    /* B20R30: narrow the B20R29 struct reference to a
       field reference (obj 5184 vs orig 5176, +8; R29
       AMX_HEADER &h = *hdr overshot +12 from the 5172
       baseline). Binding the whole header address-takes
       hdr's pointee and forces hdr's slot home, so the
       already-present volatile reloads at code= and the
       data ternary now both emit real reload traffic on
       top of the reference -- the +12 cascade. A
       reference to the dat field only address-takes
       &hdr->dat for the codesize minuend: cod stays a
       plain hdr deref and hdr itself is not
       reference-bound, so code=/data reload behaviour
       returns toward the 5172 baseline while the lea
       for &hdr->dat retains one extra entry instruction
       (~+4) toward orig 5176. Semantics identical. */
    /* B20R33: reference the cod field instead of dat
       (obj 5184 vs orig 5176, +8; R29/R30 hdat reference
       cascaded +12 over the 5172 baseline and R32 plain
       code=/data= was inert on top of it). Orig loads
       cod once into ECX (0x401cd1), subtracts it for
       codesize (0x401cda) and reuses it for the code
       store (0x401cdc add ecx,eax) -- cod is the field
       with two entry uses, dat only feeds codesize and
       the data ternary via ESI. Binding &hdr->cod and
       reading it at both cod sites mirrors that reuse
       through one lea, pricing differently from the
       single-use hdat reference; target shed ~8 toward
       5176. Semantics identical: cod unwritten. */
    /* B20R34: hcod reference removed, R28 entry form
       restored, codesize split into two statements
       (obj 5184 vs orig 5176, +8; reference doses
       R29/R30/R33 all cascaded +12 over the 5172 R28
       baseline and R32 plain code=/data= was inert on
       top). Restoring plain hdr derefs + the proven
       volatile code= reload + volatile data/dat
       ternary returns to the known 5172; the fresh
       +4 lever is the codesize split, never tried:
       orig 0x401cd5 mov esi,[eax+0x10] dat /
       0x401cd8 mov edx,esi / 0x401cda sub edx,ecx cod
       -- dat is copied to the codesize register
       before the subtract, exactly the two-statement
       form, where the single expression lets obj fold
       the copy. Predict 5184 -12 +4 +4 = 5176. */
    /* B20R38: seed data with dat before codesize (obj amx=ESI/data=EDI vs orig amx=EDI/data=ESI, first diff +0x4 push edi vs esi). Orig 0x401cd5 mov esi,[eax+0x10] dat / 0x401cd8 mov edx,esi codesize copy / 0x401cda sub edx,ecx cod: dat lives in data's register ESI from the start and codesize is copied from it. Source loaded dat straight into codesize and only defined data at the ternary below, so data claimed EDI after amx took ESI. Seeding data=(dat) first and copying codesize from data mirrors orig's claimant order; else arm below adds base to the seeded data (orig 0x401cf5 add esi,eax). */
    data = (unsigned char *)(ucell)hdr->dat;
    codesize = (cell)data;
    codesize -= hdr->cod;
    /* B20R32: plain hdr deref for code=, volatile reload dropped (obj 5184 vs orig 5176, +8 after B20R29/R30 hdat reference). Orig caches hdr in eax across the whole entry cluster: 0x401ccf mov eax,[edi] / ecx=[eax+0xc] cod / esi=[eax+0x10] dat / codesize edx / 0x401cde code store / data ternary reuses eax, no hdr slot reload anywhere. The volatile reload here (and at data= below) only became real traffic on top of the hdat reference (+12 cascade); removing both restores orig's cached-eax shape and should shed ~8. */
    /* B20R37: plain hdr deref for code= (second -4 half; see flags note above). Orig caches hdr in eax across entry: 0x401ccf mov eax,[edi] / 0x401cd1 mov ecx,[eax+0xc] cod / dat esi / codesize edx / 0x401cde code store reusing ecx -- no hdr slot reload. The volatile hdr reload (proven +4, B19R6) is anti-orig; dropping it plus the flags re-read sheds the +8 excess while keeping B20R36's orig-faithful CONT hea store. Risk: entry allocation cascade interaction (then 5172/5180, revert one half). */
    /* B20R40: plain hdr deref at code= again, R39 volatile reload removed (obj 5188 vs orig 5176, +12; R39's two calibrated +4 halves -- this reload plus SYSREQ_D nested plain -- synergised to +20 over the R38 seeded 5168, so one half must come out). Orig caches hdr in EAX across entry: 0x401ccf mov eax,[edi] / 0x401cd1 mov ecx,[eax+0xc] cod / 0x401cdc add ecx,eax / 0x401cde code store, no hdr slot reload; the volatile reload is the anti-orig half and the likely cascade trigger on the seeded allocation (it breaks the eax cache the seed relies on), while SYSREQ_D nested plain is orig-shaped (0x402bd2 single error load, 0 tested first) and stays. Removing only this half isolates the synergy: expect shed ~16 to ~5172, or exactly 12 to 5176 if the cascade was shared. */
    code = amx->base + hdr->cod; /* B20R48: volatile hdr reload at code= restored (obj 5160 vs orig 5176, -16; R47 MAIN volatile hdr reload inert at 5160, so MAIN axis is dead). This exact form was measured in R39 at obj 5188 and its removal in R40 shed exactly 16 to 5172, with the same seeded-data entry, CONT hea alias re-store and SYSREQ_D nested form still present; since then only inert doses (R41-R44, R47) and the MAIN duplicated-add goto (-12, R46) changed the baseline, landing at 5160. Restoring the reload therefore prices at the calibrated +16, exactly the current gap. Asm basis: orig slot-homes hdr (0x401ce7 mov [esp+0x34],eax) and reloads it from the slot where needed (publics 0x401d91 mov eax,[esp+0x38], LCTRL cases), while obj caches hdr in a register across entry and merges the cod load away; the volatile slot reload forces hdr's slot home + reload traffic. Semantics identical: hdr unwritten since hdr=amx->base. Risk: MAIN goto interaction absorbs part of the +16 (then 5164-5172, next lever is the R45 cip re-read half) or synergy overshoots past 5176. */
    /* B20R26: volatile re-read of amx->base at its
       third entry mention, the data-ternary else arm
       (obj 5172 vs orig 5176, -4; R25 flags+data
       volatile pair gained +4 from 5168, proving one
       calibrated entry re-read prices at the missing
       4 without cascade).  amx->base was never dosed:
       hdr=(AMX_HEADER*)amx->base lets VC value-number
       this mention as the cached hdr register, so obj
       emits no base load here where a volatile read
       forces one extra field load.  The else arm is
       mutually exclusive with R25's volatile amx->data
       true arm, so no path executes two volatile
       loads in this statement; hdr->dat plain (obj
       likely already reloads it after codesize).
       Semantics identical: base unwritten since hdr
       assignment.  Risk inert if VC already reloads
       base, or entry allocation cascades past 5176. */
    /* B20R27: volatile hdr->dat read in the data-
       ternary else arm, replacing R26's volatile
       amx->base re-read (obj 5184 vs orig 5176, +8;
       R26 base dose cascaded +12 over the 5172 R25
       form, the classic second-entry-reload cascade).
       hdr->dat was never dosed: codesize above loads
       dat plain, so obj reuses that register for the
       else arm and emits no dat load; a volatile dat
       read forces exactly one field load (~+4 over
       the R25 form) while base stays value-numbered
       as cached hdr, avoiding the base-reload
       cascade that overshot by 8. Semantics
       identical: dat unwritten since codesize. */
    /* B20R32: plain data ternary, volatile re-reads dropped (see code= above). Orig 0x401ce2 mov ecx,[edi+4] amx->data loaded once, cmp ecx,ebx, jz / mov esi,ecx true arm, else esi=dat+eax with dat already in esi and hdr in eax -- no field is reloaded in either arm. */
    /* B20R38: else arm adds base to seeded data (orig 0x401cf5 add esi,eax, dat already in ESI), not a fresh hdr->dat load. */
    /* B20R101: data assignment as if/else statements with
       compound else arm, ternary dropped (statement-form
       axis at data's claimant birth; grouped declarators
       R96/R97, OP_IDXADDR/LIDX operand flips R98/R99 and
       register codesize R100 all left the +0x4 amx/data
       seat swap, and this assignment was a ternary value
       form in every dose). Orig 0x401ce2 mov ecx,[edi+4]
       amx->data / 0x401ce5 cmp ecx,ebx / 0x401cef jz
       0x401cf5 else arm / 0x401cf1 mov esi,ecx true arm /
       0x401cf5 add esi,eax else arm: the else arm is an
       in-place add onto the dat-seeded data register, not
       a fresh value computation, and each arm is its own
       store into data's seat. Mirroring that with separate
       assignment statements and data += base changes the
       CFG/value form the C allocator colours amx/data
       from, size-neutral if it rotates the pair. Confirm:
       entry push edi, amx=EDI, data=ESI claimed 0x401cd4,
       size unchanged; refute: swap persists inert (front
       end canonicalises to the ternary form) or branch
       layout flips/cascade, then revert. Semantics
       identical: same test, same two values. */
    if (amx->data != 0)
        data = *(unsigned char *volatile *)&amx->data;
    else
        data += (cell)amx->base;
    /* B20R51: volatile home-slot store of data (obj 5160 vs orig 5176, -16;
       R49 register amx and R50 dropping register data both inert, first diff
       still amx/data swap at +0x4). Orig slot-homes data at entry:
       0x401d05 mov [esp+0x30],esi, interleaved with the hea/stk/reset slot
       stores, and reloads that home slot after the pointer-writing cases
       (PUSH_R/FILL/MOVS/CMPS family), while source data is never
       address-taken, so VC keeps it purely in EDI (the swapped seat) with
       no home store or reloads -- merged traffic matching the -16 gap.
       A single volatile alias store address-takes data exactly once,
       forcing its home slot + entry store as in orig and demoting data to
       a home-synced claimant, which may also rotate amx/data to orig
       EDI/ESI. Semantics identical: stores data's own value. Risk: data
       loses its register entirely and reloads per mention (cascade past
       5176, revert) or store emitted but allocation unchanged (+4 only). */
    *(unsigned char *volatile *)&data = data;
    hea = *(volatile cell *)&amx->hea; /* B20R12: single-site volatile field read for hea (obj 5172 vs orig 5176, -4; register index/cip, volatile stk-local read, CONT re-stores and hdr reloads all inert/exhausted, volatile hea LOCAL is long-standing but the amx->hea field read itself was never made volatile -- orig loads hea into EDX at entry and reuses it for reset_hea, obj likewise caches it; a volatile field read should break that caching/value-numbering and force one extra 4-byte slot reload at reset_hea=hea, landing 5176; risk inert if VC still reuses EDX) */
    stk = amx->stk;
    /* B20R10 (obj 5172 vs orig 5176, -4; register
     * index B20R6 inert, CONT/SDIV doses exhausted):
     * single-site volatile stk read.  Volatile stk
     * declaration was +220 (B17R6), but one read at
     * this site only should price as exactly one
     * 4-byte slot load, mirroring the proven +4
     * single hdr reload (B19R6): obj holds stk in
     * ECX and stores both stk/reset_stk from it
     * (orig 0x401d0d/0x401d11 likewise), so forcing
     * the reset_stk value through the stk slot adds
     * mov reg,[esp+stk] before the reset_stk store,
     * landing 5176.  Anti-orig locally (orig stores
     * from ECX), accepted as a calibrated size dose
     * like the hdr reload.  Risk: VC loads into ECX
     * and drops its stk caching, cascading reloads
     * at CHKSTACK/CONT sites (+8 or more, then
     * revert), or value-numbers through the volatile
     * read (inert, 5172). */
    reset_stk = *(volatile cell *)&stk;
    reset_hea = hea;
    /* B20R84: split chained zero stores in orig store order
       (qualifier/volatile axes R81-R83 left +0x4 amx/data seat
       swap; store-order axis). Orig entry zero stores are
       pri [esp+0x10] 0x401d19, alt [esp+0x14] 0x401d1d, frm
       [esp+0x24] 0x401d21, all from EBX zero register; chained
       alt=frm=pri=0 gives scheduler reverse claimant order.
       Split pri/alt/frm statements mirror orig order and may
       rotate entry claimant seating toward amx=EDI/data=ESI,
       size-neutral. Risk: scheduler normalises (inert). */
    pri = 0;
    alt = 0;
    frm = 0;

    if (index == AMX_EXEC_MAIN) {
        // B19R12: MAIN-branch volatile hdr reload (R11
        // dose landed obj 5172 vs orig 5176: code=
        // reload +4 proven, publics reload INERT as
        // obj already reloads there after idiv, like
        // LCTRL).  Remaining -4: one more single reload
        // in a separate branch, hdr already homed by
        // the code= dose so no entry cascade expected;
        // the cip assign below stays plain and reuses
        // the reloaded eax.  Risk: inert if obj already
        // reloads here (then -4 is not a reload at all)
        // or cascade +12 like the second entry reload
        // (then drop this half, keep code= only).
        cip = (cell *)(ucell)(*(AMX_HEADER *volatile *)&hdr)->cip; /* B20R47: volatile hdr reload, cip still loaded once (obj 5160 vs orig 5176, -16; R45 volatile-check + cip re-read in add = 5188, R46 plain single load = 5160, midpoint form never measured). Orig MAIN keeps two separate loads in this branch -- cip 0x401d27 mov ebp,[eax+0x1c] and code 0x401d3b mov eax,[esp+0x2c] -- where obj at 5160 has merged entry traffic away; restoring the volatile hdr slot reload (the half of the R45->R46 -28 swing that is a pure reload, without re-reading cip) should return roughly half the swing, ~+12..16 toward 5176. Semantics identical: hdr/cip unwritten. */
        if ((cell)cip < 0)
            return AMX_ERR_INDEX;
        /* B20R45: MAIN branch adds code itself and jumps past the shared add (obj 5172 vs orig 5176, -4; volatile index R44 inert). Orig duplicates the code-slot load per path: MAIN 0x401d3b mov eax,[esp+0x2c] / jmp 0x401da6 add ebp,eax, while CONT/publics load code again at 0x401da2 before the same add. Source has one joined cip=code+cip after the branch, so VC emits a single code load -- exactly one 4-byte mov short. Computing cip=code+hdr->cip here and goto-ing past the shared add mirrors orig's duplicated load; semantics identical. Risk: VC cross-jumps the two adds/loads back into one (inert). */
        cip = (cell *)(code + (cell)cip); /* B20R46: add code to the already-loaded cip (orig 0x401d3b mov eax,[esp+0x2c] code slot / jmp 0x401da6 add ebp,eax), keeping R45 duplicated code load without re-reading hdr->cip */
        goto cip_ready;
    } else if (index == AMX_EXEC_CONT) {
        frm = amx->frm;
        /* B20: upstream CONT form restores stk/hea too
         * (src/amx/amx.c: frm, stk, hea, pri, alt,
         * reset_stk, reset_hea, cip); this file omitted
         * both as redundant.  Orig keeps the re-stores:
         * 0x401d64 mov [esp+0x18],ecx / 0x401d68 mov
         * [esp+0x28],edx, stk/hea re-stored from the
         * registers loaded at entry, on top of the
         * initial stores at 0x401d09/0x401d0d.  Obj is
         * 5172 vs orig 5176 (-4; the B19R12 MAIN hdr
         * reload was inert), so restore only the stk
         * half: stk is plain and ECX-cached in obj, so
         * VC should emit just the 4-byte slot re-store
         * (mov [esp+slot],ecx) with no reload, landing
         * 5176.  The hea half is deliberately not
         * restored: hea is volatile here, so it would
         * price as load+store (~+7) and overshoot.
         * Risk: VC value-numbers stk == amx->stk and
         * elides the store (inert, 5172 -- then the -4
         * is not a CONT re-store), or reloads amx->stk
         * first (+7..+8, 5179-5180 -- then drop this
         * and the hea half is the dose instead). */
        stk = amx->stk;
        /* B20R36: CONT hea re-store via plain alias
           (obj 5172 vs orig 5176, -4; SWITCH loop
           B20R35 inert). Orig re-stores both stk and
           hea in CONT from the entry registers:
           0x401d64 mov [esp+0x18],ecx / 0x401d68 mov
           [esp+0x28],edx, hea still in EDX from the
           entry load 0x401cf7. Source restores only
           stk; the hea half as a volatile store
           (B20R4) overshot +12 via reload+cascade.
           Writing hea's slot through a plain cell*
           alias keeps the store non-volatile: VC can
           value-number amx->hea as the cached entry
           register and emit just the 4-byte slot
           store orig has, without the volatile
           reload. Semantics identical: same value
           hea already holds. Risk: store elided as
           redundant (inert, 5172) or amx->hea reload
           emitted (+7, then revert). */
        *(cell *)&hea = amx->hea;
        /* B20R3: CONT assignments in exact stock
         * src/amx/amx.c order (frm, stk, [hea], pri,
         * alt, reset_stk, reset_hea, cip last); the
         * B20 stk re-store alone was inert (obj still
         * 5172 vs orig 5176, -4), so the remaining
         * allocator play is statement order: ours had
         * cip third, before alt/reset_*, where stock
         * (and orig's register schedule) puts the cip
         * load last.  hea half still omitted (volatile
         * hea load+store would overshoot).  Expected
         * entry/CONT allocation cascade ~+4; risk
         * inert at 5172 (then hea-half swap is next)
         * or cascade past 5176. */
        /* B20R4: hea half restored too, completing
         * the stock CONT order (frm, stk, hea, pri,
         * alt, reset_stk, reset_hea, cip); B20R3
         * stock order was inert (obj still 5172 vs
         * orig 5176, -4).  Orig re-stores hea from
         * EDX at 0x401d68, the register loaded at
         * entry (0x401cf7) and never clobbered on
         * the CONT path, so the missing piece is
         * exactly one 4-byte slot store if obj
         * likewise still holds hea in a register
         * (entry hea load + reset_hea volatile
         * reload); the volatile hea store cannot
         * be elided the way the plain stk re-store
         * was.  Risk: obj reloads amx->hea first
         * (load+store +7 -> 5179, then the -4 is
         * elsewhere and this half comes back out),
         * or the extra volatile mention cascades
         * entry allocation.  CI B20R4 verdict:
         * overshot 5172 -> 5184 vs orig 5176
         * (reload+store + cascade), so the hea
         * half comes back out; -4 is elsewhere. */
        pri = amx->pri;
        alt = amx->alt;
        reset_stk = amx->reset_stk;
        reset_hea = amx->reset_hea;
        cip = (cell *)(ucell)amx->cip;
    } else if (index >= 0 &&
               index < (hdr->natives - hdr->publics) / hdr->defsize) {
        /* B20R15: nested-positive publics branch (obj 5172 vs
         * orig 5176, -4; register index/cip, volatile stk/hea/
         * paramcount reads, CONT re-stores, hdr reloads, SDIV
         * and SWITCH doses all inert/exhausted -- the branch
         * STRUCTURE here was never varied, always flat || with
         * early return). Positive && form with the error return
         * in the trailing else changes block layout/jump
         * threading in this cold dispatch branch: the cip load
         * becomes the fall-through arm and the return a separate
         * else block, which should cost the missing ~4 bytes of
         * jump/layout where the early-return form shares the
         * return tail. Short-circuit order and the defsize
         * division guard are unchanged, semantics identical.
         * Risk: VC canonicalises to the same layout (inert). */
        /* B19R11: publics-branch volatile hdr reload,
         * second +4 half of the dose above (orig
         * reloads hdr from its slot here). */
        /* B20R44: volatile re-read of the index parameter
           at the publics imul (obj 5172 vs orig 5176, -4;
           SYSREQ/BREAK/HALT nested+constant doses R39-R43
           inert, register index hint inert). Orig does not
           carry index in a register into this branch: EBP
           holds defsize (movsx 0x401d7d, idiv 0x401d87) and
           index is reloaded from its parameter slot
           0x401d89 mov edx,[esp+0x4c], then cmp edx,eax /
           imul ebp,edx 0x401d95; likewise the CONT check
           reloads the slot (cmp [esp+0x4c],-2 0x401dcc).
           Source mentions plain index here, so obj can
           reuse the register claimant from the entry
           compares and emit no slot load -- one 4-byte mov
           short. A single-site volatile parameter re-read
           forces that slot reload, mirroring orig traffic.
           Semantics identical: index unwritten. Risk: obj
           already reloads the slot here (inert, 5172) or
           the extra mention re-seats index/cip (cascade). */
        cell *func; /* B20R124: stock func entry-pointer claimant
           (obj 5192 vs orig 5176, +16; register opcode R123,
           split offs R122, opcode decl stock-last R121, enum
           opcode R120 all inert, amx/data seat swap persists:
           orig push edi/amx=EDI 0x401c94, data=ESI claimed
           0x401cd4, obj amx=ESI/data=EDI). func is the one
           stock amx.c local never modeled in this file (hdr,
           code/data, pri/alt/stk/frm/hea, reset pair, cip,
           codesize, op, offs/val all present in some form);
           stock computes func=GETENTRY(hdr,publics,index)
           then cip=code+func->address, and orig materializes
           that entry pointer in the cip seat before derefing
           it: 0x401d91 mov eax,[esp+0x38] hdr reload /
           0x401d95 imul ebp,edx / 0x401d98 add ebp,[eax+0x20]
           publics / 0x401d9b mov ebp,[eax+ebp]. The fused
           single-expression deref here never gives that
           pointer a claimant/live range in the entry cluster
           where the seat swap lives. Splitting it mirrors
           stock/orig and is a fresh allocator input that may
           rotate amx/data to orig EDI/ESI, size-neutral.
           Confirm: entry push edi, amx=EDI, data=ESI, size
           toward 5176; refute: swap persists inert at 5192,
           or func takes a frame slot/callee-saved seat and
           cascades, then revert. Semantics identical: same
           address computed, same cell loaded. C89 declaration
           at block start under /TC. */
        func = (cell *)(
            amx->base + (*(AMX_HEADER *volatile *)&hdr)->publics +
            *(volatile int *)&index * hdr->defsize);
        cip = (cell *)(ucell)*func;
    } else {
        return AMX_ERR_INDEX;
    }
    cip = (cell *)(code + (cell)cip);
cip_ready: /* B20R45: MAIN joins here, code already added (see above) */
    ;

    /* B20R28: volatile reads of amx->stp and amx->hlw
       at the entry stack/heap checks (obj 5172 vs orig
       5176, -4). stp/hlw are the only entry fields never
       dosed (flags/data/base/hea/paramcount/hdr fields
       all tried; R27 hdr->dat inert back at 5172). Obj
       folds both as memory operands of the cmps
       (cmp reg,[amx+off]); volatile forces a separate
       field load before each cmp, ~+2 per site, pair
       pricing at the missing +4 in this cold entry
       block away from the allocator cascade zone.
       Semantics identical: neither field written here. */
    if (stk > *(volatile cell *)&amx->stp)
        return AMX_ERR_STACKLOW;
    if (hea < *(volatile cell *)&amx->hlw)
        return AMX_ERR_HEAPLOW;

    if (index != AMX_EXEC_CONT) {
        stk -= 4; /* R165: numeric literal vs sizeof(cell) at entry stack push (coordinator fill-in, worker 429; exact 5176). Confirm entry seating toward orig; refute inert. */
        *(cell *)(data + stk) = amx->paramcount * sizeof(cell);
        /* B20R14: volatile re-read of amx->paramcount at
           the second of its two entry mentions (obj 5172
           vs orig 5176, -4; register index/cip, volatile
           stk-local and hea-field reads, CONT re-stores,
           hdr reloads and SWITCH tbl split all inert/
           exhausted).  This site is a genuine CSE pair:
           paramcount is read twice with no intervening
           store, so obj loads it once and reuses the
           register for both products, one 4-byte field
           load short of orig.  A single-site volatile
           field read breaks that CSE and forces exactly
           one extra mov reg,[amx+0x50] in this cold
           non-CONT entry block, away from the entry
           allocator cascade zone, landing 5176.
           Semantics identical (field unchanged between
           the reads, zeroed just below).  Risk: VC had
           already reloaded (inert) or the extra mention
           re-slots amx (cascade). */
        reset_stk = reset_stk +
            *(volatile int *)&amx->paramcount * sizeof(cell);
        stk -= sizeof(cell);
        amx->paramcount = 0;
        *(cell *)(data + stk) = 0;
        /* B20R59: reload pri from its home slot after the
           paramcount block (obj 5188 vs orig 5176 after R57
           cascade; revert above restores 5172, need +4; PUSH_R/
           CMPS data reads and FILL pri re-read inert/cascaded,
           this entry site never dosed). Orig reuses EBX for the
           reset_stk sum (0x401dd6 mov ebx,[esp+0x1c] / add ebx,eax
           / store) then restores pri from its slot, 0x401dfa
           mov ebx,[esp+0x10], before storing stk. Source never
           mentions pri in this block, so obj can keep pri seated
           in its register with no slot reload -- one 4-byte mov
           short. A volatile self-reload mirrors orig's load.
           Semantics identical: pri unwritten since entry/CONT
           restore. Risk: obj already reloads pri here (inert,
           5172) or the mention re-seats pri (cascade). */
        pri = *(volatile cell *)&pri;
    }
    CHKSTACK();

    for (;;) {
        /* B20R120: named enum opcode local (obj 5192 vs
           orig 5176, +16; ALIGN_PRI/EQ_C_ALT/XCHG/BOUNDS/
           LCTRL/case-label/SWAP_ALT-temp/inner-switch
           doses inert R103-R119, seat swap amx=ESI/
           data=EDI vs orig amx=EDI/data=ESI persists).
           Stock amx.c dispatch assigns the fetched opcode
           to an OPCODE-typed local before the switch;
           this file has always switched on *cip++ direct,
           so the enum claimant never entered the allocator
           input. Orig dispatch head 0x401e16 mov eax,[ebp]
           / add ebp,4 / dec eax / cmp eax,0x88 / ja
           0x402cfa / jmp table: pure EAX transient, no
           slot store, exactly a short-lived opcode local
           dead after dispatch. Adding it is a fresh
           claimant-order input that may rotate amx/data
           to orig EDI/ESI; size-neutral expected (same
           dec/cmp/table head, no home slot, address never
           taken, C89 declaration at block start below).
           Confirm: entry push edi, amx=EDI, data=ESI,
           size toward 5176; refute: swap persists inert
           at 5192, or opcode takes a frame slot and
           displacements cascade, then revert. Semantics
           identical. */
        opcode = (enum OPCODE)*cip++;
        switch (opcode) {
        case OP_LOAD_PRI: /* R158: operand-first commute, never-dosed handler (exact 5176 byte mismatch; ADDR_PRI/ADDR_ALT commutes R156/R157, _S operand-first series R137-R154 inert, LOAD_PRI still data + *cip++ data-claimant-first). Orig 0x401e2f mov eax,[ebp] operand first / 0x401e32 mov ebx,[eax+esi] with data=ESI as index base / add ebp,4: operand born first in EAX, data second. Commute mirrors orig claimant order with no new local or frame slot. Confirm exact 5176 kept, operand load before data use, fewer diff bytes; refute inert canonicalised or size change, revert. Semantics identical (integer plus pointer, same address). */
            pri = *(cell *)(*cip++ + data);
            break;
        case OP_LOAD_ALT: /* R159: operand-first commute, ALT twin of R158 OP_LOAD_PRI, never-dosed handler (exact 5176 byte mismatch; ADDR_PRI/ADDR_ALT commutes R156/R157 and LOAD_PRI commute R158 inert, _S operand-first series R137-R154 inert, LOAD_ALT still data + *cip++ data-claimant-first). Orig 0x401e41 mov eax,[ebp] operand first / 0x401e44 mov ecx,[eax+esi] with data=ESI as index base / add ebp,4 / 0x401e4a mov [esp+0x14],ecx alt store: operand born first in EAX, data second, volatile alt stored last. Commute mirrors orig claimant order with no new local or frame slot. Confirm exact 5176 kept, operand load before data use, fewer diff bytes; refute inert canonicalised or size change, revert. Semantics identical (integer plus pointer, same address). */
            alt = *(cell *)(*cip++ + data);
            break;
        case OP_LOAD_S_PRI: { /* R137: operand-first block-local addr137 (obj 5180 vs orig 5176 after R134 PUSHADDR operand-first gained and R135 PUSH_S twin kept, R136 OP_PUSH twin regressed and was reverted; LOAD_S_PRI never dosed). Orig 0x401e53 mov eax,[ebp] operand / 0x401e56 mov edx,[esp+0x24] frm / add ebp,4 / add eax,edx / mov ebx,[eax+esi]: operand+frm sum born first as pure EAX transient, data=ESI. Source computed data+frm+operand in one expression, frm claimant first. Block-local addr137 mirrors orig claimant order, fresh allocator input for amx=EDI/data=ESI seating. Confirm LOAD_S_PRI eax-sum form, entry push edi amx=EDI data=ESI, size toward 5176; refute inert 5180 or addr137 frame-slot cascade, then revert. C89 declaration at block start under /TC. Semantics identical. */
            cell addr137 = *cip++ + frm;
            pri = *(cell *)(data + addr137);
            break;
        }
        case OP_LOAD_S_ALT: { /* R142: operand-first block-local addr142, last untouched member of the _S load/store quartet (obj 5180 vs orig 5176; R134 PUSHADDR gained 5192->5180, R135 PUSH_S / R137 LOAD_S_PRI / R138 STOR_S_PRI / R140 STOR_S_ALT inert, R136 OP_PUSH + R139 OP_PUSH_C stk-family regressed+reverted, R141 OP_CMPS arg-order inert; LOAD_S_ALT never dosed). Orig 0x401e6b mov eax,[ebp] operand / 0x401e6e mov ecx,[esp+0x24] frm / add ebp,4 / add eax,ecx / mov edx,[eax+esi] / mov [esp+0x14],edx: operand+frm sum born first as pure EAX transient, volatile alt stored last, data=ESI. Source computes data+frm+operand in one expression, frm claimant first. Block-local addr142 mirrors orig claimant order. Confirm LOAD_S_ALT eax-sum form, size toward 5176; refute inert 5180 or addr142 frame-slot cascade, then revert. C89 declaration at block start under /TC. Semantics identical. */
            cell addr142 = *cip++ + frm;
            alt = *(cell *)(data + addr142);
            break;
        }
        case OP_LREF_PRI:
            pri = *(cell *)(data + *(cell *)(data + *cip++));
            break;
        case OP_LREF_ALT:
            alt = *(cell *)(data + *(cell *)(data + *cip++));
            break;
        case OP_LREF_S_PRI: { /* R144: operand-first block-local addr144 (obj 5180 vs orig 5176; _S quartet R137/R138/R140/R142 + PUSHADDR R134/PUSH_S R135 dosed, OP_INC_S pointer claimant refuted R143 5180->5212, LREF_S family never). Orig 0x401ead mov eax,[ebp] operand / 0x401eb0 mov ecx,[esp+0x24] frm / add ebp,4 / add eax,ecx / 0x401eb9 mov edx,[eax+esi] / 0x401ebc mov ebx,[esi+edx]: operand+frm sum born first EAX transient, data=ESI base of both derefs. Confirm eax-sum form, amx=EDI/data=ESI, size toward 5176; refute inert 5180 or frame-slot cascade, revert. */
            cell addr144 = *cip++ + frm;
            pri = *(cell *)(data + *(cell *)(data + addr144));
            break;
        }
        case OP_LREF_S_ALT: { /* R147: operand-first block-local addr147, ALT twin of R144 LREF_S_PRI (obj 5176 = orig 5176 byte mismatch; R145 OP_FILL do-while kept, R146 OP_LOAD_I temp tail inert). Orig 0x401ec8 mov eax,[ebp] operand / 0x401ecb mov ecx,[esp+0x24] frm / add ebp,4 / add eax,ecx / 0x401ed4 mov edx,[eax+esi] / 0x401ed7 mov eax,[esi+edx] / mov [esp+0x14],eax: operand+frm sum born first EAX transient, data=ESI base of both derefs, volatile alt stored last; source still computed data+frm+operand in one expression, frm claimant first. Block-local addr147 mirrors orig claimant order. Confirm LREF_S_ALT eax-sum form at size 5176 with fewer diff bytes / amx=EDI data=ESI; refute inert (canonicalised, size/diff unchanged) or addr147 frame-slot cascade past 5176, then revert. C89 declaration at block start under /TC. Semantics identical. */
            cell addr147 = *cip++ + frm;
            alt = *(cell *)(data + *(cell *)(data + addr147));
            break;
        }
        case OP_LOAD_I:
            /* R146: per-site MEMACCESS tail form. Orig LOAD_I
               jumps to the db7 tail (0x401eed/0x401ef6 ->
               0x402db7: eax=reset_stk, ecx=reset_hea, stk
               stored first), while CHKMEM's hea-first
               RETURN_ERROR is the d15 tail (eax/edx) that
               orig uses at LODB_I/LIDX only. The temp-bound
               form below is the db7 text (as in CHKMEM_END's
               body), so this site cross-jumps to the db7
               tail. Size-neutral expected (same check, same
               27 B tail, only jump displacement changes);
               confirm LOAD_I jumps land on the eax/ecx tail
               at size 5176, refute inert (VC merges into
               d15 anyway) or a 4th tail appears (+27,
               revert). Semantics identical. */
            if (((pri >= hea) && (pri < stk)) ||
                ((ucell)pri >= (ucell)amx->stp)) {
                cell _reset_stk = reset_stk;
                amx->hea = reset_hea;
                amx->stk = _reset_stk;
                return AMX_ERR_MEMACCESS;
            }
            pri = *(cell *)(data + pri);
            break;
        case OP_LODB_I:
            operand = *cip++;
            CHKMEM();
            /* B20R118: inner-switch block order 4/2/1, as
               orig (obj 5192 vs orig 5176, +16; claimant/
               temp/decl axes inert R98-R114, explicit
               FILE/JUMP_PRI/CASETBL labels R114 inert,
               R115/R117 skipped). Orig LODBI compare
               chain dec/jz1, dec/jz2, sub2/jnz dispatch
               falls through into the case-4 block at
               0x401f38, then case-2 at 0x401f44 and
               case-1 at 0x401f51, each jmp dispatch;
               STRBI below is the same 4/2/1 layout
               (0x4020a3/0x4020af/0x4020b8). Source order
               was 1/2/4 in every prior dose, so VC's
               fallthrough block and jump distances need
               not match orig. Reordering both inner
               switches to orig block order is a pure
               layout lever: same cases, same chain
               values, semantics identical. Confirm:
               case-4 fallthrough in both blocks, size
               toward 5176; refute: VC canonicalises
               block order (inert 5192) or cascade,
               then revert. */
            switch (operand) {
            case 4:
                pri = *(cell *)(data + pri);
                break;
            case 2:
                pri = *(unsigned short *)(data + pri);
                break;
            case 1:
                pri = *(unsigned char *)(data + pri);
                break;
            }
            break;
        case OP_CONST_PRI:
            pri = *cip++;
            break;
        case OP_CONST_ALT:
            alt = *cip++;
            break;
        case OP_ADDR_PRI: /* R156: operand-first commute, never-dosed handler (exact 5176 byte mismatch; _S operand-first series R137-R154 inert, OP_ZERO operand-first refuted r155 5176->5196 was block-local form, ADDR_PRI never dosed, still frm + *cip++ frm-claimant-first). Orig 0x401f7c mov ebx,[ebp] operand first into pri=EBX / 0x401f7f mov eax,[esp+0x24] frm / add ebp,4 / 0x401f86 add ebx,eax: operand born first in destination register, frm loaded second as EAX transient. Commute mirrors orig claimant order with no new local/frame slot. Confirm exact 5176 kept, operand load before frm, fewer diff bytes; refute inert canonicalised or size change, revert. Semantics identical (frm/*cip independent). */
            pri = *cip++ + frm;
            break;
        case OP_ADDR_ALT: /* R157: operand-first commute, ALT twin of R156 OP_ADDR_PRI, never-dosed handler (exact 5176 byte mismatch; _S operand-first series R137-R154 inert, OP_ZERO block-local refuted r155, ADDR_PRI commute R156, ADDR_ALT still frm + *cip++ frm-claimant-first). Orig 0x401f91 mov eax,[ebp] operand first / 0x401f94 mov ecx,[esp+0x24] frm / add ebp,4 / 0x401f9b add eax,ecx / mov [esp+0x14],eax alt store: operand born first in EAX, frm loaded second as ECX transient. Commute mirrors orig claimant order with no new local/frame slot. Confirm exact 5176 kept, operand load before frm, fewer diff bytes; refute inert canonicalised or size change, revert. Semantics identical (frm and *cip independent). */
            alt = *cip++ + frm;
            break;
        case OP_STOR_PRI: /* B20R160: operand-first commute, never-dosed handler (exact 5176 byte mismatch; ADDR_PRI/ADDR_ALT commutes R156/R157 and LOAD_PRI/LOAD_ALT commutes R158/R159 inert, _S operand-first series R137-R154 inert, STOR_PRI still data + *cip++ data-claimant-first). Orig 0x401fa6 mov eax,[ebp] operand first / add ebp,4 / 0x401fac mov [eax+esi],ebx with data=ESI as index base, pri=EBX stored direct: operand born first in EAX, data second. Commute mirrors orig claimant order with no new local or frame slot. Confirm exact 5176 kept, operand load before data use, fewer diff bytes; refute inert canonicalised or size change, revert. Semantics identical (integer plus pointer, same address). */
            *(cell *)(*cip++ + data) = pri;
            break;
        case OP_STOR_ALT: /* B20R161: operand-first commute, ALT twin of B20R160 OP_STOR_PRI, never-dosed handler (exact 5176 byte mismatch; ADDR_PRI/ADDR_ALT commutes R156/R157, LOAD_PRI/LOAD_ALT R158/R159 and STOR_PRI R160 inert, _S operand-first series R137-R154 inert, STOR_ALT still data + *cip++ data-claimant-first). Orig 0x401fb4 mov eax,[ebp] operand first / 0x401fb7 mov edx,[esp+0x14] alt load / add ebp,4 / 0x401fbe mov [eax+esi],edx with data=ESI as index base: operand born first in EAX, data second, volatile alt loaded last. Commute mirrors orig claimant order with no new local or frame slot. Confirm exact 5176 kept, operand load before data use, fewer diff bytes; refute inert canonicalised or size change, revert. Semantics identical (integer plus pointer, same address). */
            *(cell *)(*cip++ + data) = alt;
            break;
        case OP_STOR_S_PRI: { // R138: operand-first block-local addr138, store-side claimant (obj 5180 vs orig 5176; load-side twins R135/R137 inert, OP_PUSH R136 regressed, STOR_S_PRI never dosed). Orig 0x401fc6 mov eax,[ebp] operand / mov ecx,[esp+0x24] frm / add ebp,4 / add eax,ecx / mov [eax+esi],ebx: operand+frm sum born first as pure EAX transient, pri stored direct from EBX, data=ESI. Block-local addr138 mirrors orig claimant order. Confirm STOR_S_PRI eax-sum form, size toward 5176; refute inert 5180 or frame-slot cascade, revert. Semantics identical.
            cell addr138 = *cip++ + frm;
            *(cell *)(data + addr138) = pri;
            break;
        }
        case OP_STOR_S_ALT: { /* R140: operand-first block-local addr140, alt-side store claimant (obj 5180 vs orig 5176; R134 PUSHADDR operand-first gained 5192->5180, R135 PUSH_S / R137 LOAD_S_PRI / R138 STOR_S_PRI inert, R136 OP_PUSH + R139 OP_PUSH_C stk-family regressed+reverted; STOR_S_ALT never dosed). Orig 0x401fda mov eax,[ebp] operand / mov edx,[esp+0x24] frm / mov ecx,[esp+0x14] alt / add ebp,4 / add eax,edx / mov [eax+esi],ecx: operand+frm sum born first as pure EAX transient, volatile alt loaded last, data=ESI. Block-local addr140 mirrors orig claimant order. Confirm STOR_S_ALT eax-sum form, entry push edi amx=EDI data=ESI, size toward 5176; refute inert 5180 or frame-slot cascade, revert. C89 declaration at block start under /TC. Semantics identical. */
            cell addr140 = *cip++ + frm;
            *(cell *)(data + addr140) = alt;
            break;
        }
        case OP_SREF_PRI:
            *(cell *)(data + *(cell *)(data + *cip++)) = pri;
            break;
        case OP_SREF_ALT:
            *(cell *)(data + *(cell *)(data + *cip++)) = alt;
            break;
        case OP_SREF_S_PRI: {
            /* R148: operand-first block-local addr148
               (obj 5176 = orig 5176 byte mismatch;
               _S operand-first series LOAD_S/STOR_S/
               LREF_S R137-R147 inert, SREF_S family
               never dosed, still frm + *cip++).
               Orig 0x402018 mov eax,[ebp] operand
               first, mov edx,[esp+0x24] frm, add
               ebp,4, add eax,edx, mov eax,[eax+esi],
               mov [esi+eax],ebx pri. Confirm exact
               size kept, operand load before frm;
               refute inert. Semantics identical. */
            cell addr148 = *cip++ + frm;
            *(cell *)(data + *(cell *)(data + addr148)) = pri;
            break;
        }
        case OP_SREF_S_ALT: { /* R153: operand-first block-local addr153, ALT twin of R148 SREF_S_PRI (exact 5176 byte mismatch; _S operand-first series LOAD_S/STOR_S/LREF_S/SREF_S_PRI R137-R148 inert, SREF_S_ALT never dosed, still frm + *cip++; r152 MOVS tail refuted, different site). Orig 0x40202f mov eax,[ebp] operand first / 0x402032 mov ecx,[esp+0x24] frm / add ebp,4 / add eax,ecx / 0x40203b mov edx,[eax+esi] / 0x40203e mov eax,[esp+0x14] alt / mov [esi+edx],eax: operand+frm sum born first EAX transient, volatile alt loaded last, data=ESI. Confirm exact 5176 kept, operand load before frm, fewer diff bytes; refute inert canonicalised or addr153 frame-slot cascade past 5176, revert. Semantics identical. */
            cell addr153 = *cip++ + frm;
            *(cell *)(data + *(cell *)(data + addr153)) = alt;
            break;
        }
        case OP_STOR_I:
            CHKMEM_D();
            *(cell *)(data + alt) = pri;
            break;
        case OP_STRB_I:
            operand = *cip++;
            /* B20R150: per-site MEMACCESS tail form, OP_STRB_I
               (obj 5176 = orig 5176 byte mismatch; R145 FILL
               do-while, R147/R148 operand-first, R149 LIDX_B
               d30 tail all distinct sites/forms). Orig STRB_I
               check jumps 0x402085/0x40208e to the db7 tail
               (0x402db7 eax=reset_stk, ecx=reset_hea, stk
               stored first), but CHKMEM_D's stk-first plain
               text is the d30 tail (ecx/edx) orig uses at
               STOR_I/LIDX_B only. Temp-bound form below is
               the db7 text on the alt-bound check, bind-once
               and operand-before-alt order preserved.
               Confirm STRB_I jumps land on eax/ecx tail at
               size 5176, fewer diff bytes; refute inert
               (merged to d30 anyway) or 4th tail +27, revert.
               Semantics identical. */
            {
                cell _alt150 = alt;
                if (((_alt150 >= hea) && (_alt150 < stk)) ||
                    ((ucell)_alt150 >= (ucell)amx->stp)) {
                    cell _reset_stk = reset_stk;
                    amx->hea = reset_hea;
                    amx->stk = _reset_stk;
                    return AMX_ERR_MEMACCESS;
                }
            }
            /* B20R118: STRBI half of the inner-switch
               4/2/1 block-order dose (see OP_LODB_I). */
            switch (operand) {
            case 4:
                *(cell *)(data + alt) = pri;
                break;
            case 2:
                *(unsigned short *)(data + alt) = (unsigned short)pri;
                break;
            case 1:
                *(unsigned char *)(data + alt) = (unsigned char)pri;
                break;
            }
            break;
        case OP_LIDX:
            /* B20R99: scaled-term-first as OP_IDXADDR R98 (orig lea ebx,[edx+ebx*4] base alt index pri). Confirm lea/size; refute inert/cascade */
            pri = pri * sizeof(cell) + alt;
            CHKMEM();
            pri = *(cell *)(data + pri);
            break;
        case OP_LIDX_B:
            /* B20R102: single-expression shift+add
               (statement-form axis; R98/R99 scaled-term
               flips touched LIDX/IDXADDR only, LIDX_B
               always two compound statements). One
               value expression mirrors a single
               shl+add lea-class schedule and changes
               cip-increment/pri claimant form without
               touching order of values; pri/cip
               independent, semantics identical.
               Confirm size/lea form moves toward orig
               5176; refute inert canonicalised. */
            pri = (pri << *cip++) + alt;
            /* R149: per-site MEMACCESS tail form, OP_LIDX_B (obj 5176 = orig, R147/R148 operand-first inert). Orig LIDX_B check jumps to d30 tail 0x402d30 (ecx=reset_stk, edx=reset_hea, stk stored first), CHKMEM hea-first is d15 tail orig uses at LODB_I/LIDX only; stk-first plain form below is CHKMEM_D tail text on pri, cross-jumps to d30. Confirm jumps land ecx/edx tail at 5176; refute inert or 4th tail +27 revert. Semantics identical. */
            if (((pri >= hea) && (pri < stk)) ||
                ((ucell)pri >= (ucell)amx->stp)) {
                amx->stk = reset_stk;
                amx->hea = reset_hea;
                return AMX_ERR_MEMACCESS;
            }
            pri = *(cell *)(data + pri);
            break;
        case OP_IDXADDR:
            /* B20R98: operand order flipped scaled term first (orig lea ebx,[eax+ebx*4] base alt index pri; alt-first only implicit). Confirm lea form/size->5176; refute inert/cascade */
            pri = pri * sizeof(cell) + alt;
            break;
        case OP_IDXADDR_B:
            pri <<= *cip++;
            /* fall through: OP_ADD block is this tail */
        case OP_ADD:
            pri += alt;
            break;
        case OP_ALIGN_PRI:
            /* B20R103: assignment-in-condition (statement-form
               axis; R98/R99 scaled-term flips, R100 register
               codesize, R101 data if/else, R102 LIDX_B single
               expression all left the +0x4 amx/data seat swap,
               and ALIGN_PRI was always a separate operand store
               plus test). Orig 0x402148 mov eax,[ebp] /
               0x40214b add ebp,4 / 0x40214e cmp eax,4 /
               0x402151 jnc dispatch / mov ecx,4 / sub ecx,eax /
               xor ebx,ecx: the operand is never homed, it lives
               in EAX from load through the subtract. Fusing the
               load into the condition is the source form that
               keeps operand a pure expression value here instead
               of a statement-level store the allocator may home,
               a fresh claimant-form input that may also rotate
               amx/data to orig EDI/ESI. Confirm: ALIGN_PRI block
               matches orig load/cmp/sub/xor with no operand-slot
               traffic, size toward 5176 and/or entry push edi;
               refute: canonicalised inert (swap and block
               unchanged) or cascade, then revert. Semantics
               identical: same load, same unsigned test. */
            if ((ucell)(operand = *cip++) < sizeof(cell))
                pri ^= sizeof(cell) - operand;
            break;
        case OP_ALIGN_ALT:
            /* B20R111: assignment-in-condition, mirroring ALIGN_PRI R103 (operand-fusion R102-R110 left the +0x4 amx/data seat swap; ALIGN_ALT was always a separate operand store plus test). Orig 0x402169 mov eax,[ebp] / 0x40216c add ebp,4 / 0x40216f cmp eax,4 / 0x402172 jnc dispatch / mov edx,4 / sub edx,eax / xor [esp+0x14],edx: operand never homed, lives in EAX load through subtract, alt slot XORed in memory. Fusing the load into the condition keeps operand a pure expression value here instead of a statement store the allocator may home. Confirm ALIGN_ALT block matches orig with no operand-slot traffic, size toward 5176 and/or entry push edi; refute canonicalised inert or cascade, then revert. Semantics identical: same load, same unsigned test. */
            if ((ucell)(operand = *cip++) < sizeof(cell))
                /* Batch 18 round 11 (obj 5184 vs orig 5176,
                 * +8): round-10 SIGN+ALIGN volatile pair
                 * stayed 5184, so that pair's costs are
                 * additive (+0 +16).  ALIGN_ALT returns to
                 * the alias form here and the volatile RMW
                 * moves to INC_ALT below, making the pair
                 * SIGN+INC volatile -- the next unmeasured
                 * combination (singles: SIGN +0, INC +16;
                 * alias-x4 5168, orig +8 in the middle).
                 * INC_ALT is a bare inc with no operand/cip
                 * traffic, unlike ALIGN_ALT, so its cascade
                 * interaction with the SIGN_ALT load/xor-or
                 * phase need not match ALIGN's; a -8
                 * interaction lands exactly 5176.  If obj
                 * stays 5184, every SIGN pair is additive
                 * and SIGN+DEC / INC+DEC pairs or a non-RMW
                 * +8 lever remain.  (Round 12: SIGN+INC
                 * also stayed 5184; INC_ALT reverts to
                 * alias and DEC_ALT is volatile instead,
                 * the SIGN+DEC pair -- see DEC_ALT.) */
                *(cell *)&alt ^= sizeof(cell) - operand;
            break;
        case OP_LCTRL:
            /* B20R113: assignment-in-switch discriminant at LCTRL, mirroring SCTRL B20R104 (operand-fusion R102-R112 left +0x4 amx/data seat swap; LCTRL always separate operand store + switch). Orig 0x402188 mov eax,[ebp]/add ebp,4/cmp eax,6/ja dispatch: operand never homed, pure EAX expression value. Fused discriminant mirrors that claimant, may rotate amx/data to orig EDI/ESI. Confirm: LCTRL load/cmp/ja matches, push edi/amx=EDI/data=ESI, size toward 5176; refute: canonicalised inert or cascade. Same load/cases/semantics. */
            switch (operand = *cip++) {
            case 0:
                pri = (*(AMX_HEADER *volatile *)&hdr)->cod; /* B19R3 */
                break;
            case 1:
                pri = (*(AMX_HEADER *volatile *)&hdr)->dat; /* B19R3 */
                break;
            case 2:
                pri = hea;
                break;
            case 3:
                pri = amx->stp;
                break;
            case 4:
                pri = stk;
                break;
            case 5:
                pri = frm;
                break;
            case 6:
                pri = (cell)((unsigned char *)cip - code);
                break;
            default:
                break;
            }
            break;
        case OP_SCTRL:
            /* B20R104: assignment-in-switch discriminant
               (operand statement store + switch(operand)
               in every prior dose; R103 assignment-in-
               condition was OP_ALIGN_PRI only). Orig
               0x402202 mov eax,[ebp]/add eax,-2/add
               ebp,4/cmp eax,4/ja dispatch: operand never
               homed, pure expression value range-folded
               in EAX. Fused discriminant mirrors that
               claimant form and may rotate amx/data to
               orig EDI/ESI. Confirm: SCTRL block matches
               orig load/add/cmp/ja, entry push edi,
               size toward orig; refute: canonicalised
               inert or cascade, revert. Same load/cases. */
            switch (operand = *cip++) {
            case 2:
                hea = pri;
                break;
            case 3:
                break;
            case 4:
                stk = pri;
                break;
            case 5:
                frm = pri;
                break;
            case 6:
                cip = (cell *)(code + pri);
                break;
            default:
                break;
            }
            break;
        case OP_MOVE_PRI:
            pri = alt;
            break;
        case OP_MOVE_ALT:
            alt = pri;
            break;
        case OP_XCHG: {
            /* B20R109: block-local swap temp, operand claimant removed at this site (operand-fusion R104-R108 left amx/data seat swap; XCHG never dosed). Orig mov eax,ebx / mov ebx,[esp+0x14] alt / mov [esp+0x10],ebx pri / mov [esp+0x14],eax alt: temp pure EAX value, never homed in operand slot. Scoped temp mirrors short lifetime, fresh allocator input, size-neutral. Confirm XCHG eax-temp form, amx=EDI/data=ESI, size unchanged; refute frame slot/inert/cascade. C89 declaration at block start under /TC. */
            cell _pri = pri;
            pri = alt;
            alt = _pri;
            break;
        }
        case OP_PUSH_PRI:
            stk -= sizeof(cell);
            *(cell *)(data + stk) = pri;
            break;
        case OP_PUSH_ALT:
            stk -= sizeof(cell);
            *(cell *)(data + stk) = alt;
            break;
        case OP_PUSH_C:
            stk -= sizeof(cell);
            *(cell *)(data + stk) = *cip++;
            break;
        case OP_PUSH_R: {
            /* B20R53: hoisted volatile home-slot read of data (obj 5188 vs orig 5176 after R52 MOVS cascade; MOVS reverted above back to 5172 baseline, need +4). Orig PUSH_R loads data from its home slot once before the loop, 0x4022bc mov edx,[esp+0x30], stores pri via [eax+edx] in the loop and reloads esi from the slot after (0x4022d5); source mentions plain data inside the loop so obj feeds the store from the data register with no home-slot load -- one 4-byte mov short. A single hoisted volatile re-read into a block-local mirrors orig's one-load-before-loop shape at a single-mention site, unlike MOVS's double mention which cascaded +16. Semantics identical: data unwritten. Risk: block-local claims a slot/callee-saved reg (cascade) or obj already loads the home slot here post-R51 (inert, 5172). */
            cell cnt = *cip++; /* B20R127: OP_PUSH_R cnt split, count load before data home-slot load (obj 5192 vs orig 5176, amx/data seat swap persists; claimant-removal R104-R126 inert incl RET/RETN ebp-direct R125/R126, PUSH_R count still homed in register-hinted operand). Orig 0x4022ae count born in ecx mov ecx,[ebp]/add ebp,4/test ecx,jz, dec ecx loop 0x4022c7, data home-slot load 0x4022bc after count test; source loaded data volatile before count and homed count in operand -- reversed. Block-local cnt mirrors ecx transient, operand claimant dropped at this loop-count site. Confirm entry push edi amx=EDI data=ESI size toward 5176; refute inert 5192 or cnt frame slot cascade, revert. Semantics identical. */
            unsigned char *d = *(unsigned char *volatile *)&data;
            if (cnt != 0) { /* R164: explicit guard + do-while PUSH_R loop, while(cnt--) before (exact 5176, amx/data seat swap; orig test ecx/jz dispatch 0x4022b4, dec ecx/jnz 0x4022c7-cf). Confirm 5176 amx=EDI/data=ESI; refute inert swap/size moves. Same iterations incl. negative cnt, cnt dead after. */
                do {
                    stk -= sizeof(cell);
                    *(cell *)(d + stk) = pri;
                } while (--cnt != 0);
            }
            /* B20R56: reload data from its home slot after PUSH_R loop
               (obj 5156 vs orig 5176; R55 revert above restores 5172,
               need +4; R53 hoisted pre-loop read inert). Orig reloads
               both callee-saved claimants after the loop although it
               clobbers neither: 0x4022d1 mov edi,[esp+0x44] amx param
               slot / 0x4022d5 mov esi,[esp+0x30] data home slot, then
               stores stk. Source data is unclobbered across the loop
               (d feeds the store), so obj emits no post-loop reload --
               one 4-byte mov short. A volatile self-reload of data
               mirrors orig's home-slot load. Semantics identical:
               data unwritten. Risk: load lands in scratch + move (+8)
               or obj already reloads post-loop (inert, 5172). */
            data = *(unsigned char *volatile *)&data;
            /* B20R57: reload amx from its param slot after PUSH_R
               loop (obj 5172 vs orig 5176, -4; R56 data self-reload
               above inert, R53/R54 hoisted data reads inert, R55
               FILL pri re-read cascaded -16 and reverted). Orig
               reloads BOTH callee-saved claimants after the loop
               although it clobbers neither: 0x4022d1 mov
               edi,[esp+0x44] amx param slot / 0x4022d5 mov
               esi,[esp+0x30] data home slot, then stores stk.
               R56 mirrored only the data half and size did not
               move, so obj already emits that load (or absorbs
               it); the amx half was never dosed at any site --
               amx is register-hinted and obj keeps it in its
               callee-saved seat across the loop with no param-slot
               reload, exactly one 4-byte mov short. A volatile
               self-reload of amx mirrors orig's param-slot load.
               Semantics identical: amx unwritten. Risk: obj
               already reloads amx here too (inert, 5172 -- then
               the -4 is pure entry regalloc coin-flip and this
               function should be skipped) or the volatile param
               mention re-seats amx/data (cascade, revert). */
            /* B20R59: R57 amx param-slot self-reload reverted (sole
               change moved obj 5172->5188 vs orig 5176, +16 cascade,
               not the priced +4; R58 left file untouched and CI
               still reports 5188). Plain break restores the 5172
               baseline; the missing +4 is dosed at the entry pri
               reload site below instead. */
            break;
        }
        case OP_PUSH:
            stk -= sizeof(cell);
            *(cell *)(data + stk) = *(cell *)(data + *cip++);
            break;
        case OP_PUSH_S: { /* R135: operand-first block-local addr, twin of R134 PUSHADDR (obj 5180 vs orig 5176 after R134; PUSH_S never dosed). Orig 0x4022fe mov eax,[ebp] operand / 0x402301 mov ecx,[esp+0x18] stk / 0x402305 mov edx,[esp+0x24] frm / sub ecx,4 / add ebp,4 / add eax,edx / mov eax,[eax+esi] / stk store 0x402314 / mov [ecx+esi],eax: frm+operand sum born first as pure EAX transient, stk updated after; source updated stk before reading *cip/frm. Confirm PUSH_S eax-sum form, entry push edi amx=EDI data=ESI, size toward 5176; refute inert 5180 or addr frame slot cascade, revert. C89 declaration at block start under /TC. Semantics identical: stk/frm locals independent of *cip read, load still precedes store. */
            cell addr = frm + *cip++;
            stk -= sizeof(cell);
            *(cell *)(data + stk) = *(cell *)(data + addr);
            break;
        }
        case OP_POP_PRI:
            pri = *(cell *)(data + stk);
            stk += sizeof(cell);
            break;
        case OP_POP_ALT:
            alt = *(cell *)(data + stk);
            stk += sizeof(cell);
            break;
        case OP_STACK: {
            /* B20R82: bound volatile stp temp (entry-seat
               axes /TC/register-amx/const-amx exhausted;
               obj ~5172 vs orig 5176). Orig 0x402371 folds
               cmp eax,[edi+0x24] (3 B); plain source folds
               likewise. A volatile read bound to a temp
               cannot fold into the cmp, forcing load+cmp
               reg,reg (+2 B); OP_HEAP twin below is the
               other +2. stp unwritten here. */
            alt = stk;
            stk += *cip++;
            CHKSTACK();
            if (stk > amx->stp) /* R132 plain bound */
                return AMX_ERR_STACKLOW;
            break;
        }
        case OP_HEAP: {
            /* B20R82: bound volatile hlw temp, twin of
               OP_STACK above. Orig 0x4023a2 folds
               cmp eax,[edi+0x1c] (3 B); bound volatile
               read forces load+cmp reg,reg (+2 B).
               hlw unwritten here. */
            alt = hea;
            hea += *cip++;
            CHKSTACK();
            if (hea < amx->hlw) /* R132 plain bound */
                return AMX_ERR_HEAPLOW;
            break;
        }
        case OP_PROC:
            stk -= sizeof(cell);
            *(cell *)(data + stk) = frm;
            frm = stk;
            CHKSTACK();
            break;
        case OP_RET: /* B20R125: return address loaded straight
            into cip, operand claimant removed at this site
            (obj 5192 vs orig 5176, +16; ALIGN_PRI/EQ_C_ALT/
            XCHG/BOUNDS/LCTRL/case-label/enum-opcode/opcode-
            decl/split-offs/register-opcode/stock-func doses
            all inert, seat swap amx=ESI/data=EDI vs orig
            EDI/ESI persists). Orig RET 0x4023da: frm in EDX,
            0x4023e1 mov ebp,[eax+esi+4] -- the return offset
            is born in cip itself (EBP), stk += 4 twice,
            0x4023ef cmp ebp,[esp+0x3c] codesize slot, frm
            stored after the cmp, then code added to EBP;
            operand slot [esp+0x34] is never touched here.
            Source always homed the offset in operand first,
            an extra claimant use orig lacks. Loading cip
            directly mirrors the orig claimant and may rotate
            amx/data to orig EDI/ESI or shed the operand
            traffic, size toward 5176. Confirm: RET block
            ebp-direct load/cmp codesize slot, entry push
            edi, size toward 5176; refute: canonicalised
            inert at 5192 or cascade, then revert. Semantics
            identical: cip holds the offset only until the
            bounds check, error path returns with cip dead. */
            { /* B20R129: OP_RET delayed-store frm temp (obj 5192 vs orig 5176; OP_RETN frm temp inert r128, OP_PUSH_R cnt split inert r127). Orig OP_RET 0x4023da frm born EDX, slot store [esp+0x24] delayed to 0x4023f3 after codesize cmp, before code add; OP_RETN stores immediately. Holding frmTmp across cip load/stk bumps/bounds check mirrors orig claimant; frm dead on RETURN_ERROR path. Confirm frm reg-held across cmp/size<=5192; refute inert 5192 or slot cascade, revert. */
                cell frmTmp = *(cell *)(data + stk);
                stk += sizeof(cell);
                cip = (cell *)(ucell)*(cell *)(data + stk);
                stk += sizeof(cell);
                if ((ucell)cip >= (ucell)codesize)
                    RETURN_ERROR(AMX_ERR_MEMACCESS);
                frm = frmTmp;
                cip = (cell *)(code + (cell)cip);
            }
            break;
        case OP_RETN: /* B20R126: twin of the R125 OP_RET dose
            -- return address loaded straight into cip,
            operand claimant removed at this site too (obj
            5192 vs orig 5176, +16; OP_RET ebp-direct was
            inert alone, claimant axes R104-125 inert, seat
            swap amx=ESI/data=EDI vs orig EDI/ESI persists).
            Orig RETN 0x402408: frm in ECX stored to
            [esp+0x24] before the check, 0x40240f mov
            ebp,[eax+esi+4] -- return offset born in cip
            itself (EBP), stk += 4 twice, codesize loaded
            to ECX [esp+0x3c], 0x402421 cmp ebp,ecx, then
            arg count [eax+esi], lea eax,[eax+ecx+4],
            add ebp,edx (code [esp+0x2c]), stk stored and
            mov [edi+0x20],eax (amx->stk); operand slot
            [esp+0x34] never touched here either. Source
            homed the offset in operand first, an extra
            claimant use orig lacks at both return sites;
            with RET already ebp-direct, RETN was the last
            operand-homed return. Loading cip directly
            mirrors the orig claimant pair and may rotate
            amx/data to orig EDI/ESI or shed operand
            traffic, size toward 5176. Confirm: RETN block
            ebp-direct load/cmp codesize, entry push edi,
            size toward 5176; refute: canonicalised inert
            at 5192 or cascade, then revert. Semantics
            identical: cip holds the offset only until the
            bounds check, error path returns with cip dead,
            stk/amx->stk update order unchanged. */
            /* B20R128: OP_RETN frm via block-local temp
               (obj 5192 vs orig 5176, +16; ebp-direct
               RET/RETN R125/R126 and OP_PUSH_R cnt split
               R127 inert, seat swap amx=ESI/data=EDI vs
               orig EDI/ESI persists). Orig RETN 0x402408
               loads frm into ECX and stores it to its
               slot [esp+0x24] as a register transient
               before the return-address load/check;
               source assigned the slot local frm directly,
               no transient claimant at this site. A
               block-local temp mirrors the ECX transient
               (queued RETN/RET frm-temp lever, r127) and
               may rotate amx/data to orig EDI/ESI or shed
               slot traffic, size toward 5176. Confirm:
               entry push edi amx=EDI data=ESI, size
               toward 5176; refute: inert 5192 or temp
               frame-slot cascade, then revert. Semantics
               identical: frm stored before the bounds
               check, error path unchanged. */
            {
                cell frmTmp = *(cell *)(data + stk);
                frm = frmTmp;
            }
            stk += sizeof(cell);
            cip = (cell *)(ucell)*(cell *)(data + stk);
            stk += sizeof(cell);
            if ((ucell)cip >= (ucell)codesize)
                RETURN_ERROR(AMX_ERR_MEMACCESS);
            stk += *(cell *)(data + stk) + sizeof(cell);
            amx->stk = stk;
            cip = (cell *)(code + (cell)cip);
            break;
        case OP_CALL:
            stk -= sizeof(cell);
            *(cell *)(data + stk) =
                (cell)((unsigned char *)cip - code) + sizeof(cell);
            cip = (cell *)(ucell)*cip;
            break;
        case OP_CALL_PRI:
            RETURN_ERROR(AMX_ERR_INVINSTR);
            break;
        case OP_JREL:
            cip = (cell *)((unsigned char *)cip + *cip +
                           sizeof(cell));
            break;
        case OP_JZER:
            if (pri == 0)
                cip = (cell *)(ucell)*cip;
            else
                cip++;
            break;
        case OP_JNZ:
            if (pri != 0)
                cip = (cell *)(ucell)*cip;
            else
                cip++;
            break;
        case OP_JEQ:
            if (pri == alt)
                cip = (cell *)(ucell)*cip;
            else
                cip++;
            break;
        case OP_JNEQ:
            if (pri != alt)
                cip = (cell *)(ucell)*cip;
            else
                cip++;
            break;
        case OP_JLESS:
            if ((ucell)pri < (ucell)alt)
                cip = (cell *)(ucell)*cip;
            else
                cip++;
            break;
        case OP_JLEQ:
            if ((ucell)pri <= (ucell)alt)
                cip = (cell *)(ucell)*cip;
            else
                cip++;
            break;
        case OP_JGRTR:
            if ((ucell)pri > (ucell)alt)
                cip = (cell *)(ucell)*cip;
            else
                cip++;
            break;
        case OP_JGEQ:
            if ((ucell)pri >= (ucell)alt)
                cip = (cell *)(ucell)*cip;
            else
                cip++;
            break;
        case OP_JSLESS:
            if (pri < alt)
                cip = (cell *)(ucell)*cip;
            else
                cip++;
            break;
        case OP_JSLEQ:
            if (pri <= alt)
                cip = (cell *)(ucell)*cip;
            else
                cip++;
            break;
        case OP_JSGRTR:
            if (pri > alt)
                cip = (cell *)(ucell)*cip;
            else
                cip++;
            break;
        case OP_JSGEQ:
            if (pri >= alt)
                cip = (cell *)(ucell)*cip;
            else
                cip++;
            break;
        case OP_JUMP:
            cip = (cell *)(ucell)*cip;
            break;
        case OP_SHL:
            pri <<= alt;
            break;
        case OP_SHR:
            pri = (ucell)pri >> alt;
            break;
        case OP_SSHR:
            pri >>= alt;
            break;
        case OP_SHL_C_PRI:
            pri <<= *cip++;
            break;
        case OP_SHL_C_ALT:
            alt <<= *cip++;
            break;
        case OP_SHR_C_PRI:
            pri = (ucell)pri >> *cip++;
            break;
        case OP_SHR_C_ALT:
            alt = (ucell)alt >> *cip++;
            break;
        case OP_SDIV: {
            /* Round 8: bind alt once, as in orig (0x4025bc:
             * mov ecx,[esp+0x14]; test ecx,ecx; then three
             * idiv ecx and add eax,ecx).  Mentioning volatile
             * alt five times made obj emit idiv/add against
             * the memory slot instead (block 62 B vs orig
             * 54 B).  SDIV_ALT is deliberately not bound:
             * orig loads alt twice there (0x4025fa/0x402608).
             * UDIV/UDIV_ALT show the same single-load form
             * in orig (ecx at 0x402630, eax at 0x402659) but
             * are left for a later round: binding all three
             * would trim ~40 B and overshoot the +4 gap. */
            cell _alt = alt;
            if (_alt == 0) {
                /* Batch 18: stk-first tail, as orig 0x402d9c
                 * (shared with UDIV_ALT); see header. */
                amx->stk = reset_stk;
                amx->hea = reset_hea;
                return AMX_ERR_DIVIDE;
            }
            operand = (pri % _alt + _alt) % _alt;
            /* B20R5 (obj 5172 vs orig 5176, -4; CONT
             * stock order and hea half exhausted):
             * statement-order dose at the recorded SDIV
             * spill site.  Orig stores the remainder to
             * the alt slot early (0x4025d6, before the
             * pri divide) and reloads it afterwards
             * (0x4025e1 mov eax,[esp+0x14], re-stored
             * 0x4025e9); obj keeps operand in a register
             * and stores alt once at the end, one 4-byte
             * slot load short.  Assigning alt before the
             * pri line and reading alt (volatile, so the
             * load cannot be value-numbered away) in the
             * pri expression reproduces the early store
             * + reload pair: store count unchanged, one
             * extra mov reg,[alt slot] (+4), landing
             * 5176.  Semantics identical (alt==operand,
             * divisor is the bound _alt).  Risk: VC
             * schedules the volatile load into the
             * existing sub operand slot form (inert) or
             * the extra mention cascades stk caching
             * (+8/+12, then revert). */
            alt = operand;
            pri = (pri - alt) / _alt;
            break;
        }
        case OP_SDIV_ALT:
            if (pri == 0)
                RETURN_ERROR(AMX_ERR_DIVIDE);
            operand = alt % pri;
            operand = (operand + pri) % pri;
            pri = (alt - operand) / pri;
            alt = operand;
            break;
        case OP_SMUL:
        case OP_UMUL:
            pri *= alt;
            break;
        case OP_UDIV: {
            /* Round 9: bind alt once, as in orig (0x402630:
             * mov ecx,[esp+0x14]; test ecx,ecx; mov eax,ebx;
             * xor edx,edx; div ecx; remainder edx stored
             * straight to the alt slot).  Mentioning volatile
             * alt four times made obj emit two divs against
             * the memory slot plus an operand spill/reload
             * (block 51 B vs orig 33 B).  The remainder temp
             * is scoped, not operand: orig has no operand-
             * slot store in this block. */
            cell _alt = alt;
            ucell _rem; /* B20R74: decl hoisted for VC7.1 C89 (/TC) */
            if (_alt == 0)
                RETURN_ERROR(AMX_ERR_DIVIDE);
            _rem = (ucell)pri % (ucell)_alt;
            pri = (ucell)pri / (ucell)_alt;
            alt = (cell)_rem;
            break;
        }
        case OP_UDIV_ALT: {
            /* Round 9: same bind-once.  Orig (0x402659)
             * loads alt once into eax and divs by ebx once;
             * obj re-read volatile alt per mention and
             * emitted two divs plus operand spill/reload
             * (block 47 B vs orig 31 B). */
            cell _alt = alt;
            ucell _rem; /* B20R74: decl hoisted for VC7.1 C89 (/TC) */
            if (pri == 0) {
                /* Batch 18: stk-first tail, as orig 0x402d9c
                 * (shared with SDIV); see header. */
                amx->stk = reset_stk;
                amx->hea = reset_hea;
                return AMX_ERR_DIVIDE;
            }
            _rem = (ucell)_alt % (ucell)pri;
            pri = (ucell)_alt / (ucell)pri;
            alt = (cell)_rem;
            break;
        }
        case OP_SUB:
            pri -= alt;
            break;
        case OP_SUB_ALT:
            pri = alt - pri;
            break;
        case OP_AND:
            pri &= alt;
            break;
        case OP_OR:
            pri |= alt;
            break;
        case OP_XOR:
            pri ^= alt;
            break;
        case OP_NOT:
            pri = !pri;
            break;
        case OP_INVERT:
            pri = ~pri;
            break;
        case OP_ADD_C:
            /* B20R105: compound-assign fusion, operand
               never homed (orig 0x4026d2 mov eax,[ebp]/
               add ebp,4/add ebx,eax/mov [esp+0x10],ebx;
               statement operand store + pri += operand in
               every prior dose, R103/R104 assignment-in-
               condition/switch were ALIGN_PRI/SCTRL).
               Fused load keeps operand a pure expression
               value in EAX as orig, fresh claimant input
               vs amx/data seat swap. Confirm ADD_C block
               matches orig, size toward 4579/entry push
               edi; refute canonicalised inert/cascade.
               Same load/add, cip advance identical) */
            pri += *cip++;
            break;
        case OP_SMUL_C:
            /* B20R106: operand-first fused multiply operand never homed (orig mov eax,[ebp]/add ebp,4/imul eax,ebx/mov ebx,eax 0x4026e3 operand born EAX left factor pri=EBX; operand store+pri*=operand every prior dose R105 fusion OP_ADD_C only). Confirm SMUL_C load/imul eax,ebx no operand slot size toward orig entry amx=EDI data=ESI; refute canonicalised inert swap unchanged cascade. Same load/product. */
            pri = *cip++ * pri;
            break;
        case OP_ZERO_PRI:
            pri = 0;
            break;
        case OP_ZERO_ALT:
            alt = 0;
            break;
        case OP_ZERO:
            *(cell *)(data + *cip++) = 0;
            break;
        case OP_ZERO_S: { /* R154: operand-first block-local addr154 (exact 5176 byte mismatch; _S operand-first series LOAD_S/STOR_S/LREF_S/SREF_S R137-R153 inert, ZERO_S never dosed, still data+frm+*cip++ one expression; INC_S pointer claimant refuted R143 is a different handler/form). Orig 0x402721 mov eax,[ebp] operand first / 0x402724 mov ecx,[esp+0x24] frm / add ebp,4 / add eax,ecx / mov dword ptr [eax+esi],0: operand+frm sum born first EAX transient, data=ESI. Confirm exact 5176 kept, operand load before frm, fewer diff bytes; refute inert canonicalised or addr154 frame-slot cascade past 5176, revert. C89 declaration at block start under /TC. Semantics identical. */
            cell addr154 = *cip++ + frm;
            *(cell *)(data + addr154) = 0;
            break;
        }
        case OP_SIGN_PRI:
            if ((pri & 0xff) >= 0x80)
                pri |= ~0xff;
            break;
        case OP_SIGN_ALT:
            if ((alt & 0xff) >= 0x80)
                /* Batch 18 round 10 (obj 5184 vs orig 5176,
                 * +8): ALIGN_ALT volatile alone measured
                 * +16 over the alias-x4 form (5168 -> 5184),
                 * same as INC_ALT/DEC_ALT volatile; SIGN_ALT
                 * volatile alone measured +0.  The pair
                 * SIGN+ALIGN volatile is the unmeasured
                 * combination: if the costs are not additive
                 * (shared dispatch-tail/register phase when
                 * two RMW cases load/xor-or/store the alt
                 * slot), the pair can land at 5176 where
                 * every single-RMW form sits at 5168 or
                 * 5184.  (Round 11: pair stayed 5184,
                 * costs additive; ALIGN_ALT reverted to
                 * alias and INC_ALT is volatile instead,
                 * the SIGN+INC pair.) */
                alt |= ~0xff;
            break;
        case OP_EQ:
            pri = (pri == alt);
            break;
        case OP_NEQ:
            pri = (pri != alt);
            break;
        case OP_LESS:
            pri = ((ucell)pri < (ucell)alt);
            break;
        case OP_LEQ:
            pri = ((ucell)pri <= (ucell)alt);
            break;
        case OP_GRTR:
            pri = ((ucell)pri > (ucell)alt);
            break;
        case OP_NEG:
            pri = -pri;
            break;
        case OP_GEQ:
            pri = ((ucell)pri >= (ucell)alt);
            break;
        case OP_INC_PRI:
            /* B20R162: pre-inc statement form, never-dosed handler
               (STOR_ALT commute R161, _S operand-first series inert).
               Orig OP_INC_PRI enters GEQ tail inc ebx 0x4027e1, pri
               slot store 0x4027e2. Confirm exact size kept, fewer diff
               bytes or amx=EDI/data=ESI; refute inert canonicalised. */
            ++pri;
            break;
        case OP_SLESS:
            pri = (pri < alt);
            break;
        case OP_SLEQ:
            pri = (pri <= alt);
            break;
        case OP_SGRTR:
            pri = (pri > alt);
            break;
        case OP_SGEQ:
            pri = (pri >= alt);
            break;
        case OP_EQ_C_PRI:
            /* B20R107: fused compare operand never homed
               (orig 0x402843 mov eax,[ebp]/xor ecx,ecx/
               add ebp,4/cmp ebx,eax/setz cl/mov ebx,ecx;
               operand store + pri==(operand) in every
               prior dose, R105/R106 fusion was ADD_C/
               SMUL_C only). Fused load keeps operand a
               pure EAX expression value as orig, fresh
               claimant input vs amx/data seat swap.
               Confirm: EQ_C_PRI block matches orig, size
               toward orig/entry push edi amx=EDI
               data=ESI; refute: canonicalised inert,
               swap unchanged, or cascade. Same load/cmp,
               cip advance identical. */
            pri = (pri == *cip++);
            break;
        case OP_EQ_C_ALT:
            /* B20R108: fused compare operand never homed
               (orig 0x40285b mov eax,[ebp]/mov ecx,
               [esp+0x14] alt/xor ebx/add ebp,4/cmp
               ecx,eax/setz bl; operand store in every
               prior dose, R107 fusion was EQ_C_PRI).
               Confirm block matches orig, size toward
               orig/entry amx=EDI data=ESI; refute inert
               or cascade. Same load/cmp, cip advance. */
            pri = (alt == *cip++);
            break;
        case OP_INC_ALT:
            /* Batch 18 round 12 (obj 5184 vs orig 5176,
             * +8): round-11 SIGN+INC volatile pair also
             * stayed 5184, so SIGN pair costs are
             * additive for ALIGN and INC.  INC_ALT
             * reverts to the alias form here and the
             * volatile RMW moves to DEC_ALT below,
             * making the pair SIGN+DEC volatile -- the
             * last unmeasured SIGN pair (singles: SIGN
             * +0, INC/DEC/ALIGN +16 each; alias-x4
             * 5168, orig +8 in the middle).  DEC_ALT's
             * block sits in the DEC family phase, not
             * beside INC_PRI/SLESS as INC_ALT does, so
             * its cascade interaction with the SIGN_ALT
             * load/or/store need not match INC's; a -8
             * interaction lands exactly 5176.  If obj
             * stays 5184, every SIGN pair is additive
             * and INC+DEC (two +16 singles, needs a -24
             * interaction) or a non-RMW +8 lever on the
             * alias-x4 5168 form remains. */
            (*(cell *)&alt)++;
            break;
        case OP_INC:
            (*(cell *)(data + *cip++))++;
            break;
        case OP_INC_S:
            (*(cell *)(data + frm + *cip++))++;
            break;
        case OP_INC_I:
            (*(cell *)(data + pri))++;
            break;
        case OP_DEC_PRI:
            pri--;
            break;
        case OP_DEC_ALT:
            /* Batch 18 round 13: DEC_ALT back to alias
             * (round-12 SIGN+DEC pair inert at 5184;
             * see codesize note).  SIGN_ALT stays
             * volatile, INC_ALT/ALIGN_ALT alias. */
            (*(cell *)&alt)--;
            break;
        case OP_DEC:
            (*(cell *)(data + *cip++))--;
            break;
        case OP_DEC_S:
            (*(cell *)(data + frm + *cip++))--;
            break;
        case OP_DEC_I:
            (*(cell *)(data + pri))--;
            break;
        case OP_MOVS:
            operand = *cip++;
            CHKMEM();
            CHKMEM_END(pri, operand);
            CHKMEM_D();
            CHKMEM_END(alt, operand);
            /* B20R52: volatile home-slot re-read of data at MOVS (obj 5172 vs orig 5176, -4; R51 volatile home-slot store of data moved obj 5160->5172, +12, so continue the data home-slot axis). Orig MOVS loads data from its home slot once, 0x402967 mov eax,[esp+0x30], feeds both lea esi,[ebx+eax] / lea edi,[edx+eax], then reloads esi from the slot after rep movs at 0x402987. Source mentions plain data twice, so obj can feed both leas from the data register with no slot load -- one 4-byte mov short. A single volatile re-read for the first memcpy argument forces that home-slot load while the plain second mention reuses its value, mirroring orig's one-load shape. Semantics identical: data unwritten. Risk: obj already loads the home slot here after R51 (inert, 5172) or the volatile mention re-seats data (cascade). */
            /* B20R53: MOVS volatile data re-read reverted (R52 overshot obj 5172->5188 vs orig 5176, +16 cascade, not the priced +4); plain memcpy restored, dose moved to PUSH_R single-load site below. */
            memcpy(data + alt, data + pri, operand);
            break;
        case OP_CMPS: {
            /* B20R54: hoisted volatile home-slot read of data at CMPS
               (obj 5172 vs orig 5176, -4; R53 PUSH_R hoisted read inert,
               R52 MOVS inline volatile first-arg + plain second mention
               cascaded +16). Orig CMPS loads data from its home slot
               once, 0x402a00 mov eax,[esp+0x30], feeds both
               lea edi,[ebx+eax] / lea esi,[edx+eax], then reloads
               esi from the slot after rep cmpsb at 0x402a1d. Source
               mentions plain data twice, so obj can feed both leas
               from the data register with no slot load -- one 4-byte
               mov short. A single hoisted volatile re-read into a
               block-local feeding both memcmp arguments mirrors
               orig's one-load shape without MOVS's double mention.
               Semantics identical: data unwritten. Risk: obj already
               loads the home slot here post-R51 (inert, 5172) or the
               block-local re-seats data (cascade). */
            unsigned char *d;
            operand = *cip++;
            CHKMEM();
            CHKMEM_END(pri, operand);
            CHKMEM_D();
            CHKMEM_END(alt, operand);
            d = *(unsigned char *volatile *)&data;
            pri = memcmp(d + alt, d + pri, operand); /* R141: memcmp arg order to orig/upstream (obj 5180 vs orig 5176; CMPS only ever dosed R54 volatile data read, arg order never checked). Orig 0x402a00 mov eax,[esp+0x30] data / 0x402a04 mov edx,[esp+0x14] alt / 0x402a08 lea edi,[ebx+eax] pri / 0x402a0b lea esi,[edx+eax] alt / repe cmpsb: intrinsic memcmp(a,b) a=ESI b=EDI so orig is memcmp(alt,pri), upstream amx.c pri=memcmp(data+alt,data+pri,offs); source had args swapped, leas reversed, sign flipped. Confirm CMPS leas edi=pri/esi=alt, toward 5176 or inert 5180 fewer diff bytes; refute cascade past 5180 then revert. */
            break;
        }
        case OP_FILL:
            operand = *cip++;
            /* B20R151: per-site MEMACCESS tail form, OP_FILL alt check (obj 5176 = orig 5176 byte mismatch; R145 FILL do-while, R149 LIDX_B d30, R150 STRB_I db7 all distinct sites). Orig FILL alt check jumps 0x402a40/0x402a49 to the db7 tail (0x402db7 eax=reset_stk, ecx=reset_hea, stk stored first), but CHKMEM_D stk-first plain text is the d30 tail (ecx/edx) orig uses at STOR_I/LIDX_B only. Temp-bound form below is the db7 text on the alt-bound check, bind-once and operand-before-alt order preserved. Confirm: FILL alt jumps land on eax/ecx tail at size 5176, fewer diff bytes; refute: inert (merged to d30 anyway) or 4th tail +27, revert. Semantics identical. */
            {
                cell _alt151 = alt;
                if (((_alt151 >= hea) && (_alt151 < stk)) ||
                    ((ucell)_alt151 >= (ucell)amx->stp)) {
                    cell _reset_stk = reset_stk;
                    amx->hea = reset_hea;
                    amx->stk = _reset_stk;
                    return AMX_ERR_MEMACCESS;
                }
            }
            CHKMEM_END(alt, operand);
            if ((ucell)operand >= sizeof(cell)) {
                cell *p = (cell *)(data + alt);
                operand = (cell)((ucell)operand >> 2); /* R166: shift form for FILL cell count, unsigned division dropped (orig 402a6c cmp eax,4 / jc dispatch guard, 402a75 mov ecx,[esp+0x14] alt / add ecx,esi data, 402a7b shr eax,2, loop dec eax/jnz; R145 do-while, R151 tail form and R55/R56 volatile-pri dosed FILL, count expression form never. ucell is unsigned int and sizeof(cell)==4, so >>2 is identical for every operand value. Confirm exact 5176 kept, shr eax,2 after alt+data lea, fewer diff bytes; refute inert canonicalised (division already strength-reduced to shr) or any size change, then revert) */
                /* B20R55: volatile pri home-slot re-read inside FILL loop
                   (obj 5172 vs orig 5176, -4; R53 PUSH_R and R54 CMPS
                   hoisted data home-slot reads both inert, so data axis
                   dead). Orig FILL loop reloads pri from its home slot
                   every iteration: 0x402a80 mov [ecx],ebx / 0x402a82
                   mov ebx,[esp+0x10] / add ecx,4 / dec eax / jnz -- the
                   store through p may alias pri's slot (&pri taken at
                   SYSREQ), so orig VC reloads. Source mentions plain
                   register pri, letting obj keep ebx across iterations
                   with no reload -- one 4-byte mov short. A volatile
                   re-read of pri per iteration forces that home-slot
                   load. Semantics identical: pri unwritten in loop
                   (p points into data segment, not at pri; even if it
                   did, volatile read returns current value as orig).
                   Risk: obj already reloads here (inert, 5172 -- then
                   PUSH_R loop is the missing reload) or load lands in
                   a scratch reg with extra move (+8). */
                /* B20R56: FILL volatile pri re-read reverted (R55 sole
                   change moved obj 5172->5156 vs orig 5176, -16 cascade,
                   not the priced +4; plain pri restored, expect +16 back
                   to 5172). Orig FILL reload 0x402a82 mov ebx,[esp+0x10]
                   is already emitted by obj's alias analysis apparently,
                   and forcing it re-seated pri. */
                /* R145: OP_FILL do-while (obj 5180 vs orig 5176 +4; orig guard cmp eax,4/jc, shr, loop dec/jnz no pre-test; while form invites test/jz pre-test = +4) */
                do
                    *p++ = pri;
                while (--operand != 0);
            }
            break;
        case OP_BOUNDS:
            /* B20R110: fused bounds compare, operand never homed at this site (orig 0x402a99 mov eax,[ebp]/add ebp,4/cmp ebx,eax/jbe dispatch, no operand-slot store; operand statement store in every prior dose, R107/R108 fusion was EQ_C_PRI/ALT setz form, R109 XCHG temp). Confirm BOUNDS block matches orig load/cmp/jbe, size toward orig/entry push edi amx=EDI data=ESI; refute canonicalised inert, swap unchanged, or cascade. Same load/cmp, cip advance identical. */
            if ((ucell)pri > (ucell)*cip++)
                RETURN_ERROR(AMX_ERR_BOUNDS);
            break;
        case OP_SYSREQ_PRI:
            SAVE_STATE();
            operand = amx->callback(amx, pri, &pri,
                                    (cell *)(data + stk));
            /* B20R42: SYSREQ_PRI nested form (obj 5172 vs orig
               5176, -4; R41 SYSREQ_C nested inert). Orig PRI
               0x402af2 test eax,eax / store operand / jz dispatch
               (0 first), 0x402afe cmp eax,0xc / jnz error tail,
               sleep tail 0x402b26 mov eax,0xc constant. This site
               was still flat with return operand below; nesting
               under operand!=0 plus constant return mirrors orig
               at the one SYSREQ site whose sleep tail is
               unmerged/distinct, unlike C. Semantics identical. */
            if (operand != 0) {
            if (operand == AMX_ERR_SLEEP) {
                /* Orig keeps this sleep tail inline (0x402b07)
                 * with store order pri, reset_stk, alt,
                 * reset_hea, unlike the SYSREQ_C/BREAK tail
                 * (0x402b7f: pri, alt, reset_stk, reset_hea);
                 * written out in that order so the suffix is
                 * not cross-jumped into the shared one. */
                amx->pri = pri;
                amx->reset_stk = reset_stk;
                amx->alt = alt;
                amx->reset_hea = reset_hea;
                return AMX_ERR_SLEEP;
            }
            /* Orig variable-error tail for this site
             * (0x402e2c) likewise stores stk before hea,
             * unlike the SYSREQ_C tail (0x402e42). */
            amx->stk = reset_stk;
            amx->hea = reset_hea;
            return operand;
            }
            break;
        case OP_SYSREQ_C:
            operand = *cip++;
            SAVE_STATE();
            operand = amx->callback(amx, operand, &pri,
                                    (cell *)(data + stk));
            /* B20R41: SYSREQ_C error handling in orig nested
               form (obj 5172 vs orig 5176, -4; R40 removing
               the volatile code= reload shed 16 from 5188,
               so SYSREQ_D nested plain netted +4 over the
               R38 seeded 5168 and stays). Orig SYSREQ_C
               0x402b66 test eax,eax / store operand /
               0x402b6c jz dispatch (0 tested first),
               0x402b72 cmp eax,0xc SLEEP second, jnz error
               tail 0x402e42, sleep tail 0x402b9a returns
               constant mov eax,0xc. Source was flat
               (==0 break, then SLEEP, return operand);
               nesting under operand!=0 with constant
               AMX_ERR_SLEEP return mirrors orig layout
               exactly as the proven SYSREQ_D change did,
               candidate for the missing +4. Semantics
               identical. */
            if (operand != 0) {
                if (operand == AMX_ERR_SLEEP) {
                    SAVE_SLEEP();
                    return AMX_ERR_SLEEP;
                }
                RETURN_ERROR(operand);
            }
            break;
        case OP_SYSREQ_D:
            operand = *cip++;
            SAVE_STATE();
            pri = ((AMX_NATIVE)(ucell)operand)(amx,
                                               (cell *)(data + stk));
            /* B20R21: bind amx->error once into operand
               (fresh axis: every prior dose kept the
               three separate error reads -- plain triple
               read at the 5172 baseline, R17 volatile in
               RETURN_ERROR and R20 volatile at the SLEEP
               compare both obj 5244 vs orig 5176, +68;
               R18/R19 shed the cod/dat temps without
               effect, so the volatile read anywhere in
               this block is the remaining suspect, per
               R20's own note).  Dropping the volatile
               read should restore cross-jumping of this
               tail into the shared RETURN_ERROR suffix
               and shed the +68 cascade; binding the value
               once into the now-dead operand slot (instead
               of returning to the plain triple read) makes
               RETURN_ERROR(operand) textually identical
               to the SYSREQ_C/HALT variable tails so the
               merge is exact, and the operand slot
               store/load is the candidate for the missing
               +4 over the 5172 baseline.  Semantics: the
               callback has returned and nothing between
               the reads writes amx->error (SAVE_SLEEP /
               RETURN_ERROR store pri/alt/stk/hea only),
               so one read is identical.  Risk: bind-once
               is inert vs triple read (5172 stands, -4
               elsewhere) or operand routing blocks the
               merge (5244 stands, culprit elsewhere). */
            /* B20R22: partial unbind -- compares keep the
               R21 operand bind, error tail re-reads
               amx->error. R21 full bind landed obj 5168
               vs orig 5176 (-8), 4 below the plain
               triple-read 5172 baseline: bind-once
               over-merged this tail into the shared
               SYSREQ_C/HALT RETURN_ERROR suffix. Keeping
               the bind for the 0/SLEEP compares but
               feeding RETURN_ERROR a fresh field read
               breaks the exact textual merge, forcing a
               distinct error-tail suffix (~+8: field load
               + unmerged jump) without the volatile read
               that cost +68 in R17/R20. Semantics: nothing
               between the reads writes amx->error. */
            /* B20R24: upstream SLEEP-first else-if branch
               order on the full operand bind (B20R23
               rebind landed obj 5244 vs orig 5176, +68,
               breaking cross-jumping; B20R21 full bind
               with 0-first compares over-merged at 5168,
               -8; plain triple read 5172).  Every prior
               form tested operand==0 first; stock
               src/amx/amx.c SYSREQ_D tests AMX_ERR_SLEEP
               first with the error tail in an else-if,
               a branch order/layout axis never tried in
               this block.  Dropping the rebind restores
               the operand-identical shared tail, while
               SLEEP-first else-if layout should supply
               the missing ~8 bytes of jump threading
               over the full-bind form.  Semantics
               identical (0 falls through to break). */
            /* B20R39: SYSREQ_D error handling in orig nested plain form (obj 5168 vs orig 5176, -8). Orig 0x402bd2 mov eax,[edi+0x4c] loads error once, 0x402bd8 test eax,eax / jz dispatch (0 tested first), 0x402be4 cmp eax,0xc SLEEP second, sleep tail returns constant 0xc (0x402c0b mov eax,0xc), error tail 0x402e65 returns eax still holding error -- no operand slot store/load. The R24 operand-bind SLEEP-first form over-merged (5168 in its own context, plain triple-read was 5172, a +4 delta); restoring nested plain reads on the R38 seeded entry is the second calibrated +4 half. Semantics identical: error unwritten between reads. */
            if (amx->error != 0) {
                if (amx->error == AMX_ERR_SLEEP) {
                    SAVE_SLEEP();
                    return AMX_ERR_SLEEP;
                }
                RETURN_ERROR(amx->error);
            }
            break;
        case OP_SYMBOL:
            cip = (cell *)((unsigned char *)cip + *cip +
                           sizeof(cell));
            break;
        case OP_LINE:
        case OP_SRANGE:
            cip += 2;
            break;
        case OP_SWITCH: {
            // B20R10F: tbl advance split into +1/+2 steps
            // (reorder axis; obj 5172 vs orig 5176, -4,
            // B20R10 volatile stk read inert).  Orig
            // loads tbl[1]/tbl[2] then emits two adds
            // (0x402c2e add eax,4 / 0x402c31 add eax,8),
            // the tbl++-style form; the single tbl += 3
            // here folds to one add eax,0xc.  Stepping
            // tbl before the loads reproduces the split
            // advance (+2..+3 code, pad absorbs to +4
            // total).  Risk: obj already splits the add
            // (inert, 5172) or scheduler keeps loads at
            // [eax]/[eax+4] for only +2 (5174).
            cell *tbl = (cell *)(ucell)*cip;
            /* B20R122: split offs claimant (obj 5192 vs orig
               5176, +16; opcode enum R120 and opcode decl
               stock-last R121 inert, amx/data seat swap
               persists: orig push edi/amx=EDI 0x401c94,
               data=ESI claimed 0x401cd4, obj amx=ESI/
               data=EDI). The SWITCH count was the last
               operand family never split from the SYSREQ/
               BREAK result claimant; orig homes it in the
               operand slot [esp+0x34] with re-stores on
               both exits (0x402c36/0x402c4c/0x402c57),
               same slot as the SYSREQ result stores
               (0x402af4/0x402b68), disjoint lifetimes, so
               a separate offs claimant should coalesce
               into that slot (frame stays 0x30) while
               changing the allocator claimant list.
               Confirm: entry push edi, amx=EDI, data=ESI,
               size toward 5176; refute: inert at 5192, or
               offs takes its own slot and cascades, then
               revert. Semantics identical: no later case
               reads stale operand after SWITCH. */
            cell offs;
            tbl += 1;
            offs = tbl[0];
            cip = (cell *)(ucell)tbl[1];
            tbl += 2;
            /* B20R35: SWITCH loop in orig shape (obj 5172 vs
               orig 5176, -4; tbl-head split B20R10F kept).
               Orig 0x402c40 cmp [eax],ebx / jz found /
               dec ecx / add eax,8 / test ecx,ecx / jg loop,
               with operand re-stored to its slot on both
               exits (0x402c4c, 0x402c57) and retested on
               the found path (0x402c55). The &&-form lets
               VC fold the found retest and one slot sync;
               explicit break + dec-before-advance mirrors
               orig order and should restore ~+4. */
            while (offs > 0) {
                if (pri == *tbl)
                    break;
                offs--;
                tbl += 2;
            }
            if (offs > 0)
                cip = (cell *)(ucell)tbl[1];
            break;
        }
        case OP_SWAP_PRI: {
            /* B20R112: block-local swap temp, operand claimant removed at this site (obj 5192 vs orig 5176, amx/data seat swap through R111 ALIGN_ALT fusion; OP_SWAP_PRI never dosed, cf. XCHG block-local R109). Orig 0x402c69 mov eax,[esp+0x18] stk / mov ecx,[eax+esi] / mov [eax+esi],ebx pri / mov ebx,ecx / mov [esp+0x10],ebx: swapped value is a pure ECX transient, never homed in the operand slot. Scoped temp mirrors that lifetime, fresh allocator input for amx=EDI/data=ESI seating, size-neutral. Confirm SWAP_PRI ecx-temp form, amx=EDI/data=ESI, size toward 5176; refute frame slot for temp, inert, or cascade. C89 declaration at block start under /TC. */
            cell _sw = *(cell *)(data + stk);
            *(cell *)(data + stk) = pri;
            pri = _sw;
            break;
        }
        case OP_SWAP_ALT: {
            /* B20R119: block-local swap temp, operand claimant removed at this site (obj 5192 vs orig 5176, amx/data seat swap through R118 inner-switch 4/2/1 inert; SWAP_PRI got this form R112, SWAP_ALT never dosed and still homed the swapped value in operand). Orig 0x402c7b mov eax,[esp+0x18] stk / mov ecx,[eax+esi] / mov edx,[esp+0x14] alt / mov [eax+esi],edx / mov [esp+0x14],ecx: swapped value is a pure ECX transient, operand slot untouched, alt slot written direct. Scoped temp mirrors that lifetime, fresh allocator input for amx=EDI/data=ESI seating, size-neutral. Confirm SWAP_ALT ecx-temp form, amx=EDI/data=ESI, size toward 5176; refute frame slot for temp, inert, or cascade. C89 declaration at block start under /TC. Semantics identical. */
            cell _sw = *(cell *)(data + stk);
            *(cell *)(data + stk) = alt;
            alt = _sw;
            break;
        }
        case OP_PUSHADDR: { /* R134: operand-first block-local addr (obj 5192 vs orig 5176, amx/data seat swap persists through R133 OP_HALT store order; PUSHADDR never dosed). Orig 0x402c8f mov eax,[ebp] operand / 0x402c92 mov ecx,[esp+0x18] stk / 0x402c96 mov edx,[esp+0x24] frm / sub ecx,4 / add ebp,4 / add eax,edx / stk store / mov [ecx+esi],eax: the frm+operand sum is born first as a pure EAX transient, stk updated after. Source updated stk before reading *cip/frm. Block-local addr mirrors that claimant order, fresh allocator input for amx=EDI/data=ESI seating, size-neutral. Confirm PUSHADDR eax-sum form, entry push edi amx=EDI data=ESI, size toward 5176; refute inert 5192 or addr frame slot cascade, revert. C89 declaration at block start under /TC. Semantics identical: stk/frm locals independent of *cip read. */
            cell addr = frm + *cip++;
            stk -= sizeof(cell);
            *(cell *)(data + stk) = addr;
            break;
        }
        case OP_BREAK:
            if (amx->debug != 0) {
                SAVE_STATE();
                if ((operand = amx->debug(amx)) != 0) { /* R167: debug call result inline in condition vs separate operand store then test; confirm exact 5176 kept, BREAK block test-eax/store-operand/jnz order as orig 0x402cd8-0x402cde, fewer diff bytes; refute inert canonicalised or size change, revert. */
                    if (operand == AMX_ERR_SLEEP) {
                        SAVE_SLEEP();
                        /* B20R43: constant sleep return (obj 5172 vs orig 5176, -4; SYSREQ_C/PRI nested+constant R41/R42 inert, but BREAK/HALT sleep returns were never dosed). Orig BREAK 0x402cd8 test eax / store operand / jnz 0x402e54 cmp eax,0xc / jz shared sleep tail 0x402b7f, which returns the constant; HALT below likewise. Returning operand here forces an operand-slot reload after SAVE_SLEEP clobbers eax, where orig needs none. Semantics identical: operand == AMX_ERR_SLEEP in this branch. */
                        return AMX_ERR_SLEEP;
                    }
                    RETURN_ERROR(operand);
                }
            }
            break;
        case OP_NOP:
            break;
        case OP_SYMTAG:
            cip++;
            break;
        case OP_HALT:
            operand = *cip++;
            if (retval != 0)
                *retval = pri;
            amx->alt = alt;
            amx->frm = frm;
            amx->pri = pri;
            amx->cip = (cell)((unsigned char *)cip - code);
            if (operand == AMX_ERR_SLEEP) {
                amx->reset_stk = reset_stk;
                amx->reset_hea = reset_hea;
                /* B20R43: constant sleep return, HALT half (see BREAK). Orig HALT 0x402df1 cmp eax,0xc / jnz error tail, sleep tail 0x402e03 loads reset_stk/reset_hea (clobbering eax) then 0x402e10 mov eax,0xc constant -- no operand slot reload. This tail is unmerged/distinct, unlike the SYSREQ_C shared tail where the same change was inert, so the reload-vs-constant delta can price here. Semantics identical. */
                return AMX_ERR_SLEEP;
            }
            RETURN_ERROR(operand);
            break;
        /* B20R114: explicit labels for the three opcodes
           omitted in every prior dose (fusion R102-R113
           left obj 5192 vs orig 5176 and the +0x4
           amx/data seat swap). Orig dispatch table
           entries OP_FILE (124), OP_JUMP_PRI (128) and
           OP_CASETBL (130) all point at the default
           INVINSTR block 0x402cfa, exactly as OP_CALL_PRI
           has its own explicit case; naming them changes
           the switch case-set VC lowers the table from
           without touching any block. Confirm: those
           three table entries land on the default block
           and size/seat move toward orig; refute:
           canonicalised inert (5192, swap persists) or
           cascade, then revert. Semantics identical. */
        case OP_FILE:
        case OP_JUMP_PRI:
        case OP_CASETBL:
        default:
            RETURN_ERROR(AMX_ERR_INVINSTR);
            break;
        }
    }
}
