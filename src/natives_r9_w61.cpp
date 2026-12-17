// Batch 20 round 9 worker 61: PAWN natives
// RemoveBuildingForPlayer, EditAttachedObject,
// SetActorPos, SetActorFacingAngle, db_num_rows.
// Placeholder names encode addresses.

struct CBitW61 {
    char _pad[0x114];
    CBitW61();
    ~CBitW61();
    void Write(char *data, int bits, int flag);
    template <class T> void WriteT(T var)
    {
        Write((char *)&var, sizeof(T) * 8, 1);
    }
};

struct CVecW61 {
    float m_0;
    float m_4;
    float m_8;
};

#pragma pack(push, 1)
struct CPlayerW61 {
    char _pad[0x28dd];
    unsigned char m_28dd[1000];
    char _pad2[0x2d41 - (0x28dd + 1000)];
    int m_2d41;
    void *Method00484490(int index);
};
#pragma pack(pop)

struct CPlayerPoolW61 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayerW61 *m_25d84[1000];
    char _pad2[0x30d50 - 0x26d24];
    int m_30d50;
    CPlayerW61 *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
    // B20R10F: slot-state getter for Func00480D70
    // only; matched siblings keep direct accesses
    // and never call it, so their codegen is
    // untouched.  Plain temp (no register): orig
    // seats the slot in scratch edx, not a
    // callee-saved register.
    __forceinline void *GetSlotStateW61(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_24de4[id];
    }
    /* B20R82: pool-level bool connected test, used
       only by Func00480D70 (asm: pool load/test,
       push esi BETWEEN test and je 0x480d98-9e to
       pop-esi tail, mov esi,params after je
       0x480da4; CNet-level void* IsConnectedW61
       R46/R79-R81 and every guard/par-birth shape
       R37-R81 sank push esi below the pool je or
       hoisted the mov, sole diff +0x2d..0x30, size
       exact 345). Pool as the inline's this (tested
       first, scratch register as in matched
       EditAttachedObject 0x480ee3-ef7) plus bool
       return is the untried combination; par read
       stays dominated by the pool je. */
    /* B20R86: template guard inline (asm pool test /
       push esi BETWEEN test and je 0x480d98-9e,
       mov esi,params after je; every guard/par-birth/
       pool-local/bool/int/flatten/typed-id shape
       R37-R85 sank push esi below the pool je, sole
       diff +0x2d..0x30, size exact 345). Template
       parameter home reseeds the par claimant so the
       esi save dominates the pool branch while the
       load stays after the je. Confirm: push esi at
       +0x2d, size 345; refute: push still sinks. */
    inline int IsConnectedPoolW61(int * const &par) /* R138: pool-inline guard argument by const-reference, by-value register par dropped (exact 345 sole diff push esi sunk below pool je thru guard/par/inline/claimant/optimize doses R37-R137; reference tried only as local aliases pool/par/net R93/R95/R120, never as the inline guard parameter). Orig pool load/test 0x480d98-9b, push esi BETWEEN test and je 0x480d9d-9e to pop-esi tail 0x480eb1, mov esi,params only after je 0x480da4, mov cx,[esi+4] cmp cx,0x3e8. Reference binding at the guard call reseeds the par/esi claimant so its save dominates the pool branch while the params load stays dominated by the je. Confirm push esi at +0x2d, mov esi after pool je, size 345; refute push sinks, a lea for the reference materialises, or size moves. Helper only Func00480D70; siblings safe. */ /* B20R92: register const on pool-inline guard argument (orig push esi BETWEEN pool test and je, mov esi,params only after je; obj exact 345 sole diff push esi sunk below pool je through guard shapes/par birth/inline guards/params-direct/outer const/register const). Inline argument home stayed plain since R82; register plus write-once const on inlined parameter makes esi claimant explicit register home whose first read stays dominated by pool this-test branch, save should sit in test/je gap while mov esi,params sinks below je. Confirm: push esi in gap, mov esi after je, 345; refute: push sinks, mov hoists, guard not inlined, or size moves. */ /* B20R88: plain non-template inline pool guard (asm pool load/test 0x480d98-9b, push esi BETWEEN test and je 0x480d9d-9e to pop-esi tail 0x480eb1, mov esi,params only after je 0x480da4, then mov cx,[esi+4]/cmp cx,0x3e8/jae/movzx ecx,cx/mov edx,slot/test edx/je tail; non-template guard R82-R85 all __forceinline, template guard R86 __forceinline / R87 plain inline, every shape sank push esi below pool je, sole diff +0x2d..0x30, size exact 345). Template parameter home reseeds par as a deduced-type claimant VC7.1 shrink-wraps into the fallthrough; an ordinary int* param home in a plain inline (matched w28 IsConnected shape) should let the esi save dominate the pool branch while mov esi,params stays dominated by the je. Same checks/values/order. Confirm: push esi at +0x2d, mov esi after pool je, size 345. Refute: push still sinks, mov esi hoists above je, or guard not inlined/size grows. */ /* B20R87: plain inline, __forceinline dropped (asm: pool test 0x480d9b / push esi 0x480d9d (+0x2d) BETWEEN test and je 0x480d9e to pop-esi tail 0x480eb1, mov esi,params only after je 0x480da4; bool/int/flatten/typed-id/template pool guard R82-R86 all kept __forceinline and sank push esi below the pool je, sole diff +0x2d..0x30, size exact 345). Plain inline is the matched IsConnected form in natives_r9_w28 (B20R10F); forceinline expansion seeds the par claimant for shrink-wrap into fallthrough, plain inline reseeds it so the esi save dominates the pool branch while mov esi stays after the je. Confirm: push esi at +0x2d, size 345. Refute: push still sinks, or guard not inlined/size grows. */ /* B20R85: int return, not bool (asm pool test/push esi/je pop-esi tail 0x480d98-9e, slot test edx/je 0x480dc4-c6 -- no bool materialisation; bool pool inline R82-R84 with flatten/typed-id still sank push esi below pool je, sole diff +0x2d..0x30, size exact 345). Bool return adds a conversion claimant in the inlined guard that lets VC7.1 shrink-wrap the esi save into fallthrough; plain int (false/true/!=0 convert unchanged) removes it so save dominates pool branch, par load stays after je. */
    {
        /* B20R83: slot test flattened into the pool
           inline (no nested GetSlotStateW61 layer).
           Asm: pool load/test/push esi/je pop-esi tail
           0x480d98-9e, mov esi,params after je, mov
           cx,[esi+4]/cmp cx,0x3e8/jae tail/movzx
           ecx,cx/mov edx,slot/test edx/je tail -- one
           flat guard sequence. R82 pool-level bool kept
           a nested inline getter call as second layer;
           flattening id bound+slot test into this body
           removes that claimant/scope layer while pool
           this-test stays first and par read stays
           dominated by the pool je. Same checks. */
        /* B20R101: evaluation order -- id load bound
           BEFORE the pool this-test (orig pool
           load/test 0x480d98-9b, push esi BETWEEN
           test and je 0x480d9d-9e, mov esi,params
           only after je 0x480da4, mov cx,[esi+4];
           obj exact 345 sole diff push esi sunk
           below pool je through guard shapes/par
           birth/inline guards/claimant doses
           R37-R100, par read always dominated by
           the pool je in source). Binding id first
           makes the par/esi claimant live across
           the pool branch in source order, so its
           save should sit in the test/je gap while
           the scheduler can still sink the actual
           mov esi,params + cx load below the je
           (par is the native params array, always
           valid; same checks/values). Confirm:
           push esi at +0x2d, mov esi after pool
           je, size 345. Refute: push still sinks,
           mov esi/cx hoist above pool test, or
           size moves. Helper used only by
           Func00480D70; matched siblings untouched. */
        enum EId00480D70 { EId00480D70_ };
        register const EId00480D70 id(/* B20R126: id
           direct-init birth, copy-init dropped (exact
           345 sole diff push esi sunk below pool je;
           direct-init dosed connected R124/model R123
           in caller, helper id copy-init in every form
           since enum R104). Orig pool test 0x480d9b /
           push esi BETWEEN test and je 0x480d9d-9e /
           mov esi,params after je 0x480da4 / mov
           cx,[esi+4] cmp cx,0x3e8. Id claimant birth
           syntax reseeds shrink-wrap so esi save
           dominates pool branch. Confirm push esi
           +0x2d, mov esi after pool je, size 345;
           refute push sinks/size moves. Helper only
           Func00480D70; siblings safe. */ /* B20R104:
           enum id claimant (size exact 345, sole diff
           push esi sunk below pool je; guard shapes/par
           birth/pool+par references/enum model R37-R103
           inert, helper id always plain ushort). Orig cx
           seat: mov cx,[esi+4]/cmp cx,0x3e8/movzx ecx,cx
           slot edx, push esi between pool test and je.
           Enum id is a distinct claimant class pinning
           the cx claim, reseeding shrink-wrap so the esi
           save dominates the pool branch. Confirm: push
           esi at +0x2d, mov esi after je, size 345;
           refute: push sinks or size moves. */
            (EId00480D70)*(unsigned short *)&par[1]);
        /* B20R103: guard as ONE && return expression,
           not three early returns (orig pool test
           0x480d9b / push esi BETWEEN test and je
           0x480d9d-9e / id jae 0x480db4 / slot je
           0x480dc6, all three failures to the SAME
           pop-esi tail 0x480eb1, mov esi,params only
           after pool je; obj exact 345, sole diff
           push esi sunk below pool je through guard
           shapes/par birth/inline guards/claimant
           doses R37-R101, pool-inline guard always
           early-return form since R82, flat && only
           tried in caller R37/R51 pre-inline). One
           short-circuit chain gives the three tests
           a single shared false exit in source, so
           the esi save must dominate the pool branch
           instead of shrink-wrapping into the
           fallthrough past distinct false returns;
           id-first binding R101 kept, par read still
           sinks below pool je. Same checks/values.
           Confirm: push esi at +0x2d, mov esi after
           pool je, size 345. Refute: push still
           sinks, mov esi/cx hoist, or size moves.
           Helper only Func00480D70; siblings safe. */
        /* B20R84: id via genuine typed lvalue in the
           flattened pool inline. Asm: mov cx,[esi+4]/
           cmp cx,0x3e8/jae/movzx ecx,cx -- partial
           word load, upper ecx untouched until movzx.
           Cast-of-int-cell (kept through R82/R83
           guard reshapes) can emit a wider movzx
           claimant and shift the push-esi/test/je
           scheduling; typed lvalue mirrors orig
           partial load. Same value/checks. */
        register void *slot; /* B20R107: register slot claimant (size exact 345, sole diff push esi sunk below pool je; slot named plain R105, register never on it). Orig slot edx claimant 0x480dbd-c6, push esi between pool test/je 0x480d9d-9e, mov esi,params after je. Explicit register home reseeds shrink-wrap so esi save dominates pool branch. Confirm: push esi at +0x2d, size 345. Refute: push sinks, slot claims callee-saved seat, or size moves. */ /* B20R105: named slot claimant via
           assignment-in-condition (size exact 345, sole
           diff push esi sunk below pool je; enum id R104,
           && guard R103 inert, slot value always an
           anonymous !=0 temp in the flat chain). Orig
           slot is a named-value claimant in edx: mov
           edx,[eax+ecx*4+0x24de4]/test edx,edx/je tail
           0x480dbd-c6, push esi between pool test and je
           0x480d9d-9e, mov esi,params after je. Binding
           slot in the chain gives that dying edx value a
           claimant node after id, reseeding shrink-wrap
           so the esi save dominates the pool branch.
           Confirm: push esi at +0x2d, size 345; refute:
           push sinks or size moves. Same checks/order. */
        return this && 1000 > id && /* B20R125: constant-first id bound in pool helper (exact 345 sole diff push esi sunk below pool je; bound spelled id<1000 in every guard form R37-R124, constant-first only tried Func00480FF0 id R118/loop R110). Orig pool test 0x480d9b/push esi BETWEEN test and je 0x480d9d-9e/mov esi,params after je 0x480da4, cmp cx,0x3e8/jae. Operand order reseeds id claimant ahead of slot/esi shrink-wrap so save dominates pool branch; same unsigned test via promotion, cmp canonicalised. Confirm push esi +0x2d, mov esi after pool je, size 345; refute push sinks/canonicalised/size moves. Helper only Func00480D70; siblings safe. */ /* B20R109: implicit-truth guard chain, explicit !=0 dropped both ends (exact 345, sole diff push esi sunk below pool je; optimize-s R108, register slot R107, enum id R104, flat && R103 always !=0). Orig pool test/push esi BETWEEN test and je 0x480d9b-9e, slot test edx/je 0x480dc4-c6. Confirm push esi +0x2d size 345; refute push sinks/size moves. */
               (slot = m_24de4[id]);
    }
};

struct CActorW61 {
    /* B20R40: int-arg twin (see Func00480FF0) */
    void Method0048F280(int x, int y, int z);
    void Method0048F2B0(float angle);
};

struct CActorPoolW61 {
    char _pad[0x1f40];
    CActorW61 *m_1f40[1000];
    /* B20R54: inline actor getter with register temp,
       used only by Func00480FF0; matched
       SetActorFacingAngle keeps direct m_1f40 access,
       codegen untouched. */
    __forceinline CActorW61 *GetActorW61(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        register CActorW61 *e = m_1f40[id];
        return e;
    }
};

struct CNetW61 {
    char _pad[8];
    CPlayerPoolW61 *m_8;
    char _pad2[0x28 - 0xc];
    CActorPoolW61 *m_28;
    void Send00493C10(const char *rpc, CBitW61 *bs,
                      int id, int type);
    // R9 fix3: ushort-id twin (orig xor+mov16 send id);
    // int version kept for the matched SetActorFacingAngle.
    void SendU00493C10(const char *rpc, CBitW61 *bs,
                       unsigned short id, int type);
    // B20R33: inline player-pool getter, used only
    // by Func00480FF0; matched siblings keep direct
    // m_8 accesses, codegen untouched.
    __forceinline CPlayerPoolW61 *GetPlayerPoolW61()
    {
        return m_8;
    }
    /* B20R46: CNet-level connected getter, used only
       by Func00480D70 (asm: g test je no-pop epilogue
       0x480d90-92, pool load/test, push esi BETWEEN
       test and je 0x480d98-9e to shared pop-esi tail,
       id cmp/movzx/slot test inside; pool-level getter
       behind explicit pool local/flat/nested/early-return
       guards R37-R45 all sank push esi below the je,
       sole diff +0x2d..0x30). Moving the pool test
       inside an inline on CNet makes it the first
       condition of the inlined call, as in matched
       EditAttachedObject (test ecx/push esi/push edi/je
       0x480ef3-f7), so the params claimant save hoists
       between test and je. Matched siblings never call
       it, codegen untouched. */
    __forceinline void *IsConnectedW61(int *par)
    {
        if (!m_8) {
            return 0;
        }
        return m_8->GetSlotStateW61(par[1]);
    }
};

