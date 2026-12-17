// Batch 20 round 9 worker 27: Pawn natives
// IsTrailerAttachedToVehicle, GetVehicleTrailer,
// SetDeathDropAmount, GetGravity, CreateObject.
// Placeholder names encode addresses. Static analysis only.

struct CVehW27 {
    char _pad[0x66];
    unsigned short m_66; // trailer vehicle id
};

struct CVehPoolW27 {
    char _pad[0x2014];
    void *m_2014[2000];   // slot state
    CVehW27 *m_3f54[2000];
    int GetSlotState(unsigned short id)
    {
        if (id >= 2000) {
            return 0;
        }
        // register e: orig push esi / mov esi,m_2014[id] /
        // test esi,esi / pop esi (dying temporary seated
        // in a callee-saved register, cf. smallfuncs15).
        register void *e = m_2014[id];
        if (!e) {
            return 0;
        }
        return 1;
    }
    CVehW27 *GetAt(unsigned short id)
    {
        if (id >= 2000) {
            return 0;
        }
        return m_3f54[id];
    }
};

struct CPlayerPoolW27 {
    char _pad[0x24de4];
    void *m_24de4[1000]; // slot state
    char _pad2[0x30d50 - (0x24de4 + 1000 * 4)];
    int m_30d50;         // highest player id
    /* B20R79: pointer-return slot accessor. Orig
       mov edx,[edi+eax*4+0x24de4] / test edx,edx;
       the int-return form folds to cmp dword
       [edi+eax*4+0x24de4],0 (-1B, cf. w28 B20R11F).
       Returning the slot pointer forces the load
       to materialise for the caller test. */
    void *GetSlotState(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return *(void * volatile *)&m_24de4[id]; /* R80 volatile slot */
    }
};

struct CObjW27 {
    void Method0049DFC0(int id); // spawn for player
};

struct CObjPoolW27 {
    char _pad[0xf46280];
    CObjW27 *m_f46280[2000];
    // B20R119: ushort return, matching the callee
    // definition at 0x465380 (matched in smallfuncs31
    // as unsigned short Wrap, epilogue mov ax,si).
    // Every id use in orig is 16-bit: mov ecx,eax /
    // cmp cx,0xffff / cmp cx,2000 / movzx edx,cx /
    // movzx eax,cx return, with the full ecx homed
    // dword in the dist slot and reloaded after the
    // spawn call. The int-return + int id + cast-at-
    // each-use form kept an artificial 32-bit id live
    // range; ushort id local (R24) was only ever
    // paired with the int return declaration and a
    // truncating cast, never with the true ushort
    // return. Confirm: 221, mov ecx,eax with cmp cx
    // traffic and pushes amid rot stores; refute:
    // movzx ecx,ax appears, inert, or size moves.
    /* B20R120: callee params all int, matching its
       units.csv mangling ?Wrap@CUnk00465380@@QAEGHHHH@Z
       (still mismatched thru R119 ushort return; the
       void-ptr/void-ptr/float parameter types here were
       never varied). Orig pushes four plain dwords:
       push edx (dist bits) / lea+push rot / lea+push
       pos / push eax (model) 0x474b8c-9b, no x87. The
       float dist parameter makes the fused dist arg a
       float claimant and the void* casts pointer
       claimants in the arg DAG amid the push ebp/esi/
       edi interleave; int parameters (the callee's
       true declared form) seat all four args as plain
       dword claimants. Same values/order/frame.
       Confirm: 221, four dword pushes, pushes amid
       rot stores; refute: inert or size moves. */
    unsigned short Method00465380(int model, int pos,
                                  int rot, int dist);
    __forceinline CObjW27 *GetAt(unsigned short id)
    {
        if (id >= 2000) {
            return 0;
        }
        return m_f46280[id];
    }
};

// m_62/m_66 unaligned, hence pack(1).
#pragma pack(push, 1)
struct CNetW27 {
    char _pad[8];
    CPlayerPoolW27 *m_8;
    CVehPoolW27 *m_c;
    char _pad2[4];
    CObjPoolW27 *m_14;
    char _pad3[0x62 - 0x18];
    int m_62; // gravity (float bits)
    int m_66; // death drop amount
};
#pragma pack(pop)

extern CNetW27 *g_004FC438;

// 0x00474360 (PAWN native: IsTrailerAttachedToVehicle)
int Func00474360(void *amx, int *params)
{
    if (g_004FC438->m_c &&
        g_004FC438->m_c->GetSlotState((unsigned short)params[1])) {
        CVehW27 *veh =
            g_004FC438->m_c->GetAt((unsigned short)params[1]);
        if (veh && veh->m_66 && veh->m_66 != 0xffff) {
            return 1;
        }
    }
    return 0;
}

// 0x004743c0 (PAWN native: GetVehicleTrailer)
int Func004743C0(void *amx, int *params)
{
    if (g_004FC438->m_c &&
        g_004FC438->m_c->GetSlotState((unsigned short)params[1])) {
        CVehW27 *veh =
            g_004FC438->m_c->GetAt((unsigned short)params[1]);
        if (veh && veh->m_66 && veh->m_66 != 0xffff) {
            return veh->m_66;
        }
    }
    return 0;
}

// 0x00474b10 (PAWN native: SetDeathDropAmount)
int Func00474B10(void *amx, int *params)
{
    g_004FC438->m_66 = params[1];
    return 1;
}

// 0x00474b30 (PAWN native: GetGravity)
int Func00474B30(void *amx, int *params)
{
    return g_004FC438->m_62;
}

