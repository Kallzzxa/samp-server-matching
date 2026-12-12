// Decompiled function from samp-server.exe (SA-MP 0.3.DL-R1),
// MEGA batch 16 worker b1 (big function).
//
// 0x00460b40 (7195 bytes): RakNet SHA1::Transform
// (thiscall, RET 0x8; args state[5], buffer[64]).
// Identification evidence (asm/text/func_00460b40.s):
//  - No calls, no branches: 80 fully unrolled SHA1 rounds, round
//    constants 0x5a827999 x20, 0x6ed9eba1 x20, 0x8f1bbcdc x20,
//    0xca62c1d6 x20 in that order (R0/R1, R2, R3, R4 groups).
//  - Prologue copies the 64-byte input block with rep movsd into
//    the member array at this+0x74 (block[16], ending at this+0xb4,
//    the known SHA1 object size); a..e are loaded from the state
//    argument (callers 0x462760/0x462830 pass this+4 as state and
//    this+0x20 / input data as buffer), and state[0..4] += a..e at
//    the end. This+4 state[5] matches the init at 0x460b10
//    (0x67452301, 0xefcdab89, 0x98badcfe, 0x10325476, 0xc3d2e1f0).
//  - Rounds 0..15 byte-swap block[i] in the BLK0 shape
//    (ROL(x,24)&0xff00ff00)|(ROL(x,8)&0x00ff00ff); rounds 16..79
//    store block[i&15] = ROL(block[(i+13)&15] ^ block[(i+8)&15] ^
//    block[(i+2)&15] ^ block[i&15], 1) back to this+0x74+(i&15)*4
//    (64 such stores in the asm). The f-functions are the classic
//    Ch / parity / Maj / parity forms, w = ROL(w,30) each round.
// This is the Steve Reid public-domain SHA1 transform as adapted
// by RakNet (block kept as a member instead of a stack union),
// written with the upstream ROL/BLK0/BLK/R0..R4 macros.
// Param top-level const gives the exact symbol
// ?Transform@SHA1@RakNet@@AAEXQAKQBE@Z (private, QAK/QBE).
// Candidate only: byte identity is for CI to judge.
#include <string.h>
#pragma intrinsic(memcpy)

#define ROL(value, bits) (((value) << (bits)) | ((value) >> (32 - (bits))))

#define BLK0(i) (block[i] = (ROL(block[i],24) & 0xFF00FF00) | \
                            (ROL(block[i],8) & 0x00FF00FF))
#define BLK(i) (block[i&15] = ROL(block[(i+13)&15] ^ block[(i+8)&15] ^ \
                                  block[(i+2)&15] ^ block[i&15],1))

/* (R0+R1), R2, R3, R4 are the different operations used in SHA1 */
#define R0(v,w,x,y,z,i) z += ((w&(x^y))^y) + BLK0(i) + 0x5A827999 + ROL(v,5); \
                        w = ROL(w,30);
#define R1(v,w,x,y,z,i) z += ((w&(x^y))^y) + BLK(i) + 0x5A827999 + ROL(v,5); \
                        w = ROL(w,30);
#define R2(v,w,x,y,z,i) z += (w^x^y) + BLK(i) + 0x6ED9EBA1 + ROL(v,5); \
                        w = ROL(w,30);
#define R3(v,w,x,y,z,i) z += (((w|x)&y)|(w&x)) + BLK(i) + 0x8F1BBCDC + \
                             ROL(v,5); w = ROL(w,30);
#define R4(v,w,x,y,z,i) z += (w^x^y) + BLK(i) + 0xCA62C1D6 + ROL(v,5); \
                        w = ROL(w,30);