extern CNetW61 *g_004FC438;
extern char g_sz004BE99C[];
extern char g_sz004BE9A0[];
extern char g_sz004BE9A4[];
extern char g_sz004BE9A8[];
extern char g_sz004BEAFC[];

// 0x00480d70 (PAWN native: RemoveBuildingForPlayer)
enum EModel00480D70 { EModel00480D70_ }; /* B20R99 fix: file scope for WriteT<EModel00480D70> */
#pragma optimize("s", off) /* dose: size-favour off, obj 277 vs orig 345, orig duplicated Write setups/xor-mov-ax are /O2 shape; confirm size grows toward 345, refute inert. B20R108: size-favour scheduling replacing optimize-t R106 (size exact 345, sole diff push esi sunk below pool je; optimize-x R100, optimize-t R106, register slot R107 inert, optimize-s never scoped here). Orig pool test/push esi BETWEEN test and je 0x480d9b-9e/mov esi,params after je; size pricing re-prices shrink-wrapping the esi save into fallthrough vs hoisting into test/je gap. Confirm push esi at +0x2d, mov esi after je, size 345; refute push sinks or size moves. Restore pragma below unchanged. */ /* B20R106: speed-favour scheduling replacing optimize-x R100 (orig pool load/test 0x480d98-9b, push esi BETWEEN test and je 0x480d9d-9e to pop-esi tail 0x480eb1, mov esi,params only after je 0x480da4; obj exact 345, sole diff push esi sunk below pool je through guard/par/inline/claimant doses R37-R105 and optimize-x R100-R105, optimize-s/t never scoped here). Speed-favour pricing re-prices hoisting the esi save into the test/je gap against shrink-wrapping it into the fallthrough, source/semantics/symbol unchanged, restore pragma below unchanged. Confirm push esi at +0x2d, mov esi after pool je, size 345; refute push still sinks, mov esi hoists above pool test, or size moves. */ /* B20R100: Pentium-Pro scheduling axis scoped to this unit only, restore after it below (orig evidence: pool load/test 0x480d98-9b, push esi BETWEEN test and je 0x480d9d-9e to pop-esi tail 0x480eb1, mov esi,params only after je 0x480da4, push edi/mov edi,model 0x480dcc-cd interleaved ahead of bs ctor; obj size exact 345, sole diff push esi sunk below pool je through every guard shape/par birth/inline guard/params-direct/const/register/reference/enum-model dose R37-R99, no optimize pragma ever scoped to this unit). The remaining diff is pure instruction scheduling of the callee-saved save into the test/je gap, which is exactly the axis the x scheduling model varies; source, semantics and symbol unchanged. Confirm: push esi at +0x2d (0x480d9d), mov esi after pool je, size 345. Refute: push still sinks below je, mov esi hoists above pool test, or size moves/reshuffles. */
#pragma optimize("g", on) /* B20R122: global optimizations added, s+x retained (exact 345 sole diff push esi sunk below pool je; x/t/s/a/w tried R100-R119, g never scoped here). Orig pool test/push esi BETWEEN test and je 0x480d9b-9e, mov esi,params after je; global allocation re-prices shrink-wrapping esi save into fallthrough vs test/je gap. Confirm push esi +0x2d, mov esi after pool je, size 345; refute push sinks/size moves. Restore below unchanged. */
#pragma optimize("w", on) /* R132 w+x */
#pragma optimize("x", on) /* B20R119: x replaces w, s retained => sx combo (exact 345 sole diff push esi sunk below pool je; x alone R100, t R106, s R108, a R113, w R115 all inert singly, sx combination never scoped here). Orig pool test/push esi BETWEEN test and je 0x480d9b-9e, mov esi,params after je; size pricing plus Pentium-Pro scheduling jointly re-price shrink-wrapping esi save into fallthrough vs test/je gap. Confirm push esi +0x2d, mov esi after pool je, size 345; refute push sinks/size moves. Restore below unchanged. */ /* B20R115: w replaces a */ /* B20R113: assume-no-aliasing a added, s retained (exact 345 sole diff push esi sunk below pool je thru guard/claimant/copy-init R112, optimize x R100/t R106/s R108; aliasing never varied). Orig pool load/test 0x480d98-9b, push esi BETWEEN test and je 0x480d9d-9e, mov esi,params after je 0x480da4; reference aliases pool=g->m_8 and par=params bound between g je and pool test, alias claimants whose assumed aliasing with pool load may force esi save sink. a removes constraint so save sits test/je gap. Existing restore resets s+a. Confirm push esi +0x2d mov esi after pool je size 345; refute push sinks/mov hoists/size moves. */
static __forceinline void WriteAll00480D70(CBitW61 &bs, int model,
                                           float x, float y,
                                           float z, float radius)
{
    bs.WriteT(model);
    bs.WriteT(x);
    bs.WriteT(y);
    bs.WriteT(z);
    bs.WriteT(radius);
}
int Func00480D70(void *, register int * const params) /* B20R118: unnamed amx parameter (orig amx never read, only params load [esp+0x140] 0x480da4 after pool je, push esi BETWEEN pool test and je 0x480d9d-9e; obj exact 345 sole diff push esi sunk below pool je through guard/par/inline/claimant/optimize doses R37-R117, amx named param-home claimant in every dose). Dropping the name removes that dead claimant ahead of params/esi, reseeding shrink-wrap so esi save dominates pool branch; type/mangling unchanged. Confirm push esi +0x2d, mov esi after pool je, size 345; refute push sinks or size moves. */ /* B20R91: register added to R90 const params home (orig g test/je no-pop 0x480d90-92, pool load/test 0x480d98-9b, push esi BETWEEN test and je 0x480d9d-9e to pop-esi tail 0x480eb1, mov esi,params only after je 0x480da4, esi read through model/floats/Send; size exact 345, sole diff push esi sunk below pool je through guard shapes, par birth points, inline guards R82-R88, params-direct R89, const home R90). Register param was tried only without const and without the pool-inline guard (flat R51, ternary-era R74); register plus write-once const makes the esi claimant an explicit register home live from entry across the pool branch while its first read stays dominated by the pool je, so the save should sit in the test/je gap and the load still sink below it. Confirm: push esi at +0x2d, mov esi after pool je, size 345. Refute: push still sinks, mov esi hoists above pool test, or size moves. Register and top-level const are not mangled. */ /* B20R90: top-level const params home (orig g test/je no-pop, pool load/test, push esi between test and je to pop-esi tail, mov esi,params after je, esi read through model/floats/Send; size exact 345 sole diff push esi sunk below pool je through guard shapes, par birth points, register param R51/R74, inline guards R82-R88, params-direct R89). Write-once const home makes esi claimant live across pool branch from entry while first read stays dominated, save should sit in test/je gap, load still sinks. Confirm push esi +0x2d size 345; refute push sinks or load hoists. Top-level const not mangled. */ /* B20R75: split-decl par after g check (see below) */
{
    // B20R10F: guard via __forceinline GetSlotState
    // (proven axis).  Flat inline-cast guard (fix3)
    // and flat guard + ushort-lvalue send id
    // (B20R10) both left obj 343 vs orig 345: the
    // inline <1000 proof let VC7.1 emit a
    // 2-byte-shorter movzx for the send id instead
    // of orig xor eax,eax / mov ax,[esi+4].  The
    // getter hides that proof (w14/w50 shape) while
    // its inlined body keeps orig guard selection
    // (mov cx / cmp cx,1000 / jae / movzx ecx,cx /
    // mov edx,slot / test edx / je); send id back
    // to the plain cast form.
    /* B20R12: nested-positive guard, not flat &&
       (fresh axis; getter/register-model/send-id
       tried, obj 341 vs orig 345). Nesting makes
       VC7.1 re-test/reload g_004FC438->m_8 per level
       instead of sharing the flat-&& proof, the +4
       orig keeps; getter still hides id<1000 proof. */
    /* B20R18: template-shaped ushort id local born
       before the guard and reused at Send (the
       natives_tmpl Is()/At() shape that flipped
       GetPlayerTargetPlayer/Actor; prior here: guard
       cast + separate sendId local at the send point
       R17 obj 346 vs orig 345, plain cast 343). One
       id live across the bs EH scope packs into the
       frame pad and widens once at Send (xor/mov ax),
       shaving the extra byte the second params[1]
       reload cost, dtor tail intact. */
    /* B20R22: nested-positive guard restored with
       the ushort id born INSIDE the outer level
       (flat && + pre-guard id B20R21: obj 390 vs
       orig 345, +45, SEH-tail dtor reloc off -- the
       flat form duplicated the reload/test chain and
       cleanup funclet; nested + pre-guard id was 346
       at R18/R20). Id declared between the two guard
       levels is not live across the outer
       g_004FC438/m_8 test, so it packs into the frame
       pad instead of claiming a slot across both
       levels, targeting the last byte (346->345)
       while the single nested bs EH scope restores
       the dtor tail. Id-inside-guard untried; getter,
       model-first and send-id reuse kept. */
    /* B20R23: early-return inverted guard (fresh
       axis; flat && R21 obj 390 and nested-positive
       R22 obj 413 vs orig 345 with SEH-tail dtor
       reloc off -- nesting the bs EH scope inside
       two guard levels duplicated the cleanup
       funclet). Inverted early returns put bs in a
       single top-level EH scope, restoring the dtor
       tail, while id-between-checks, getter,
       model-first, float order and send-id reuse
       are kept. Semantics identical. */
    /* B20R25: single-exit nested-positive guard with
       NO id local live across the bs EH scope, plus a
       named INT send-id local (fresh combination/axis;
       early-return guard R23 obj 381 and scoped-id
       R24 obj 382 vs orig 345 with SEH-tail dtor reloc
       off, nested R22 obj 413 kept an id claimant
       across the bs scope, ushort sendId R17 was 346
       with tail intact, plain cast 343). Nesting bs
       inside the guard with one return at the end
       removes the early-return EH funclets (+36), no
       id crosses the ctor/WriteT span, and the int
       sendId materialises orig xor eax,eax / mov
       ax,[esi+4] / push eax in one claimant instead
       of the ushort local's widen-on-push, targeting
       the last byte. Getter, model-first and float
       order kept. Semantics identical. */
    /* B20R37: one flat && chain, single exit (asm:
       g test je epilogue-no-pop, pool test / push esi /
       je pop-esi tail, id jae and slot je to that SAME
       pop-esi tail 0x480eb1 -- all three guard failures
       share one tail, so the esi save hoists between the
       pool test and its je; nested/return-inside shapes
       R25-R36 gave pool-null a distinct no-pop exit and
       VC7.1 sank push esi below the je, size exact).
       Pool assigned in-chain, par read in third operand. */
    /* B20R38: nested-positive guard (asm: g-null je
       to no-pop epilogue 0x480eb2, but pool test /
       push esi / je to pop-esi tail 0x480eb1 -- the
       esi save hoists between pool test and its je,
       exactly as in matched EditAttachedObject
       0x480ef3-ef7 test/push esi/push edi/je; flat &&
       R37 sank push esi below the pool je, the only
       diff bytes +0x2d..0x30). Getter, model-first,
       vec copy and ushort SendU kept. */
    /* B20R39: flat && with NO pool local (asm:
       mov eax,g / test eax / je no-pop epilogue,
       mov eax,[eax+8] / test eax / push esi / je
       pop-esi tail -- esi save hoists between pool
       test and its je, as in matched
       EditAttachedObject where the pool is a direct
       g->m_8 condition load; the nested
       assignment-in-condition pool local R38 sank
       push esi below the je, sole diff +0x2d..0x30).
       Direct member load in the chain, getter and
       body unchanged. */
    /* B20R40: params direct, no register par alias
       (asm: test eax(pool)/push esi/je pop-esi tail
       0x480d9b-9e; obj R39 sank push esi below the je,
       sole diff +0x2d..0x30. Matched EditAttachedObject
       below uses params direct and VC7.1 hoists its
       callee-saved pushes between test and je; the
       extra register alias claimant here lets it sink
       the esi save into the fallthrough instead.
       Guard/getter/model/vec/send shapes unchanged.) */
    /* B20R41: outer g-only nest, inner pool+slot flat, no pool local (asm: g test je no-pop epilogue 0x480d92, then pool load/test, push esi BETWEEN test and je 0x480d9b-9e to pop-esi tail -- exactly matched EditAttachedObject's inner-condition hoist test/push esi/push edi/je 0x480ef3-f7; flat && R37/R39/R40 and nested pool-local R38 all sank push esi below je, sole diff +0x2d..0x30. Params direct/getter/body unchanged.) */
    /* B20R45: g-null as sole early return, pool/slot
       nested in a bare block (asm: g test je to no-pop
       epilogue 0x480d92, but pool test / push esi / je
       to pop-esi tail 0x480d9b-9e shared with slot-fail
       and body exit, single xor eax return; outer-nest
       R41-R44 let pool-null shortcut to the no-pop
       epilogue, sinking push esi below the je, sole
       diff +0x2d..0x30). Early g return makes pool-null
       fall through to the same final return as the body,
       so the esi save must dominate the pool branch;
       par/pool/body unchanged.) */
    /* B20R46: guard via CNet IsConnectedW61 inline
       (see getter above); register par born before the
       guard, body reads unchanged. */
    /* B20R48: three-level nest, par born inside the
       pool level (asm: g test/je no-pop 0x480d90-92,
       pool load/test, push esi BETWEEN test and je
       0x480d98-9e, mov esi,params only AFTER the je
       0x480da4, then id cmp/slot; R46 flat
       g && IsConnected(par[1]) hoisted the params/id
       load above the pool je -- push esi now matches
       but obj has mov esi at +0x2e where orig has the
       je, sole diff +0x2e..0x31). Pool as its own
       nest level with the par claimant born inside it
       mirrors matched EditAttachedObject (pool test /
       push esi / push edi / je, edi=params load after
       je), so the pool je dominates the params load
       while the esi save still hoists between test
       and je. Slot via GetSlotStateW61, body/send
       unchanged. */
    /* B20R49: register par declared (uninitialized)
       BEFORE the g/pool guard, assigned only inside
       the pool level (asm: pool test / push esi /
       je pop-esi tail / mov esi,params AFTER je
       0x480d9b-a4; par born+init inside pool R48
       sank push esi below je, par born+init before
       guard R46 hoisted mov esi above je). Split
       decl/assign starts the esi claimant region
       before the pool branch so its save hoists
       between test and je, while the params load
       stays dominated by the je. Guard/body/send
       unchanged. */
    /* B20R50: goto shared fail tail (asm: g-null je
       to no-pop epilogue 0x480d92, but pool-null je,
       id jae and slot-null je ALL target the same
       pop-esi tail 0x480eb1, with push esi between
       pool test and its je 0x480d9b-9e and mov
       esi,params after the je 0x480da4; nested R48
       and split decl/assign R49 both sank push esi
       below the je, sole diff +0x2d..0x30). An
       explicit goto to one shared done label makes
       the pool-fail path jump to the same exit the
       body falls through to, so the esi save must
       dominate the pool branch while the params load
       stays after it. Getter/body/send unchanged. */
    /* B20R51: flat && guard, par is the register
       parameter; g-null je no-pop epilogue, pool
       test/push esi/je pop-esi tail, id/slot inside
       getter (asm 0x480d90-dc6). Body/send unchanged. */
    /* B20R53: g-null sole early return (asm je no-pop
       epilogue 0x480d92) + else-if(par) empty tail
       below: pool/id/slot failures all share pop-esi
       tail 0x480eb1 with push esi between pool test
       and je 0x480d9b-9e, so par must be live on the
       pool-fail path; flat && R51 sank push esi below
       je (pool-fail to no-pop epilogue). Empty
       else-if(par) makes par claimant dominate pool
       branch without emitting a use. */
    /* B20R59: register sendId declared (uninitialized)
       BEFORE the g/pool guard, assigned only at the
       Send point below (asm: pool test / push esi /
       je pop-esi tail / mov esi,par after je
       0x480d9b-a4, send id reload xor eax/mov
       ax,[esi+4] 0x480e7e-84; plain-param ternary
       R54-R58 sank push esi below je, sole diff
       +0x2d..0x30, split-decl par R49 also sank).
       A distinct claimant whose region starts before
       the pool branch but whose value is born at the
       send -- after par's last use, so it can take
       esi -- should hoist the esi save between pool
       test and je while the par load stays dominated
       by the je. Guard/body otherwise unchanged. */
    /* B20R76: register par INITIALIZED from params
       before the g check, ternary guard kept (asm:
       g test/je no-pop epilogue 0x480d90-92, pool
       load/test, push esi BETWEEN test and je
       0x480d98-9e to pop-esi tail, mov esi,params
       only after the je 0x480da4; split-decl par
       after g R75, split-decl before guard R49,
       register-param R51/R74 and plain-param ternary
       R54-R59 all sank push esi below the pool je,
       sole diff +0x2d..0x30; par born+init before
       guard R46 hoisted mov esi above the je, but
       there par[1] was a getter-call argument
       evaluated before the pool test inside the
       getter). Here par's first read is in the
       ternary taken arm, dominated by the pool
       test, so VC7.1 can sink mov esi,params below
       the pool je while the initialized claimant,
       live on the shared pop-esi fail tail, forces
       its save to dominate the pool branch -- and
       the g-null je must still skip both, exactly
       the orig placement. Confirm: push esi at
       +0x2d, size stays 345. Refute: mov esi hoists
       above the g/pool je or push still sinks. */
    if (!g_004FC438) { return 0; } /* B20R81: outer g nest, IsConnected inner (asm g test/je no-pop 0x480d90-92, pool test/push esi/je pop-esi tail 0x480d98-9e, mov esi,params after je; early-return+IsConnected R79/R80 and outer-nest+flat-inner R41 sank push esi below je, flat && IsConnected R46 hoisted mov). Nested-positive outer level as in matched EditAttachedObject, par born between levels, inline pool test is inner condition so esi save hoists into test/je gap. */
    /* B20R77: register par born+initialized BETWEEN
       the g check and the pool test (asm: g test/je
       no-pop epilogue 0x480d90-92, pool load/test,
       push esi BETWEEN test and je 0x480d98-9e to
       pop-esi tail, mov esi,params only after the je
       0x480da4; par init before g check R76, split-
       decl after g assigned in ternary arm R75,
       split-decl before guard R49, par inside pool
       level R48, register-param R51/R74 all left the
       sole diff +0x2d..0x30, size exact 345). The
       claimant region now starts exactly where orig
       places the esi save: after the g-null je (so
       g-null still skips push/pop) and before the
       pool branch (so the save must dominate the
       shared pop-esi fail tail), while par's first
       read stays in the ternary taken arm, dominated
       by the pool je, so mov esi,params can sink
       below it. Confirm: push esi at +0x2d, mov esi
       after pool je, size stays 345. Refute: push
       still sinks below je or mov esi lands before
       pool test. */
    /* B20R89: params direct everywhere, par alias
       dropped (asm: g test/je no-pop 0x480d90-92,
       pool load/test, push esi BETWEEN test and je
       0x480d98-9e to pop-esi tail, mov esi,params
       only after je 0x480da4; obj 345 exact, sole
       diff push esi sunk below pool je through
       R88). Params-direct was tried only with flat
       getter R40 / outer-nest flat inner R41, never
       with the pool-level inline guard R82-R88,
       where the argument was always the register
       par alias born between the g and pool tests.
       Matched EditAttachedObject reads params direct
       and VC7.1 hoists its callee-saved pushes into
       the pool test/je gap; the parameter-home
       claimant (live from entry, first read as the
       guard argument dominated by the pool test)
       should likewise force the esi save to dominate
       the pool branch while mov esi,params stays
       after the je. Confirm: push esi at +0x2d, mov
       esi after pool je, size 345. Refute: push still
       sinks or mov esi hoists above pool test. */
    /* B20R75: register par declared (uninitialized)
       AFTER the g early return, assigned only in the
       ternary taken arm below (asm: g test/je no-pop
       epilogue 0x480d90-92, pool load/test, push esi
       BETWEEN test and je 0x480d98-9e to pop-esi tail,
       mov esi,params only after the je 0x480da4;
       register-param R51/R74 and pre-guard split-decl
       R49 sank push esi below the pool je, par born
       inside pool R48 also sank, par born before guard
       R46 hoisted the mov above the je, sole diff
       +0x2d..0x30). Claimant region starting between
       the g test and the pool test mirrors the orig
       save placement exactly: esi save must dominate
       the pool branch (pool/id/slot fails share the
       pop-esi tail) while the params load stays in
       the taken arm, dominated by the pool je.
       Pre-guard sendId claimant and else-if(par) tail
       dropped; send id back to direct cast. */
    /* B20R54: pool/slot as ternary, not flat && (asm:
       g test je no-pop epilogue 0x480d90-92, pool
       load/test, push esi BETWEEN test and je
       0x480d98-9e, je and slot je both to pop-esi
       tail 0x480eb1, mov esi,par after je 0x480da4;
       flat && R51 and else-if(par) R53 sank push esi
       below je, sole diff +0x2d..0x30). Ternary makes
       pool-null produce the guard value on the same
       shared fail path as slot-null instead of a
       short-circuit shortcut to a no-pop epilogue, so
       the par esi save must dominate the pool branch
       while par[1] stays in the taken arm after it.
       Getter/body/send/else-if tail unchanged. */
    /* B20R78: pool bound to a named local between the
       g check and the ternary guard (asm: pool load/test,
       push esi BETWEEN test and je 0x480d98-9e, mov
       esi,params only after the je 0x480da4; direct
       g->m_8 ternary R54/R77, pool assigned in-chain
       flat R37 and assignment-in-condition nested R38
       all sank push esi below the je, sole diff
       +0x2d..0x30, size exact 345). Matched
       EditAttachedObject binds the pool to a scratch
       register (ecx) before its test and VC7.1 places
       both callee-saved pushes in the test/je gap
       0x480ef3-f7; here the pool is reloaded from
       g->m_8 inside the ternary, so no claimant region
       starts at the pool test and the esi save
       shrink-wraps into the fallthrough. A plain pool
       local born after the g-null je (so g-null still
       skips push/pop, orig 0x480d90-92) with the
       ternary/shared pop-esi fail tail and R77 par
       placement kept should start the save region at
       the pool test while mov esi,params stays
       dominated by the je. Confirm: push esi at +0x2d,
       size stays 345. Refute: push still sinks or pool
       local claims a callee-saved register/size moves. */
    /* B20R79: guard via CNet IsConnectedW61 inline
       after the g early return, par born after g
       (asm: g test/je no-pop epilogue 0x480d90-92,
       pool load/test, push esi BETWEEN test and je
       0x480d98-9e to pop-esi tail, mov esi,params
       only after the je 0x480da4, id cmp/slot inside;
       IsConnected R46 was flat g && IsConnected with
       par born before the guard and hoisted mov esi
       above the je; pool-local ternary R78 and direct
       ternary R54/R77 sank push esi below the je,
       sole diff +0x2d..0x30, size exact 345). The
       inline's first condition is the pool test, as
       in matched EditAttachedObject, so the par save
       should hoist into the test/je gap while the
       argument read stays dominated by the pool je.
       Confirm: push esi at +0x2d, size stays 345.
       Refute: mov esi hoists above pool je or push
       still sinks. */
    /* B20R93: pool as reference-to-member, not a
       copy/direct load (asm: g test/je no-pop
       0x480d90-92, pool load/test, push esi BETWEEN
       test and je 0x480d98-9e to pop-esi tail,
       mov esi,params only after je 0x480da4; obj
       exact 345 sole diff push esi sunk below pool
       je through guard shapes/par birth/inline
       guards/params-direct/const/register-const
       R37-R92, pool copy local R78 and direct
       g->m_8 load both sank it). A reference bound
       between the g je and the pool test starts a
       claimant region exactly at the orig save
       point without materialising an address (sole
       use is the this load [g+8]), reseeding
       shrink-wrap so the esi save dominates the
       pool branch while mov esi,params stays
       dominated by the je. Confirm: push esi in
       test/je gap, mov esi after je, size 345.
       Refute: push still sinks, a lea for the
       reference appears, or size moves. */
    /* R140: flat guard, IsConnected inline layer + net/pool/par aliases + connected claimant dropped (exact 345 sole diff push esi sunk below pool je; inline insides varied R82-R139, layer removal untried). Orig pool test, push esi between test/je 0x480d9d, mov esi,params after je, cx bound, slot test. Confirm push esi +0x2d size 345; refute push sinks/size moves. */
    register CPlayerPoolW61 * const pool = g_004FC438->m_8; /* B20R151: const pool claimant (pool plain since R140 flat guard, const/register pool never dosed in this unit; orig mov eax,[eax+8] pool 0x480d98/test eax 0x480d9b/push esi 0x480d9d BETWEEN test and je 0x480d9e, mov esi,params after je 0x480da4, size 345 exact sole diff push esi sunk below pool je). Write-once pool claimant reseeds esi shrink-wrap aiming push esi in test/je gap. Confirm: push esi at +0x2d, mov esi after je, size stays 345; refute: push still sinks or size moves. Same value/order/semantics, mangling unchanged. */ /* R140: flat guard */
    /* R144: sequential inner guards, flat || split (obj 333 vs orig 345 on R140 flat base, R143 positive guard 333->380 refuted; orig three separate branches to pop-esi tail: pool je 0x480d9e, bound jae 0x480db4, slot je 0x480dc6, push esi between pool test/je 0x480d9d). Separate return-0 guards under the retained outer g nest restore distinct branch regions without the positive-guard body duplication. Confirm size grows toward 345, push esi in pool test/je gap; refute stays 333 (merged, inert) or overshoots toward 380. */
    if (pool == 0) { return 0; }
    if (1000 <= *(unsigned short *)(params + 1)) { return 0; } /* B20R160: bound id as typed word deref via pointer arithmetic, cast-of-subscript dropped (exact 345 sole diff push esi sunk below pool je; typed lvalue only inside dropped helper R84 as &par[1], model deref R158, flat-guard bound always cast subscript). Orig mov cx,[esi+4]/cmp cx,0x3e8/jae 0x480dab-b4 after push esi in pool test/je gap 0x480d9d-9e. Word-lvalue birth reseeds params/esi claimant so its save dominates pool branch. Confirm push esi +0x2d, mov esi after pool je, size 345; refute push sinks, canonicalised inert, or size moves. Same low-word value/check. */ /* R156: constant-first bound in flat sequential guard (caller bound >=1000 since R149, constant-first only in dropped helper R125; exact 345 sole diff push esi sunk below pool je; orig pool test 0x480d9b/push esi BETWEEN test and je 0x480d9d-9e/mov esi,params after je 0x480da4/cmp cx,0x3e8 jae). Operand order reseeds id claimant ahead of esi shrink-wrap so save dominates pool branch. Confirm push esi +0x2d, mov esi after pool je, size 345; refute push sinks/canonicalised/size moves. */ /* R149: direct sequential bound+slot guards, getter layer dropped under exact-345 base (r144 form last at 333, r148 const-float quartet proved -12 was folded quartet not guard; orig pool test/push esi between test-je 0x480d9d/cx cmp 0x3e8 jae/movzx/edx slot test, matched EditAttachedObject direct m_24de4). Confirm stays 345 push esi +0x2d; refute size moves/push sinks revert. Getter def kept, IsConnectedW61 still uses it. */
    { register void * const slot = *(pool->m_24de4 + *(unsigned short *)(params + 1)); /* R165: slot lifetime wrapped in inner block ending at null check (exact 345, push esi sunk). Confirm push esi +0x2d; refute sinks. */ /* B20R162: slot index as typed word deref, cast-of-subscript in every dose incl. R161 slot deref (exact 345 sole diff push esi sunk below pool je; orig mov cx,[esi+4]/cmp cx,0x3e8/jae/movzx ecx,cx 0x480dab-ba, slot [eax+ecx*4+0x24de4] 0x480dbd, push esi BETWEEN pool test/je 0x480d9d-9e). Word-lvalue index matching R160 bound form may CSE the cx load and reseed esi shrink-wrap. Confirm push esi +0x2d, mov esi after pool je, size 345; refute push sinks, canonicalised inert, or size moves. Same low-word index/value. */ /* B20R161: slot load as pointer-arith deref, subscript dropped (exact 345 sole diff push esi sunk below pool je; pointer-arith dosed model R158/bound R160, slot subscripted in every dose incl. register-const slot R153/R154). Orig mov edx,[eax+ecx*4+0x24de4]/test edx,edx/je tail 0x480dbd-c6, push esi BETWEEN pool test and je 0x480d9d-9e, mov esi,params after je 0x480da4. Deref birth reseeds slot/params claimant order so esi save dominates pool branch. Confirm push esi +0x2d, mov esi after pool je, size 345; refute push sinks, canonicalised inert, or size moves. Same slot value/check. */ /* R154: register added to const slot claimant (exact 345 sole diff push esi sunk below pool je; const slot R153 flat sequential guard, register slot only inside dropped IsConnected helper R107, register+const in flat guard never). Orig mov edx,slot/test edx,je 0x480dbd-c6, push esi BETWEEN pool test and je 0x480d9d-9e, mov esi,params after je 0x480da4. Explicit edx claimant born in fallthrough reseeds esi shrink-wrap so its save dominates pool branch. confirm=push esi at +0x2d in pool test/je gap, mov esi after je, size 345, slot edx; refute=push still sinks, slot claims saved seat, or size moves. */ /* R153: named const slot claimant in flat sequential guard (orig mov edx,slot/test edx,je 0x480dbd-c6, push esi BETWEEN pool test and je 0x480d9d-9e, mov esi,params after je 0x480da4; named slot only inside dropped IsConnected helper, plain R105/register R107, const never, flat sequential guards R144/R149 always inline slot test). Write-once edx claimant born in fallthrough reseeds esi shrink-wrap so its save dominates pool branch. Confirm: push esi at +0x2d in pool test/je gap, mov esi after je, size 345, slot in edx. Refute: push still sinks, slot folds/inert, or size moves. */ if (!slot) { return 0; } } /* R165: close slot inner scope */ /* R146: bound+slot via existing inline getter (obj 333 vs orig 345; orig mov cx,[esi+4]/cmp cx,0x3e8/jae/movzx ecx,cx/mov edx,slot/test edx/je 0x480dab-dc6 push esi in pool test/je gap; sequential re-cast guards r144 CSE-merge 12B; getter exact-345 pre-r140 never plain base; not r143 positive guard, not r145 IsConnectedPool layer). Confirm cx cmp/jae+edx slot test toward 345 push esi +0x2d; refute inert 333/overshoot. Same checks/order/return. */
    /* R139: model birth restored after the connected guard, immediately before bs (R137 pre-guard model inert, exact 345 sole diff push esi sunk below pool je; orig order never paired with const-ref guard argument R138). Orig pool test 0x480d9b, push esi BETWEEN test and je 0x480d9d-9e, mov esi,params after je, slot je, only then push edi/mov edi,[esi+8] model 0x480dcc-cd ahead of bs ctor: model is not a pre-branch claimant, par/esi alone spans the pool branch. Confirm push esi +0x2d, mov esi after pool je, size 345; refute push still sinks or size moves. Same value/checks/order. */ /* R137: model claimant born BEFORE the connected guard, params[2] read ahead of the pool test (model always born after the guard, before bs, in every dose; exact 345 sole diff push esi sunk below pool je). Orig pool test 0x480d9b, push esi BETWEEN test and je 0x480d9d-9e, mov esi,params after je 0x480da4, push edi/mov edi,[esi+8] model only after slot je 0x480dcc-cd: the esi save dominating the pool branch while its load sinks below it is the signature of a params claimant already live in source before that branch, as id-first R101 made params[1] live in the helper; a second pre-branch par read (model, first used at WriteT) strengthens that live range without a guard use. Params array always valid, same value/checks. Confirm push esi +0x2d, mov esi after pool je, push edi/mov edi after slot je, size 345; refute push esi still sinks, model load or push edi hoists above pool/slot je, or size moves. */
                // B20R13: model declared before bs, matching
                // orig push edi / mov edi,[esi+8] ahead of the
                // bs ctor call; bs-first decl lets VC7.1 sink
                // the model load past the ctor and reshuffle
                // the EH-state/temp-slot scheduling (-4).
                /* B20R43: every body read through par, not params
                   (asm: single esi=params claimant, push esi between
                   pool test and je 0x480d9b-9e, mov esi,params after
                   je 0x480da4; R42 alias was used only in the guard
                   while body params reads birthed a second claimant
                   inside the body, sinking push esi below the je,
                   sole diff +0x2d..0x30 unchanged). One claimant
                   live from before the pool test through the send
                   forces the esi save to dominate the pool branch. */
                register const int model137 = *(params + 2); /* R158: model load as pointer deref, subscript dropped (exact 345 sole diff push esi sunk below pool je; model subscripted in every dose, pointer-arithmetic load never in this unit). Orig push esi BETWEEN pool test and je 0x480d9d-9e, mov esi,params after je 0x480da4, push edi and mov edi,[esi+8] model 0x480dcc-cd. Deref birth reseeds edi claimant graph behind esi shrink-wrap so its save dominates pool branch. Confirm push esi at +0x2d, mov esi after je, edi=model, size 345; refute push sinks, canonicalised inert, or size moves. Same value and order, mangling unchanged. */ /* R155: const added to register plain-int model (exact 345 sole diff push esi sunk below pool je; register model R150, pool register-const R151/R152, slot register-const R153/R154, model now only mutable claimant -- const+register model only in pre-flat enum bundle dropped R141, never plain-int under sequential-guard base). Orig push esi BETWEEN pool test and je 0x480d9d-9e, mov esi,params after je 0x480da4, push edi/mov edi,[esi+8] model 0x480dcc-cd. Write-once edi claimant reseeds esi shrink-wrap so its save dominates pool branch. Confirm: push esi at +0x2d in pool test/je gap, mov esi after je, edi=model, size 345. Refute: push still sinks or size moves. Semantics identical (WriteT copies value), mangling unchanged. */ /* B20R150: register plain-int model completing claimant pair with register params (exact 345 sole diff push esi sunk below pool je; orig push esi in pool test/je gap 0x480d9d, push edi/mov edi,[esi+8] model; register only enum-const bundle dropped R141 at 333). Confirm push esi +0x2d size 345; refute inert/size moves. */ /* R141: plain int model, enum register-const dropped (orig push edi/mov edi,[esi+8] model before bs ctor, push esi between pool test/je, obj 333 vs orig 345 flat-guard base R140). Confirm size moves toward 345, edi=model, push esi in test/je gap; refute size drops further or reshuffle. */ /* R139: model born after guard, before bs, orig order */ CBitW61 bs; /* R147: plain bs decl, copy-init dropped (obj 333 vs orig 345 flat-guard base; orig push esi BETWEEN pool test/je 480d9b-9e, push edi/mov edi,model ahead of lea ecx,bs/call ctor 480dcc-d4, EH-state store sunk into first Write setup 480dfe; copy-init since R112 exact-345 era, plain decl never paired with flat guard/R146 getter base, mirror 480ff0 R146). Removing temporary/copy EH claimant reseeds esi shrink-wrap and model/bs birth order. Confirm size toward 345, push esi in test/je gap, single ctor/dtor; refute inert 333 or overshoot) */ /* B20R112: bs copy-initialization construction form (orig 345: pool test 0x480d9b, push esi BETWEEN test and je 0x480d9d-9e, mov esi,params after je 0x480da4, push edi/mov edi,model 0x480dcc-cd, lea ecx bs/call ctor 0x480dd0-d4; obj exact 345 sole diff push esi sunk below pool je through guard/claimant/optimize doses to R111, bs plain default-declared in every dose of this unit, copy-init only tried on Func00480FF0 R100). Construction-from-temporary makes the bs EH claimant birth a distinct region after the model seat, reseeding shrink-wrap behind the esi save; elided copy emits the same single ctor/dtor pair and frame. Confirm push esi at +0x2d, mov esi after pool je, size 345, single bs ctor/dtor; refute push sinks, copy not elided, or size moves. */
                const volatile float y(*(float *)&params[4]); /* R159: volatile y claimant seat, volatile never dosed in this unit (exact 345 sole diff push esi sunk below pool je; register-const pool/slot/model R151-R155, bound commute R156, y ungrouped R157, model deref R158). Orig y is memory-resident: dword load [esi+0x10] 0x480dd9 stored to frame slot, reloaded from slot for WriteT setup 0x480e16, while push esi sits BETWEEN pool test 0x480d9b and je 0x480d9e and mov esi,params only after je 0x480da4. Volatile forces the y home store plus reload as a distinct claimant in the frame graph behind the esi shrink-wrap, reseeding so the esi save dominates the pool branch. WriteT copies by value, same bits and order, mangling unchanged. Confirm push esi at +0x2d in test/je gap, mov esi after je, size 345, no x87; refute push sinks, size moves, or x87 appears. */ /* R157: y ungrouped from const-float quartet, grouped since R110, never split under flat sequential guard plus register-const pool/slot/model; orig push esi between pool test 0x480d9b and je 0x480d9e, exact 345. Confirm push esi in test/je gap; refute still sunk or size moves. */ const float /* R148: const-float quartet under R140 flat-guard base (obj 333 vs orig 345; orig homes y/x/z/radius in frame slots 0x480dd9-ec before first Write, then copies slot->WriteT temp each write 0x480e16-79, -12 = four folded params reloads; float locals pre-R96 exact-345, const/grouped/direct-init quartet only as int R97/R110/R135-136, never const-float grouped under flat base). True PAWN float type reseats quartet in FP claimant class so homes materialise as orig GP dword slot stores, WriteT<float> same 32 bits. Confirm size toward 345, quartet slot stores before first Write, no x87; refute inert 333, x87, or overshoot. */ /* R136: y direct-init birth, last copy-init member of grouped quartet (z/x/radius direct-init R135, y copy-init in every dose; exact 345 sole diff push esi sunk below pool je). Orig y dword load [esi+0x10] 0x480dd9 to frame slot, push esi BETWEEN pool test and je 0x480d9b-9e, mov esi,params after je. Completing quartet birth form reseeds shrink-wrap so esi save sits in test/je gap. Confirm push esi +0x2d size 345; refute push sinks/size moves. */ /* B20R110: grouped const y/z/x/radius declarators (orig 345: edi=model, dword loads [esi+0x10]/[esi+0xc]/[esi+0x14]/[esi+0x18] to frame slots, push esi between pool test/je +0x2d; obj exact 345 sole diff push esi sunk below pool je; four separate const decls R97-R109, grouped decl never here). One declaration node for the dword quartet reseeds frame-slot claimant graph behind esi shrink-wrap. Confirm push esi +0x2d size 345; refute push sinks/canonicalised. Same values/order. */ /* B20R97: const xyz/radius dword locals (size exact 345, sole diff push esi sunk below pool je; int xyz/radius R96, params reference R95, const register model R94, float/struct-copy locals tried, const on xyz/radius never tried). Orig transfers pure GP dword moves: edi=model 0x480dcd, eax=[esi+0x10]/edx=[esi+0xc]/ecx=[esi+0x14]/edx=[esi+0x18] 0x480dd9-ec stored frame slots, WriteT temps reloaded dwords, no x87. Mutable int locals are equal claimants against model/bs/params chain and may shrink-wrap esi save below pool je 0x480d9b-9e; const write-once dword claimants reseat frame slots as orig GP values aiming push esi in test/je gap. Same values/order, frame/EH unchanged. Confirm: push esi at +0x2d, mov esi after je, size 345; refute: push sinks or size moves. */ /* B20R96: xyz/radius as int dword locals, not float (size exact 345, sole diff push esi sunk below pool je through guard/par-birth/inline-guard/pool+par references R93/R95, const register model R94; float locals in every prior dose, R29 struct copy also float). Orig transfers are pure GP dword moves with no x87 anywhere: edi=model 0x480dcd, eax=[esi+0x10]/edx=[esi+0xc]/ecx=[esi+0x14]/edx=[esi+0x18] 0x480dd9-ec stored to frame slots, WriteT temps reloaded as dwords 0x480e16-79. Float-typed locals keep the four frame slots in an FP claimant/scheduling class that can shrink-wrap the esi save below the pool je at 0x480d9b-9e; int locals reseat them as GP claimants like orig, reseeding whole-function colouring so push esi sits in the pool test/je gap while mov esi,params 0x480da4 stays dominated. WriteT<int> writes the same 32 bits, decl order y/z/x/radius and bs EH scope unchanged. Confirm: push esi at +0x2d, mov esi after pool je, size 345, dword stores only; refute: push still sinks, x87 appears, or size moves. */
                    z(*(float *)&params[5]), /* R135: direct-init birth for z/x/radius dword claimants, copy-init dropped (exact 345 sole diff push esi sunk below pool je; grouped const quartet R110, model direct-init R123, quartet copy-init in every dose; args are expressions, no most-vexing-parse); orig dword loads [esi+0xc]/[esi+0x14]/[esi+0x18] 0x480ddc-ec to frame slots, push esi BETWEEN pool test and je 0x480d9b-9e, mov esi,params after je 0x480da4; confirm push esi +0x2d size 345, refute push sinks/size moves. */
                    x(*(float *)&params[3]),
                    radius(*(float *)&params[6]);
                /* B20R29: xyz as one CVecW61 struct copy
                   from &params[3] (layout/access-path
                   axis, untried here; four separate float
                   locals in every prior dose, obj 343 vs
                   orig 345). A 12-byte struct copy seats
                   the triple in a contiguous stack slot
                   and WriteT reads vec.m_0/m_4/m_8 by
                   displacement instead of four scattered
                   float temps, the +2 orig keeps; radius
                   still declared first, model/bs order
                   and guard/send shapes untouched. */
                WriteAll00480D70(bs, model137, x, y, z, radius); /* R167: forceinline write-sequence helper, five direct WriteT in every dose; confirm push esi in pool test/je gap at 345, quartet slot stores kept, no x87; refute inert push sinks or size moves. */
                /* B20R26: ushort sendId local with an
                   explicit (int) widening cast at the
                   Send call (fresh micro-axis; int
                   sendId / plain cast obj 343, bare
                   ushort sendId R17 obj 346, orig 345).
                   The ushort local forces orig xor
                   eax,eax / mov ax,[esi+4] materialisation
                   (+3 over movzx), while the explicit
                   widening cast lets VC7.1 keep that
                   value in eax instead of the stack
                   round-trip the bare ushort push cost
                   at R17, targeting exactly 345. */
                /* B20R28: ushort send-helper twin
                   SendU00493C10 with bare sendId (fresh
                   axis; every prior dose called the int
                   Send00493C10 with plain cast, int
                   sendId, bare ushort sendId R17, or
                   explicit (int) widening R26, all obj
                   343/346 vs orig 345). The matched
                   EditAttachedObject below sends via
                   SendU; passing the ushort at its
                   declared width removes the widening
                   conversion VC7.1 materialises for the
                   int parameter, targeting the last
                   byte and realigning the SEH dtor tail.
                   Same target function, semantics
                   identical. */
                g_004FC438->SendU00493C10 /* R140: fresh g Send */(g_sz004BE99C, &bs, /* B20R120 net alias, see decl */
                                          *(unsigned short *)(params + 1), 2); /* B20R116: Send id via par alias not params (par dies at guard id load; orig ax=[esi+4] reload 0x480e80 esi live whole body, push esi pool test/je gap +0x2d size 345). Confirm push esi +0x2d; refute sinks/size moves. */
    return 0;
}
#pragma optimize("", on) /* B20R100: restore defaults after Func00480D70, matched siblings below unaffected */

