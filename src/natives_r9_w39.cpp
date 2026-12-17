// PAWN natives, batch 20 round 9 worker 39:
// PlayerTextDrawSetPreviewModel /
// PlayerTextDrawSetPreviewRot /
// PlayerTextDrawSetPreviewVehCol /
// PlayerTextDrawShow / PlayerTextDrawHide.
// Placeholder names encode addresses.  Never run
// the original binary; static only.
//
// B20R10F (CI 49085288425: E90 -4, Rot +1 g in edx,
// FC0 -13 setter collapse, Show/Hide -3): E90/FC0
// td guard via sub __forceinline GetSlotState
// register-temp + inline setter (w37/w38 proven
// round10 flip: td stays cx, index movzx esi,cx,
// setter re-movzx-es ecx,cx, edi occupancy back);
// FC0 setter body via slot pointer so orig lea
// m_400 slot + double elem load returns.  Rot:
// flat direct pool guard (register-e nested was
// fix4/R10 +1 shape; flat+volatile-top untried),
// g back to ecx / params edx expected.  Show/Hide:
// nested if (sub) { if (td...) } block layout
// (w36 matched) + ushort method id, raw params[2]
// arg (orig xor eax/mov ax/push eax); guard forms
// kept distinct (register e / forceinline pool).
// B20R10 (CI 49082603437: E90 -4, Rot +1 g in edx,
// FC0 rotation params edx/index esi, Show/Hide -3):
// E90/FC0 tail via inline sub setters (w38 Outline
// dose: td stays cx, setter re-movzx-es for m_400,
// edi occupancy restored; FC0 setter args load
// c2->dx/c1->si as orig, params may seat esi).
// Show: td local assigned after sub (fresh pressure
// axis; tail xor/mov ax + push eax unchanged in
// shape).  Hide: __forceinline GetSlotState guard
// (w26 template; w40 pool-local variant was -1 on
// g load, so no pool local here).  Rot: volatile
// a/b/c/d declared at top, assigned after sub
// (declaration placement; orig frame a..d at
// [esp+0x10..0x4], stores after sub load/test).
// B20R9 fix round 4 (CI 49081239590: E90 -4, Rot -49,
// FC0 same-size regalloc rotation, Show/Hide -3): the
// occupancy test folds to cmp-mem in E90/Show/Hide/Rot
// (Show/Hide exactly -3 = push/pop edi + mov/test vs
// cmp-mem; E90 -4 = that plus prologue push edi and
// both pop edi), so guard through a caller-side
// register void *e (id local + nested ifs, w38 shape)
// to seat the slot value in edi.  FC0 already loads
// edi but rotates params/index (edx/esi vs orig
// esi/edx, colour1 reusing si): register int *p=params
// used throughout.  Rot float locals collapsed to
// direct params pushes (-49): volatile int locals
// after sub + int method args (callee 0x46fd60 takes
// int bits, smallfuncs4) force orig frame stores
// a/b/c/d to [esp+0x10..0x4] and reload pushes.
// B20R9 fix round 3 (CI 49079888636: -4/-8/+11/-3/-3):
// E90/FC0 get a td local (w38 Outline/Font shape: cx kept,
// movzx per index, FC0 lea's the m_400 slot); Show/Hide/Rot
// guard through GetSlotState (transient push/pop edi around
// the occupancy load, w40 Destroy template, exactly -3);
// Rot float locals move inside, after sub (orig stores them
// to the frame before the sub-null je, pushes from frame).
// B20R9 fix round 2: all five were early-return shaped;
// obj -3/-1 (VehCol +3, prologue jne instead of
// push esi/edi) because that shape folds the transient
// push edi/pop edi occupancy test (m_24de4[id] loaded
// into edi) into a memory compare.  Converted to the
// proven nested-positive sibling shape (w38/w40):
// if (g) { id < 1000 && m_24de4[id] { GetPlayer(params[1])
// (raw pass keeps the inline re-check), sub = player+0x2d4b,
// if (sub && (unsigned short)params[2] < 256 &&
// sub->m_pp[(unsigned short)params[2]]) { tail; return 1; }
// } } return 0;  td local dropped for inline casts (orig
// re-movzx's cx/dx per use; VehCol lea's the m_400 slot and
// loads it twice for the two colour stores).

#pragma pack(push, 1)
struct CElemW39 {
    char _pad[0x29];
    unsigned short m_29; // preview model
    char _pad2[0x3b - 0x2b];
    unsigned short m_3b; // preview vehicle colour 1
    unsigned short m_3d; // preview vehicle colour 2
};
#pragma pack(pop)

struct CSubW39 {
    void *m_pp[256];
    CElemW39 *m_400[256];
    void Method0046FD60(unsigned short id, int a, int b,
                        int c, int d);
    __forceinline int GetSlotState(unsigned short id)
    {
        if (id >= 256) {
            return 0;
        }
        register void *e = m_pp[id];
        if (!e) {
            return 0;
        }
        return 1;
    }
    void SetPreviewModel(unsigned short id,
                         unsigned short v)
    {
        m_400[id]->m_29 = v;
    }
    __forceinline void SetPreviewVehCol(unsigned short id,
                          unsigned short c1,
                          unsigned short c2)
    {
        m_400[id]->m_3b = c1;
        m_400[id]->m_3d = c2;
    }
    void Method00488A20(unsigned short id);
    void Method00488B40(unsigned short id);
};

#pragma pack(push, 1)
struct CPlayerW39 {
    char _pad[0x2d4b];
    CSubW39 *m_2d4b;
};
#pragma pack(pop)

struct CPlayerPoolW39 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayerW39 *m_25d84[1000];
    __forceinline int GetSlotState(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        register void *e = m_24de4[id];
        if (!e) {
            return 0;
        }
        return 1;
    }
    CPlayerW39 *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
};

struct CNetW39 {
    char _pad[8];
    CPlayerPoolW39 *m_8;
};

extern CNetW39 *g_004FC438;

/* B20R48: R47 __fastcall helper removed (obj
   177 -> 179, prefix +0x1 still obj 15 mov
   edx,[g] vs orig 0d mov ecx,[g]: inlining
   dissolves the ecx/edx binding and adds two
   bytes). Body returns to the direct nested
   shape in Func00476F10 below, with float
   bit-cast frame locals instead of volatile
   int a-d (see there). */

// 0x00476e90 (PAWN native: PlayerTextDrawSetPreviewModel)
int Func00476E90(void *amx, int *params)
{
    if (g_004FC438) {
        unsigned short id = (unsigned short)params[1];
        if (id < 1000 && g_004FC438->m_8->m_24de4[id]) {
            CPlayerW39 *player =
                g_004FC438->m_8->GetPlayer(params[1]);
            CSubW39 *sub = player->m_2d4b;
            if (sub &&
                sub->GetSlotState((unsigned short)params[2])) {
                sub->SetPreviewModel(
                    (unsigned short)params[2],
                    (unsigned short)params[3]);
                return 1;
            }
        }
    }
    return 0;
}

