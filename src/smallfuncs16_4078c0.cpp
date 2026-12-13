// TU-split from src/smallfuncs16.cpp (batch 19 round 1,
// worker W16): 0x004078c0 verbatim.  Orig duplicates the
// year/m_28 store pair + epilogue in both month arms
// (0x4079c1 / 0x4079d0); every in-TU form merged the
// arms arithmetically at obj 281 vs orig 287 (volatile
// stores inert, volatile c read overshot to 297,
// inverted-branch return inert).  TU isolation is the
// fresh lever: scheduling/tail-duplication may flip in
// a TU of its own.  Predict +6 toward orig if it flips.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// 0x004078c0 (civil date from millisecond timestamp)
extern double g_004B6A28;
extern double g_004B6A30;
extern double g_004B6A38;
extern double g_004B6A40;
extern double g_004B6A48;
extern double g_004B6A50;

struct CUnk004078C0 {
    __int64 m_0;
    int m_8;
    int m_c;
    int m_10;
    char _pad[0x28 - 0x14];
    unsigned char m_28;
    char _pad2[1];
    unsigned char m_2a;
};

// Round 6: plain param used directly, no p2 alias
// (orig ebp=p load in the prolog interleave, ebx=f;
// volatile param + register p2 alias seated p=ebx/
// f=ebp at the same size in R5, and direct volatile-p
// reloaded every field in R4).  Mangling RAU->PAU.
// Batch 18 round 9: register parameter p (orig ebp=p loaded
// in the prolog interleave push ecx/push ebp/mov ebp,[esp+0xc],
// ebx=f at its ftol; plain p seated ebx and f ebp at the same
// size in every alias/decl-order form).  Mangling unchanged.
// Predict same size, seats flip to ebp=p / ebx=f.
void Func004078C0(register CUnk004078C0 *p)
{
    // Round 8: register p copy declared first (orig ebp=p,
    // ebx=f; plain p took ebx and f ebp, swapping the tail
    // pops and sinking the m_28 store ahead of the month cmp).
    // Round 9: register f declared first (unassigned), then
    // register p2 (orig ebp=p pushed at entry, ebx=f pushed
    // only in the main path; R8 p2-first gave ebx=p, ebp=f
    // and merged the tail pops/stores).
    // Batch 18 R3: p2 declared before f, now combined
    // with the volatile param (orig ebp=p pushed at
    // entry, ebx=f pushed in main path only; f-first
    // with volatile param was same-size mismatch, and
    // p2-first was only tried with a plain param in R8).
    // Round 5: R4 direct volatile-p reverted (obj 328 vs
    // orig 287: every field access reloaded p). Restore
    // the register p2 alias, but keep R4's f born as a
    // register initializer in the main path -- that
    // combination was never tried (pre-R4 f was an
    // unassigned register decl at the top, seating
    // p=ebx/f=ebp; an initializer-born f should claim
    // ebx at its defining ftol call, leaving ebp to p2).
    // Orig: p in ebp, f in ebx, m_28 store duplicated after
    // each m_8 store, month cmp after the m_c store with c
    // loaded before pop ebx.  R6 f declared first took ebp
    // and p ebx, and the tail merged m_28 ahead of the cmp:
    // f declared in the main path only, tail as explicit
    // goto so both year/m_28 store pairs stay duplicated.
    if (p->m_28) {
        return;
    }
    if (!p->m_2a) {
        p->m_8 = 2000;
        p->m_c = 1;
        p->m_10 = 1;
        p->m_28 = 1;
        return;
    }
    int days = (int)((p->m_0 + 43200000) / 86400000);
    int a = (int)(((double)days - g_004B6A50) * g_004B6A48);
    // Round 10: register b/d beside register f (orig
    // esi=b, edi=d, ebx=f, ebp=p; only f hinted seated
    // b/d elsewhere at the same size).  Predict same
    // size, seats flip to esi/edi.
    register int b = days + a - a / 4 + 1525;
    // Round 11: c a plain reference alias of p's dead arg
    // slot (orig c homed [esp+0x18] = p slot, single
    // reload mov eax,[esp+0x10] after pop edi/esi before
    // the month cmp; plain c local in R10 was same-size
    // mismatch, and only the volatile alias was tried
    // before, obj 293).  Predict same size, home flips.
    int &c = *(int *)&p;
    c = (int)(((double)b - g_004B6A40) * g_004B6A38);
    // Round 8: c a plain local used at the tail, no volatile
    // alias of p's slot (orig c homed in the dead p arg slot
    // [esp+0x18], one shared reload mov eax,[esp+0x10] after
    // pop edi/esi before the month cmp; the volatile alias
    // forced per-branch reloads, obj 293 vs orig 287).  The
    // allocator should reuse the dead arg slot for plain c.
    register int d = c * 36525 / 100;
    int e = b - d;
    register int f = (int)((double)e * g_004B6A30);
    p->m_10 = b - (int)((double)f * g_004B6A28) - d;
    // Batch 18 R2: ternary month (orig cmp ebx,0xe / lea
    // eax,[ebx-1] / jl / lea eax,[ebx-0xd] -- both leas
    // materialized; if-form sank one lea).
    int month = f < 14 ? f - 1 : f - 13;
    p->m_c = month;
    // Round 12: volatile m_8/m_28 stores in both year arms
    // (orig year/m_28 store pairs and epilogues duplicated
    // at 0x4079c1 and 0x4079d0; plain stores let the
    // compiler merge the arms into one store pair, obj 281
    // vs orig 287).  Predict +6 toward orig.
    // B18R13: volatile c read in each year arm (orig
    // mov eax,[esp+0x10] c reload after the month cmp,
    // year/m_28 pairs duplicated at 0x4079c1/0x4079d0;
    // R12 volatile m_8/m_28 stores was inert at obj 281
    // vs orig 287, arms merged arithmetically).  A
    // per-arm volatile c read cannot merge into one
    // conditional add.  Predict +6 toward orig.
    // B18R14: R13 volatile c read REVERTED (obj 281->297,
    // regression); plain c restored, volatile m_8/m_28
    // stores kept.  Fresh lever: branch inverted to the
    // orig layout written directly -- if (month > 2)
    // year-4716 arm returns, month<=2 arm falls through
    // after it (orig cmp eax,2 / jle 0x4079d0, gt arm
    // fallthrough with duplicated pop/ret, le arm after;
    // every goto-le form merged the arms at obj 281).
    // Predict +6 toward orig 287.
    // B19R2: TU-split alone inert (obj 281 vs orig
    // 287, arms still merged arithmetically).
    // Compiler barrier at the head of each year arm:
    // the fences are asymmetric scheduling side
    // effects the tail merger may not fold across,
    // forcing the duplicated year/m_28 store pairs
    // + epilogues (orig 0x4079c1 / 0x4079d0) at zero
    // byte cost.  Predict +6 toward orig 287.
    // B19R3: half-dose volatile c read, le arm only
    // (both-arm volatile c B18R13 overshot 281 -> 297,
    // orig 287; both-arm barrier B19R2 inert at 281).
    // A volatile read that must execute only in the
    // le arm cannot fold into the merged conditional
    // add, forcing duplicated year/m_28 pairs +
    // epilogues (orig 0x4079c1/0x4079d0) at roughly
    // half the both-arm dose. Predict 281 -> ~287.
    // B19R4: volatile c read REVERTED (R3 overshot
    // 281 -> 293, orig 287: duplication forced but
    // the le-only reload costs +6 over orig's shared
    // c reload).  Cheaper asymmetric trigger: gt arm
    // plain m_8/m_28 stores, le arm volatile stores,
    // c plain both arms, barriers dropped.  The tail
    // merger cannot fold plain+volatile store pairs
    // into one post-branch pair (that would add a
    // volatile access on the gt path or drop one on
    // the le path), so the year/m_28 pairs +
    // epilogues duplicate (orig 0x4079c1/0x4079d0)
    // with no extra reload.  Predict 293 -> ~287.
    // B19R6: R5 upstream computeYMD shape REVERTED
    // (obj 281 -> 267 vs orig 287, regression -14:
    // the if/else + single m_28 store + arithmetic
    // year merged/shared far more than the explicit
    // arms).  Back to the 281 explicit-arm form
    // (gt plain stores + return, le volatile
    // stores).  New +6 lever, untried local: the
    // branch test reads month through a volatile
    // cast, single mention.  month is otherwise a
    // pure register value (lea result stored to m_c,
    // cmp eax,2); a volatile read forces a slot
    // store of month plus a reload/memory cmp at
    // the branch, ~+5..+8, bracketing orig 287 from
    // 281 without the le-arm volatile c reload that
    // overshot to 293 in R3 (that paid duplication
    // +6 AND a second c load +6; this pays only the
    // month slot traffic, tail may stay merged).
    // Risk: overshoot ~290 if the slot store cannot
    // reuse a dead slot (days/a/e) and allocation
    // cascades, or +3 only if cmp folds to a single
    // memory cmp reusing the m_c store value.
    if (*(volatile int *)&month > 2) {
        p->m_8 = c - 4716;
        p->m_28 = 1;
        return;
    }
    *(volatile int *)&p->m_8 = c - 4715;
    *(volatile unsigned char *)&p->m_28 = 1;
}