// 0x00480ed0 (PAWN native: EditAttachedObject)
int Func00480ED0(void *amx, int *params)
{
    // R9 fix4: w29 SelectObject shape -- guard on a
    // local id but pass params[1] raw (implicit
    // truncation) to GetPlayer.  The identical inline
    // cast let VC7.1 prove the getter id<1000
    // re-check (cmp ax,1000 / jae, exactly the -10)
    // redundant and drop it; the separate local
    // breaks that proof, ax held across the slot load.
    if (g_004FC438->m_8) {
        unsigned short id = (unsigned short)params[1];
        if (id < 1000 && g_004FC438->m_8->m_24de4[id]) {
        CPlayerW61 *player =
            g_004FC438->m_8->GetPlayer(params[1]);
        if (player && player->Method00484490(params[2])) {
            CBitW61 bs;
            bs.WriteT(params[2]);
            g_004FC438->SendU00493C10(g_sz004BE9A0, &bs,
                                      (unsigned short)params[1], 2);
            player->m_2d41 = 1;
        }
        return 1;
        }
    }
    return 0;
}

// 0x00480ff0 (PAWN native: SetActorPos)
// Size exact, only params/playerPool regs swapped
// (obj edi/ebx, orig ebx/edi, as in the matched
// SetActorFacingAngle twin).
/* B20R38: parameter itself is the par claimant
   (asm push ebx/mov ebx,params 0x481032, edi=
   playerPool 0x481087, ebp=highest 0x48112b;
   matched twin passes params direct). The extra
   par alias local R37 (obj 484 vs orig 486) is an
   added claimant displacing a callee-saved
   push/pop pair; naming the parameter par keeps
   every use identical with no alias local. */