// 0x00476f10 (PAWN native: PlayerTextDrawSetPreviewRot)
/* R143: optimize pragma dropped on r142 plain exact-176 skeleton (gxawysi since r109, never removed on plain body; matched siblings default-regime g ecx). Confirm: 176, mov ecx,[g] prefix, params edx; refute: inert 176 g edx or size moves. */ /* B20R129: add i inline-expansion (i never here; orig 176 inlined GetPlayer recheck cmp ax,0x3e8 0x476f47, g ecx chain, obj 177 g=edx). Confirm 176 mov ecx,[g]; refute inert. */ /* B20R125: add s (favor small code) to R124 gxawy (obj 177 vs orig 176, g rotates edx vs orig mov ecx,[g] 0x476f10, params edx; g R109, x R116, a R122, w R123, y R124 inert, s never scoped to this unit). Orig is one byte smaller with the whole g-pool-player-sub chain in ecx, params edx, transient push/pop edi occupancy load at 0x476f3a-45 and the a-d dword stores past the delayed sub je at 0x476f7f. A pragma letter list leaves unlisted optimizations off, so this unit still ran without the small-code tradeoff; s reprices instruction selection toward the shorter encodings orig shows and may drop the extra byte while reseeding the entry colouring. Confirm: 176, mov ecx,[g] prefix, params edx, ecx chain throughout; refute: inert 177 g edx or reshuffle. Restore below unchanged. */ /* B20R124: add y (omit frame pointer) to R123 gxaw (obj 177 vs orig 176, g rotates edx vs orig mov ecx,[g] 0x476f10, params edx; g R109, x R116, a R122, w R123 inert, y never scoped to this unit). Orig is frameless: sub esp,0x10, push esi index, transient push/pop edi occupancy load, no ebp, with g/pool/player/sub running one ecx chain and params seated edx for the id/td words and float cells. Frame omission frees ebp into the allocator claim set, reseeding the entry colouring so g loads ecx and params falls to edx. Confirm: 176, mov ecx,[g] prefix, params edx, ecx chain throughout; refute: inert 177 g edx or reshuffle. Restore below unchanged. */ /* B20R123: add w (assume no aliasing across function calls) to R122 gxa (obj 177 vs orig 176, g rotates edx vs orig mov ecx,[g] 0x476f10, params edx; g R109, gx R116, a R122, w never scoped to this unit). Orig colours the whole chain ecx -- g, pool [ecx+8], player, sub [ecx+0x2d4b] -- across the inlined GetPlayer, with params seated edx and float cells loaded [edx+0xc..0x18]; w is the distinct VC7.1 switch for call-crossing seating, separate from a. Confirm: 176, mov ecx,[g] at +0, params edx, ecx chain throughout; refute: inert 177/edx rotation or reshuffle. Restore below unchanged. */ /* B20R122: add a (assume no aliasing) to R116 gx (obj 177 vs orig 176, g rotates edx vs orig mov ecx,[g] 0x476f10, params edx; g R109, gx R116, typed p R117, split a R118 inert, a/s/w letters never scoped here). Orig one ecx chain g/pool/player/sub with params edx throughout and a-d stores [esp+0x10..0x4] past delayed sub je 0x476f7f: no-alias assumption may free the ecx chain claimant from the params-fed stores. Confirm 176 mov ecx,[g] prefix params edx; refute inert 177 g edx or stores sink. Restore below unchanged. */ /* B20R116: add x PPro scheduling to R109 g, x never scoped here (orig mov ecx,[g] sub esp,0x10 test ecx push esi je 0x476f10-1c interleave, params edx; obj 177 g edx vs orig 176). Confirm 176 mov ecx,[g]; refute inert 177. */ /* R109: global opt scoped to this function, orig ecx chain/params edx */
int Func00476F10(void *amx, int *params) /* R142: plain re-apply r141 exact-176 dose (blanket-reverted) + td ushort */ /* R138: register+const-pointee params formal combined (register-only R96, plain R115, const-pointee-only R136, const-ref p R137, all inert obj 177 g edx vs orig 176 mov ecx,[g] 0x476f10; combined form never here). Orig params is write-once read-only edx claimant 0x476f22, ax=[edx+4], floats [edx+0xc..0x18], dx=[edx+8] last, g/pool/player/sub single ecx chain. Combined entry claimant reseeds colouring aiming g ecx / params edx. Hint only, mangling/semantics/order unchanged. Confirm: 176, mov ecx,[g] prefix, params edx, ecx chain throughout; refute: inert 177 g edx or size moves. */ /* R136: const-pointee params formal (plain formal R115, register formal R96, const only on locals p/id/e/player; formal pointee constness never varied here, obj 177 g edx vs orig 176 mov ecx,[g] 0x476f10). Orig params is the read-only second claimant seated edx 0x476f22, ax=[edx+4], float cells [edx+0xc..0x18], dx=[edx+8] last, while g/pool/player/sub run the single ecx chain. Read-only pointee makes params a distinct write-once claimant at entry against the g chain head, aiming g ecx and params edx; p cast below unchanged. Confirm: 176, mov ecx,[g] prefix, params edx, ecx chain throughout; refute: inert 177 g edx or size moves. Same loads/order/semantics. */ /* B20R115: plain params formal */ /* B20R96: register params formal (obj 177 vs orig 176, g rotates to edx vs orig mov ecx,[g] 0x476f10; register/const claimants tried on locals id R91/R92, e R94, player R90/R95 and helper sub/a-d forms, but the params formal itself was never hinted). Orig params is the second claimant seated edx: mov edx,[esp+0x1c] 0x476f22 after the g test, ax=[edx+4] id, dx=[edx+8] td at 0x476f81, push edx as helper arg 0x476fa9, live across the whole guard chain while g/pool/player/sub run the ecx chain. An explicit register home on the formal claims that edx seat at entry and reseeds colouring so g loads ecx instead of params out-claiming the chain. Hint only, mangling/semantics unchanged, frame/EH unchanged. Confirm: 176, mov ecx,[g] prefix, params edx; refute: inert 177 g edx, or params spill/size moves. */
{
    /* B20R59: top a-d initializers REMOVED (obj 177
       vs orig 176, +0x1 orig 0d mov ecx,[g] vs obj
       15 mov edx,[g]; R58 inner float a-d + multi-
       load params[1]/params[2] inert while top
       copies remained). Orig 0x476f10 loads ecx=g
       first, sub esp,0x10, test ecx, push esi, je
       null, and only then 0x476f22 mov edx,params:
       params is not dereferenced before the g test.
       R57 top a-d deref params[3..6] before the g
       guard, seating params in ecx ahead of the
       g/pool/player/sub chain. R58 restored inner
       float a-d after GetPlayer (orig stores at
       0x476f5b-7b, after player/sub load, je delayed
       to 0x476f7f) plus multi-load id/td, but left
       the shadowing top copies in place, so the
       params-first pressure never lifted. Inner
       a-d + const-ref forwarder now anchor the
       frame; first statement is the g guard as in
       matched E90/Show twins. Same values/order. */
    /* B20R26: net declared FIRST in the function,
       above the volatile a-d frame locals (obj 177
       vs orig 176, +0x1 orig 0d mov ecx,[g] vs obj
       15 mov edx,[g]). Every prior claimant dose
       (named net R21, volatile g read R22, plain/
       dropped p R24/R25) kept net declared after
       the a-d declarations, so net was never the
       function's first declared local. Declaration
       order is the allocator's claim order: making
       register net literally first should seat it
       in ecx as orig, params falling to edx, and
       drop the extra reg-move byte. a-d are stack
       frame locals, so their slots are unaffected
       by a register local moving above them. Same
       loads/semantics. */
    /* B20R29: net cache eliminated, direct
       g_004FC438->m_8 chain recomputed at each
       access (obj 177 vs orig 176, +0x1 orig 0d
       mov ecx,[g] vs obj 15 mov edx,[g]). Every
       dose since B20R21 kept the named register
       net claimant (volatile read R22, plain/
       dropped p R24/R25, declared-first R26,
       id/player eliminations R27/R28) and params
       still wins ecx. The matched twins in this
       file (E90/Hide) use the direct g->m_8 chain
       with no cached net/pool local and seat g in
       ecx, params in edx; that access path was
       never combined with the R27/R28 claimant
       eliminations and the volatile a-d frame.
       Same loads/semantics. */
    /* B20R37: a-d declared inside if(e) below,
       after sub (see there); top decls removed. */
    /* B20R31: orig-asm reconstruction -- restore the
       matched Show/E90 guard shape in this file.
       Orig: g in ecx, params edx, ax=params[1] word,
       cmp ax,1000 jae, pool=[ecx+8], esi=movzx ax,
       push edi / edi=m_24de4[esi] / test / pop edi /
       je, GetPlayer recheck cmp ax,1000 + movzx
       eax,ax, sub=[player+0x2d4b] test ecx, then
       a-d frame stores, je sub-null, dx=params[2]
       word cmp 256, cmp m_pp[movzx dx],0. Current
       source deviates: pool guard via GetSlotState
       ((ushort)params[1]) with no id local and no
       player local (chained GetPlayer()->m_2d4b),
       which seats params in ecx / g in edx (+1).
       id local + register-e nested guard + player
       local is the exact shape that matched Show
       (0x477050) and E90; sub guard stays flat
       cmp-mem as orig (no edi at td slot). Volatile
       a-d top kept for sub esp,0x10 frame. */
    /* B20R35: named register net combined with the
       R31-R34 guard shape (obj 177 vs orig 176, +0x1
       orig 0d mov ecx,[g] vs obj 15 mov edx,[g]).
       Orig colors the whole chain ecx: g load, pool
       [ecx+8], m_24de4 base, GetPlayer m_25d84 base,
       sub test ecx; params stays edx for params[1]
       word, params[3..6] frame stores and params[2]
       word. Named net was only tried in the pre-R31
       shapes (R21/R26, no id/td locals, no register
       pool/player/sub chain), and R29 removed it for
       the direct chain the matched twins use -- but
       here params lives until the params[2] load
       after the a-d stores, unlike Show/E90, so the
       direct chain keeps losing ecx to params.
       register net as the first register local, pool
       derived from net, gives the ecx chain an
       explicit claimant at its head on top of the
       R34 register pool/player/sub links. Same
       loads/order/semantics. */
    /* B20R40: pool is the first register claimant,
       p copy delayed until after the id guard (obj
       177 vs orig 176, +0x1 orig 0d mov ecx,[g] vs
       obj 15 mov edx,[g]; R39 net-recompute inert).
       Orig: ecx=g, edx=params, ax=params[1] word,
       cmp ax,1000/jae, then ecx=[ecx+8] pool reused
       as base for m_24de4[esi] and GetPlayer's
       m_25d84[eax], sub test ecx -- pool, not net,
       is the long-lived ecx value, and params is
       loaded before pool exists. Every dose since
       R35 made net the claimant and R36 put the p
       copy before id, so p (7 uses) still wins ecx.
       Here the guard tests g directly (matched
       E90/Show shape), id loads from params, and
       register pool=g->m_8 is declared before the
       register p=params copy inside if(id<1000),
       matching orig load order (pool load only
       after jae) and claim order pool-then-p, so
       pool seats ecx and p edx. Same loads/order/
       semantics; a-d/td tail unchanged. */
    /* B20R45: this-pointer claimant axis (obj 177 vs
       orig 176, +0x1 orig 0d mov ecx,[g] vs obj 15
       mov edx,[g]; R44 wholesale claimant elimination
       inert, as were net-first/net-elim/pool-first/
       register links R21-R43). Orig loads ecx=g
       before sub esp,0x10, tests ecx, and only loads
       edx=params after the je -- exactly the shape
       of a member call g->Impl(params) with this in
       ecx and params the sole explicit argument in
       edx, the pool/player/sub chain then reusing
       ecx ([ecx+8], m_24de4/m_25d84 bases, sub test
       ecx, this=ecx for the 0x46fd60 call). Every
       prior dose kept the body a free function where
       params (7 uses, live to the params[2] load)
       out-claims the short-lived chain links for
       ecx. Moving the unchanged body (R37/R44 a-d
       placement kept) into a __forceinline method
       of a cloned net struct gives the chain head
       this-pointer coloring instead of another
       named-local claimant. Same loads/order/
       semantics; shared structs untouched. */
    /* B20R48: float bit-cast frame locals, direct
       body restored (obj 179 vs orig 176 after R47
       __fastcall; 177 before it, +0x1 orig 0d mov
       ecx,[g] vs obj 15 mov edx,[g] in every dose
       R21-R47). Orig copies params[3..6] int-wise
       through eax into descending frame slots
       [esp+0x10..0x4] after the sub test, je delayed
       past the stores, then reload-pushes d,c,b,a --
       exactly a float local bit-cast in from an int
       params slot and back to int for the int-bits
       callee 0x46fd60. Every dose since R9 used
       volatile int a-d (early plain float locals
       passed to a float-typed decl collapsed to
       direct pushes, -49; bit-cast float + int
       callee never tried here). The twin
       TextDrawSetPreviewRot (w35 R24/R25) proved
       float bit-cast locals materialise the frame
       copies/reloads without volatile scheduling
       pressure; volatile stores are the one
       constant keeping params (7 uses, live to the
       params[2] dx load) claiming ecx ahead of the
       g/pool/player/sub ecx chain. Direct nested
       guard = matched E90/Show shape in this file.
       Same loads/order/semantics, bit-exact. */
    /* B20R81: a-d declared at top WITHOUT
       initializers, assigned split at orig points
       below (a after player, b-d after sub).
       R80 top initializers deref params[3..6]
       before the g guard (params-first pressure,
       g in edx vs orig mov ecx,[g]); R78/R79 split
       assignments were union members and sank.
       Plain scalar floats declared top (frame
       slots reserved, sub esp,0x10) with split
       assignments after the g/id/e guards is the
       untried combination: orig stores a after
       sub load/test, b-d descending, je sub-null
       delayed past all stores, reload-push d,c,b,a.
       Same values/order/semantics, bit-exact. */
    /* B20R102: caller guard polarity -- early returns,
       not nested positive (obj 177 vs orig 176, g edx vs
       orig mov ecx,[g] 0x476f10; nested-positive caller
       since R31 through helper era R82-R101, helper sub
       guard flipped R101 but caller never in this layout).
       Orig every guard je/jae goes to the one shared fail
       tail 0x476fb9 (g je 0x476f1c, id jae 0x476f2e, e je
       0x476f45), params edx, ecx chain g/pool/player/sub.
       Flat early-return dominance reseeds whole-function
       colouring vs three nested scopes keeping params
       live as the outer claimant. Same checks/values/
       order; helper/frame unchanged. Confirm: 176,
       mov ecx,[g] prefix, params edx; refute: inert 177
       g edx or size moves. */
    /* B20R128: shared goto fail tail (obj 177 vs orig
       176, g edx vs orig mov ecx,[g] 0x476f10; nested-
       positive pre-R102, early returns R102, claimant/
       pragma/const/assign-order axes R109-R127 inert).
       Orig sends all six guard branches to the one fail
       tail 0x476fb9 (je 0x476f1c/0x476f45/0x476f7f/
       0x476f93, jae 0x476f2e/0x476f8a) with success
       mov eax,1 separate at 0x476faf: explicit goto to
       a single labelled tail is the literal source form
       of that layout, never tried here. Same checks/
       values/order; label sits outside the inner blocks
       so no in-scope initialization is crossed.
       Confirm: 176, mov ecx,[g] prefix, params edx,
       all guards branch to one xor eax,eax tail;
       refute: inert 177 g edx or size moves. */
    if (g_004FC438) { /* R149: nested-positive g entry, goto-fail dropped (obj 177 vs orig 176 g edx vs orig mov ecx,[g] 0x476f10; matched sibling 0x476e90 nested-positive, goto entry since R102 never completed nested under plain regime). Body block becomes if-body, fallthrough return 0. Confirm 176 ecx prefix params edx; refute inert/size moves revert. */ /* R135: explicit g==0 entry compare (negation form in every dose incl R134 __assume; explicit equality only sub R110/slot R112, never the entry g test), orig mov ecx,ds:0x4fc438 0x476f10 / sub esp,0x10 / test ecx,ecx / push esi / je fail 0x476f16-1c -- literal zero test on the head claimant of the ecx chain g->pool->player->sub with params edx, reseeding entry colouring; confirm 176, mov ecx,[g] prefix, params edx, ecx chain throughout, refute inert 177 g edx or size moves. */
    /* R147: __assume dropped, plain guard fact only (R134 assume inert old gxawysi/goto context; pragma dropped R143, nested id/e R146, matched sibling 0x476e90 no assume g ecx; orig mov ecx,[g] 0x476f10 params edx). Confirm 176 ecx chain; refute inert 177 g edx. */ /* R134: __assume g non-null after guard (never assumed here; claimant/const/pragma/goto axes R91-R133 inert, obj 177 g edx vs orig 176 mov ecx,[g] 0x476f10). Orig g is the head of the single ecx chain g->[ecx+8] pool->player->[ecx+0x2d4b] sub with params edx: the guard test result stays live as a fact for every later chain load. __assume extends that g claimant's live range past the je instead of letting it die at the test and params out-claim ecx. Guard already establishes the fact, semantics unchanged. Confirm: 176, mov ecx,[g] prefix, params edx, ecx chain; refute: inert 177 g edx or size moves. */
        /* B20R76: float a-d initialised here, inside
           the g guard but before the id load (obj 157
           vs orig 176; R75 flat guard + R74 single-load
           id/td inert, frame copies still sunk into
           the sub/td branch and params[3..6] pushed
           directly). Placement history: top-of-function
           initialisers (R57) DID materialise the frame
           (obj 177) but dereferenced params before the
           g test, seating params in ecx / g in edx;
           initialising inside if(e) (R48-R75) always
           sinks one branch level into the call branch.
           Inside-if(g)-before-id is the untried middle:
           the g load/test stays first (orig mov
           ecx,[g] prefix), while a-d now sit two branch
           levels (id, e) above their only use, the
           depth at which R57 showed VC7.1 stops sinking
           the copies -- targeting orig sub esp,0x10,
           unconditional stores to [esp+0x10..0x4] and
           reload-pushes d,c,b,a. CI confirms if size
           returns to ~176 with the ecx prefix intact;
           refuted if still 157 (sunk anyway) or if the
           stores land before the id word load (then
           placement after the id guard is next).
           Same loads/values/semantics, bit-exact. */
        struct CParams00476F10 {
            int m_0;
            unsigned short m_4;
            unsigned short m_6;
            unsigned short m_8;
            unsigned short m_a;
            float m_c;
            float m_10;
            float m_14;
            float m_18;
        };
        const CParams00476F10 &p = *(const CParams00476F10 *)params; /* R137: p as const reference, not const pointer (typed p R117, const p itself R126, const-pointee formal R136; reference form never on p here, obj 177 g edx vs orig 176 mov ecx,[g] 0x476f10). Orig params is one write-once edx base 0x476f22 read at fixed offsets ax=[edx+4], floats [edx+0xc..0x18], dx=[edx+8] last, while g/pool/player/sub run the single ecx chain: a bound reference is that fixed-base claimant class, distinct from a reseatable pointer claimant competing for ecx. Same loads/offsets/order/values, mangling/EH unchanged. Confirm: 176, mov ecx,[g] prefix, params edx, ecx chain throughout; refute: inert 177 g edx, p reload, or size moves. */ /* B20R126: const-qualify p itself, sole non-const register claimant (obj 177 vs orig 176, g edx vs orig mov ecx,[g] 0x476f10 thru R125 gxawys; const on id R92/e R94/player R95/td, register typed p R117, but p never const). Orig p=params write-once seated edx 0x476f22, ax=[edx+4], float cells [edx+0xc..0x18], dx=[edx+8] last use, g/pool/player/sub ecx chain. Immutable register claimant completes the const set, aiming g ecx / p edx. Confirm: 176, mov ecx,[g] prefix, params edx; refute: inert 177 g edx or size moves. Same loads/order/semantics, mangling unchanged. */ /* B20R117: typed params struct access (orig mov edx,params 0x476f22, ax=[edx+4], dx=[edx+8], float cells [edx+0xc..0x18], g/pool/player/sub ecx chain; int-star subscript+cast access every dose obj 177 g edx vs orig 176 mov ecx,[g]). One typed base claimant seats edx as orig. Confirm 176 mov ecx,[g] prefix; refute inert 177. */
        register const unsigned short id = (unsigned short)params[1]; /* B20R161: const added to register id R156 (obj 177 vs orig 176, g edx vs orig mov ecx,[g] 0x476f10; const id R92 and register+const id only in the pre-plainification helper layout, removed R141/R142, never under nested g R149 + register-const pool R160/player R157/sub R155). Orig id is one write-once ax claimant: mov ax,[edx+4] 0x476f26, cmp ax,0x3e8/jae 0x476f2a, movzx esi,ax 0x476f37, ax retained across the push edi occupancy load/test/pop edi 0x476f3a-45 to the GetPlayer recheck cmp ax,0x3e8 0x476f47, while g/pool/player/sub run the ecx chain and params holds edx. Immutable register claimant completes the const set along the chain, reseeding entry colouring toward g ecx / params edx. Confirm: 176, mov ecx,[g] prefix, params edx, ax retained to recheck; refute: inert 177 g edx or size moves. Hint only, same id/checks/order, semantics/mangling unchanged. */ /* R156: register id restored (plain since R145; register id only helper layout R91/R92, never under combined guard R150 + sub-before-a-d R151/const sub R152/const player R153/split a-d R154/register sub R155; obj 177 vs orig 176 g edx vs orig mov ecx,[g] 0x476f10). Orig id is one ax claimant: mov ax,[edx+4] 0x476f26, cmp ax,0x3e8/jae, movzx esi,ax index 0x476f37 across push edi/edi=m_24de4[esi]/test/pop edi occupancy temp 0x476f3a-45, ax retained for GetPlayer recheck cmp ax,0x3e8/movzx eax,ax 0x476f47-51, while g/pool/player/sub run the ecx chain and params holds edx. Register priority on id claims the ax/esi seat at birth so params need not out-claim ecx. Confirm=176, mov ecx,[g] prefix, params edx, ax retained to recheck; refute=inert 177 g edx or size moves, revert. Hint only, same id/checks/order, mangling unchanged. */ /* R145: plain-cast id, typed lvalue dropped (obj 169 vs orig 176; orig retained-ax recheck cmp ax,0x3e8/jb 0x476f47-4f in inlined GetPlayer, p reference proves id<1000 eliding recheck ~7B; matched sibling 0x476e90 plain-cast retains. Confirm size toward 176 recheck present; refute inert 169/overshoot) */ /* B20R97: id via genuine ushort lvalue (obj 177 vs orig 176, g rotates edx vs orig mov ecx,[g] 0x476f10; register params R96, const register player R95, const register id R92, cast-of-int-cell id in every form, lvalue id never tried here). Orig mov edx,[esp+0x1c] params 0x476f22, mov ax,[edx+4] id, cmp ax,0x3e8/jae, movzx esi,ax index, ax retained across occupancy load to GetPlayer recheck, g/pool/player/sub ecx chain, params edx. Word-field lvalue is the ax claimant orig shows, distinct from cast movzx claimant, reseeding entry colouring so g loads ecx and params edx. No frame/EH change. Confirm: 176, mov ecx,[g] prefix, 66 8b 42 04; refute: inert 177 or movzx id. Same id/checks/order. */ /* B20R92: const-qualify R91 register id (register id/player, sub fastcall claimant, helper layout still mismatched; id never const, never reassigned). Orig seats id AX once, cmp ax,0x3e8/jae, movzx esi,ax index, retains AX across occupancy load/test/pop, rechecks cmp ax inside GetPlayer movzx eax,ax, g/pool/player/sub ECX chain params EDX. Const register word immutable named claimant, should materialise/retain single AX across guard chain instead of params out-claiming ECX. Confirm: 176, mov ecx,g prefix, AX retained to recheck; refute: const inert or size moves. */ /* B20R91: register id in the R82-R90 helper layout (id plain through every helper dose; register e in the guard, register player R90, sub fastcall claimant R89, but id itself never hinted). Orig seats id in AX once: mov ax,[edx+0x4] 0x476f26, cmp ax,0x3e8 jae, movzx esi,ax for the m_24de4 index, ax retained across the edi occupancy load/test/pop, then cmp ax,0x3e8 again inside GetPlayer at 0x476f47 with movzx eax,ax for m_25d84 -- one word claimant live across the whole guard chain while g/pool/player/sub run the ecx chain and params holds edx. An unhinted id lets params (live to the helper call) out-claim that chain for ecx; register priority on id claims the ax seat at birth and reshuffles the coloring so g loads ecx and params falls to edx as orig. Same load/bound/index/values/order. Confirm: size 176, mov ecx,[g] prefix, ax retained to the GetPlayer recheck; refute: same diff or size moves. */
        if (id < 1000) { /* R158: plain named pool local, nested occupancy guard (obj 177 vs orig 176, g edx vs orig mov ecx,[g] 0x476f10; pool link never named in plain skeleton R149-R157 stack naming id/player/sub, register pool only R34/R40 old layouts, combined guard R150 recomputes g->m_8 twice). Orig loads pool once mov ecx,[ecx+8] 0x476f34 after id jae, reuses ecx base for occupancy [ecx+esi*4+0x24de4] 0x476f3b and GetPlayer [ecx+eax*4+0x25d84] 0x476f54, params edx. Named pool born at orig point is the missing ecx-chain claimant. Confirm 176 mov ecx,[g] prefix params edx pool ecx; refute inert 177 g edx or size moves. Same checks/loads/order. */
            register CPlayerPoolW39 * const pool(g_004FC438->m_8); /* B20R162: direct-init pool, copy-init in every dose (obj 177 vs orig 176, g edx vs orig mov ecx,[g] 0x476f10; named pool R158, const R159, register+const R160, const-register id R161 kept, init-form never varied on pool). Orig pool write-once mov ecx,[ecx+8] 0x476f34, same ecx base for occupancy [ecx+esi*4+0x24de4] and GetPlayer [ecx+eax*4+0x25d84], params edx. Confirm: 176, mov ecx,[g] prefix, pool ecx; refute: inert 177 g edx or size moves. Same load/checks/order, semantics/mangling unchanged. */ /* B20R160: register+const pool, ecx-chain second link (obj 177 vs orig 176, g edx vs orig mov ecx,[g] 0x476f10; named pool R158/const pool R159 kept, register pool only old layouts R34/R40, never under plain skeleton with register id R156/register-const player R157/register-const sub R155). Orig pool write-once mov ecx,[ecx+8] 0x476f34, same ecx base for occupancy [ecx+esi*4+0x24de4] 0x476f3b and GetPlayer [ecx+eax*4+0x25d84] 0x476f54, params edx. Register priority on that link completes claimant set along chain, reseeding entry colouring toward g ecx / params edx. Confirm 176 mov ecx,[g] prefix params edx pool ecx; refute inert 177 g edx or size moves revert. Hint only, same load/checks/order, semantics/mangling unchanged. */ /* R159: const pool claimant, ecx-chain second link (obj 177 vs orig 176, g edx vs orig mov ecx,[g] 0x476f10; plain named pool just added R158, const sub R152/const player R153/register id R156/register-const player R157 kept, pool itself never const in any dose, register pool only old layouts R34/R40). Orig pool write-once: mov ecx,[ecx+8] 0x476f34 after id jae, same ecx base reused for occupancy [ecx+esi*4+0x24de4] 0x476f3b and GetPlayer [ecx+eax*4+0x25d84] 0x476f54, params edx throughout. Immutable claimant on that link completes the const set along the chain, reseeding entry colouring toward g ecx / params edx. Confirm 176, mov ecx,[g] prefix, params edx, pool ecx; refute inert 177 g edx or size moves. Same load/checks/order, mangling unchanged. */
            if (pool->m_24de4[id]) { /* B20R150: combined id+occupancy guard, e local dropped (matched sibling 0x476e90 form; R146 nested separately, R149 nested g; obj 177 vs orig 176 g edx). Orig occupancy transient push/pop edi 0x476f3a-45, g chain ecx params edx. Confirm 176 mov ecx,[g]; refute inert 177. */ /* R146: nested-positive id/e guards, matched sibling 0x476e90 shape first time plain regime (obj 169 vs orig 176; nested last pre-R102 gxawysi 177, goto guards since R102, pragma dropped R143, recheck arg forms R144/R145 inert). Orig jae 0x476f2e/je 0x476f45 fail tail, GetPlayer recheck cmp ax,0x3e8/jb 0x476f47. Confirm toward 176 recheck+transient edi; refute inert 169. Same checks/order, fail still used by g/sub/td/slot. */
            /* B20R77: float a-d moved below the id
               guard (R76 inside-if(g)-before-id still
               unmatched; its own refutation branch
               named placement after the id guard next).
               Orig 0x476f22-2e loads ax=params[1] word
               and cmp ax,1000/jae before any params[3..6]
               touch, frame stores only at 0x476f5b-7b
               after pool/e/sub chain; R76 initialised
               a-d ahead of the id load. Here id load/cmp
               come first as orig, while a-d still sit
               three branch levels (e, sub, td) above
               their only use -- the depth R76 used to
               stop VC7.1 sinking the copies into the
               call branch (obj 157 vs orig 176 when
               sunk inside if(e)). Confirm: size ~176,
               sub esp,0x10, stores to [esp+0x10..0x4]
               after the id jae, reload-pushes d,c,b,a;
               refute: back to ~157 (sunk) or stores
               still ahead of the ax load. Same values/
               semantics, bit-exact. */
            /* B20R79: volatile float union member --
               R78 split assignments at orig points
               (a after player, b-d after sub) but
               plain members sink into the call
               branch; volatile f makes the four
               frame stores observable/unsinkable,
               targeting orig sub esp,0x10, stores
               [esp+0x10..0x4] before sub-null je,
               reload-pushes d,c,b,a. */
            /* R80 a-d top floats */
                /* B20R74: single-load id/td in the R59
                   no-top-copies layout (R51 single-load
                   was only tried while the R57 top a-d
                   copies still seated params first;
                   R59 restored multi-load with them
                   removed, so this combination is
                   untried). Orig loads ax=params[1]
                   once (cmp ax,1000 twice, movzx
                   esi,ax + movzx eax,ax) and dx=
                   params[2] once (cmp dx,256, movzx
                   eax,dx, push edx); params itself is
                   touched exactly 6 times (id, a-d,
                   td). Multi-load source touches it
                   9 times, the pressure that has kept
                   params in ecx / g in edx (+1) through
                   every claimant dose. GetPlayer(id)
                   and one td local below match orig
                   load count; same values/order. */
                /* B20R87: raw GetPlayer(params[1]) in
                   the R82-R86 helper layout. Orig
                   rechecks ax inside GetPlayer at
                   0x476f47 (cmp ax,0x3e8/jb, xor
                   ecx,ecx fallthrough, movzx eax,ax
                   at 0x476f51, m_25d84[eax] load) --
                   ax from 0x476f26 retained, no
                   params reload. Matched siblings
                   E90/FC0/Show/Hide all pass
                   params[1] raw, keeping the recheck
                   un-elidable; Rot alone passes the
                   id local since B20R74, and inside
                   the dominating id<1000 guard VC
                   can prove id>=1000 false and elide
                   the recheck block entirely. Raw
                   form never tried with the R82
                   float-helper scope (R83/R85/R86
                   kept GetPlayer(id)); word load
                   CSEs to retained ax as in the
                   siblings. Same values/order. */
                /* B20R90: register player local in the
                   R82-R89 helper layout (player plain
                   through every helper dose; register
                   pool/player/sub links only tried
                   pre-helper in R34). Orig is one ecx
                   chain: mov ecx,[g] 0x476f10, pool
                   mov ecx,[ecx+8] 0x476f34, player
                   mov ecx,[ecx+eax*4+0x25d84]
                   0x476f54, sub mov ecx,[ecx+0x2d4b]
                   and test ecx,ecx 0x476f5e, thiscall
                   ecx=sub 0x476faa, params edx from
                   0x476f22. R89 seated sub as the
                   helper fastcall first claimant, but
                   the caller player link feeding it is
                   still unhinted against params, live
                   through the helper call. Register
                   priority on player claims the ecx
                   chain at its middle link so g loads
                   ecx and params falls to edx. Same
                   loads/order/values. Confirm: size
                   176, mov ecx,[g] prefix, ecx chain
                   through sub test; refute: same diff
                   (hint inert in helper layout) or
                   size moves. */
                /* R167: player sunk into sub initializer chain, named local dropped (orig single ecx chain g/pool/player 476f54/sub 476f5e, player feeds only sub load; named claimant R153/R157 inert obj 177 g edx vs orig 176 mov ecx,[g]). Confirm 176, mov ecx,[g] prefix, params edx, ecx chain throughout; refute inert 177 g edx or size moves. */ /* R157: register added to const player R153 (register player R90 and const-register R95 only in helper layout, never under combined guard R150 + sub-before-a-d R151/const sub R152/split a-d R154/register sub R155/register id R156; obj 177 vs orig 176 g edx vs orig mov ecx,ds:g 0x476f10; orig player middle link of ecx chain g/pool/player 0x476f54/sub [ecx+0x2d4b] 0x476f5e, params edx, a-d stores 0x476f66-7b, delayed je 0x476f7f). Confirm 176 mov ecx,[g] prefix params edx stores kept; refute inert 177 g edx or size moves. Same value/order. */ /* R153: const-plain player claimant (obj 177 vs orig 176, g edx vs orig mov ecx,[g] 0x476f10; register player R90, const-register player R95 in helper layout, plain since, const-plain never; const sub R152 just added at chain tail). Orig player is the write-once middle link of the single ecx chain g->[ecx+8] pool->player 0x476f54->[ecx+0x2d4b] sub 0x476f5e, params edx throughout; immutable claimant on that link reseeds entry colouring toward g ecx / params edx. confirm=176, mov ecx,[g] prefix, params edx, ecx chain throughout; refute=inert 177 g edx or size moves. Same load/order/semantics, mangling unchanged. */ /* B20R95: const register player, write-once ecx-chain link (orig one ecx chain g->pool->player->sub mov ecx,[g] 0x476f10, player load 0x476f54, sub 0x476f5e, params edx; obj rotates g edx; register player R90 never const, const only id R92/e R94 -- immutable register claimant claims ecx chain middle link g loads ecx params edx. Confirm 176 mov ecx,[g] prefix; refute inert/size moves) */
                     /* R144: plain raw-params getter arg, typed-p lvalue dropped (obj 169 vs orig 176; matched sibling 0x476e90 uses GetPlayer(params[1]) in plain nested form). Orig re-checks the bound inside the inlined getter: cmp ax,0x3e8/jb/xor ecx,jmp/movzx eax,ax at 0x476f47-54, then player load [ecx+eax*4+0x25d84]. With p.m_4 the same lvalue as the proven id<1000, VC can delete that recheck (~7B, exactly the shortfall); the raw int cell truncation is a distinct value it cannot prove in range. Confirm: obj grows toward 176, recheck cmp ax/jb present, g ecx chain / params edx; refute: inert 169 (recheck already emitted) or ax reload grows past 176. Same id/value/order, mangling unchanged. */
                /* B20R76: a-d moved up inside if(g),
                   before the id load (see there). */
                /* B20R50: a-d as ONE aggregate frame local
                   (fields declared d,c,b,a so a sits at the
                   highest slot [esp+0x10], d lowest
                   [esp+0x4], exactly orig 0x476f5b-7b
                   descending stores; reload-pushes d,c,b,a
                   at 0x476f95-a8). R48/R49 kept four scalar
                   float locals (inert, obj 177, g in edx);
                   four separate locals give the allocator
                   four frame claimants interleaved with
                   player/sub, keeping params (7 uses) in
                   ecx. A single aggregate is one claimant
                   whose address is taken per field, a
                   genuinely different pressure shape never
                   tried here. Same loads/order/semantics,
                   bit-exact. */
                /* B20R52: volatile aggregate fields (obj
                   157 vs orig 176 after R51 single-load
                   id/td collapsed the frame copies -20;
                   R50 plain aggregate was inert at 177).
                   Orig 0x476f10 sub esp,0x10, unconditional
                   int-wise stores params[3..6] to descending
                   slots [esp+0x10..0x4] before the sub-null
                   je at 0x476f7f, reload-pushes d,c,b,a at
                   0x476f95-a8: exactly volatile-field
                   materialisation. R51's td/GetPlayer(id)
                   single-load shape is kept (it changed
                   allocation, unlike every inert claimant
                   dose R21-R50) and volatile fields restore
                   the copies it aliased away, without the
                   four separate volatile int locals used
                   pre-R48. Same loads/order/semantics. */
                /* B20R53: four volatile int scalar locals
                   a-d (obj 157 vs orig 176; R52 volatile
                   aggregate fields inert, frame copies
                   still collapsed). Orig 0x476f5b-7b:
                   params[3] loaded to eax before sub load,
                   stored [esp+0x10] after test ecx, then
                   params[4..6] stored descending
                   [esp+0xc..0x4], je sub-null delayed past
                   all stores; reload-pushes d,c,b,a at
                   0x476f95-a8. Volatile int scalars are
                   the proven frame materialiser here
                   (pre-R48 obj 177 with frame present),
                   but were only ever combined with
                   multi-load params[1]/params[2] casts;
                   with R51 single-load id/td params has
                   exactly orig's 6 uses (id, a-d, td),
                   so the g/pool/player/sub ecx chain can
                   win while volatile stores restore the
                   19 missing bytes. Same loads/order. */
                /* B20R54: float bit-cast locals combined
                   with R51 single-load id/td (obj 157 vs
                   orig 176; R52 volatile aggregate and
                   R53 volatile int scalars inert, frame
                   copies still collapsed). Orig 0x476f5b-7b
                   copies params[3..6] int-wise through eax
                   into descending slots [esp+0x10..0x4]
                   after test ecx, je sub-null delayed past
                   stores, reload-pushes d,c,b,a at
                   0x476f95-a8, no x87 anywhere: float locals
                   bit-cast in from int params and back to
                   int for the int-bits callee. Float form
                   was only tried pre-R51 (R48, multi-load
                   params, frame present at 177); the twin
                   TextDrawSetPreviewRot proved float
                   bit-cast materialises frame copies that
                   plain/volatile int locals alias away.
                   Single-load id/td (6 params uses, orig
                   load count) is kept so g/pool/sub chain
                   can seat ecx. Same order/semantics. */
                /* B20R56: volatile SOURCE loads for a-d
                   (obj 157 vs orig 176; R52 volatile
                   aggregate fields, R53 volatile int
                   scalars, R54 plain float bit-cast and
                   R55 const-ref forwarder all inert --
                   VC7.1 sinks the plain copies into the
                   call branch and pushes params[3..6]
                   directly, and volatile locals whose
                   address never escapes do not
                   materialise). Orig 0x476f5b-7b loads
                   params[3] into eax BEFORE the sub load
                   at 0x476f5e, stores it to [esp+0x10]
                   after test ecx, then params[4..6] to
                   descending [esp+0xc..0x4], with the
                   sub-null je delayed to 0x476f7f past
                   all four stores; reload-pushes d,c,b,a
                   at 0x476f95-a8. The four loads are
                   therefore unconditional observable
                   reads in orig, not branch-sunk copies:
                   casting each params slot to volatile
                   float* makes the load itself volatile,
                   so it cannot be sunk past the je or
                   re-done at the push site, forcing the
                   values to materialise in the frame
                   slots between load and call. Volatile
                   was only ever put on the destination
                   locals (R9-R53), never on the source
                   loads. a-before-sub-load interleave
                   and R51 single-load id/td kept. Same
                   values/order/semantics, bit-exact. */
                /* B20R93: direct return of the helper
                   result (temp/branch elimination, not
                   a claimant sweep). Orig tail: call
                   0x46fd60, mov eax,1, pop esi,
                   add esp,0x10, ret; shared fail xor
                   eax,eax -- no test of an intermediate
                   result and no second materialisation
                   of 1 in the caller. The if(...) {
                   return 1; } wrapper makes the inlined
                   helper's 1/0 a tested temporary with
                   its own success block. Returning it
                   directly lets the helper's return 1
                   (after the call) and return 0 (sub/
                   td guards) be the function's own
                   tails, exactly orig's two exits.
                   Same values/order/semantics. Confirm:
                   size 176, call then mov eax,1 with no
                   test eax; refute: same diff (wrapper
                   already merged) or size moves. */
                /* B20R105: __fastcall helper dropped, body
                   inlined here (obj 177 vs orig 176, g edx
                   vs orig mov ecx,[g] 0x476f10 thru R104
                   grouped a-d; helper seam since R82, but
                   caller/helper/td guards all flipped to
                   early-return R101-R103 since -- direct
                   body never retried under that polarity).
                   Orig one ecx chain g/pool/player/sub,
                   test ecx 0x476f64, a-d stores
                   [esp+0x10..0x4], sub je delayed 0x476f7f,
                   params edx throughout: no fastcall
                   arg-binding seam reseeding colouring.
                   Sub/a-d/td forms kept verbatim from
                   helper. Confirm: 176, mov ecx,[g]
                   prefix, params edx, je past stores;
                   refute: inert 177 g edx, stores sink. */ /* R165: bare inner block removed, sub/a-d scope widened to occupancy-if body (obj 177 vs orig 176, g edx vs orig ecx). Confirm 176 mov ecx,[g]; refute inert 177. */
                    /* B20R118: split a assignment before the
                       sub load (obj 177 vs orig 176, g edx vs
                       orig mov ecx,[g] 0x476f10; plain params
                       R115, optimize gx R116, typed-struct p
                       R117 all inert). Orig interleave is
                       mov eax,[edx+0xc] 0x476f5b BEFORE
                       mov ecx,[ecx+0x2d4b] sub 0x476f5e,
                       test ecx, store a [esp+0x10], then
                       b/c/d loads+stores, je sub-null delayed
                       0x476f7f: a is born before sub, b-d
                       after it. Split a was only tried in
                       the sunk union/volatile/top-decl eras
                       (R56/R78/R81, obj 157 class), never as
                       plain scalars under the R102 early-
                       return guards + R105 direct body + R117
                       typed p; every dose since R105 assigns
                       all of d,c,b,a after the sub load.
                       a-first birth reseeds the ecx chain
                       (g/pool/player/sub) against p in edx.
                       Confirm: 176, mov ecx,[g] prefix,
                       params edx, a load before sub load,
                       stores [esp+0x10..0x4], je past stores;
                       refute: inert 177 g edx or stores sink.
                       Same values/order/semantics, bit-exact;
                       a read stays unconditional pre-je as
                       orig. */
                    /* B20R151: sub declared before the a-d frame locals, matching matched sibling 0x476e90 where sub follows player immediately (a-d decl-first in every plain/nested dose; a-d-after-sub only in the old gxawysi/goto forest R37; obj 177 vs orig 176, g edx vs orig mov ecx,[g] 0x476f10, sub is the ecx-chain tail [ecx+0x2d4b] 0x476f5e tested before the a-d stores 0x476f66-7b and delayed je 0x476f7f; declaration order is allocator claim order, so birthing the sub claimant before the four frame-slot claimants reseeds entry colouring toward g ecx / params edx; confirm = 176, mov ecx,[g] prefix, params edx, stores [esp+0x10..0x4] kept; refute = inert 177 g edx or slot order flips) */
                    register CSubW39 * const sub = /* R155: register+const sub, ecx-chain tail (obj 177 vs orig 176, g edx vs orig mov ecx,[g] 0x476f10, params edx; const sub R152/const player R153/split a-d R154 kept, register sub only pre-helper R34). Orig mov ecx,[ecx+0x2d4b] 0x476f5e, test ecx 0x476f64, a-d stores 0x476f66-7b, delayed je 0x476f7f, ecx=this for call. Confirm 176 mov ecx,[g] prefix params edx stores kept; refute inert 177 g edx/size moves. Hint only, semantics/mangling unchanged. */ /* R152: const sub claimant, ecx-chain tail write-once (obj 177 vs orig 176 g edx; const id/e/player/p inert, sub never const plain). Confirm 176 mov ecx,[g] params edx; refute inert 177. */
                        pool->GetPlayer(params[1])->m_2d4b;
                    register float d; /* R4 */ /* R154: split grouped a-d declarator into separate declarations, order d,c,b,a kept (obj 177 vs orig 176 g edx vs orig mov ecx,[g] 0x476f10; grouped reverse order since R106, sub-before-a-d R151/const sub R152/const player R153 kept, declarator split never here). Orig frame slots descend a[esp+0x10] b[0xc] c[0x8] d[0x4], stores 0x476f66-7b past delayed je 0x476f7f, g/pool/player/sub ecx chain params edx -- separate declaration statements give each frame local its own claim boundary, reseeding slot/claimant order against params. Confirm: 176, mov ecx,[g] prefix, params edx, stores [esp+0x10..0x4]; refute: inert 177 g edx or slot order flips/size moves. Same locals/assignments/semantics. */
                    register float c; /* R4 */
                    register float b; /* R4 */
                    register float a; /* R4 */
                     a = p.m_c; /* R140: sub load before a read, E7 dose unapplied at HEAD (obj 177 vs orig 176 g=edx; orig ecx chain g/pool/player/sub, sub [ecx+0x2d4b], 4 float stores between sub test and delayed je 0x476f7f). Confirm 176 mov ecx,[g]; refute inert 177/stores sink revert. */
                    /* B20R106: a-d declared in reverse slot
                       order d,c,b,a, assignments unchanged
                       (obj 177 vs orig 176, g edx vs orig
                       mov ecx,[g] 0x476f10; grouped a,b,c,d
                       decl R104, aggregate fields d,c,b,a
                       R50, helper dropped R105 -- reversed
                       scalar declaration order never tried).
                       Orig frame slots descend a[esp+0x10]
                       b[0xc] c[0x8] d[0x4] (stores
                       0x476f66-0x476f7b), d the lowest/first
                       slot claimant, reload-pushes d,c,b,a.
                       Declaring d first reseeds frame-slot
                       and claimant order under the direct
                       body, aiming to seat g ecx / params
                       edx. Confirm: 176, mov ecx,[g] prefix,
                       stores [esp+0x10..0x4] and je past
                       stores kept. Refute: inert 177 g edx
                       (decl order canonicalised) or slots
                       flip/size moves. Same values/order/
                       semantics, bit-exact. */
                    /* B20R108: a-d assigned d,c,b,a
                       (decl reversed R106, assignments
                       a-d in every dose; obj 177 vs orig
                       176, g edx vs orig mov ecx,[g]).
                       Reverse birth order reseeds frame
                       claimants under direct body.
                       Confirm: 176, mov ecx,[g], params
                       edx, stores [esp+0x10..0x4], je
                       past stores; refute: inert 177
                       g edx or store order flips.
                       Same values/semantics, bit-exact. */
                    /* B20R113: pointer-arithmetic float loads (orig mov ecx,[g] 0x476f10, params edx 0x476f22, cells [edx+0xc..0x18] 0x476f5b-78, size 176; obj 177 g edx, subscript params[n] every dose incl reversal R106/R108, optimize-g R109, compares R110-R112). *(float*)(params+n) distinct address claimant for params base vs &params[n], reseeding entry colouring aiming g ecx/params edx. Confirm 176 mov ecx,[g] prefix stores [esp+0x10..0x4] kept; refute inert 177 g edx. Same cells/order/values. */
                    b = p.m_10; /* B20R127: b,c,d forward assignment under split-a R118 (reverse order since R108 when all four followed sub load; split-a + forward b,c,d = orig store order a,b,c,d never tried; obj 177 vs orig 176 g edx vs ecx). Confirm: 176 mov ecx,[g], params edx, stores a-d, je after stores; refute: inert 177 g edx or stores sink. */
                    c = p.m_14;
                    d = p.m_18;
                    /* R148: matched-sibling tail shape
                       (obj 177 vs orig 176; td local +
                       split goto guards since R107,
                       nested id/e R146 + assume drop
                       R147 inert). Orig mov dx,[edx+8]/
                       cmp dx,0x100/movzx eax,dx/cmp
                       [ecx+eax*4],0 then push edx
                       0x476f81-a9: td is never a widened
                       local, the raw params[2] cell
                       truncates into dx and pushes as
                       edx, exactly matched Show
                       0x477050's nested if(sub){if(
                       (ushort)params[2]<256 && slot){
                       Method(params[2])}} form. Raw-arg
                       + fused nested guard on the plain
                       skeleton untried. Confirm 176,
                       mov ecx,[g], push edx td; refute
                       inert 177 or size moves. Same
                       checks/values/order. */
                    if (sub && p.m_8 <= 255 &&
                        sub->m_pp[p.m_8]) {
                        sub->Method0046FD60(params[2],
                                            *(int *)&a,
                                            *(int *)&b,
                                            *(int *)&c,
                                            *(int *)&d);
                        return 1;
                    }
                /* B20R75: clone/forwarder removal in the
                   R59+R74 layout (no top copies,
                   single-load id/td). Orig 0x476f81-aa
                   is the plain shape: dx=params[2],
                   cmp dx,256, movzx eax,dx, cmp
                   [ecx+eax*4],0, reload-push d,c,b,a,
                   push edx, thiscall 0x46fd60 with
                   ecx=sub seated since 0x476f5e. The
                   matched twin TextDrawSetPreviewRot
                   (w35) uses plain float locals + a
                   direct int-arg setter call, no
                   guard clone, no const-ref forwarder.
                   Here the HasSlot thiscall clone
                   (R49) and const-ref forwarder (R55)
                   both predate the R59 top-copy removal
                   and R74 single-load id/td; their
                   extra address-taken/this claimants
                   are the remaining pressure seating
                   params in ecx over the g/pool/sub
                   chain (+1, mov edx,[g] vs orig
                   mov ecx,[g]). Flat guard + direct
                   call is untried in this layout.
                   Same loads/order/semantics. */
            }
        }
    }
    return 0;
}