/* Batch-18 S-round variants: the disp0 term (block[0]) is
 * written through the scalar reference local b0 instead of
 * the array subscript, in whichever xor position it falls
 * (BLKF i&15=3 first, BLKS i&15=8 second, BLKL i&15=0 last).
 * See the batch-18 note below.
 * Batch-18 round 9 (same size 7195, first diff +0x7b2,
 * orig 0x40 obj 0x2c): the 11-round XB form + register blk
 * (round 8) is kept, but the block[i&15] store is split
 * out of the BLKX expression: blk now takes the bare
 * ROL(xor) value and the store is its own statement in
 * the R*XB macros (block[i&15] = blk) between the blk
 * assignment and the second z-add.  Every prior lever
 * kept the store as a side effect inside the blk
 * assignment RHS, so the store node entered the forest
 * as part of the xor/rol tree; orig round 19 schedules
 * the xor chain, the rol, the [eax+0xc] store and the
 * stack-slot add as separate phases with the disp0 term
 * consumed last.  A standalone store statement is the
 * untried phase boundary (statement order R5, rotate
 * placement R6, uniform XB R7 and register blk R8 were
 * inert/regressed).  Same instruction multiset expected
 * (store from the blk register instead of the rol
 * result), size 7195; if a copy materializes per round
 * or ndiff stays 163, store-splitting is canonicalized
 * too and this is a permuter wall.
 * Batch-18 round 10 (obj 7236 vs orig 7195, +41):
 * round-9 store-split REGRESSED (a copy materialized
 * per S round), so it is reverted verbatim to the
 * round-8 form (store inside the BLKX expression,
 * register blk, exact size 7195, first diff +0x7b2).
 * New perturbation on that baseline: in the R*XB
 * second z-add, blk moves from first to LAST operand
 * (z += const + ROL(v,5) + blk).  Xor operand order
 * and topology are proven canonicalized, but the ADD
 * tree operand order in the XB rounds was never
 * varied; orig consumes the BLK value late (round 19:
 * slot store, then add ebp,[esp+0x50] after the lea
 * chain), while blk-first puts its subtree at the
 * head of the add forest.  Same instruction multiset,
 * size should stay 7195; ndiff still 163 = add order
 * canonicalized too.
 * Batch-18 round 11 (obj 7195 = orig, first diff
 * +0x7b2): round-10 blk-last-operand was inert (same
 * size, cluster unchanged), so add operand order is
 * canonicalized like xor order/topology.  Fresh
 * perturbation: blk absorbs the const+ROL(v,5) add
 * (blk += const + ROL(v,5); z += blk) instead of z
 * consuming all three.  Orig's lea chain folds
 * z+f+const and adds the BLK slot value late; here
 * the const32 lea attaches to the blk tree and z's
 * consumer becomes a plain add, changing which tree
 * carries the lea and the blk slot's live range --
 * a statement/consumer-shape change, not operand
 * order.  Same instruction multiset expected (lea
 * blk,[blk+const] + add z,blk vs lea z + add slot),
 * size 7195; if a copy materializes per S round or
 * ndiff stays 163, consumer shape is canonicalized
 * too and this is a permuter wall.
 * Batch-18 round 12 (obj 7195 = orig, first diff
 * +0x7b2): round-11 consumer shape was inert (same
 * size, cluster unchanged), so it is kept as the
 * exact-size baseline and the perturbation moves to
 * the BLK store destination: in the 11 S rounds the
 * block[i&15] store is written through scalar
 * reference aliases b3/b8/b0 (BLKF stores block[3],
 * BLKS block[8], BLKL block[0] -- the same b0 alias
 * that already supplies the disp0 read term, so
 * BLKL now reads and writes through one alias).
 * Every prior lever perturbed the xor read terms,
 * the add consumer, statement order or qualifiers;
 * the store node's IL shape (array subscript
 * base+disp vs reference deref) is the one node in
 * the round never varied, and orig schedules that
 * store as its own phase (round 19: xor chain, rol,
 * [eax+0xc] store, slot add, disp0 term last).
 * b0's precedent says a reference alias folds to
 * [eax] addressing without materializing (exact
 * size kept since round 1), so size should stay
 * 7195; if b3/b8 materialize address slots or
 * ndiff stays 163, store shape is canonicalized
 * too and this is a permuter wall. */
/* Batch-18 round 13 (obj 7076 vs orig 7195, -119):
 * round-12 store-destination aliases b3/b8/b0
 * SHRANK the function from exact size -- the
 * reference stores let c2 drop stack-cache traffic
 * in the S rounds.  Partial revert: BLKF/BLKS
 * stores go back to the block[i&15] subscript and
 * only the BLKL store keeps its alias (b0, the
 * pre-existing read alias since round 1, 3 rounds:
 * 32/48/64 vs 4 each for b3/b8), the smallest
 * store-shape perturbation from the exact-size
 * baseline.  Expected back toward 7195 (full
 * return if the -119 was a cascade threshold, or
 * ~7150 if the three aliases cost ~-40 each, in
 * which case b0-store also reverts next and the
 * store shape is closed); b3/b8 declarations
 * removed with their uses. */