// 0x00474b40 (PAWN native: CreateObject)
/* R143: optimize pragma dropped, plain macro-form completion (letters inert R122-R129 old context; body plainified R140-R142; orig 221 ecx pool, eax params across copies, push ebp/esi/edi amid rot stores 0x474b78-81, model last 0x474b89). Confirm 221 pushes amid rot stores single eax params load; refute inert or size moves. Last function in TU, no restore needed. */ /* B20R129: s favor-small replaces t (s never here; g/a/w/y/t/i inert; orig 221 shared tails, pushes amid rot stores 0x474b78). Confirm 221; refute inert/size moves. */ /* B20R128: add i (inline expansion) to R126 gxawyt (mismatched thru R127 id assignment-in-condition; g R122, a R123, w R124, y R125, t R126 each inert, i never scoped to this unit -- a letter list leaves unlisted optimizations off). Orig inlines the pool GetAt bound check at 0x474bae cmp cx,0x7d0 / jb slot load / xor ebp,ebp with no call, and the entry push ebp/esi/edi interleave amid rot stores 0x474b78-81 is inline-expansion-sensitive scheduling. Confirm: 221, pushes amid rot stores, inlined cmp cx,2000; refute: inert or size moves. Last function in TU, no restore needed, matched units above unaffected. */ /* B20R126: add t (favor fast code) to R125 gxawy (mismatched thru R121 const load temps, R122 g, R123 a, R124 w, R125 y inert; t never scoped to this unit -- letter list leaves unlisted opts off, so this unit runs without the /Ot component /O2 normally includes). Orig is speed-scheduled: sub esp,0x1c sunk between pool loads 0x474b45-48, params eax held across seven edx-shuttle pos/rot/dist copies, push ebp/esi/edi interleaved amid rot stores 0x474b78-81, model loaded last 0x474b89, dist push fused before frame store. Restoring t reprices that interleave/seating toward orig. Confirm: 221, pushes amid rot stores, single eax params load; refute: inert or size moves. Last function in TU, no restore needed. */ /* B20R125: add y (omit frame pointer) to R124 gxaw (mismatched thru R121 const load temps, R122 g, R123 a, R124 w; y never scoped to this unit). Orig is frameless: sub esp,0x1c at 0x474b48 with no ebp frame setup, ebp instead pushed at 0x474b78 amid the rot stores as the obj claimant, esi i and edi ppool pushed at 0x474b80-81, pool ecx and params eax held across the seven copies. A pragma letter list leaves unlisted optimizations off, so this unit still ran with frame-pointer omission disabled; y frees ebp into the allocator claim set at entry, reseeding the callee-saved seating and push interleave toward orig. Confirm: 221, sub esp,0x1c frameless prefix, push ebp between rot.y load and store; refute: inert or size moves. Last function in TU, no restore needed. */ /* B20R124: add w (assume no aliasing across function calls) to R123 gxa (mismatched thru R121 const load temps, R122 g, R123 a; w never scoped to this unit). Orig pool ecx 0x474b45 survives all seven pos/rot/dist copies and the push ebp/esi/edi interleave to become the Method00465380 this at 0x474b9c, params eax held across the copies with edx shuttle stores, model loaded last 0x474b89, and obj ebp / ppool edi / highest ebx held across the Method0049DFC0 call 0x474bfb. w reprices those call-crossing claimant live ranges against the frame stores. Confirm: 221, ecx pool, eax params, pushes amid rot stores; refute: inert or size moves. Last function in TU, no restore needed. */ /* B20R123: add a (assume no aliasing) to R122 gx (mismatched thru R121 const load temps, R122 g; a never scoped to this unit). Orig seats pool ecx, params eax, and shuttles each params cell through edx into the pos/rot frame slots before the Method00465380 call, dist stored fused at 0x474b8d; freeing params loads from assumed aliasing with the frame stores targets that edx shuttle and the entry colouring. Confirm: 221, ecx pool / eax params / edx shuttle, dist store fused; refute: inert or reshuffle. Restore below unchanged. */ /* B20R122: add g (global optimizations) to R92 x-only pragma (obj mismatched thru R121 const load temps; a letter list leaves unlisted optimizations off, so this unit ran without the global register-allocation pass /O2 normally includes, g never scoped here). Orig params eax held across seven pos/rot/dist copies, push ebp/esi/edi interleaved amid rot stores 0x474b75-82, model loaded last 0x474b89, size 221. Confirm 221 single eax params load pushes amid rot stores; refute inert/reshuffle/size moves. */ /* B20R92: Pentium-Pro scheduling scoped to this unit (mismatched thru R91 register pool; register/enum/int-copy/guard/decl-order forms tried, no optimize pragma ever scoped to this unit or TU). Orig dense interleaved scheduling: sub esp sunk between pool loads, push ebp amid rot stores, push esi/edi amid rot stores, push edx dist before frame store, pool ECX across copies to become this. x scheduling model speaks to push/store interleave. Last function in TU, no following unit affected, no restore needed. Confirm: 221 pushes interleaved amid pos/rot/dist stores; refute: inert, reshuffle, or size moves. */
int Func00474B40(void *, /* B20R100: register params formal (still mismatched thru R99 const enum highest; register/const/enum claimants on pool/obj/ppool/i/p/highest and pragma x all tried, params formal itself plain in every dose -- only its post-guard copy p was hinted R83/R98). Orig mov eax,[esp+0x24] 0x474b55 once after guard, params base held in EAX across all seven pos/rot/dist copies amid push ebp/esi/edi interleave, model loaded last mov eax,[eax+4] 0x474b89. Entry claimant on the formal reseeds allocation ahead of the p copy, seating eax=params at birth against register pool ecx. Hint only, mangling/semantics unchanged. Confirm: 221 single eax params load, pushes interleaved amid rot stores; refute: inert or size moves. */ register const int *params) /* B20R160: register restored on params formal (obj 228 vs orig 221; plain since R141 plainification, register formal only in old skeleton B20R100, never under nested guard R149 + register net R151/highest R152/obj R154/ppool R155/i R156 + const net R153/pool R157/highest R158 + ternary flip R159). Orig mov eax,[esp+0x24] 0x474b55 once after pool guard, eax=params held across seven pos/rot/dist copies amid push ebp/esi/edi 0x474b78-81, destroyed by model load mov eax,[eax+4] 0x474b89, never callee-saved; entry claimant on the formal reseeds allocation against const pool ecx. Confirm toward 221, single eax params load, pushes amid rot stores; refute inert 228 or size moves. Hint only, semantics/mangling unchanged. */ /* R141: plain params formal, register dropped (orig 221; params single EAX load after pool guard 0x474b55, held across pos/rot/dist copies, destroyed by model load 0x474b89, never callee-saved; register formal R100 in old claimant context, loop region plain-ified R140. Confirm 221 single eax params load pushes amid rot stores; refute inert or size moves) */ /* B20R113: const-pointee params formal (mismatched thru R112 decl-interleave; register formal R100, const only dropped p copy R98/R105, formal pointee constness never varied). Orig mov eax,[esp+0x24] 0x474b55 once, eax held across seven pos/rot/dist copies amid push ebp/esi/edi 0x474b78-81, model last mov eax,[eax+4] 0x474b89, params never written. Read-only pointee distinct write-once claimant vs pool/obj/i/ppool. Confirm 221 single eax params load pushes amid rot stores; refute inert/size moves. Same loads/values/order. */
{
    /* B20R57: early-return guard, union declared
       after the guard, NO model claimant (obj 224
       vs orig 221, prefix +0xd orig 75 obj 0f: the
       R54/R56 if(pool) arm pins sub esp,0x1c but VC
       lays the return-0 cold block at the end behind
       a near je, +3 over orig jne short over inline
       xor eax/add esp,0x1c/ret). Orig prologue is
       the early-return layout of matched twin
       0x474c20 (mov ecx,[eax+0x14] / sub esp / test
       ecx / jne +6 / cold return / body), and orig
       loads model LAST -- mov eax,[eax+4] / push eax
       after the dist load, params base held in eax
       across every pos/rot copy -- so no model local
       is live across the copies. R55's twin-order
       early return kept the R50 model claimant and
       shrink-wrapped to 218; dropping it (params[1]
       inline at the call, exactly the orig late
       load) with union/obj/i/ppool declared after
       the guard is the untried combination. Union
       id/dist overlay, obj/i zeroing, ternary pool2
       reload and loop unchanged. Semantics
       identical. */
    register CObjPoolW27 * const pool(g_004FC438->m_14); /* B20R161: register added to const pool R157 (obj 228 vs orig 221; register pool R91 and const pool R95 only as separate hints in old skeletons, combined form never in this unit, never under nested guard R149 + register net R151/highest R152/obj R154/ppool R155/i R156/params R160 + const net R153/highest R158 + ternary flip R159). Orig pool write-once in ecx: mov ecx,[eax+0x14] 0x474b45, test ecx,ecx 0x474b4b, still ecx as this at the create call 0x474b9c, with push ebp/esi/edi interleaved amid the rot stores 0x474b78-81. Register priority on the entry claimant completes the restored claimant set, reseeding allocation toward ecx pool and the push interleave. Confirm: toward 221, ecx pool, pushes amid rot stores, single eax params load; refute: inert 228 or size moves. Hint only, same value/order, semantics/mangling unchanged. */ /* R157: const pool on direct-init form (const pool only R95 copy-init old skeleton, plain since R141, direct-init R150, never under nested guard R149 + register net R151/highest R152/obj R154/ppool R155/i R156 and const net R153; obj 228 vs orig 221; orig pool write-once ecx mov ecx,[eax+0x14] 0x474b45, test ecx, this at create call 0x474b9c, pushes ebp/esi/edi amid rot stores 0x474b78-81). Confirm toward 221, ecx pool, pushes amid rot stores; refute inert 228 or size moves. Same value/order. */ /* B20R150: direct-init pool, copy-init every dose (register R91/const R95/plain R141; obj 228 vs orig 221). Orig pool born ecx 0x474b45, this at 0x474b9c. Confirm toward 221 ecx pool; refute inert 228/size moves. */ /* R141: plain pool, register-const dropped (orig pool ECX only 0x474b45 test/this for 0x465380 call, reloaded from g+0x14 into ESI 0x474bbe for GetAt, does not survive call; register pool R91/const R95 in old context, plain loop region R140. Confirm 221 ecx pool, pushes amid rot stores; refute inert, size moves, or pool takes callee-saved seat) */ /* B20R95: const-qualified register pool (still mismatched thru R94 int frame members; register pool R91, pragma x R92, int copies R88/int frame R94, enum highest R90, register obj/ppool/i/p all tried, but no const claimant anywhere in this unit). Orig mov ecx,[eax+0x14] at 0x474b45, test ecx,ecx, ecx survives all seven pos/rot/dist dword copies and the push ebp/esi/edi interleave to become the Method00465380 this at 0x474b9c, dying there: pool is write-once and never reseated. Const claim on top of register may pin the ecx seat at birth against the later register obj/i/ppool claimants. Same load/test/values/order. Confirm: 221 with ecx pool test/this and pushes interleaved amid rot stores; refute: inert or size moves. */ /* B20R91: register pool (still mismatched thru R90 enum highest; register hints sit on obj/ppool R77, i R78, p R83, highest since R58, but pool stayed plain in every dose). Orig seats pool in ECX at entry: mov ecx,[eax+0x14] 0x474b45, test ecx,ecx, jne over the cold return, then ecx survives all seven pos/rot/dist dword copies and the callee-saved push interleave to become the Method00465380 this at the call 0x474b9c, dying there. Pool is the one long-lived entry value with no claimant hint, competing against register obj/i/ppool declared right after it; explicit register priority claims the ecx seat at birth as orig instead of letting the later register locals reseat the entry coloring. Same load/test/values/order. Confirm: 221 with ecx pool test and this; refute: unchanged mismatch or size moves. */
    /* B20R59: whole body in if(pool) arm with the
       R58 body shape -- no model claimant, no obj/i
       zeroing, net local, register highest (obj 218
       vs orig 221). The persistent -3 is the cold
       add esp,0x1c: every early-return form (R55
       model, R57 no-model, R58 net/register) lets VC
       shrink-wrap the frame past the null test, so
       the cold return is bare xor eax/ret; orig has
       sub esp,0x1c BEFORE test ecx and jne short
       over inline xor eax/add esp,0x1c/ret -- VC's
       inversion of if(pool){...return id;} return 0;
       with the frame live on both paths. R54/R56
       if-arm pinned the frame but overshot to 224
       (near je to cold block at end); both kept the
       model claimant and obj/i zeroing claimants
       orig lacks (model loaded last mov eax,[eax+4],
       obj=ebp slot load / xor ebp only on the
       id>=2000 path, i=esi xor after push ebx).
       If-arm around the claimant-free R58 body is
       the untried combination. Semantics identical. */
    /* B20R75: declarations hoisted above the if(pool)
       arm, id return stays inside it. R54 (decls at
       entry, return id outside arm) pinned the frame
       but VC put the cold return-0 at the end behind
       a near je (224); R56/R59 (decls + return inside
       arm) shrink-wrapped the frame past the null
       test, dropping the cold add esp,0x1c (218).
       Entry declarations with the return inside the
       arm is the untried middle: frame live before
       test ecx, if-arm inversion gives jne short over
       inline xor eax/add esp,0x1c/ret as orig.
       Semantics identical. */
    /* B20R101: split the frame aggregate into separate
       pos/rot/dist-id locals in orig declaration order
       (still mismatched thru R100 register params formal;
       register/const/enum claimants, pragma x, int copies/
       frame members, loop/guard forms all tried, aggregate
       shape never varied). Orig frame 0x1c: pos stores
       [esp+0x10/0x14/0x18], rot [esp+0x4/0x8/0xc], dist
       [esp+0] with id homed in the same slot after the
       call (mov [esp+0xc],ecx post-call = frame+0), and
       push ebp/esi/edi interleaved amid the rot stores --
       the layout of three separate locals declared pos,
       rot, dist (VC7.1 stack slots reverse declaration
       order: pos highest, dist lowest), as in the real
       native's CVector pos/rot + float dist, not one
       union-struct aggregate claimant. Separate claimants
       may interleave the callee-saved pushes amid the
       stores as orig; copies become plain int assigns
       (matched-twin form), id/dist overlay kept as its
       own union. Frame size/values/order unchanged.
       Confirm: 221, pos+0x10/rot+0x4/dist+0 slots, pushes
       amid rot stores; refute: slot order flips, inert,
       or size moves. */
    /* B20R102: pos/rot as named-member vector structs,
       not int[3] arrays (still mismatched thru R101
       separate-local split; aggregate-struct, union and
       array forms tried, member-struct form never).
       Orig frame copies are seven scalar dword stores
       pos [esp+0x10/14/18], rot [esp+4/8/c] with push
       ebp/esi/edi interleaved amid the rot stores --
       the real native's CVector pos/rot shape. Array
       element stores carry a scaled-index claimant
       class; named x/y/z member stores are plain
       offset claimants and may let the callee-saved
       pushes interleave as orig. Same slots/values/
       order, dist/id union unchanged. Confirm: 221,
       pushes amid rot member stores; refute: inert,
       slot order flips, or size moves. */
    struct CVec00474B40 { float x; float y; float z; }; /* B20R110: float-member vector aggregate (still mismatched thru R109 i pre-increment; int-member struct R102, whole-struct copy R103, grouped decl R104, scalar float assigns pre-R88 and int dword copies R88, but aggregate copy of float-member vectors never). Orig seven GP dword stores pos [esp+0x10/14/18] rot [esp+4/8/c] with push ebp/esi/edi interleaved amid rot stores 0x474b55-82, params base eax throughout, model loaded last -- expansion of copying CVector pos/rot out of params, whose members are floats in the real native; float-member claimant class may interleave pushes as orig where int members keep them grouped. Confirm: 221, pos+0x10/rot+0x4 slots, pushes amid rot stores, no x87; refute: inert, x87 copies, slot flip, or size moves. Bit-identical copies. */
    CVec00474B40 pos; /* R165: grouped pos,rot split, rot sunk below dist/id union (grouped since R104; all entry-declared pre-guard, frame 0x1c kept, obj 228 vs orig 221). Confirm slots kept, toward 221; refute inert/slot flip. */
    union {
        int dist;
        unsigned short id; /* B20R119: ushort id, see Method00465380 decl */
    };
    CVec00474B40 rot;
    /* B20R81: highest declared at its assignment
       below, i entry-declared between obj/ppool
       (see there). */
    /* B20R77: register hints on obj and ppool (orig
       221; R76 entry declarations + early-return guard
       still mismatched). Orig seats obj in EBP and
       ppool in EDI with their pushes interleaved amid
       the pos/rot frame copies (push ebp after the
       rot[0] store, push esi/edi amid rot[1]/rot[2]),
       i.e. both callee-saved seats are decided at
       entry even though obj is born only after the
       Method00465380 call (mov ebp,[esi+edx*4+
       0xf46280], xor ebp on the id>=2000 path) and
       ppool straight off the g reload (mov edi,
       [eax+8]). highest already carries the register
       hint for its EBX seat; obj/ppool were plain in
       every dose (guard/model/zeroing/net/highest
       axes R57-R76), so VC7.1 may shrink-wrap their
       pushes to first use past the guard/copies
       instead of interleaving them as orig. The hints
       speak only to that entry seating; guard, union
       id/dist overlay, copies, loop unchanged.
       Semantics identical. */
    /* B20R112: obj/i/ppool declarations moved out of
       entry to amid the rot copies below (see there). */
    /* B20R76: early-return guard combined with the
       R75 entry declarations. R57/R58 early returns
       had the union declared after the guard (or a
       net claimant) and VC shrink-wrapped sub esp
       past the null test (218, cold bare xor/ret);
       R75 hoisted declarations pinned the frame
       before test ecx (prefix exact to +0xd) but
       the if(pool) arm put the cold return-0 at
       the end behind a near je (224 = orig 221 +3,
       +0xd orig 75 obj 0f). Entry declarations +
       if(!pool) return 0; is the untried middle,
       exactly the matched twin 0x474c20 layout:
       frame live before the test, jne short over
       inline xor eax/add esp,0x1c/ret. Confirm:
       221 with 75 06 at +0xd. Refute: 218 (frame
       shrink-wrapped again) or 224 near je kept.
       Body/values/order unchanged. */
    if (pool == 0) { /* R136: explicit pool equality compare (negation form in every dose; explicit equality only id 0xffff R127 and loop slot R135, never the entry pool test). Orig mov ecx,[eax+0x14] 0x474b45, sub esp,0x1c, test ecx,ecx, jne body over inline xor eax/add esp/ret 0x474b48-54, pool ecx then held across the seven pos/rot/dist copies to become the Method00465380 this. Literal zero test on the head ecx claimant reseeds entry colouring against params eax and the push ebp/esi/edi interleave amid rot stores. Same check/order/semantics. Confirm: 221, jne short over cold return, ecx pool, pushes amid rot stores; refute: inert or size moves. */
        return 0;
    }
    /* R147: __assume dropped, plain guard fact only (R137 assume inert old context; body plain R140-R146, orig pool ecx dies at create call, reloaded esi 0x474bbe). Confirm toward 221 pushes amid rot stores; refute inert 228/grows. */ /* R137: __assume pool non-null after guard (never assumed in this unit; register/const pool R91/R95, explicit pool==0 R136, claimant/pragma axes inert, orig 221). Orig mov ecx,[eax+0x14] 0x474b45, test ecx,ecx/jne 0x474b4b-4d, then ecx held across all seven pos/rot/dist copies and push ebp/esi/edi interleave to become Method00465380 this at 0x474b9c: guard fact stays live for the whole copy region. __assume extends pool claimant live range past the jne instead of letting it die at the test against params eax and register obj/i/ppool born amid rot stores. Fact proven by guard, emits no code, semantics/mangling/EH unchanged. Confirm: 221, ecx pool test/this, pushes amid rot stores; refute: inert mismatch or size moves. */
    /* R83: register params pointer homed after the
       pool guard (orig mov eax,[esp+0x24] once, params
       base in EAX across all seven pos/rot/dist copies,
       model loaded last mov eax,[eax+4]); plain params
       param in every prior dose may reload from its
       stack slot amid the copies/push interleave. */
    /* B20R105: p copy dropped, params used direct
       (still mismatched thru R104 grouped pos/rot;
       register p since R83, const R98, register
       params formal R100 -- two claimants for one
       value never collapsed). Orig loads params
       once mov eax,[esp+0x24] 0x474b55 and holds
       eax across all seven pos/rot/dist copies,
       model last mov eax,[eax+4]; the p copy is a
       second birth seam competing with the hinted
       formal for that eax seat amid push ebp/esi/
       edi interleave. Dropping it (Flag-dummy-drop
       axis) leaves the single formal claimant.
       Same loads/values/order. Confirm: 221,
       single eax params load, pushes amid rot
       stores; refute: inert or params reloads. */
    /* B20R88: pos/rot/dist frame copies as int dword
       copies, twin 0x474c20 form (int rot/offset
       members, plain params[n] assigns). Orig copies
       are GP dword moves interleaved with the
       callee-saved pushes (mov edx,[eax+8] / mov
       [esp+0x10],edx, push ebp amid the rot stores,
       dist push edx / mov [frame],edx); the float
       assigns kept in every prior dose make the
       seven frame slots float claimants for the
       scheduler. Int-bit copies reseat them as the
       twin's int claimants; bit patterns, copy
       order and the R85 direct dist arg unchanged.
       Semantics identical. */
    /* B20R103: pos/rot filled by whole-struct copy
       assignment from the params cells, not six scalar
       member stores (still mismatched thru R102 member-
       struct decl + scalar member copies, R101 separate
       locals/array copies, R100 register params formal).
       Orig seven scalar dword stores pos
       [esp+0x10/14/18], rot [esp+4/8/c] with push
       ebp/esi/edi interleaved amid the rot stores and
       params base in eax throughout, model loaded last
       mov eax,[eax+4] -- the expansion shape of copying
       two CVector aggregates out of the params array,
       as the real native reads pos/rot vectors, not six
       independent scalar claimants whose scheduling
       keeps the pushes grouped. Aggregate-copy claimant
       form never tried here (aggregate decl, union,
       array and member-scalar forms all were). Same
       slots/values/order, dist/id union unchanged.
       Confirm: 221, pos+0x10/rot+0x4 slots, pushes amid
       rot stores, single eax params load; refute: inert,
       memcpy/rep-movs expansion, slot flip, size moves. */
    /* B20R111: pos/rot filled by int-view member stores
       on the float-member struct (still mismatched thru
       R110 float aggregate copy; int-member scalar copies
       R102, int aggregate copy R103, float aggregate copy
       R110, scalar float assigns pre-R88 -- float members
       with int-view member stores never). Orig seven GP
       dword stores pos [esp+0x10/14/18] rot [esp+4/8/c]
       with push ebp/esi/edi interleaved amid rot stores
       0x474b55-82, params base eax throughout, model
       loaded last: six independent named-member offset
       claimants with GP loads, not one aggregate-copy
       claimant whose expansion keeps pushes grouped, and
       no x87 as float assigns would risk. Same slots,
       values, order; dist/id union unchanged. Confirm:
       221, pos+0x10/rot+0x4 slots, pushes amid rot
       stores, single eax params load; refute: inert,
       slot flip, or size moves. Bit-identical copies. */
    /* B20R121: const-qualified load temps for all
       eight pos/rot/dist/model temps (still mismatched
       thru R120 int callee params; temps plain since
       R115/R116/R118, const only ever on pool R95, p
       R98, highest R99 and the params formal R113 --
       never on the short-lived load temps themselves).
       Orig each params load is a write-once edx value
       consumed by the immediately following frame store
       or push, with push ebp/esi/edi interleaved between
       the rot.y/rot.z loads and their stores
       0x474b75-82 and model loaded last destroying the
       eax params base. Const makes each temp a distinct
       write-once claimant born in copy order against the
       register obj/i/ppool seats born amid the rot
       stores, reseeding the scheduler colouring that
       plain temps left grouped. Same loads/values/order/
       slots, no frame or mangling change. Confirm: 221,
       single eax params load, push ebp between rot.y
       load and store, push esi/edi between rot.z load
       and store; refute: inert, temps rematerialised as
       params reloads, or size moves. */
    /* R142: plain direct store */ /* B20R118: named load temps for pos.x/y/z and rot.x, completing the temp set (still mismatched thru R117 for-loop back-edge; named temps only on rot.y/z R115 and dist/model R116, these four copies stayed direct load-store assign nodes in every dose). Orig all seven pos/rot/dist copies are edx load/store pairs off the single eax params load 0x474b55, model loaded last, push ebp/esi/edi interleaved amid the rot.y/z stores 0x474b75-82: every params load is a separate short-lived claimant born in copy order. Giving pos.x/y/z and rot.x the same plain named-temp form as rot.y/z makes the claimant set uniform across the copy block instead of four anonymous assign nodes competing with the register obj/i/ppool seats born amid the rot stores. Same loads/values/order/slots, no frame or mangling change. Confirm: 221, single eax params load, push ebp between rot.y load and store, push esi/edi between rot.z load and store; refute: inert, temps rematerialised as params reloads, or size moves. */
    *(int *)&pos.x = *(params + 2);
    /* R142: plain direct store */
    *(int *)&pos.y = *(params + 3);
    /* R142: plain direct store */
    *(int *)&pos.z = *(params + 4);
    /* R142: plain direct store */
    *(int *)&rot.x = *(params + 5);
    /* B20R112: register obj/i/ppool declarations
       interleaved amid the rot copies at the orig
       push points (still mismatched thru R111
       int-view member stores; register/const/enum
       claimants, pragma x, aggregate/array/member/
       copy forms, guard/loop/dist forms all tried,
       declaration position of the callee-saved
       locals never varied -- entry-declared since
       R76/R77). Orig push ebp 0x474b78 between the
       rot.y load and store, push esi/edi
       0x474b80-81 between the rot.z load and store:
       the ebp/esi/edi seats are born amid the
       copies, not at entry. Declaring obj before
       the rot.y store and i/ppool before the rot.z
       store is the closest statement-boundary form;
       pos/rot/dist frame locals stay entry-declared
       so the frame stays live before the pool test.
       Same types/values/order, no frame/EH change.
       Confirm: 221, push ebp amid rot stores and
       push esi/edi before the rot.z store; refute:
       pushes stay grouped, inert, or size moves. */
    /* R142: plain direct store */ /* B20R115: named rot.y/rot.z load temps live across the obj/i/ppool declarations (still mismatched thru R113 const params formal, R114 skipped; R112 interleaved the declarations amid the copies but each assign stayed one load+store node after its declaration point, temps never tried). Orig splits load from store around the callee-saved pushes: mov edx,[eax+0x18] 0x474b75 / push ebp 0x474b78 / mov [esp+0xc],edx, then mov edx,[eax+0x1c] 0x474b7d / push esi / push edi 0x474b80-81 / mov [esp+0x18],edx -- the edx value is live while the ebp/esi/edi seats are born. Plain (non-register) temps reproduce that live range without claiming a callee-saved seat of their own, pressuring the allocator to seat obj/i/ppool and emit their pushes between the temp load and its store as orig. Same loads/values/order/slots. Confirm: 221, push ebp between rot.y load and store, push esi/edi between rot.z load and store, single eax params load; refute: inert, temp rematerialised as a params reload after the declarations, or size moves. */
    register CObjW27 *obj; /* R154: register obj restored (plain since R140 plainification; register obj only in pre-plainification skeleton R77/R112, never under R149 nested guard + register net R151/register highest R152/register+const net R153 — same restoration form as R152 highest). Orig push ebp 0x474b78 amid rot stores, obj born ebp slot load 0x474bc4 / xor ebp,ebp 0x474bba, test ebp,ebp 0x474bcb, mov ecx,ebp call this 0x474bf9; confirm=toward 221, ebp obj seat with push amid rot stores; refute=inert 228 or size/seating rotates. Hint only, semantics/mangling unchanged. */ /* R140: plain loop region decls, positions kept (orig 221; enum i/highest+volatile highest/slot in loop, entry region dosed R103-R139). Confirm 221 ebx highest esi i ebp obj edi ppool; refute size/seating rotates. */
    *(int *)&rot.y = *(params + 6);
    /* R142: plain direct store */
    register int i; /* R156: register i restored (plain since R140; register i only old skeleton R78, never under nested guard R149 + register net R151/highest R152/obj R154/ppool R155; obj 228 vs orig 221). Orig i is the esi loop counter: push esi amid rot stores 0x474b80, xor esi,esi 0x474bdd after push ebx/mov ebx,[edi+0x30d50] highest, cmp si,0x3e8/movzx eax,si slot index 0x474be3-ea, push esi arg + inc esi/cmp esi,ebx/jle tail 0x474bf8-0x474c07 -- the last plain callee-saved claimant beside obj ebp/ppool edi/highest ebx. Confirm toward 221, esi i + pushes amid rot stores; refute inert 228/size moves, revert. Hint only, same loop values/order, mangling unchanged. */ /* R140: plain i */
    register CPlayerPoolW27 *ppool; /* R155: register ppool restored (obj 228 vs orig 221; plain since R140, register only old skeleton R77/R112, never under nested guard R149 + register net R151/highest R152/obj R154). Orig push edi 0x474b81 amid rot stores, mov edi,[eax+8] 0x474bcd, test edi 0x474bd2, highest/slot base [edi+0x30d50]/[edi+eax*4+0x24de4]. Confirm toward 221, edi ppool seat push amid rot stores; refute inert 228 or size/seating rotates. Hint only, semantics/mangling unchanged. */
    *(int *)&rot.z = *(params + 7);
    /* R85: dist call arg loaded direct from p[8]
       (orig mov edx,[eax+0x20] / mov eax,[eax+4] /
       push edx / mov [frame],edx: dist pushed from
       the params load register, frame store after
       the push; L.dist arg form may reload-push
       from the frame slot instead). */
    /* B20R108: dist frame store fused into the call
       arg (orig 0x474b86 mov edx,[eax+0x20]/mov
       eax,[eax+4]/push edx/mov [esp+0x10],edx: one
       load feeds both push and frame store; separate
       dist assign + direct params[8] arg since R85/
       R101). Confirm: 221, single dist load, push
       before frame store, pushes amid rot stores;
       refute: inert, double load, or size moves.
       Same value/order. */
    /* R145: dist/model named temps dropped, direct params reads in arg list (obj 228 vs orig 221 plainification; orig dist mov edx,[eax+0x20]/push, model mov eax,[eax+4] last) */
    unsigned short result00474B40 = pool->Method00465380(params[1], (int)&pos, /* R167: call result stored to named local before id assignment-in-condition, fused id=call since B20R127, orig mov ecx,eax/cmp cx,0xffff/id slot store 0x474ba1-a8 result in ecx apart from slot id; confirm cmp cx before slot store and je shared movzx tail, size toward 221; refute inert 228 or size moves. */ /* B20R127: id assignment-in-condition (assign-then-test in every form; orig mov ecx,eax/cmp cx,0xffff before slot store je shared tail, size 221). Confirm: 221 cmp cx before store, je movzx tail; refute: inert/duplicate tail/size moves. */
                                   (int)&rot,
                                   (dist = params[8]));
    if ((id = result00474B40) != 0xffff) { /* R149: nested-positive id guard, early return dropped (obj 228 vs orig 221; orig cmp cx,0xffff/je shared id-return tail 0x474c0a, no early epilogue; early return R107 pre-plainification, nested never retried plain R140-R148 skeleton). Confirm toward 221 je shared movzx tail; refute inert/grows revert. */ /* B20R107: id guard polarity -- early return, body in bare block (still mismatched thru R106 highest guard; id guard always nested-positive). Orig cmp cx,0xffff/je 0x474ba3-ac to shared movzx eax,cx return tail 0x474c0a, obj/ppool/highest region fallthrough. Confirm: 221, je to return tail, pushes amid rot stores. Refute: inert, duplicate return tail, or size moves. Same checks/values/order. */
        /* B20R74: net local dropped, direct g chain
           (R58/R59 kept the named net claimant;
           every R57-R59 dose varied guard/model/
           zeroing, never this reload). Orig holds
           the reload in eax across both uses:
           mov eax,[g] / cmp cx,2000 / jb slot /
           mov esi,[eax+0x14] / mov ebp,slot /
           test ebp / mov edi,[eax+0x8] / je fail
           -- no net home, obj born in ebp, ppool
           in edi straight off eax. A named net
           local is an extra claimant between id
           (ecx) and obj/ppool; direct expressions
           CSE onto the single eax reload as orig.
           Same loads/order/values. */
        /* B20R87: inlined GetAt on the reloaded pool
           (orig 0x474bae cmp cx,0x7d0 / 0x474bb3
           mov eax,ds:g / 0x474bb8 jb 0x474bbe /
           0x474bba xor ebp,ebp / jmp test /
           0x474bbe mov esi,[eax+0x14] / 0x474bc1
           movzx edx,cx / 0x474bc4 mov ebp,
           [esi+edx*4+0xf46280]). The pool reload
           seats in ESI, i's callee-saved register
           (pushed 0x474b80, dead until xor esi at
           0x474bdd) -- the `this` seat VC7.1 gives
           an inlined accessor, whereas the direct
           g->m_14->m_f46280[] chain hand-rolled in
           every prior dose leaves the pool pointer
           a plain scratch temp. GetAt form also
           keeps the single eax=[g] reload live for
           mov edi,[eax+8] at 0x474bcd. Bound,
           values and order identical. */
        register CNetW27 * const net = g_004FC438; /* R153: const added to register net reload (obj 228 vs orig 221; register net R151, const claimants on pool/obj/ppool/highest in old skeletons, but net itself never const in any dose). Orig mov eax,ds:g 0x474bb3 once, eax held write-once across mov esi,[eax+0x14] slot load and mov edi,[eax+0x8] ppool 0x474bcd, dying there; immutable register claimant pins that eax seat against obj ebp/ppool edi. confirm=toward 221, single eax g reload held across slot+ppool loads; refute=inert 228 or size moves. Hint only, semantics/mangling unchanged. */ /* B20R151: register hint on net reload (obj 228 vs orig 221; net plain since R146 single-reload, kept thru R148 ternary GetAt/R149 nested guard/R150 direct-init pool, never hinted -- register dosed on pool/obj/i/ppool/highest/params only). Orig mov eax,ds:g 0x474bb3 once, eax held across mov esi,[eax+0x14] slot load ebp and mov edi,[eax+0x8] ppool 0x474bcd, dying there. Register claimant pins that eax seat at birth against obj ebp/ppool edi. Confirm: toward 221, single eax g reload held across slot+ppool loads; refute: inert 228 or net takes callee-saved seat/size moves. Same loads/values/order, mangling unchanged. */ obj = id >= 2000 ? 0 : net->m_14->m_f46280[id]; /* R159: ternary arm flip, zero arm first (obj 228 vs orig 221; ternary in id<2000 form since R148, never flipped, under nested guard R149 + register net/obj/ppool/i/highest R151-R156 + const net R153/pool R157/highest R158). Orig cmp cx,0x7d0 0x474bae, jb slot-load 0x474bb8, fallthrough xor ebp,ebp 0x474bba, jmp test 0x474bcb: zero arm is the fallthrough, slot arm the branch target, single eax g reload feeding esi=m_14 slot and edi=m_8. Naming the zero arm first matches that layout and reseeds obj ebp vs net eax colouring. Confirm toward 221, xor ebp fallthrough, jb slot; refute inert 228 or size moves. Same bound/value/order, mangling unchanged. */ /* R148: GetAt open-coded as ternary bound/slot (obj 228 vs orig 221; forceinline GetAt since R87, net reload R146 inert). Orig cmp cx,0x7d0/jb slot-load/xor ebp,ebp/jmp test 0x474bae-bc with single eax g reload, esi=m_14, ebp slot, edi=m_8: ternary 0-arm is that xor, no inlinee this claimant. Confirm 228 toward 221, xor ebp arm; refute inert/grows. Same bound/value/order. */ /* R146: single net reload feeding obj+ppool (obj 228 vs orig 221; orig mov eax,ds:g 0x474bb3 once, mov esi,[eax+0x14] slot ebp, mov edi,[eax+8] ppool 0x474bcd; two g chains CSE blocked by GetAt merge; named net last r58/59 pre-plain). Confirm 221-223 single eax reload; refute inert 228/grows. */ /* R144: obj via g->m_14 reload, pool-local spelling dropped (R139 pool local kept thru plainification R140-R143; g-reload spelling was pre-R139 claimant context only, never under plain loop/stores + pragma dropped). Orig mov eax,[g] 0x474bb3, cmp cx,0x7d0/jb, mov esi,[eax+0x14] 0x474bbe, ebp=[esi+edx*4+0xf46280], mov edi,[eax+0x8] 0x474bcd: one g reload feeds both pool and ppool, pool ecx dies at create call with no home across it. A pool local must be homed across that call (spill/callee seat orig lacks); reload spelling CSEs onto the single eax. Confirm: 221, single eax g reload, esi=m_14, edi=m_8, pushes amid rot stores; refute: inert or size moves. Same object/order/semantics. */ /* R139: obj via the pool local, not a g->m_14 reload (orig 221: mov esi,[eax+0x14] 0x474bbe reloads pool base after the create call clobbered ecx, ebp=[esi+edx*4+0xf46280]; g-reload spelling in every dose). Authentic native reads its pool local; compiler must still reload/home pool across the call, reseating claimants amid the rot-store pushes. Confirm 221 esi pool reload + ebp slot load; refute inert or pool homed callee-saved early/size moves. Same object/order. */
        /* R84: split obj/ppool tests with the ppool
           load between them (orig test ebp,ebp /
           mov edi,[eax+8] / je fail / test edi,edi /
           je fail: ppool load scheduled between the
           obj test and its branch, both je to the
           shared return-0 tail). The fused
           !obj || !ppool form loads ppool before
           either test in every prior dose. */
        /* R86: ppool load hoisted above obj test, split tests kept (orig test ebp/mov edi,[eax+8]/je fail/test edi/je fail, single eax=[g] reload held across slot and ppool loads; fused form loaded before both tests, R84 split moved load after obj return -- combination untried). */
        ppool = net->m_8; /* R146: see net above */
        if (obj == 0) {
            return 0;
        }
        if (!ppool) {
            return 0;
        }
        register int const highest = ppool->m_30d50; /* R158: const on register highest (obj 228 vs orig 221; const highest only bundled with enum type R99 in old skeleton, enum dropped in R140 plainification, register restored alone R152, const never re-added alone on plain int under nested guard R149 + register net/obj/ppool/i + const net R153/pool R157). Orig highest write-once: push ebx/mov ebx,[edi+0x30d50] 0x474bd6, test ebx,ebx/jl head, cmp esi,ebx/jle tail, never reseated across spawn call. Immutable claimant pins ebx seat against obj ebp/ppool edi/i esi. Confirm toward 221, ebx highest push at load; refute inert 228 or size moves. Hint only, same value/order, mangling unchanged. */ /* R152: register highest restored (obj 228 vs orig 221; plain since R140, nested guard R149 + register net R151, register highest only in old skeletons R58/R90). Orig push ebx/mov ebx,[edi+0x30d50]/xor esi,esi/test ebx,ebx/jl 0x474bd6-e1, tail cmp esi,ebx/jle. Confirm toward 221 ebx highest; refute inert 228/size moves. Hint only, semantics/mangling unchanged. */ /* R140: plain highest */ /* R134: volatile highest load (plain member load in every dose; register/enum/const highest R58/R90/R99, volatile only on loop slot R80). Orig push ebx 0x474bd6 / mov ebx,[edi+0x30d50] / xor esi,esi / test ebx,ebx / jl: highest is a single pinned load born in ebx after the obj/ppool tests, before i zeroing. Volatile makes that load a distinct non-hoistable claimant node at exactly this point against obj ebp/ppool edi/i esi, reseeding callee-saved seating. Same value/order/bound. Confirm: 221, mov ebx,[edi+0x30d50] before xor esi, pushes amid rot stores; refute: inert or size moves. */ /* B20R99: const register enum highest (thru R98 const p, R97 enum i, R95 const pool; register since R58/enum R90 write-once const never; orig push ebx 0x474bd6 mov ebx,[edi+0x30d50] test ebx,ebx/jl tail cmp esi,ebx/jle). Confirm 221 ebx highest jl/jle; refute inert/size moves. */ /* B20R90: highest local enum type (still mismatched thru R89 direct bound + volatile slot; register highest since R58, register obj/ppool R77, register i R78, int dword copies R88, highest type class never varied). Orig seats highest in EBX: push ebx at 0x474bd6, mov ebx,[edi+0x30d50], xor esi, test ebx,ebx / jl skip, loop tail cmp esi,ebx / jle. Int highest can coalesce with the int i and obj claimant chain and rotate that callee-saved seating; an enum highest is a distinct claimant that may claim ebx at birth as orig. Loop compare i <= highest promotes highest to int, signed bound and values identical. Confirm: 221 with ebx highest and jl/jle shape. Refute: unchanged mismatch. */
        /* B20R78: register hint on the loop index i
           (R76 entry declarations + early-return guard
           and R77 register obj/ppool both still
           mismatched). Orig seats all four long-lived
           locals in callee-saved registers -- obj EBP,
           i ESI, ppool EDI, highest EBX -- and the
           pushes for ebp/esi/edi are interleaved amid
           the pos/rot frame copies at entry (push ebp
           after the rot[0] store, push esi/edi amid
           rot[1]/rot[2]), even though i is born only
           after the pool/obj checks (xor esi,esi after
           push ebx, inc esi / cmp esi,ebx signed jle,
           cmp si,1000 in the inlined GetSlotState).
           highest, obj and ppool all carry the register
           hint now (R58/R77); i is the one callee-saved
           seat never hinted, declared plain inside the
           for-init in every dose. The hint speaks to
           that entry-time ESI seating/push placement;
           loop bounds, signedness and body unchanged.
           Semantics identical. */
        /* R140: plain for-init below */ /* B20R97 enum init */ /* B20R96: guarded do-while loop form, for dropped (still mismatched thru R95 const register pool; register/enum highest R90, int copies/frame R88/R94, direct bound+volatile slot R89, pragma x R92 all tried, loop form never varied). Orig is a guarded do-while: xor esi,esi 0x474bdd, test ebx,ebx/jl skip 0x474bdf-e1, body cmp si,0x3e8/jae inc 0x474be3-e8, tail inc esi/cmp esi,ebx/jle body 0x474c04-07 -- bottom-tested increment, no top-of-loop re-test of i<=highest. The for form lets VC7.1 keep a separate loop-head bound claimant/test that rotates i esi/highest ebx/obj ebp/ppool edi seating; spelling the guarded do-while reseeds that colouring to orig. Bound, signedness, body and return unchanged; no EH in this unit. Confirm: 221 with xor esi/test ebx/jl head and inc/cmp esi,ebx/jle tail; refute: inert, reshuffle, or size moves. */
        for (i = 0; i <= highest; i++) /* B20R162: post-increment loop step, pre-increment since R109 in old enum context and kept through plainification (obj 228 vs orig 221; register i R156, const-register highest R158, ternary flip R159, register params R160, register-const pool R161 kept, post-inc never under current claimants). Orig inc esi/cmp esi,ebx/jle 0x474c04-07, discarded step value. Confirm: toward 221, inc/cmp/jle tail, pushes amid rot stores; refute: inert 228 or size moves. Same iterations/order/semantics. */ { /* R140: plain counted loop */ /* R138: loop predicate operand flip to i<=highest (for-condition spelled highest>=i since R117; i<=highest only in pre-R117 do-while tail, never as for-condition under current claimants thru R137 __assume). Orig tail inc esi/cmp esi,ebx/jle 0x474c04-07 is i-vs-highest operand order, head folds to test ebx,ebx/jl 0x474bdf-e1 with i==0. Source operand order may be preserved in emitted cmp, so highest>=i plausibly emits cmp ebx,esi/jge at back-edge (same size, wrong bytes). Flip is identical predicate/bounds/order. Confirm: 221, cmp esi,ebx/jle back-edge, test ebx/jl head, pushes amid rot stores; refute: inert canonicalisation or size moves. */ /* B20R117: for-loop back-edge, guarded do-while dropped (mismatched thru R116 dist/model temps; guarded do-while since R96, enum i/highest and rot/dist temps since). Orig xor esi,esi, test ebx jl skip, loop head cmp si,0x3e8, inc esi cmp esi,ebx jle back-edge 0x474bdd-c07: entry test plus bottom inc/cmp is the for shape in current claimant set. Confirm 221 jl head inc/cmp/jle tail; refute inert or size moves. Same bounds/order/call. */ /* B20R106: guard on highest alone, i dropped from the guard compare (still mismatched thru R105 p-copy drop; guarded do-while R96 spelled the guard i<=highest, guard operand form never varied). Orig guard is xor esi,esi 0x474bdd then test ebx,ebx/jl skip 0x474bdf-e1 -- highest tested alone for sign, i born dead-zero and first compared only at the tail cmp esi,ebx/jle 0x474c05-07. The i<=highest spelling puts the enum i claimant into the guard DAG even though i==0 there, which may rotate esi/ebx seating against obj ebp/ppool edi; highest>=0 is the identical predicate (i==0 at the guard) with only the ebx claimant in the test. Confirm: 221, xor esi/test ebx/jl guard, pushes amid rot stores; refute: inert, reshuffle, or size moves. */
            /* B20R89: direct bound + volatile slot test
               in the loop, matched-twin 0x474c20 form
               (orig 221; loop head 0x474be3 cmp si,0x3e8
               jae inc / movzx eax,si / mov edx,
               [edi+eax*4+0x24de4] / test edx,edx /
               je inc / push esi). Every prior dose
               routed this test through the GetSlotState
               accessor (R79 pointer return, R80 volatile
               slot inside it), whose early-return-0
               shape VC7.1 must booleanise back into the
               caller branch; the twin only matched with
               the bound and volatile deref written
               inline under a short-circuit AND, letting
               the cmp/jae fall straight to the inc and
               the slot load materialise in edx for the
               test. Bound, slot, values identical. */
            if ((unsigned short)i >= 1000 ||
                 ppool->m_24de4[(unsigned short)i] == 0) { /* R140: plain slot test */
                continue;
            }
            obj->Method0049DFC0(i);
            } /* R109: in-place pre-increment of i, orig inc esi/cmp esi,ebx/jle 0x474c04-07 (enum assign-of-add since R97 births an add-temp claimant; still mismatched thru R108 dist fused arg). In-place node pins i as the esi claimant. Confirm 221 inc/cmp/jle, pushes amid rot stores; refute inert/size moves. */ /* B20R96 guarded do-while close */
    }
    return id;
}