#pragma optimize("", on) /* R109: restore after Func00476F10 */
// 0x00476fc0 (PAWN native: PlayerTextDrawSetPreviewVehCol)
int Func00476FC0(void *amx, int *params)
{
    if (g_004FC438) {
        unsigned short id = (unsigned short)params[1];
        if (id < 1000) {
            register void *e = g_004FC438->m_8->m_24de4[id];
            if (e) {
                CPlayerW39 *player =
                    g_004FC438->m_8->GetPlayer(params[1]);
                CSubW39 *sub = player->m_2d4b;
                if (sub &&
                    sub->GetSlotState((unsigned short)params[2])) {
                    sub->SetPreviewVehCol(
                        (unsigned short)params[2],
                        (unsigned short)params[3],
                        (unsigned short)params[4]);
                    return 1;
                }
            }
        }
    }
    return 0;
}

// 0x00477050 (PAWN native: PlayerTextDrawShow)
int Func00477050(void *amx, int *params)
{
    if (g_004FC438) {
        unsigned short id = (unsigned short)params[1];
        if (id < 1000) {
            register void *e = g_004FC438->m_8->m_24de4[id];
            if (e) {
                CPlayerW39 *player =
                    g_004FC438->m_8->GetPlayer(params[1]);
                CSubW39 *sub = player->m_2d4b;
                if (sub) {
                    if ((unsigned short)params[2] < 256 &&
                        sub->m_pp[(unsigned short)params[2]]) {
                        sub->Method00488A20(params[2]);
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}

// 0x004770c0 (PAWN native: PlayerTextDrawHide)
int Func004770C0(void *amx, int *params)
{
    if (g_004FC438) {
        unsigned short id = (unsigned short)params[1];
        if (g_004FC438->m_8->GetSlotState(id)) {
            CPlayerW39 *player =
                g_004FC438->m_8->GetPlayer(params[1]);
            CSubW39 *sub = player->m_2d4b;
            if (sub) {
                if ((unsigned short)params[2] < 256 &&
                    sub->m_pp[(unsigned short)params[2]]) {
                    sub->Method00488B40(params[2]);
                    return 1;
                }
            }
        }
    }
    return 0;
}