/* B18R14 (obj 7195 = orig, same size again, b0-store
 * alias only): the disp0 term/store alias changes
 * shape from scalar reference (b0, kept since
 * batch-18 round 1 at exact size) to pointer deref
 * (*pb0, pb0 = block).  Every prior lever kept the
 * reference form while perturbing xor/add order,
 * statement shape, consumer, store destination
 * (b3/b8 aliases shrank to 7076 in round 12 -- not
 * retried) or qualifiers; a pointer local is a
 * different IL shape (address value + deref vs
 * reference address-of + deref) for exactly the
 * disp0 [eax] term obj consumes one scheduler slot
 * early in the 11 S rounds (first diff +0x7b2).
 * If pb0 folds to the block base in EAX like b0
 * did, size stays 7195 and only the term's
 * scheduler priority moves; if the pointer
 * materializes in a slot/register, size grows or
 * diffs cascade outside the 11 rounds and the b0
 * reference form returns. */
/* B19R1: disp0 term/store through a struct-member
 * deref (pb0->v) instead of pointer deref (*pb0,
 * B18R14, ndiff 163) or reference alias (b0,
 * rounds 1-13).  Member-access IL node is the one
 * disp0 shape not yet tried; /G6,/G7 closed.
 * Expected exact size 7195, ndiff moves or this
 * is a permuter wall -- leave it then. */
#define BLKF(i) (block[i&15] = ROL(pb0->v ^ block[(i+8)&15] ^ \
                                   block[(i+2)&15] ^ block[i&15],1))
#define BLKS(i) (block[i&15] = ROL(block[(i+13)&15] ^ pb0->v ^ \
                                   block[(i+2)&15] ^ block[i&15],1))
#define BLKL(i) (pb0->v = ROL(block[(i+13)&15] ^ block[(i+8)&15] ^ \
                                   block[(i+2)&15] ^ pb0->v,1))
/* Batch-18 round-3 variants: BLK result materialized into the
 * named local blk before the z += statement (see note below).
 * Batch-18 round 4 (same size 7195, first diff +0x7b2): blk
 * was inert, so the S-round add is split into two
 * statements, z += f first, then z += blk+const+ROL(v,5).
 * Every prior lever perturbed the xor tree; this perturbs
 * the ADD tree/statement forest -- orig interleaves the
 * f/ROL(v,5)/const lea chain with the BLK xor chain, and
 * a two-statement add sequences the f subtree before the
 * blk consumer, which can delay the disp0 xor term by
 * the one slot it is early in obj.  Distinct from round 6
 * (BLK split, re-merged) and blk materialization
 * (inert).  Risk: extra add per S round (+11..+22) if
 * the lea chain cannot fold both statements; then
 * revert to single-add blk form (7195, ndiff 163). */
/* Batch-18 round 5 (same size 7195, first diff +0x7b2):
 * round-4 split-add was inert.  Fresh lever: statement
 * order inside the S rounds -- z += f now comes BEFORE
 * blk = BLKX(i), so the f subtree enters the scheduler
 * forest ahead of the BLK xor chain.  Every prior lever
 * perturbed the xor tree itself or split the add; none
 * reordered the two independent subtrees (f reads w/x/y,
 * BLK reads block[]; semantically commute).  Orig
 * interleaves them with the disp0 xor term consumed last
 * (round 19: preload [esp+0x2c], xor ebp, xor [esp+0x38],
 * xor [eax] at 0x46130f); register pressure from the
 * earlier f tree is the untried tie-break input that can
 * flip which BLK term is preloaded vs xored from memory.
 * Same instruction multiset, size should stay 7195;
 * ndiff still 163 = statement order canonicalized too,
 * permuter wall. */
/* Batch-18 round 6 (same size 7195, first diff +0x7b2):
 * round-5 statement-order swap was inert.  Different
 * subtree perturbation: the w = ROL(w,30) rotate moves
 * from last in the S rounds to between the f-add and
 * blk = BLKX(i).  It must stay after f (f reads w) but
 * commutes with BLK and the second z-add (v/w/x/y/z are
 * distinct locals), and orig schedules the rotate FIRST
 * in each round, ahead of the BLK xor chain -- so
 * entering its subtree into the forest before BLK is
 * the orig phase order, where every prior lever left
 * it last.  Same instruction multiset, size should
 * stay 7195; ndiff still 163 = rotate placement also
 * canonicalized, permuter wall. */