#pragma optimize("s", off) /* dose: size-favour off, obj 394 vs orig 486, orig duplicated Write/guard setups are /O2 shape; confirm size grows toward 486, refute inert */
#pragma optimize("g", on) /* B20R125: global optimizations added, s+x+w retained (obj 484 vs orig 486 missing push/pop pair; t R106 s R112 a R115 w R116 x R122 tried, g never scoped here). Orig four saves esi/ebx/edi/ebp shrink-wrapped +0x23/+0x42/+0x7b/+0xb8, edi=playerPool reload 0x481087 and ebp=highest 0x48112b across calls; global allocation re-prices keeping fourth save pair vs reload. Confirm obj 486 saves at those offsets; refute stays 484/reshuffles. Restore below unchanged. */
#pragma optimize("x", on) /* B20R122: Pentium-Pro scheduling added, s+w retained (obj 484 vs orig 486 missing push/pop pair; t R106 s R112 a R115 w R116 tried, x never scoped here). Orig four saves esi/ebx/edi/ebp shrink-wrapped +0x23/+0x42/+0x7b/+0xb8; scheduling model re-prices keeping fourth save pair vs reload. Confirm obj 486 saves at those offsets; refute stays 484/reshuffles. Restore below unchanged. */
#pragma optimize("a", on) /* R132 a+w */
#pragma optimize("w", on) /* B20R116: w replaces a, s retained (obj 484 vs orig 486 missing push/pop pair; t R106 s R112 a R115 tried w never; orig reloads g pool after Method 0x481087 and highest 0x481123 across calls four saves). Confirm 486; refute 484. */ /* B20R112: size-favour scheduling replacing optimize-t R106 (orig four callee-saved saves shrink-wrapped: push esi=i 0x481013, push ebx=par 0x481032, push edi 0x48106b ahead of Method call with edi=playerPool loaded after it 0x481087, push ebp 0x4810a8 before bs ctor with ebp=highest assigned 0x48112b; obj 484 vs orig 486, one missing push/pop pair through claimant/const/enum/loop/bs doses to R111, optimize-t the only pragma ever scoped to this unit, optimize-s never). Size pricing re-prices keeping the fourth save pair against the reload/shrink-wrap alternative the allocator currently prefers, source/semantics/symbol unchanged, restore pragma below unchanged. Confirm obj 486, saves at +0x23/+0x42/+0x7b/+0xb8; refute stays 484, drops, or reshuffles elsewhere. */ /* B20R106: speed-favour scheduling for this unit only, restore after it below (orig four callee-saved saves shrink-wrapped: push esi=i 0x481013, push ebx=par 0x481032, push edi 0x48106b ahead of Method call with edi=playerPool loaded after it 0x481087, push ebp 0x4810a8 before bs ctor with ebp=highest assigned 0x48112b; obj 484 vs orig 486, one missing push/pop pair through claimant/const/enum/loop/bs doses R25-R105, no optimize pragma ever scoped to this unit). Speed-favour pricing re-prices keeping the fourth save pair against the reload/shrink-wrap alternative the allocator currently prefers. Confirm obj 486, saves at +0x23/+0x42/+0x7b/+0xb8; refute stays 484 or size/reshuffle moves elsewhere. */
int Func00480FF0(void *, register const int * const par) /* B20R120: unnamed amx parameter (obj 484 vs orig 486 missing push/pop pair; orig amx never read, params ebx push/mov 0x481032-33 after pool guard, saves esi/ebx/edi/ebp; unnamed-amx tried only Func00480D70 R118, named dead param-home claimant in every dose here). Dropping name removes dead claimant ahead of par/i reseeding allocation so fourth save pair returns; type/mangling unchanged. Confirm obj 486 saves +0x23/+0x42/+0x7b/+0xb8; refute stays 484. */ /* B20R91: top-level const added to register par parameter (asm: push ebx/mov ebx,params 0x481032-33 after pool guard, par never written, read at guard [ebx+4] 0x48103a, vec [ebx+8..0x10] 0x48105a-64, WriteT id reload and loop id reloads [ebx+4] 0x4810b4/0x481155, four callee-saved saves esi=i/ebx=par/edi=playerPool/ebp=highest; obj 484 vs orig 486 = one missing push/pop pair through register pool R88, register id R89, register const id R90). Const was tried only on highest R87 and id R90, never on par itself (register par alone R45); write-once const home reseeds the ebx claimant profile from entry so allocation priority ahead of vec/playerPool/highest regions restores the missing pair without displacing esi. Top-level const is not part of the function type, mangling unchanged. Confirm: obj 486, saves at +0x23/+0x42/+0x7b/+0xb8, mov ebx,params after pool guard. Refute: stays 484, drops, or mov ebx hoists above pool guard. */ /* B20R45: register on parameter itself */
{
    /* B20R34: register par alias for every params
       read (fresh in this exact shape; register
       par was only tried in the accumulated R16
       shape, getter demotion R33 still swapped).
       Explicit register claimant born first should
       take ebx ahead of playerPool (edi), matching
       orig push ebx at +0x42. */
    /* B20R37: plain par first claimant + twin restore
       below (asm save order esi=i, ebx=params,
       edi=playerPool, ebp=highest; obj 465 vs orig 486
       after R36 dropped playerPool local). */
    /* B20R25: exact matched SetActorFacingAngle twin
       shape (params direct, inline ushort casts in
       guard/WriteT/loop, plain playerPool, pp/highest
       after writes, plain struct-copy vec) plus
       register i as the one fresh lever (obj 441 vs
       orig 486, -45; accumulated par alias R16,
       actorId-before-guard R22, union vec R23,
       register playerPool R21 and direct-Write R24
       each shrank the function further from the
       size-exact twin shape whose only diff was
       params/playerPool regs swapped). Register i,
       live across the bs EH scope and the whole loop,
       is a claimant never tried (register par and
       register playerPool were) and should reseat
       params/playerPool toward orig ebx/edi while
       the twin shape restores the missing 45 bytes.
       Semantics identical. */
    /* B20R26: register claimant moved from i to
       highest (fresh axis; register i R25 obj 484
       vs orig 486 -- it shrank the size-exact twin
       shape by 2, register par/playerPool tried
       earlier, register highest never). Plain int i
       restores the twin's 486-byte frame/loop shape,
       while register highest, born after the bs
       writes and live across the whole loop and its
       Send calls, is the claimant that should reseat
       params/playerPool toward orig ebx/edi without
       register i's -2 shrink. Semantics identical. */
    /* B20R48: register i combined with register
       highest (B20R46) and register par (B20R45)
       (asm: four callee-saved saves -- push esi=i
       first 0x481013, push ebx=params 0x481032, push
       edi=playerPool 0x48106b, push ebp=highest
       0x4810a8; obj 484 vs orig 486 = one missing
       push/pop pair. Register i alone R25, register
       highest alone R26/R43/R46 and register par
       alone R45 each left 484; all three orig
       claimants explicitly register together, with
       playerPool plain for edi, is untried and
       mirrors the four-save allocation). */
    register int i = 0; register int highest; /* R165: highest hoisted to entry beside i, assignment stays after WriteT (484 vs orig 486 missing push/pop). Confirm 486 saves at orig offsets; refute 484. */ /* B20R150: register i completing four explicit orig saved claimants (obj 484 vs orig 486 missing push/pop; orig push esi/xor esi i 0x481013-14, ebx par, edi playerPool, ebp highest; par/playerPool R147 highest R148 register, i plain R140). Confirm obj 486 saves; refute stays 484/size moves. */ /* R140: plain i, plain-form restoration id/pp/highest/loop (obj 484 vs orig 486 missing push/pop; orig re-reads par[1] ax/cx/cx, highest via fresh g, plain counted loop, 4 saves). Confirm 486 saves +0x23/+0x42/+0x7b/+0xb8 cx re-reads; refute 484/shrink revert. */ /* B20R123: i direct-init birth, copy-init dropped (obj 484 vs orig 486 missing push/pop pair thru sxw pragmas R122; i copy-init in every form since enum R97, no direct-init dose in this unit). Orig i=esi first claimant, push esi/xor esi,esi +0x23, saves esi/ebx/edi/ebp +0x23/+0x42/+0x7b/+0xb8. Direct-init birth of the head claimant reseeds save-region allocation so fourth pair returns. Confirm: obj 486, saves at those offsets; refute: stays 484 or reshuffles. */ /* B20R97: enum-typed register loop index (obj 484 vs orig 486, one missing push/pop pair; enum highest R96, const playerPool R95, do-while, register/const par/pool/id/actor/highest, volatile vec/pp tried, i type class never varied). Orig i is esi: push esi/xor esi,esi entry, loop cmp si,0x3e8, tail inc esi/cmp esi,ebp highest/jle 0x481186-89, while par ebx, playerPool edi, highest ebp live across Send. Plain int i can coalesce with int highest/id claimant chain and rotate callee-saved seating dropping a save pair; enum i distinct claimant claims esi at birth. Increment cast below, bound/index/Send promote identically, frame/EH unchanged. Confirm: obj 486, saves at +0x23/+0x42/+0x7b/+0xb8, esi i ebp highest; refute: stays 484. */ /* B20R83: register i + plain actor claimant swap (see actor decl) */ /* B20R56: plain i, register hint dropped (asm: push esi/xor esi,esi/cmp ecx,esi 0x481013-16, four callee-saved saves esi/ebx/edi/ebp; obj 484 vs orig 486 = one missing push/pop pair. Register i alone R25 shrank the size-exact matched-twin shape by exactly 2, and re-adding it in the R48 combination stayed inert at 484 through getter R54; plain i as in matched SetActorFacingAngle, combined with current getter/split-decl shape, is untried). */
    /* R139: named result claimant dropped, literal returns restored (R137 result137 inert at 484 vs orig 486 missing push/pop pair; literal form never paired with pool!=i guard R138). Orig has no result local: fail tails xor eax,eax (0x48101a/0x481090/0x4811c5), success mov eax,1 after bs dtor and ebp/edi/ebx pops 0x48118b-a2, four saves esi=i/ebx=par/edi=playerPool/ebp=highest shrink-wrapped. A result value live from entry to every exit is an extra claimant competing with that save set. Confirm obj 486, saves +0x23/+0x42/+0x7b/+0xb8, literal xor/mov eax tails; refute stays 484. Same values/checks/order, bs dtor still runs before return 1. */ /* R137: single named result claimant born after i, before pool guard; id/actor early returns and final return all return result137, success assigns result137 = 1 and falls through (literal return 0/1 tails in every dose; obj 484 vs orig 486 missing one push/pop pair). Orig xor eax,eax on id/actor fail tails 0x4811c5/0x481090, mov eax,1 only after bs dtor and pops 0x4811a2, four saves esi/ebx/edi/ebp: a result value live from entry across vec/Method/bs/loop to every exit is the one claimant class never present, aiming to restore the fourth save pair at ebp=highest seating. Same values, bs dtor on fallthrough as on return 1. Confirm obj 486, saves +0x23/+0x42/+0x7b/+0xb8, fail tails xor eax, success mov eax,1 after pops; refute stays 484, result claims a saved seat displacing highest/par/playerPool homes, or size moves. */
    CActorPoolW61 * const pool = g_004FC438->m_28; /* R156: const added to plain actor pool (register-const pool only pre-plain R92, plain since R143, const+plain never; obj 484 vs orig 486 missing push/pop pair; orig mov ecx,[eax+0x28] 0x48100a, cmp ecx,esi 0x481016, pool write-once dying at actor load mov ecx,[ecx+edx*4+0x1f40] 0x48104b, saves esi/ebx/edi/ebp +0x23/+0x42/+0x7b/+0xb8). Write-once ecx claimant completes const set (playerPool R154, actor R155) reseeding allocation toward fourth save pair. Confirm obj 486, saves at orig offsets; refute stays 484/reshuffles. */ /* R143: plain pool */ /* R134: pool direct-init birth, copy-init dropped (obj 484 vs orig 486 missing push/pop pair; direct-init only enum i/id/highest R123/R126/R124 in this unit, pointer claimant never). Orig pool ecx=[g+0x28] 0x48100a before sub esp/push esi, saves esi/ebx/edi/ebp. Confirm obj 486 saves +0x23/+0x42/+0x7b/+0xb8; refute stays 484. Pointer direct-init, not a class local (no most-vexing-parse). */ /* B20R92: const added to register pool (orig pool ecx scratch, push esi/xor esi/cmp ecx,esi, ebx=params, actor slot base ecx, pool dead before vec stores; obj 484 vs orig 486 one missing push/pop pair through register pool/id/const id/const par). Const tried on highest/id/par never pool, earliest write-once claimant plain register since R88; write-once const home reseeds pool allocation priority at entry ahead of id/vec/playerPool/highest, restoring missing pair without displacing esi. Confirm: 486 saves orig points pool ecx dead before vec; refute: stays 484 or pool claims callee-saved. */ /* B20R88: register pool, the only orig claimant never hinted (asm: pool to ecx 0x48100a, cmp ecx,esi 0x481016, actor slot base 0x48104b, dies before vec stores/push edi 0x48106b; obj 484 vs orig 486 = one missing push/pop pair through register i/par/actor/playerPool/pp/highest, volatile vec/pp, const highest R25-R87). Register hints move seating here (register i 486->484 R25, plain actor 484->480 R75); hinting the untouched early pool claimant should restore the missing pair and reseat ebx=par/edi=playerPool/ebp=highest. Confirm: obj 486, saves at +0x23/+0x42/+0x7b/+0xb8. Refute: stays 484, drops, or a save lands ahead of the pool guard. */
    if (pool) { /* R143: plain guard */ /* R138: pool guard explicit compare against i, implicit truth dropped (obj 484 vs orig 486 one missing push/pop pair thru claimant/polarity/direct-init/result doses R25-R137; explicit compare-against-i never tried). Orig cmp ecx,esi/jne 0x481016-18 with esi=i=0, same zero-register compare at actor 0x481052-54 and playerPool 0x48108a-8c, saves esi=i 0x481013/ebx=par 0x481032/edi=playerPool 0x48106b/ebp=highest 0x4810a8. Reading i at the first guard makes its claimant live ahead of the ebx save, reseeding allocation so the fourth save pair returns; i is 0 here, same check. Confirm obj 486, saves at +0x23/+0x42/+0x7b/+0xb8; refute stays 484 or size moves. */ /* B20R121: pool guard nested-positive, early return dropped (obj 484 vs orig 486 missing push/pop pair; actor/id polarity R101/R103 flipped, pool early-return in every dose since R25 twin restore). Orig cmp esi,ecx/jne forward over fail block 0x481016-18, saves esi/ebx/edi/ebp. Nested layout reseeds save regions so fourth pair returns. Confirm obj 486 saves +0x23/+0x42/+0x7b/+0xb8; refute stays 484 or reshuffles. */
    /* B20R52: register actor (asm: actor loaded/tested
       0x48104b-54, held across vec x/y/z stores to the
       Method this-call 0x48106f-7d, push edi between vec
       stores 0x48106b; obj 484 vs orig 486 = one missing
       callee-saved push/pop pair, and register
       i/par/playerPool/highest R48-R51 all inert at 484).
       Actor is the one orig claimant never given register:
       its region ends at the Method call, exactly where
       playerPool's edi region begins (load 0x481087), so
       it can claim the edi save at 0x48106b and hand the
       register to playerPool, restoring the missing pair
       without displacing esi=i/ebx=par/ebp=highest. */
    /* B20R83: plain actor, register hint moved to i (orig actor scratch ecx, push edi 0x48106b is playerPool save, push ebp 0x4810a8 highest; register actor claims a callee-saved seat orig does not have, displacing highest's pair, obj 484/486) */ /* B20R76: register actor restored + plain split pp below (asm: four callee-saved saves esi=i 0x481013, ebx=par 0x481032, edi=playerPool push 0x48106b/load 0x481087, ebp=highest push 0x4810a8/assign 0x48112b, pp reload only in scratch eax 0x481123-28; plain actor R75 dropped obj 484->480 vs orig 486, so register actor was holding two push/pop pairs, not saturating). Restoring it returns to the known 484; the new lever is pp: split-declared PLAIN pp (register pp R53/R74 kept through R75) stops pp claiming ebp ahead of plain highest R74, so highest -- live across the loop/Send, cmp esi,ebp -- takes the ebp save before the bs ctor and pp stays the scratch reload, +2 to 486. Confirm: obj 486 with push ebp at +0xb8. Refute: obj stays 484 (pp was not the ebp claimant) or drops (claimant set still saturated). */ /* B20R75: plain actor, register hint dropped (asm: actor in scratch ecx 0x48104b-54 held across vec stores to Method this-call, push edi between vec stores 0x48106b is the playerPool save hoisted ahead of the call, edi loaded [g+8] after it 0x481087; obj 484 vs orig 486 = one missing push/pop pair, register actor R52 inert in older shape and now saturates claimant priority with register par/playerPool/pp). Plain actor stays in ecx as orig, leaving split-declared register playerPool sole edi claimant so its save lands at 0x48106b and the missing pair returns. Getter/vec/loop unchanged. */
    /* B20R54: guard via GetActorW61 inline getter
       (asm id bound+slot load+null test 0x48103a-54
       as one inlined getter; direct m_1f40 access in
       every prior dose, obj 484 vs orig 486). Implicit
       ushort truncation of par[1] keeps mov ax,[ebx+4]
       /cmp ax,1000; body/loop unchanged. */
    /* B20R77: direct twin guard, getter dropped (asm
       0x48103a-54: mov ax,[ebx+4]/cmp ax,1000/jae/
       movzx edx,ax/mov ecx,[ecx+edx*4+0x1f40]/cmp
       ecx,esi/je -- byte-for-byte the matched
       SetActorFacingAngle guard shape; obj 484 vs
       orig 486 = one missing callee-saved push/pop
       pair through R76). The GetActorW61 getter
       (R54) carries a register temp e inside the
       inlined body, an artificial claimant orig
       does not have (actor dies in scratch ecx);
       it was never removed in the current shape
       (register par/actor/playerPool, plain i/
       highest/pp, array vec). Direct m_1f40 access
       as in the matched twin removes that claimant
       so highest/pp can take the ebp save before
       the bs ctor. Confirm: obj 486, push ebp at
       +0xb8. Refute: obj stays 484 or drops. */
    /* B20R89: register ushort id local for the guard
       (asm: mov ax,[ebx+4]/cmp ax,0x3e8/jae tail/
       movzx edx,ax/mov ecx,slot/cmp ecx,esi/je tail
       0x48103a-54, four callee-saved saves esi=i/
       ebx=par/edi=playerPool/ebp=highest; obj 484
       vs orig 486 = one missing push/pop pair
       through register pool R88). Every prior dose
       used inline ushort casts of par[1] in the
       guard (twin form); a named id claimant was
       never tried here -- matched EditAttachedObject
       guards on a ushort id local and keeps all its
       callee-saved saves. The register id claimant,
       born at the guard and dead at the slot load,
       reseeds allocation priority ahead of the vec/
       playerPool/highest regions so the missing
       pair returns without displacing esi/ebx.
       Confirm: obj 486, saves at +0x23/+0x42/+0x7b/
       +0xb8, id still ax. Refute: stays 484, drops,
       or id claims a callee-saved seat. */
    /* B20R103: id guard polarity -- early return,
       body in bare block (orig push ebx/mov
       ebx,params 0x481032-33, ax=[ebx+4] cmp
       0x3e8 jae 0x4811bd, actor je to the SAME
       tail 0x4811bd popping ebx/esi only, push
       edi 0x48106b, push ebp 0x4810a8; obj 484
       vs orig 486, one missing push/pop pair
       through claimant/loop/bs doses R25-R100,
       actor guard flipped early-return R101 but
       id guard always nested-positive with
       id-fail falling through past the body to
       the final return 0). Early id return makes
       id-fail and actor-fail one shared exit
       shape in source, so the ebx=par save region
       dominates both branches as orig instead of
       shrink-wrapping; bare block keeps decl
       scopes/EH/bs lifetime identical. Same
       checks/values/order. Confirm: obj 486,
       saves at +0x23/+0x42/+0x7b/+0xb8, id/actor
       tails pop ebx/esi only. Refute: stays 484,
       or tails gain edi/ebp pops / size moves. */
    if (*(unsigned short *)(par + 1) >= 1000) /* R140: plain par re-read */ { /* B20R118: constant-first id guard (orig mov ax,[ebx+4]/cmp ax,0x3e8/jae 0x48103a-42, four saves esi/ebx/edi/ebp; obj 484 vs orig 486 missing push/pop pair, id>=1000 spelling since R103 through claimant/const/enum/volatile/pragma/WriteT-int doses, constant-first only tried loop bound R110/highest guard R111). Operand order reseeds id claimant ahead of vec/playerPool/highest aiming restore fourth save pair. Confirm obj 486 saves +0x23/+0x42/+0x7b/+0xb8; refute stays 484/canonicalised. Same unsigned test via promotion. */
        return 0; /* R139 literal fail return */
    }
    {
        register CActorW61 * const actor = (pool-> /* R155: const added to register actor (obj 484 vs orig 486 missing push/pop pair; register actor R152, actor==i guard R153, register-const playerPool R154; const actor only plain R94 / register-const pre-plain-base R98, never under current claimant set). Orig actor ecx slot load 0x48104b, cmp ecx,esi/je 0x481052-54, held write-once to Method this-call 0x48107d, push edi 0x48106b between vec stores, saves esi/ebx/edi/ebp +0x23/+0x42/+0x7b/+0xb8. Write-once ecx claimant reseeds allocation so fourth save pair returns. Confirm: obj 486, four saves at orig offsets, actor ecx. Refute: stays 484, actor claims callee-saved seat, or size moves. Semantics identical (pointee still mutable), mangling unchanged. */ /* R143: plain actor */m_1f40[(unsigned short)par[1]] /* R140: plain par re-read */); /* R135: actor direct-init birth, copy-init dropped (direct-init dosed i/id/highest/pool, actor copy-init in every form); orig actor slot load ecx,[ecx+edx*4+0x1f40] 0x48104b held to Method call, saves esi/ebx/edi/ebp; confirm obj 486 saves +0x23/+0x42/+0x7b/+0xb8, refute stays 484/reshuffles. */ /* B20R98: register const-init actor (obj 484 vs 486 missing push/pop; register actor mutable split R52/R76, const actor R94 plain, combo untried; actor region ends where edi save sits). Confirm 486 actor ecx; refute 484/callee-saved. */ /* B20R94: const-init actor in nested guard (orig actor write-once in scratch ecx 0x48104b-54, held across vec stores to Method this 0x48107d; split-decl mutable actor assigned in flat-&& guard in every dose R25-R93, obj 484 vs orig 486 missing one push/pop pair; const tried on highest/id/par/pool R86-R92, never actor). Write-once const home removes the mutable stack-home claimant, reseeding allocation ahead of vec/playerPool/highest so the missing save pair returns; birth point and check order unchanged. Confirm: obj 486, saves +0x23/+0x42/+0x7b/+0xb8, actor still ecx. Refute: stays 484, drops, or actor claims a callee-saved seat. */
        /* B20R101: branch polarity -- actor guard as
           early return, not nested positive (orig
           actor cmp ecx,esi/je fail tail 0x481252-54
           popping only ebx/esi, push edi hoisted
           between vec stores 0x48106b ahead of the
           Method call, edi=playerPool loaded after
           it 0x481087, push ebp before bs ctor
           0x4810a8; obj 484 vs orig 486, one missing
           push/pop pair through claimant/loop/bs
           doses R25-R100, actor guard always nested
           positive). Early-return layout makes the
           vec/Method/playerPool/bs region dominate
           the return-1 tail instead of nesting
           inside the actor branch, reseeding the
           edi/ebp save regions so the missing pair
           returns. Same checks/values/order.
           Confirm: obj 486, saves at
           +0x23/+0x42/+0x7b/+0xb8. Refute: stays
           484, or actor-fail tail gains edi/ebp
           pops / size moves. */
        if (actor == (CActorW61 *)i) { /* R153: actor guard explicit compare against i (orig cmp ecx,esi/je 0x481052-54 with esi=i=0, not test ecx,ecx; obj 484 vs orig 486 missing push/pop pair, saves esi/ebx/edi/ebp +0x23/+0x42/+0x7b/+0xb8; compare-against-i tried only on pool guard R138 and reverted plain R143, actor guard implicit-truth in every form incl. polarity flip R101). Reading i claimant at actor test, ahead of push edi 0x48106b, reseeds allocation so fourth save pair returns. Confirm: obj 486, cmp ecx,esi at actor test, four saves at orig offsets. Refute: stays 484, folds to test ecx,ecx inert, or size/seat moves. */
            return 0; /* R139 literal fail return */
        }
        /* B20R29: vec built field-by-field into an
           uninitialized CVecW61 instead of one struct
           copy (layout/access-path axis; plain copy in
           the size-exact twin shape and union vec R23
           both left obj 484 vs orig 486, register
           claimants i/highest/pp all inert at 484).
           Three explicit float field stores through
           vec.m_0/m_4/m_8 break the copy's register
           coalescing and materialise the stack vec
           orig keeps (+2), while every later vec field
           read, the loop and pp/highest placement stay
           exactly as the matched twin. */
        /* B20R37: playerPool declared before vec/Method
           (asm push edi 0x48106b ahead of Method call
           0x48107d, edi loaded [g+8] after it 0x481087)
           and vec as one struct copy (asm x/y stored to
           contiguous stack slots 0x481060/64, z pushed
           from register copy, WriteT reloads vec fields
           by displacement; field stores R29 shrank twin). */
        /* B20R39: int-field vec clone (asm: every
           vec transfer is a dword mov -- x/y stored
           [esp+0xc]/[esp+0x10], z loaded to eax,
           pushed from register copy and stored late
           [esp+0x1c], x/y reloaded for the call; no
           fld/fstp anywhere, and callee 0x48f280
           itself takes three ints. Float-field vec
           copy/field-stores R29-R38 all obj 484 vs
           orig 486; int fields force the mov
           store/reload pattern orig keeps, +2).
           WriteT reads below stay float-typed via
           the same reinterpret casts. */
        /* B20R42: int vec via inline ctor construction
           (asm: x stored [esp+0xc] 0x481060, y stored
           [esp+0x10] 0x481067, z loaded eax, pushed
           from register copy and stored late
           [esp+0x1c] 0x481064-73, x/y reloaded for
           Method call 0x48106f-7c, WriteT reloads vec
           slots -- a real contiguous vec local whose
           fields are stored once at construction;
           int struct copy R39/R40 obj 484 and int
           field-by-field R41 obj 480 vs orig 486, so
           field stores moved AWAY and copy is -2.
           Ctor construction, never tried here, makes
           VC7.1 materialise the vec slot and the
           three dword stores as one construction
           region instead of coalescing copy/field
           stores into temps, targeting +2 over copy.
           Method/WriteT reads unchanged.) */
        /* B20R43: int vec back to plain struct copy (asm: x/y
           dword stores to contiguous slots 0x481060/64, z in
           eax pushed from register copy and stored late
           0x48106c-73, x/y reloaded for Method 0x48106f-7c,
           WriteT reloads vec slots; ctor construction R42
           moved AWAY 484->480 vs orig 486, field stores 480,
           int copy was 484). Copy restores the contiguous
           slot + late z store scheduling. */
        /* B20R51: register playerPool declared
           (uninitialized) BEFORE vec/Method, assigned
           after the Method call below (asm: push edi
           0x48106b between vec stores, BEFORE Method
           call 0x48107d, but edi loaded [g+8] only
           after it 0x481087; register playerPool
           born+init after Method R50 inert obj 484
           vs orig 486 = one missing push/pop pair).
           Split decl/assign starts the edi claimant
           region ahead of the call so its save lands
           at 0x48106b while the load stays after. */
        /* B20R95: playerPool split decl removed, const-init at load below */ /* B20R84: plain playerPool, register hint dropped under R82 volatile-vec+R83 register-i/plain-actor shape (orig push edi 0x48106b, edi=[g+8] 0x481087 loop base across Send, push ebp 0x4810a8 highest; obj 484 vs 486 missing push/pop pair; register playerPool R50/R51 predates volatile vec and R83 claimant swap, matched twin playerPool is plain -- hint saturates priority and displaces highest's ebp pair, plain lets loop liveness seat edi and highest claim ebp, +2) */
        /* B20R57: three separate int locals x/y/z, not a
           struct copy (asm: x=[ebx+8] stored [esp+0xc]
           0x48105a-60, y=[ebx+0xc] stored [esp+0x10]
           0x48105d-67, z=[ebx+0x10] in eax pushed from
           register copy and stored late to its slot
           0x481064-73, x/y reloaded for Method pushes
           z/y/x 0x48106e-7c, WriteT reloads the three
           slots in x/y/z order; no fld/fstp anywhere.
           Struct copy/field-stores/ctor/union vec
           R23-R56 all obj 484 vs orig 486, register
           claimants inert. Separate int locals are
           three distinct stack claimants whose stores
           cannot coalesce into one copy, materialising
           the slot pattern and the missing push/pop
           pair (+2). Declared z,y,x so slot order is
           x lowest as in orig. */
        /* B20R59: int vec[3] array initializer, not
           separate locals/struct copy (asm: x=[ebx+8]
           stored [esp+0xc], y=[ebx+0xc] stored
           [esp+0x10], z=[ebx+0x10] in eax pushed from
           register copy and stored late to contiguous
           slot [esp+0x14] 0x48105a-73, x/y reloaded
           for Method pushes z/y/x, WriteT reloads the
           three slots; separate int locals R57 moved
           AWAY 484->480 vs orig 486, struct copy/
           field-stores/ctor/union all 484/480). Array
           initializer is the untried layout axis: one
           contiguous 12-byte claimant with element
           stores in x/y/z order, materialising the
           slot store/reload pattern and push/pop
           pairs orig keeps. */
        volatile int vec[3] = {par[2], par[3], par[4]}; /* B20R82: volatile vec (see reasoning above) */
        actor->Method0048F280(vec[0], vec[1], vec[2]);
        /* B20R33: playerPool/pp via __forceinline
           GetPlayerPoolW61 getter (asm: ebx=params,
           edi=playerPool; obj swaps them, size
           exact; register i/highest/pp/playerPool
           and par alias all tried, plain pp R32
           still swapped). The getter call shape
           demotes the playerPool claimant below
           params in allocation order, reseating
           params to ebx and playerPool to edi,
           while inlined body keeps mov edi,[eax+8]
           and the pp reload for highest. Vec field
           stores and player-local loop kept. */
        /* B20R36: no playerPool local; null-check
           g_004FC438->m_8 directly and let pp
           (born after the bs writes, as in the
           matched SetActorFacingAngle twin) carry
           the pool into the loop. Orig: ebx=params
           (push ebx 0x481032), edi=[g+8] tested at
           0x481087, loop base edi, pp reload only
           in eax for highest (0x481128); obj swaps
           ebx/edi because the playerPool local
           claimant outranks params. Removing the
           local demotes the pool claimant to pp's
           twin position, reseating params to ebx
           and pool to edi; CSE keeps the checked
           m_8 load in edi across the bs scope. */
        /* B20R37: playerPool local restored (asm edi=
           [g+8] 0x481087, cmp edi,esi/jne 0x48108a, loop
           base edi; R36 direct-check+pp-loop folded it,
           obj 465 vs orig 486). */
        /* B20R50: register playerPool, combined with
           register i/par/highest (asm: four callee-saved
           saves esi=i 0x481013, ebx=params 0x481032,
           edi=playerPool loaded [g+8] 0x481087 and loop
           base, ebp=highest 0x4810a8; obj 484 vs orig
           486 = one missing push/pop pair, and every
           R43-R49 dose left playerPool plain so VC7.1
           can keep it stack-resident/reloaded instead
           of claiming edi). Register playerPool was
           only tried alone in the old R21 shape, never
           with the other three orig claimants explicit.
           Body/loop unchanged. */
        register CPlayerPoolW61 * const playerPool = g_004FC438->m_8; /* R154: const added to register playerPool (obj 484 vs orig 486 missing push/pop pair; register+const only pre-plain R99, register alone under plain base R147, const never with split highest R148/register i R150/actor-compare R153). Orig push edi 0x48106b ahead of Method call, mov edi,[eax+8] playerPool 0x481087, cmp edi,esi, edi loop base, saves esi/ebx/edi/ebp +0x23/+0x42/+0x7b/+0xb8. Write-once edi claimant reseeds allocation so fourth save pair returns. confirm=obj 486, four saves at orig offsets, edi=playerPool; refute=stays 484 or seat/size moves. */ /* R147: register playerPool under plain-form base (obj 484 vs orig 486 missing push/pop pair; orig push edi 48106b ahead of Method call, mov edi,[eax+8] 481087, edi loop base across bs/Send, saves esi/ebx/edi/ebp +0x23/+0x42/+0x7b/+0xb8; plain since R141, register only pre-R140 shapes R50/R88/R99, never with plain i/id/pool/actor + register highest R144 + plain bs R146). Confirm obj 486 saves at orig offsets edi=playerPool; refute stays 484 or seat/size moves) */ /* R141: plain pointer playerPool, const-reference dropped (orig edi=playerPool 0x481087, saves esi/ebx/edi/ebp, obj 484 vs 486 missing push/pop; plain i/id/highest/loop R140, reference playerPool last non-plain claimant). Confirm obj 486 saves +0x23/+0x42/+0x7b/+0xb8; refute stays 484. */ /* R136 fix: reference direct-init reverted to copy-init (VC7.1 C2061 most-vexing-parse, CI 49816330710); direct-init lever refuted by compile, copy-init form stands. */ /* B20R109: playerPool const reference alias (obj 484 vs orig 486 missing push/pop; enum id R108, highest-guard R107, optimize-t R106, register player R105, register+const copy R99). Orig push edi 0x48106b, mov edi,[g+8] after Method 0x481087, edi loop base 0x48113f/14a. Confirm obj 486 saves +0x23/+0x42/+0x7b/+0xb8; refute 484/reloads. */ /* B20R99: register+const playerPool combo. Confirm obj 486 four saves; refute stays 484. */ /* B20R95: const-init playerPool, write-once edi claimant (obj 484 vs orig 486 one missing push/pop; orig edi=playerPool write-once push edi 0x48106b before Method, mov edi,[g+8] 0x481087, loop base across Send -- const tried par/pool/id/highest/actor never playerPool; const-init load point removes mutable split-decl stack-home claimant edi save shrink-wraps ahead Method. Confirm obj 486 saves +0x23/+0x42/+0x7b/+0xb8; refute 484) */ /* B20R51: assign split-declared register playerPool after Method (asm mov edi,[g+8] 0x481087) */
        if (playerPool != (CPlayerPoolW61 *)i) { /* B20R160: playerPool guard explicit compare against i, implicit truth dropped (obj 484 vs orig 486 missing push/pop pair; explicit-vs-i tried pool R138/actor R153, player explicit R159, playerPool guard implicit in every dose). Orig cmp edi,esi/jne 0x48108a-8c with esi=i=0, edi=playerPool, saves esi/ebx/edi/ebp. Compare form reseeds edi claimant against esi so fourth save pair returns. Confirm obj 486, saves +0x23/+0x42/+0x7b/+0xb8; refute stays 484 or size moves. Same check, i is 0 here. */ /* B20R127: playerPool guard polarity flipped to nested-positive, last guard never flipped (pool R121/actor R101/id R103 done; orig cmp edi,esi/jne forward over fail epilogue to push ebp = nested-positive layout; obj 484 vs orig 486, fourth save pair missing). Confirm: 486 saves +0x23/+0x42/+0x7b/+0xb8; refute: inert 484 or reshuffle. */
        /* B20R28: pp/highest back AFTER the bs writes
           (matched twin placement; before-bs R27
           shrank obj 484->473, -13 vs orig 486, as
           VC7.1 folded the early pp load into
           playerPool) plus register pp as the fresh
           claimant (register i R25 / register highest
           R26 both 484, register playerPool R21,
           register pp never tried). Register pp born
           after the writes should claim a callee-saved
           register for its push/pop pair (+2, exactly
           the R26 deficit) and reseat params/
           playerPool toward orig ebx/edi, while plain
           highest restores the twin loop shape.
           Semantics identical. */
        /* B20R43: register highest declared BEFORE bs, assigned
           after the writes (asm: push ebp 0x4810a8 immediately
           before bs ctor lea/call 0x4810a9-ad, ebp assigned
           only at 0x48112b after all WriteT calls, then live
           across loop/Send cmp esi,ebp 0x481187; highest born
           after writes in every prior dose, register-highest
           R26 included). Early claimant region mirrors the
           ebp save placement and should restore the missing
           push/pop pair (+2 over the 484 copy shape). */
        /* B20R46: register highest declared BEFORE bs,
           assigned after the writes, combined with the
           B20R45 register-par parameter and pp reload
           (asm: push ebp 0x4810a8 immediately before bs
           ctor lea/call, ebp assigned only 0x48112b after
           all WriteT calls, cmp esi,ebp in loop; obj 484
           vs orig 486 = one missing callee-saved push/pop
           pair). Register-highest-before-bs R43 was tried
           only with plain par and no pp; plain highest
           R45 keeps the deficit. Early register claimant
           region mirrors the ebp save placement ahead of
           the ctor while assignment stays after writes. */
        /* B20R78: register hint restored on split-declared highest (asm push ebp 0x4810a8 immediately before bs ctor, ebp assigned only 0x48112b after WriteT calls, cmp esi,ebp in loop; obj 484 vs orig 486 through R77). Plain highest R74 was chosen when register par/actor/playerPool/pp/highest plus the GetActorW61 getter's register temp saturated claimant priority; R77 removed that getter claimant (direct m_1f40 twin guard) but kept plain highest, and register highest has not been retried in the post-getter shape (register i/par/actor/playerPool, plain i/pp, array vec). With one fewer artificial claimant, the explicit register hint on the split declaration should let highest claim the ebp save ahead of the ctor while pp stays the scratch eax reload 0x481123-28, restoring the missing pair. Confirm: obj 486, push ebp at +0xb8. Refute: obj stays 484 (hint still saturated/inert) or drops. */ /* B20R74: plain highest split-decl, register hint dropped (asm push ebp before bs ctor, ebp=highest assigned after writes; obj 484 vs orig 486 missing push/pop pair with register par/actor/playerPool/pp/highest all hinted saturating priority). Plain highest split-decl + register pp combo untried; ebp seat forced by loop liveness across Send. */
        /* B20R53: register pp declared before bs,
           assigned after writes (asm push ebp
           0x4810a8 before bs ctor, pool reload in
           scratch eax 0x481123-28, ebp=highest
           0x48112b; obj 484 vs orig 486 = one
           missing push/pop pair, register
           i/par/actor/playerPool/highest R48-R52
           inert, pp assigned-before-bs R27 shrank,
           pp born after writes R46/R48 inert).
           Split-declared register pp claimant
           region starts ahead of ctor like ebp
           save, assignment stays at orig reload. */
        /* B20R80 pp removed; was B20R79: register pp restored, combined with register highest R78 + direct guard R77 (asm push ebp 0x4810a8 before bs ctor, pp reload scratch eax 0x481123-28, ebp=highest 0x48112b; obj 484 vs orig 486 missing push/pop pair. Register pp alone had plain highest + getter guard R53-R75; register highest alone plain pp R78; both register in post-getter shape untried). Split-decl claimant region starts ahead of ctor like ebp save. Confirm: obj 486, push ebp +0xb8. Refute: stays 484 or drops. */
        /* R165: highest decl hoisted to entry beside i, see above */ /* R148: split-decl highest born before bs, assigned after writes below (obj 484 vs orig 486 missing push/pop pair; orig push ebp immediately before bs ctor lea/call 0x4810a8-ad, ebp=highest assigned only 0x48112b after WriteT calls; split-decl highest only pre-plain shapes R43/R46/R78, R144 register highest born at load after writes under plain base). Claimant lifetime starting ahead of ctor reseeds ebp allocation so its save pair returns at orig offset. Confirm obj 486, push ebp before ctor, four saves; refute stays 484 or seat swap. */
        CBitW61 bs; /* R146: plain bs decl copy-init dropped (obj 484 vs orig 486 missing push/pop; orig push ebp/lea ecx,bs/call ctor 0x4810a8-ad ebp=highest assigned 0x48112b four saves; copy-init since r100 pre-plain, plain bs completed exact w59 F9D0 r139/F7E0 r141 never here plain base). Confirm 486 push ebp before ctor single ctor/dtor; refute stays 484/reshuffle. */ /* B20R100: bs copy-initialization construction form (orig evidence: push ebp 0x4810a8 immediately before bs ctor lea ecx,[esp+0x20]/call 0x4810a9-ad, ebp=highest only assigned 0x48112b after WriteT calls, four callee-saved saves esi=i 0x481013/ebx=par 0x481032/edi=playerPool 0x48106b/ebp=highest 0x4810a8; obj 484 vs orig 486 = one missing push/pop pair through register/const/enum/volatile claimant shapes R25-R99, bs always plain default-declared in every dose). Copy-init from a temporary makes the bs EH claimant birth a construction-from-temporary region starting exactly where orig places the ebp save, reseeding allocation so highest claims ebp ahead of the ctor while the elided copy emits the same single ctor/dtor pair and frame. Semantics and symbol unchanged. Confirm: obj 486, saves at +0x23/+0x42/+0x7b/+0xb8, single bs ctor/dtor. Refute: stays 484, copy not elided (extra copy/dtor, size grows), or ebp save sinks after writes. */
        unsigned short wid167 = (unsigned short)par[1]; /* R167: named WriteT id temp, inline cast arg in every dose; confirm obj 486, four saves at orig offsets, xor ecx/mov cx temp store kept; refute inert 484. */
        bs.WriteT(wid167); /* R140: plain par re-read */
        bs.WriteT(vec[0]); /* B20R117: vec WriteT int-typed, not float (orig vec transfers pure GP dwords [ebx+8..0x10] to frame slots, WriteT temps reloaded dwords push 0x20 flag 1, no x87 anywhere; obj 484 vs orig 486 missing push/pop pair, WriteT float-typed since R59 through claimant/const/enum/volatile/pragma doses). Int WriteT writes same 32 bits and removes FP claimant class from vec frame slots, reseeding allocation toward four orig saves. Confirm obj 486 saves +0x23/+0x42/+0x7b/+0xb8; refute stays 484 or x87/size moves. */ /* B20R59: array vec */
        bs.WriteT(vec[1]);
        bs.WriteT(vec[2]);
        /* B20R32: plain pp, register hint dropped
           (asm: ebx=params from 0x481032 push ebx /
           mov ebx,params, edi=playerPool; obj swaps
           them, push edi at +0x42). The matched
           SetActorFacingAngle twin has plain pp and
           params wins ebx as first claimant; register
           pp here gives the playerPool value (pp
           coalesces with playerPool) allocation
           priority over params, flipping ebx/edi.
           Vec field stores and player-local loop kept. */
        /* B20R44: no pp local; highest loaded direct
           (asm: mov eax,g / mov eax,[eax+8] / mov
           ebp,[eax+0x30d50] 0x481123-2b -- the pool reload
           lives only in scratch eax, no pp register, while
           ebp=highest is saved push ebp before bs ctor
           0x4810a8; obj 484 vs orig 486 = one missing
           save pair, and pp was a pure extra claimant
           competing with highest/playerPool/par for
           callee-saved regs in every prior dose). Direct
           load frees the claimant slot so highest keeps
           ebp push/pop (+2); vec/bs/loop unchanged.) */
        /* B20R46: pp reload in scratch, assign register highest declared before bs (asm 0x481123-2b) */
        /* B20R49: highest loaded direct, no pp local,
           combined with register highest declared
           before bs (asm: mov eax,g / mov eax,[eax+8]
           / mov ebp,[eax+0x30d50] 0x481123-2b -- pool
           reload lives only in scratch eax, ebp is
           highest, saved push ebp before bs ctor
           0x4810a8; obj 484 vs orig 486 = one missing
           push/pop pair). No-pp R44 had highest born
           after the writes; pp reload R46/R48 keeps an
           extra claimant competing for ebp. Direct
           load frees the callee-saved slot for the
           early-declared register highest. */
        highest = g_004FC438->m_8->m_30d50; /* R148: assignment at orig reload point, decl split above. */ /* R144: register highest under R140-R143 plain-form base (obj 484 vs orig 486 missing push/pop pair; orig push ebp 0x4810a8 before bs ctor, mov ebp,[eax+0x30d50] 0x48112b, cmp esi,ebp 0x481187, saves esi/ebx/edi/ebp; register highest last paired pre-plain-restoration claimant sets). Explicit ebp claimant should restore the fourth save pair. Confirm obj 486, push ebp before bs ctor; refute stays 484 or reshuffles. */ /* R140: plain highest via fresh g */ /* B20R124: highest direct-init birth, copy-init dropped (obj 484 vs orig 486 missing push/pop pair; enum highest R96, register-const R87, direct-init only i R123 in this unit). Orig push ebp 0x4810a8 before bs ctor, mov ebp,[eax+0x30d50] 0x48112b. Confirm obj 486 saves +0x23/+0x42/+0x7b/+0xb8; refute stays 484. */ /* B20R96: highest local enum type (obj 484 vs orig 486, one missing push/pop pair; register/const highest R78/R86/R87, const par/pool/id/actor/playerPool R90-R95, do-while R93 all inert, highest type class never varied here). Orig seats highest in EBP: push ebp 0x4810a8 before bs ctor, mov ebp,[eax+0x30d50] 0x48112b, test ebp/jl 0x481131-33, loop tail inc esi/cmp esi,ebp/jle 0x481186-89. Int highest can coalesce with the int i/pp claimant chain and rotate that callee-saved seating, dropping a save pair; a distinct enum claimant may claim ebp at birth as orig. i <= highest promotes highest to int, signed bound/values and bs EH scope unchanged. Confirm: obj 486, saves at +0x23/+0x42/+0x7b/+0xb8, ebp=highest; refute: stays 484 or ebp save sinks after writes. */ /* B20R87: register const highest (asm: push ebp 0x4810a8 (+0xb8) immediately before bs ctor lea/call 0x4810a9-ad, ebp assigned once 0x48112b after WriteT calls, cmp esi,ebp 0x481187 in loop, pop ebp 0x48119f; obj 484 vs orig 486 = one missing push/pop pair. Register split-decl highest R78 and plain const-init highest R86 each alone stayed 484; register+const combined is untried). Const-init at the orig load point plus explicit register hint should seat highest in ebp with its save shrink-wrapped ahead of the ctor, restoring the missing pair. Confirm: obj 486, push ebp at +0xb8. Refute: obj stays 484, or push ebp lands after the writes. */ /* B20R86: const highest (asm push ebp 0x4810a8 before bs ctor, ebp assigned once 0x48112b, cmp esi,ebp 0x481187; obj 484 vs orig 486 missing push/pop pair through volatile pp R85). Split-declared register highest R78 + later assignment is a mutable stack-home claimant; const-init at the orig load point is the untried qualifier form and should seat highest in ebp with the save shrink-wrapped before the ctor. Confirm: obj 486, push ebp at +0xb8. Refute: obj stays 484, or 486 with push ebp sunk after the writes. */
        /* B20R93: guarded do-while loop form, not
           for (asm: ebp=highest 0x48112b, test
           ebp/ jl exit 0x481131-33 with esi=i=0
           from 0x481014 and never re-initialised,
           body head cmp si,0x3e8 0x481135, inc esi/
           cmp esi,ebp/jle body head 0x481186-89;
           obj 484 vs orig 486 = one missing
           callee-saved push/pop pair through every
           register/const/volatile claimant shape
           R25-R92, loop always for). Removing the
           for-init/re-test region and making i's
           sole birth the entry xor, with the
           increment in the do-while condition as
           orig's bottom cmp, reseeds i/highest
           live ranges across the bs scope so the
           missing save pair returns. Confirm: obj
           486, saves at +0x23/+0x42/+0x7b/+0xb8,
           test ebp/jl + inc/cmp/jle loop shape.
           Refute: stays 484, drops, or a top-of-loop
           cmp/jg appears. */
        for (; highest >= i; ++i) /* B20R162: pre-increment loop step, post-increment in every dose (obj 484 vs orig 486 missing push/pop pair; orig inc esi/cmp esi,ebp/jle tail 0x481186-89, saves esi/ebx/edi/ebp +0x23/+0x42/+0x7b/+0xb8). Value-discarded pre-increment reseeds i claimant/live-range pricing aiming restore fourth save pair. Confirm obj 486, four saves at orig offsets; refute stays 484, canonicalised inert, or reshuffles. Same iteration values/order. */ /* R157: loop condition commuted, highest first operand; only increment commute R128 tried, condition order never varied. Orig ebp=highest 0x48112b, test ebp/jl 0x481131, saves esi/ebx/edi/ebp, obj 484 vs orig 486 missing push/pop. Confirm 486 four saves; refute stays 484 or cmp flips. */ { { /* B20R151: for-init i=0 dropped, entry xor sole i birth (obj 484 vs orig 486 missing push/pop pair; orig push esi/xor esi,esi 0x481013-14, i never re-initialised pre-loop, test ebp/jl 0x481131-33, tail inc esi/cmp esi,ebp/jle 0x481186-89, saves esi/ebx/edi/ebp +0x23/+0x42/+0x7b/+0xb8; do-while R93/goto R119 pre-plain, plain counted loop R140, empty-init for never dosed). Confirm obj 486 four saves at orig offsets; refute stays 484 or loop reshuffles. */ /* R140: plain counted loop */ /* B20R119: explicit goto loop, do-while dropped (obj 484 vs orig 486 missing push/pop pair; for and guarded do-while R93 forms only, goto never in this unit). Orig loop is exactly label-shaped: head cmp si,0x3e8/jae inc 0x481135-3a, tail inc esi/cmp esi,ebp/jle head 0x481186-89, saves esi/ebx/edi/ebp. Label/back-edge region reseeds i/highest live ranges across bs scope so fourth save pair returns. Confirm obj 486 saves +0x23/+0x42/+0x7b/+0xb8; refute stays 484 or loop reshuffles. */ /* B20R111: constant-first highest guard (obj 484 vs 486 missing push/pop; orig push ebp 0x4810a8, ebp=highest, test ebp/jl 0x481131). Confirm 486 saves; refute 484. */ /* B20R107: guard on highest alone, i dropped from guard compare (obj 484 vs orig 486, one missing push/pop pair; guarded do-while R93 spelled i<=highest, guard operand form never varied). Orig test ebp,ebp/jl 0x481131-33, i=0 xor esi 0x481014 never rewritten pre-loop, tail inc esi/cmp esi,ebp/jle. Confirm: obj 486, saves +0x23/+0x42/+0x7b/+0xb8, test ebp/jl head. Refute: stays 484 or top-of-loop cmp appears. */
            /* B20R31: player local for the m_25d84 load
               (asm loop: one mov eax,[edi+i*4+0x25d84]
               reused for the null test and as m_28dd
               base, playerPool=edi with two base uses;
               three playerPool references in source flip
               params/playerPool to edi/ebx vs orig
               ebx/edi). Nested form keeps check order
               and all je-to-inc targets. */
            /* B20R35: exact matched SetActorFacingAngle
               twin flat-&& loop (fresh combination with
               register par/getter/vec-stores; player-local
               nested loop R31-R34 kept ebx/edi swapped).
               Orig loop reloads actor id from [ebx+4]
               twice (cmp cx,1000 at 0x481155 and byte
               index) with playerPool in edi -- the twin
               flat shape is what seats params in ebx. */
            /* B20R37: loop on playerPool (edi), pp only highest */
            register CPlayerW61 *player; /* B20R105: register
               hint on the R104 player claimant (obj 484 vs
               orig 486, one missing push/pop pair; plain
               player assignment-in-condition R104 inert,
               register never on this loop player). Orig
               player load eax,[edi+i*4+0x25d84] 0x48114a
               test eax, base for m_28dd byte, par ebx /
               playerPool edi / highest ebp / i esi saves
               at +0x42/+0x7b/+0xb8/+0x23. Explicit register
               claimant in the loop body reseeds callee-saved
               seating order aiming restore the fourth save
               pair. Confirm: obj 486, four saves; refute:
               stays 484 or player claims a saved seat and
               size moves. Same values/order. */
            /* B20R104: assignment-in-
               condition player claimant (obj 484 vs orig
               486, one missing push/pop pair; enum i/
               highest R96/R97, polarity R101/R103, bs
               copy-init R100 inert, player local only in
               nested loop R31-R34). Orig one eax load
               [edi+i*4+0x25d84] 0x48114a serves null test
               and m_28dd base [ecx+eax+0x28dd]; spelling
               that single claimant in the flat && chain
               reseeds seating of par ebx/playerPool edi/
               highest ebp aiming restore the fourth save.
               Confirm: obj 486, saves +0x23/+0x42/+0x7b/
               +0xb8; refute: stays 484 or ebx/edi swap. */
            if (1000 <= (unsigned short)i || /* B20R110: loop bound relational flipped constant-first (orig cmp si,0x3e8/jae 0x481135-3a, saves esi/ebx/edi/ebp, obj 484 vs orig 486 missing push/pop pair; i<1000 spelling in every prior dose, polarity/enum/register doses R93-R109 inert). Constant-first operand order reseeds i claimant birth order ahead of playerPool/highest aiming restore fourth save pair. Confirm obj 486 saves +0x23/+0x42/+0x7b/+0xb8; refute stays 484/canonicalised. Same unsigned test. */
                playerPool->m_24de4[(unsigned short)i] == 0 || /* B20R161: explicit compare on loop slot seat, implicit truth in every prior dose (obj 484 vs orig 486 missing push/pop pair; explicit compare dosed pool R138/actor R153/playerPool R160 vs i and player R159 vs 0, this m_24de4 operand never). Orig mov ecx,[edi+eax*4+0x24de4]/test ecx,ecx/je inc 0x48113f-48, saves esi/ebx/edi/ebp +0x23/+0x42/+0x7b/+0xb8. Explicit test reseeds loop claimant order aiming restore fourth save pair. Confirm obj 486, four saves at orig offsets; refute stays 484/reshuffles. Same check/order. */
                (player = playerPool->m_25d84[(unsigned short)i]) == 0 || /* R159: explicit compare on loop player seat, implicit truth in every prior dose (obj 484 vs orig 486 missing push/pop pair; explicit compare only pool R138 and actor R153 vs i, player assignment R104 register R105, bound commutes R110/R158, loop commute R157). Orig single player load [edi+i*4+0x25d84] 0x48114a, test eax 0x481151, je to inc 0x481186, eax reused as m_28dd base; four saves esi=i ebx=par edi=playerPool ebp=highest. Explicit test reseeds loop claimant graph deciding those saves, aiming restore fourth pair. Same checks, values and order, mangling unchanged. Confirm obj 486, saves at +0x23/+0x42/+0x7b/+0xb8; refute stays 484 canonicalised inert or size moves. */
                1000 <= (unsigned short)par[1] || /* R158: loop par bound commuted constant-first (obj 484 vs orig 486 missing push/pop pair; i bound flipped R110 and entry id bound R118, loop par bound spelled par-first in every dose). Orig par ebx, playerPool edi, highest ebp, i esi saves +0x23/+0x42/+0x7b/+0xb8, loop id cmp cx,0x3e8 0x481155. Operand order reseeds par claimant in loop chain toward fourth save pair. Confirm obj 486 with four saves at orig offsets; refute stays 484, canonicalised inert, or reshuffles. Same unsigned test, values and order. */
                player->m_28dd[(unsigned short)par[1]] == 0) { continue; }
                g_004FC438->Send00493C10(g_sz004BE9A4, &bs, i, 2);
            } /* R140: for-increment */ /* B20R128: increment addend commuted (i+1 in every loop form; orig inc esi loop tail, obj 484 vs orig 486 missing push/pop). Confirm obj 486; refute inert/stays 484. */ /* B20R97 enum increment */
        }
        return 1; /* R139 literal success return, bs dtor runs on scope exit as orig */
        }
    }
    }
    return 0; /* R139 literal fail return */
}
#pragma optimize("", on) /* B20R106: restore defaults after Func00480FF0, matched twin below unaffected */