/* Batch-18 round 7 (obj 7255 vs orig 7195, +60): round-6
 * rotate move broke size, so the S-round macros revert to
 * the round-5 form verbatim (z += f; blk = BLKX(i);
 * z += blk+const+ROL(v,5); w = ROL(w,30) last -- exact
 * size 7195, first diff +0x7b2).  Different perturbation:
 * the XB split-add/blk form is applied UNIFORMLY to every
 * BLK round 16..79, not just the 11 disp0 rounds.  The
 * 11-only special casing is an artificial forest
 * discontinuity no upstream source has; orig's uniform
 * macro means every round entered the scheduler with the
 * same statement shape, and the split-add/blk form is
 * proven size-neutral in the 11 (rounds 4/5), so the
 * other 53 rounds should keep the same instruction
 * multiset and size 7195 while the global register
 * pressure / stack-cache phase becomes uniform -- the
 * tie-break input that decides the disp0 xor slot.
 * Risk: matched rounds regress (ndiff grows outside the
 * 11) or blk's live range cascades allocation; then
 * revert to 11-only XB (7195, ndiff 163).
 * Round-8 result: uniform XB regressed to 7185, so it
 * is reverted -- XB is back to the 11 disp0 rounds
 * only (see the register-blk note at the declaration). */
#define R1XB(v,w,x,y,z,i,BLKX) z += ((w&(x^y))^y); \
                        blk = BLKX(i); \
                        blk += 0x5A827999 + ROL(v,5); \
                        z += blk; \
                        w = ROL(w,30);
#define R2XB(v,w,x,y,z,i,BLKX) z += (w^x^y); \
                        blk = BLKX(i); \
                        blk += 0x6ED9EBA1 + ROL(v,5); \
                        z += blk; \
                        w = ROL(w,30);
#define R3XB(v,w,x,y,z,i,BLKX) z += (((w|x)&y)|(w&x)); \
                        blk = BLKX(i); \
                        blk += 0x8F1BBCDC + ROL(v,5); \
                        z += blk; \
                        w = ROL(w,30);
#define R4XB(v,w,x,y,z,i,BLKX) z += (w^x^y); \
                        blk = BLKX(i); \
                        blk += 0xCA62C1D6 + ROL(v,5); \
                        z += blk; \
                        w = ROL(w,30);

/* Mega batch 17 scheduler experiment, round 6 (permuter-style).
 * Baseline (batch 16 / round 1): same size 7195, ndiff 163, all in
 * the BLK xor chain of rounds 19/24/32/35/40/48/51/56/64/67/72 --
 * exactly the rounds where block[0] (the disp0 [eax] operand) is a
 * xor term with i&15 in {0,3,8}.  In every affected round orig
 * consumes the block[0] term one position LATER than obj; rounds
 * 32/72 are pure preload/xor ordering swaps, the rest also swap
 * which term is preloaded into a register vs xored from memory.
 * Proven no-ops (expression-shape class, c2 canonicalizes):
 * declaration order of the block pointer vs a..e; swapping the
 * disp0 term with its neighbour in the WRITTEN xor order; explicit
 * pointer arithmetic *(block+idx) for every term (round 1); and
 * round 4's reference-to-array declaration unsigned long
 * (&block)[16] -- obj byte-identical to baseline, ndiff 163.
 * Statement-level class DOES move the scheduler but cascades:
 * round 2 compound temp chain exploded to 7680; round 3 scoped
 * neighbour-preload temps restored orig's xor reg,[eax] pattern
 * at the target rounds (11 vs baseline 8) but grew to 7197 with
 * 238 diff regions and a displaced stack-cache slot; round 5
 * single function-scope temp t with plain-assignment preloads
 * (ci17r5b.log) also grew: obj 7197 vs orig 7195 (+2), worse
 * than the same-size baseline -- so t is reverted here and the
 * file is back to the exact baseline form outside the 11 rounds.
 * Round-6 hypothesis -- statement split at the BLK assignment
 * level, no new local: in the 11 affected rounds only, BLK(i)
 * becomes its own statement sequenced before the z += statement,
 * which then reloads block[i&15].  Evidence for the lever: (a)
 * orig already schedules each round as ROL(w,30), then the full
 * BLK xor/rol/store, then ROL(v,5)/f/add -- the split matches
 * that phase structure in the IL instead of leaving it to the
 * scheduler to discover inside one expression tree; (b) the BLK
 * value already lives in a stack-cache slot at add time in orig
 * (e.g. round 19: store [esp+0x50]/[eax+0xc], later add
 * ebp,[esp+0x50]), so the reload should forward to that slot
 * load and cost no extra instruction; (c) unlike rounds 2/3/5
 * there is no new variable, so no slot allocation change and no
 * cascade mechanism.  The other 69 rounds keep the plain macros
 * so matched rounds cannot regress.  If CI shows size growth
 * (reload not forwarded), a cascade, or ndiff still 163, the
 * xor ordering is a permuter wall: revert to the plain baseline
 * (7195, ndiff 163) and stop churning source forms; remaining
 * untried ideas are then only balanced xor parenthesization
 * (predicted flattened by canonicalization), uniform unsigned
 * int * block pointer type, a __forceinline BLK helper, or a
 * per-TU /G scheduler-model flag (coordinator config change).
 * Round-6 result (ci17r6e.log): obj 7195 = orig, ndiff still
 * exactly 163, first diff +0x7b2 -- the statement split was a
 * no-op (c2 re-merged it into the same expression tree), same
 * class as the other expression-shape experiments.
 * Round-7 hypothesis -- __forceinline BLK helper, scoped to the
 * same 11 S rounds, split statement kept so this is the single
 * change vs round 6: the four xor terms become function
 * arguments.  Evidence/lever: every diff region is the disp0
 * xor (%eax) consumed exactly one position earlier in obj than
 * orig (pure swaps e.g. +0x9ab orig xor 0x14(%eax) then xor
 * (%eax), obj reversed; preload swaps e.g. +0xc66 orig preloads
 * (%eax) into ebx and xors it last, obj preloads 0x34(%eax)
 * and xors (%eax) from memory).  That is a list-scheduler
 * tie-break on IL node order, and argument lists are the one
 * source construct whose IL node creation order differs from a
 * plain expression: VC creates argument assignment nodes
 * right-to-left, so the term order seen by the scheduler is
 * reversed vs the macro expression, which should push the
 * block[0] term one slot later as in orig.  Unlike rounds
 * 2/3/5 there is no new local and no extra statement (helper
 * body is the same xor/rol tree), so no slot-allocation or
 * stack-cache cascade mechanism; the other 69 rounds keep the
 * plain macros so matched rounds cannot regress.  If CI shows
 * ndiff still 163, argument order is canonicalized too and the
 * remaining untried levers are uniform unsigned int block/a..e
 * types or a per-TU /G scheduler-model flag (coordinator);
 * if it grows/cascades, revert to the plain baseline.
 * Round-7 result (ci17r7.log): EXPLODED, obj 7728 vs orig 7195
 * (+533) -- the __forceinline argument materialization was not
 * folded back into the expression tree; even the prologue/round
 * 0 scheduling changed (extra early push esi, different load
 * order), i.e. a whole-function cascade, not a local tie-break.
 * Round-8 hypothesis -- revert the helper AND the round-6 split
 * statements (proven no-op) back to the exact plain-macro
 * same-size baseline (7195, ndiff 163), then apply the one
 * remaining source lever: uniform unsigned int types for the
 * working set (block member + local block pointer + a..e),
 * keeping the Transform signature unsigned long * / const
 * unsigned char * so the mangled name is unchanged.  Evidence/
 * lever: every residual diff is the disp0 [eax] xor term
 * consumed one scheduler slot early in obj in the 11 rounds
 * where block[0] is a BLK xor term (i&15 in {0,3,8}); all
 * expression-shape, statement-split and argument-list forms are
 * now proven either canonicalized (ndiff pinned at 163) or
 * explosive.  In VC7.1 unsigned int and unsigned long are both
 * 32-bit but distinct IL types, and the round constants/masks
 * (0xFF00FF00, 0x8F1BBCDC, 0xCA62C1D6) are unsigned int
 * literals: with unsigned long operands every round tree
 * carries int->long conversion nodes that a uniform unsigned
 * int working set (the type the upstream Steve Reid / RakNet
 * SHA1 code plausibly used for its uint32_t-style state, while
 * the public state array stayed unsigned long) would not have.
 * Removing those conversion nodes changes IL node typing/order
 * in exactly the xor/add trees whose scheduling differs,
 * without adding locals, statements or calls, so there is no
 * slot-allocation or stack-cache cascade mechanism.  If CI
 * shows ndiff still 163 at size 7195, type identity is
 * canonicalized too and the source-form space is exhausted:
 * remaining lever is coordinator-side per-TU scheduler-model
 * flag trial (/G6, then /G7) on this TU only.
 * Round-8 result (ci17r8b.log): INERT -- obj 7195, ndiff 163,
 * first diff +0x7b2, obj bytes byte-identical to the round-6
 * baseline dump.  Type identity is canonicalized too.
 * Round-9 hypothesis -- revert uniform-uint to the exact
 * unsigned long baseline (free, proven byte-identical), then
 * the last untried source lever from the round-6 list:
 * balanced xor parenthesization in the same 11 S rounds only
 * (BLKB: ((t13^t8)^(t2^t0)) instead of (((t13^t8)^t2)^t0)).
 * Evidence/lever: every residual diff is the disp0 [eax] xor
 * term consumed one scheduler slot early in obj (e.g. round
 * 19 orig preloads [esp+0x40] at +0x7b2 and xors [eax] last
 * at 0x46130f, obj preloads [esp+0x2c] and consumes [eax]
 * one position earlier; rounds 32/72 are pure xor-order
 * swaps).  All within-node operand-order, statement-split,
 * argument-list and type-identity forms are proven
 * canonicalized/inert or explosive, but tree TOPOLOGY is a
 * different class: in the left-deep tree the last term is
 * depth-1 from the xor root (shortest critical path, ready
 * first), while the balanced tree puts every term at depth
 * 2 and pairs t2 with t0, so the disp0 term's subtree cannot
 * complete until its pair is scheduled -- a mechanism that
 * delays exactly the early-consumed term by one slot.  Note
 * ROL duplicates the xor tree (<<1 and >>31 copies), so the
 * topology is present twice in the IL.  No new local,
 * statement or call, so no slot/stack-cache cascade
 * mechanism; the other 69 rounds keep plain macros.  If CI
 * shows ndiff still 163 at 7195, c2 flattens associative
 * xor topology as well and the source-form space is
 * exhausted: remaining lever is coordinator-side per-TU
 * scheduler-model flag trial (/G6 first, then /G7) on this
 * TU only, ideally sequenced separately from this hunk so
 * the verdict is attributable.
 * Round-9 result: INERT -- obj 7195, ndiff 163, first diff
 * still +0x7b2. c2 flattens associative xor topology too.
 * Batch 18 round 1 hypothesis -- scalar reference alias for
 * the disp0 term only: unsigned long &b0 = block[0], and in
 * the 11 S rounds the block[0] xor term is written b0
 * (BLKF/BLKS/BLKL by position), reverting the balanced
 * parenthesization to the plain left-deep tree. Every
 * proven-inert form so far kept the term as an array
 * subscript node (base+disp0); a reference local is a
 * different IL shape (address-of local + deref), so even if
 * c2 folds the address back to [eax] addressing, the term's
 * node creation/priority in the scheduler forest differs --
 * the one input class not yet perturbed (operand order,
 * topology, statement split, argument list, type identity
 * all canonicalized; temp locals cascaded via slot
 * allocation). No new statement or call; the other 69
 * rounds are untouched. Risk: if the reference address is
 * materialized in a stack slot instead of folded, each S
 * round gains an address load and the stack-cache slots
 * shift (size > 7195, cascade) -- then revert to the plain
 * baseline. Coordinator-side, the /G7 per-unit flag trial
 * for this row is still pending (/G6 inert on Statistics /
 * SQLite); ideally run /G7 alone in one CI so its verdict
 * is attributable separately from this source change. */