// 0x004811e0 (PAWN native: SetActorFacingAngle)
int Func004811E0(void *amx, int *params)
{
    int i = 0;
    CActorPoolW61 *pool = g_004FC438->m_28;
    if (!pool) {
        return 0;
    }
    CActorW61 *actor;
    if ((unsigned short)params[1] < 1000 &&
        (actor = pool->m_1f40[(unsigned short)params[1]]) != 0) {
        actor->Method0048F2B0(*(float *)&params[2]);
        CPlayerPoolW61 *playerPool = g_004FC438->m_8;
        if (!playerPool) {
            return 0;
        }
        CBitW61 bs;
        bs.WriteT((unsigned short)params[1]);
        bs.WriteT(*(float *)&params[2]);
        CPlayerPoolW61 *pp = g_004FC438->m_8;
        int highest = pp->m_30d50;
        for (i = 0; i <= highest; i++) {
            if ((unsigned short)i < 1000 &&
                playerPool->m_24de4[(unsigned short)i] &&
                playerPool->m_25d84[(unsigned short)i] &&
                (unsigned short)params[1] < 1000 &&
                playerPool->m_25d84[(unsigned short)i]
                    ->m_28dd[(unsigned short)params[1]]) {
                g_004FC438->Send00493C10(g_sz004BE9A8, &bs, i, 2);
            }
        }
        return 1;
    }
    return 0;
}

// 0x00481950 (PAWN native: db_num_rows)
struct CElemW61 {
    int m_0;
};

extern CElemW61 **g_004FC404;
extern int g_004FC408;
extern int g_004FC464;
extern void Helper00491FA0(const char *fmt, ...);

int Func00481950(void *amx, int *params)
{
    int id = params[1];
    CElemW61 *e = 0;
    int idm1 = id - 1;
    if ((unsigned int)idm1 < (unsigned int)g_004FC408) {
        e = g_004FC404[idm1];
    }
    if (!e) {
        if (g_004FC464) {
            Helper00491FA0(g_sz004BEAFC, id);
        }
        return 0;
    }
    return e->m_0;
}