namespace RakNet {

class SHA1 {
private:
    void Transform(unsigned long * const state,
                   const unsigned char * const buffer);

    char _pad0[4];                  /* +0x00 vtable */
    unsigned long m_state[5];       /* +0x04 */
    unsigned long m_count[2];       /* +0x18 */
    unsigned char m_buffer[64];     /* +0x20 */
    unsigned char m_digest[20];     /* +0x60 */
    unsigned long block[16];        /* +0x74 */
};

void SHA1::Transform(unsigned long * const state,
                     const unsigned char * const buffer)
{
    /* Local base reference: orig keeps &block in EAX for the whole
       function (disp8 block[i] accesses); indexing the member
       through this instead makes block[2..15] disp32 accesses
       (this+0x7c..0xb0) and inflates the function by ~1 KB.
       Declared before a..e (decl-order swap was a proven no-op
       for the remaining disp0 scheduling diff). */
    /* Batch 18 round 2: register/const hints. The /G7 row
       and the round-1 b0 reference alias are both kept, so
       this is the single source change vs round 1; their
       verdicts come from the round-1 CI ndiff vs the ~163
       baseline (first diff +0x7b2). Every expression-shape,
       statement-split, argument-list, type-identity and
       decl-order lever is proven canonicalized or explosive
       (rounds 1-9 above); the untested input class is
       declaration qualifiers on the working set itself.
       block becomes a const pointer local (base-invariant
       alias info for every block[i] load/store node) and
       a..e become register locals (enregistration priority
       in the scheduler forest). Orig keeps &block in EAX
       and a..e rotating through registers/stack-cache slots
       for all 80 rounds, so neither hint should change the
       instruction multiset or size (7195); they only change
       IL node flags/priorities, which is exactly the
       tie-break input that decides whether the disp0 xor
       term is consumed one slot early (obj) or late (orig)
       in the 11 S rounds. If CI shows ndiff still 163,
       qualifiers are canonicalized too and the remaining
       lever is only the scheduler-model flag verdict
       (/G7 now on the row; revert it if it hurt vs ~163);
       if size grows or diffs cascade outside the 11 rounds,
       revert to the plain declarations. */
    unsigned long * const block = this->block;
    register unsigned long a, b, c, d, e;
    struct SB0 { unsigned long v; };
    SB0 *pb0 = (SB0 *)block; /* B19R1: struct-member disp0 */
    /* Batch 18 round 3: /G7 verdict + blk local. /G7 (on
       this row since round 1, confounded with the round-1
       b0 reference and round-2 register/const hints) shrank
       obj to 6989 vs orig 7195 (-206); pre-/G7 this function
       was exact-size 7195 with ndiff 163, all same-multiset
       xor-order swaps in the 11 S rounds. Orig asm shape is
       blended-model, not Pentium 4: all 80 rounds end in
       LEA reg,[z+f+const32] (81 LEA total; complex LEA is
       exactly what the P4 model avoids), every ROL is the
       SHL/SHR/OR expansion (192 SHL / 256 SHR / 312 OR, zero
       ROL/ROR), 954 MOVs of stack-cache traffic, and
       aggressive interleave of the BLK/f/ROL chains. A -206
       selection-level shrink is not a source-fixable missing
       chunk (adding it back in source overshoots once the
       flag is reverted), so recommendation: REVERT /G7 on
       this row (coordinator applies; units.csv flag /G7 ->
       empty), expected size back to 7195. Fresh hypothesis
       (single source change vs round 2, b0/register/const
       kept): in the 11 S rounds only, materialize the BLK
       result into this named local blk (R*XB macros) before
       the z += statement. Distinct from round 6's split
       (reload of block[i&15], re-merged, no-op) and round
       5's preload temp t (+2, cascade): orig already adds
       the BLK value from a stack-cache slot (e.g. round 19
       store [esp+0x50], add ebp,[esp+0x50]), so giving that
       slot a source identity is the one materialization
       shape not yet tried, and it changes the disp0 term's
       consumer from the add tree to a plain assignment.
       Expected: size 7195 after flag revert (or +2 like
       round 5 if blk gets its own slot -- then revert blk
       and this is a permuter wall at ndiff ~163). */
    /* Batch 18 round 8 (obj 7185 vs orig 7195, -10):
     * round-7 uniform XB regressed size, so the XB
     * split-add/blk form is back to the 11 disp0 rounds
     * only (round-5 form, exact size 7195, first diff
     * +0x7b2) and the other 53 BLK rounds use the plain
     * R1..R4 macros again.  Fresh size-neutral
     * perturbation on that baseline: blk is now a
     * register local.  Qualifier hints on a..e/block
     * were measured (round 2, confounded then kept at
     * exact size), but blk -- the materialized BLK
     * value whose consumer is the second z-add in the
     * 11 S rounds -- has never carried one; enregister-
     * ation priority for that slot is a scheduler-forest
     * input distinct from every expression-shape lever
     * proven canonicalized.  Expected size 7195, ndiff
     * moves off 163 or register blk is inert too. */
    register unsigned long blk;

    /* Copy buffer to block */
    memcpy(block, buffer, 64);

    /* Initialize the working variables */
    a = state[0];
    b = state[1];
    c = state[2];
    d = state[3];
    e = state[4];

    /* 80 rounds of SHA1 */
    R0(a,b,c,d,e,0);
    R0(e,a,b,c,d,1);
    R0(d,e,a,b,c,2);
    R0(c,d,e,a,b,3);
    R0(b,c,d,e,a,4);
    R0(a,b,c,d,e,5);
    R0(e,a,b,c,d,6);
    R0(d,e,a,b,c,7);
    R0(c,d,e,a,b,8);
    R0(b,c,d,e,a,9);
    R0(a,b,c,d,e,10);
    R0(e,a,b,c,d,11);
    R0(d,e,a,b,c,12);
    R0(c,d,e,a,b,13);
    R0(b,c,d,e,a,14);
    R0(a,b,c,d,e,15);
    R1(e,a,b,c,d,16);
    R1(d,e,a,b,c,17);
    R1(c,d,e,a,b,18);
    R1XB(b,c,d,e,a,19,BLKF);
    R2(a,b,c,d,e,20);
    R2(e,a,b,c,d,21);
    R2(d,e,a,b,c,22);
    R2(c,d,e,a,b,23);
    R2XB(b,c,d,e,a,24,BLKS);
    R2(a,b,c,d,e,25);
    R2(e,a,b,c,d,26);
    R2(d,e,a,b,c,27);
    R2(c,d,e,a,b,28);
    R2(b,c,d,e,a,29);
    R2(a,b,c,d,e,30);
    R2(e,a,b,c,d,31);
    R2XB(d,e,a,b,c,32,BLKL);
    R2(c,d,e,a,b,33);
    R2(b,c,d,e,a,34);
    R2XB(a,b,c,d,e,35,BLKF);
    R2(e,a,b,c,d,36);
    R2(d,e,a,b,c,37);
    R2(c,d,e,a,b,38);
    R2(b,c,d,e,a,39);
    R3XB(a,b,c,d,e,40,BLKS);
    R3(e,a,b,c,d,41);
    R3(d,e,a,b,c,42);
    R3(c,d,e,a,b,43);
    R3(b,c,d,e,a,44);
    R3(a,b,c,d,e,45);
    R3(e,a,b,c,d,46);
    R3(d,e,a,b,c,47);
    R3XB(c,d,e,a,b,48,BLKL);
    R3(b,c,d,e,a,49);
    R3(a,b,c,d,e,50);
    R3XB(e,a,b,c,d,51,BLKF);
    R3(d,e,a,b,c,52);
    R3(c,d,e,a,b,53);
    R3(b,c,d,e,a,54);
    R3(a,b,c,d,e,55);
    R3XB(e,a,b,c,d,56,BLKS);
    R3(d,e,a,b,c,57);
    R3(c,d,e,a,b,58);
    R3(b,c,d,e,a,59);
    R4(a,b,c,d,e,60);
    R4(e,a,b,c,d,61);
    R4(d,e,a,b,c,62);
    R4(c,d,e,a,b,63);
    R4XB(b,c,d,e,a,64,BLKL);
    R4(a,b,c,d,e,65);
    R4(e,a,b,c,d,66);
    R4XB(d,e,a,b,c,67,BLKF);
    R4(c,d,e,a,b,68);
    R4(b,c,d,e,a,69);
    R4(a,b,c,d,e,70);
    R4(e,a,b,c,d,71);
    R4XB(d,e,a,b,c,72,BLKS);
    R4(c,d,e,a,b,73);
    R4(b,c,d,e,a,74);
    R4(a,b,c,d,e,75);
    R4(e,a,b,c,d,76);
    R4(d,e,a,b,c,77);
    R4(c,d,e,a,b,78);
    R4(b,c,d,e,a,79);

    /* Add the working variables back into state */
    state[0] += a;
    state[1] += b;
    state[2] += c;
    state[3] += d;
    state[4] += e;
}

} /* namespace RakNet */
