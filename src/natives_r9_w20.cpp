// Decompiled samp-server PAWN natives, batch 20 round 9
// worker 20: 0x00473280-0x00473480 (LimitPlayerMarkerRadius,
// GetVehicleZAngle, GetVehicleRotationQuat, ShowNameTags,
// ShowPlayerMarkers). Placeholder names encode addresses.
// Never run the original binary; static analysis only.

extern int Helper00403100(void *amx, int addr, int *out); // amx_GetAddr
extern void Helper0048F0D0(float *src, float *dst); // matrix -> quat

extern "C" double atan2(double y, double x);
#pragma intrinsic(atan2)

extern float g_004B2700; // 0.0f
extern float g_004BB338; // 360.0f
extern float g_004BB33C; // 180/pi

#pragma pack(push, 1)
struct CVehicleW20 {
    char _pad[0xc];
    float m_c[4];
    float m_1c;
    float m_20;
    char _pad2[0x92 - 0x24];
    float m_92;
};
#pragma pack(pop)

struct CVehPoolW20 {
    char _pad[0x3f54];
    CVehicleW20 *m_3f54[2000];
};

#pragma pack(push, 1)
struct CNetW20 {
    char _pad[8];
    void *m_8;
    CVehPoolW20 *m_c;
    char _pad2[0x54 - 0x10];
    int m_54;
    unsigned char m_58;
    char _pad3[0x79 - 0x59];
    unsigned char m_79;
    float m_7a;
};
#pragma pack(pop)

extern CNetW20 *g_004FC438;

// 0x00473280 (PAWN native: LimitPlayerMarkerRadius)
// Orig: the float is loaded (fld) before the flag byte
// store and held on the x87 stack; g_004FC438 is reloaded
// into EDX for the float store after the byte store
// (same shape as LimitGlobalChatRadius 0x00473260).
int Func00473280(void *amx, int *params)
{
    float radius = *(float *)&params[1];
    g_004FC438->m_79 = 1;
    g_004FC438->m_7a = radius;
    return 1;
}

// 0x004732a0 (PAWN native: GetVehicleZAngle)
// Orig: vehicle pool (g_004FC438->m_c) null-checked before
// params is touched; (unsigned short) id < 2000, vehicle
// in ESI across the amx_GetAddr call. Zero m_1c/m_20 pair
// falls through to the int-bit copy of m_92; otherwise
// atan2(-m_1c, m_20) * (180/pi) normalised into [0, 360)
// with the fst/fcomp/fld angle-slot pattern.
/* B20R91: optimize("x",on) scoped to this unit
   only, restored to command-line defaults after
   (still mismatched thru R90 enum bits; every
   source axis exhausted -- id load forms, pool
   helper/local, register veh/p/out/bits, angle
   alias/frame/volatile/decl-order, arg temps,
   guard layout -- and no optimize pragma was
   ever scoped to this unit or TU). Orig shows
   dense Pentium-Pro-style interleaved scheduling
   no source shape has reproduced: sub esp,8
   sunk between the pool loads 0x4732a5-0x4732ab,
   push esi between cmp ax,2000 and jae
   0x4732bd-0x4732c2, mov edx,[edx+8] p[2] before
   the amx reload 0x4732da, and add esp,0xc call
   cleanup sunk between fld [esi+0x1c] and
   fucompp 0x4732f3-0x4732f9. The "x" scheduling
   model is the untried axis speaking to exactly
   that interleave; it flipped a unit per-unit
   elsewhere in this project. Confirm: 237 with
   the sunk sub/push/add-esp scheduling. Refute:
   inert or reshuffle; following units restored
   to defaults either way. */
/* R141: plain macro-form, pragma dropped (restore below unchanged) */ /* B20R126: add i (intrinsic/inline expansion) to R125 xatwgpy (obj 241 vs orig 237, +4 extra reload, guard byte-exact; x R91, a R92, w R120, g R122, t R123, p R124, y R125 inert, i never scoped to this unit -- letter list leaves unlisted opts off, so this unit runs without the /Oi component /O2 normally includes). Orig angle arm is the intrinsic shape: fld -m_1c / fld m_20 / fpatan 0x47332a-32 inline with no atan2 call, fmul 180/pi, fst/fcomp/fld adjust, veh esi across Helper00403100, per-arm volatile cell reloads only. Restoring i reprices intrinsic expansion of the atan2/adjust block against the +4 excess reload. Confirm: 237, inline fpatan, guard unchanged; refute: inert 241 or reshuffle. Restore below unchanged. */ /* B20R125: add y (frame-pointer omission) to R124 xatwgp (obj 241 vs orig 237, +4 extra reload, guard byte-exact; x R91, a R92, s R94, w R120, g R122, t R123, p R124 inert, y never scoped to this unit -- a letter list leaves unlisted optimizations off, so this unit currently runs without the FPO that /O2 normally includes). Orig has no ebp frame: sub esp,8 sunk at 0x4732a8, angle slot [esp+4], cell [esp+8], veh esi across Helper00403100, per-arm volatile cell reloads only. Restoring y reprices frame-slot addressing in the body, targeting the +4 excess reload. Confirm: 237, no ebp frame, guard unchanged; refute: inert 241 or reshuffle. Restore below unchanged. */ /* B20R124: add p (improve floating-point consistency) to R123 xatwg (obj 241 vs orig 237, +4 extra reload, guard byte-exact; x R91, a R92, s R94, w R120, g R122, t R123 inert, p never scoped to this unit). Orig angle adjust is the consistency shape: fst [esp+4] 0x47333a, fcomp 0, fld [esp+4] reload 0x473344, fadd/fcomp-360 arms joining at the single shared fstp [esp+4] 0x47336e, veh esi throughout, per-arm volatile cell reloads. p reprices that x87 store/reload traffic in the adjust, targeting the +4 excess reload. Confirm: 237, single fld reload, shared fstp, guard unchanged; refute: inert 241 or reshuffle. Restore below unchanged. */ /* B20R123: swap favor-small s (scoped R94, kept thru R122 g, obj 241 vs orig 237 +4 extra reload, guard byte-exact) for favor-fast t, never scoped to this unit. Orig holds veh ESI across Helper00403100, reads m_1c/m_20/m_92 straight off ESI, only the volatile cell reloads per arm; the +4 excess reload is what a size-favouring allocator tolerates and a speed-favouring one eliminates. Confirm: 237, esi veh throughout, per-arm cell reloads kept; refute: inert 241 or reshuffle. Restore below unchanged. */ /* B20R122: add g (global optimizations) to R120 xasw (obj 241 vs orig 237, +4 extra reload, guard byte-exact thru R121 volatile cell array; x R91, xa R92, xas R94, xasw R120, g never scoped to this unit -- a letter list leaves unlisted optimizations off, so this unit currently runs without the global register-allocation pass /O2 normally includes). Orig holds veh in ESI across Helper00403100, fields read straight off ESI, only the volatile cell reloads per arm (mov edx/eax,[esp+8]); g targets that call-crossing allocation and the extra reload. Confirm: 237, esi veh throughout, per-arm cell reloads kept; refute: inert 241 or reshuffle. Restore below unchanged. */ /* B20R120: add w (assume no aliasing across function calls) to R94 xas (obj 241 vs orig 237, +4 extra reload, guard byte-exact thru R119 p-drop; x R91, xa R92, xas R94, register/const/enum claimants, veh init-decl R118 and params-direct R119 all inert, w never scoped to this unit). Orig holds veh in ESI across Helper00403100 and reads m_1c/m_20/m_92 straight off ESI after the call with no veh/pool/params reload, while the volatile cell still reloads per arm (mov edx/eax,[esp+8]); w is the distinct VC7.1 switch for exactly that call-crossing seating, separate from a. Confirm: 237, esi veh across call, per-arm cell reloads kept; refute: inert 241 or reshuffle. Restore below unchanged. */ /* B20R94: add favor-small s to R92 xa (x R91, xa R92, R93 veh reference alias all still mismatched; obj 241 vs orig 237 through R90, guard byte-exact, +4 excess = one extra 4B reload in body). Orig is compact: shared fail tail 0x473386, single shared fstp [esp+4] in the angle adjust, per-arm volatile cell reloads, no duplicated epilogue. The s size model may drop the extra fld/reload while x scheduling + a aliasing keep the sunk sub esp/push esi/add esp interleave. Restore at line 1142 unchanged. Confirm: 237; refute: inert, reshuffle, or shrink below 237. */ /* B20R92: add assume-no-aliasing a to R91 optimize x (x alone mismatched; source axes and x scheduling alone tried, aliasing model never varied). Orig keeps veh ESI across GetAddr call, loads veh fields after, reloads volatile cell per arm, interleaves sub esp/push esi/add esp amid pool loads/tests/float compare. a frees pool/veh/params loads from assumed aliasing with cell out-store and GetAddr call, scheduling freedom interleaves need; volatile reloads unaffected. Restore unchanged. Confirm: 237 sunk scheduling per-arm reloads; refute: inert, reshuffle, or size moves. */
int Func004732A0(void *amx, register int *params) /* B20R161: register params formal in exact-237 skeleton (exact 237 bytes off; register params only R115 in old 241 skeleton, plain formals since R141 plainification, never with const id R152, register cell R153, const bits R154+R155, register-const veh R151+R156, register ang R157, register-const bits R158+R159 and register-const id R160). Orig params is a single edx claimant: mov edx,[esp+0x10] 0x4732b5, mov ax,[edx+4] id 0x4732b9, cmp ax,0x7d0, push esi, jae, movzx eax,ax, slot mov esi,[ecx+eax*4+0x3f54] 0x4732cb, then mov edx,[edx+8] params[2] 0x4732da before the single amx reload mov eax,[esp+0x10] 0x4732dd; no second params reload. Hinting the formal reseeds entry claimants toward that edx seat. Confirm 237 kept, guard byte-exact, esi veh, per-arm cell reloads kept; refute inert bytes-off unchanged or size moves off 237, restore plain. Hint only, mangling and semantics unchanged. */ /* R141: plain formals, obj 238 vs orig 237; confirm 237 guard/esi-veh/per-arm cell reloads kept, refute inert 238/overshoot */ /* B20R115: register params formal (obj 241 vs orig 237, +4 extra reload, guard exact; R104 combined-|| guard, R105 alias drop, R106 non-compound adjust, R107 register ang, R108/R111 const out, R109 const bits, R110 const p, R112 const-pointee veh, R113 register amx all inert, params formal never hinted; unit skipped R114). Orig loads params once mov edx,[esp+0x10] 0x4732b5, id mov ax,[edx+4], p[2] mov edx,[edx+8] 0x4732da, then single amx reload 0x4732dd -- no second params reload. Hinting the params formal reseeds the entry claimants (veh/id/pool/p) ahead of the body, targeting the extra reload. Confirm: 237, guard unchanged, single edx params load; refute: inert 241 or guard reshuffle. Hint only, mangling/semantics unchanged. */ /* B20R113: register amx formal (obj 241 vs orig 237 +4 extra reload, guard exact; register/const/enum veh/id/pool/p/out/bits/ang R27-R112 inert, amx formal never hinted). Orig single late reload mov eax,[esp+0x10] 0x4732dd after p[2] load 0x4732da, push eax last 0x4732e7, veh esi across call. Entry claimant reseeds body allocation ahead p/out/bits targeting extra reload. Confirm 237 guard unchanged single amx load; refute inert 241 or guard reshuffle. Hint only, mangling/semantics unchanged. */
{
    // R9 fix2: early-return pool guard + nested-positive
    // id/veh guard (w02 ChangeVehiclePaintjob shape).
    // Orig: test ecx / jne +6 over bare xor/add esp,8/ret
    // (no push yet), then cmp ax,2000 / push esi / jae
    // to the shared pop-esi fail at the end. The flat
    // && chain pushed esi before the pool branch
    // (+0xd obj=56 vs orig=75, obj 239 vs 237).
    /* B20R27: register hint on veh (obj 241 vs orig
       237, prefix diff +0x24 orig be obj c2 in the
       guard). Every prior dose worked id load form/
       width, pool helper boundary, frame/alias/angle
       shape or zero-arm layout; veh itself was never
       hinted. Orig homes veh in ESI across the
       amx_GetAddr call (push esi before the jae,
       shared pop-esi fail), while the unhinted local
       lets VC7.1 seat it via an extra guard-area
       move/reload worth the +4 excess. The hint
       speaks directly to that callee-saved seating
       without touching id, pool or angle forms.
       Semantics identical. */
    /* B20R118: veh entry decl removed, see init-decl at slot load below. */ /* B20R112: const-pointee veh (obj 241 vs orig 237, +4 extra reload, guard byte-exact; const pool R100/out R108+R111/bits R109/p R110, register veh R27, veh reference alias R93-R105 all inert, veh pointee constness never varied). Orig veh born esi at slot load mov esi,[ecx+eax*4+0x3f54] 0x4732cb, held across Helper00403100, fields read straight off esi (fld [esi+0x1c]/[esi+0x20], mov ecx,[esi+0x92]), never written through. Read-only pointee makes veh a distinct claimant against pool/p/out/bits, aiming to drop the extra reload. Confirm 237, esi veh throughout, no extra reload; refute inert 241 or reshuffle. Semantics identical: veh only read in this unit. */
    /* B20R150: id decl moved to assignment below, see there */ /* R141: plain id */ /* B20R99: register enum id, hint never on id (orig ax cmp/push esi/jae/movzx, no +4 reload). Confirm 237; refute inert 241 */ /* B20R97: enum-typed split-decl id (obj 241 vs orig 237, +4 extra reload; split-decl id R96, nested-else adjust R95, veh reference, optimize xas, register veh/p, frame/alias/volatile forms tried, id type class never varied). Orig pool test first no push 0x4732a5-ad, mov ax,[edx+4]/cmp ax,0x7d0/push esi/jae fail 0x4732b9-c2, movzx eax,ax/slot esi 0x4732c8-cb, veh esi retained. Plain ushort id is an equal mutable claimant against veh/p/pool and may coalesce forcing extra reload; enum id distinct claimant born at entry beside veh reseeds claim order so slot load lands esi without reload. Assignment casts through ushort below preserving truncation, bound/index promote identically, no frame/EH change. Confirm: 237, ax id, esi slot, no extra reload; refute: 241 inert. */ /* B20R96: split-decl id, declared with veh at entry, assigned after pool guard below (obj 241 vs orig 237, +4 extra reload; id load width/form R16-R26, register veh/p, frame/alias/volatile/decl-order, veh reference R93, optimize xas R94, nested-else adjust R95 all tried, id claimant birth point never split). Orig pool test first with no push 0x4732a5-ad, then mov ax,[edx+4]/cmp ax,0x7d0/push esi/jae fail 0x4732b9-c2, movzx eax,ax/slot esi 0x4732c8-cb. An entry-declared id claimant region starts beside veh esi instead of being born after the pool branch, reseeding veh/id/p claim order so the slot load lands in esi without the extra reload, while the assignment (and params touch) stays after the pool guard exactly as orig. No EH in this unit; values/order unchanged. Confirm: obj 237, push esi between cmp ax,2000 and jae, slot born esi; refute: still 241 or push esi hoists above pool test. */
    /* B20R17: named pool local (obj 247 vs orig 237,
       prefix diff +0x24 in guard area; prior doses
       worked angle/frame/alias/id while the pool was
       reloaded via g_004FC438->m_c for the slot load
       after the null check). One pool load held in a
       register across the id load serves both the
       null test and m_3f54[id], dropping the global
       reload chain in the guard. Params still
       untouched before the pool check, as orig. */
    /* B20R18: template-shaped pool access -- pack-layout
       local pool struct with Is()/At() inline helpers and
       the ushort id local (named pool B20R17 and named id
       B20R16 both inert at obj 247 vs orig 237, prefix
       diff +0x24 in guard; all prior doses worked angle/
       frame/alias or plain named locals, never a helper
       boundary on the pool test/load). Is(id) seats cmp
       ax,2000/jae and the slot test, At(id) return value
       homes veh in esi across amx_GetAddr as orig, CSE
       merging the duplicate slot load. Pool null check
       still before params is touched. */
    struct CPool004732A0 {
        char _pad[0x3f54];
        CVehicleW20 *m_3f54[2000];
        __forceinline bool Is(unsigned short i)
        {
            return i < 2000 && m_3f54[i] != 0;
        }
        __forceinline CVehicleW20 *At(unsigned int i)
        {
            return m_3f54[i];
        }
    };
    /* B20R128: named pool claimant dropped, direct g_004FC438->m_c access as in matched twin 0x473390 in this TU (obj 241 vs orig 237, +4 extra reload; named pool since R17, register R98, const R100, helper boundary R18/R44 all inert, pool claimant itself never removed under current skeleton). Orig pool is a bare ECX transient: mov eax,[g] / mov ecx,[eax+0xc] 0x4732a0-a5, test ecx, slot mov esi,[ecx+eax*4+0x3f54] 0x4732cb, no reseat/reload; CSE across the guard (no call between) should keep ECX while removing one entry claimant competing with id/veh. Confirm: 237, guard unchanged, single ecx pool load; refute: inert 241, global reload added, or guard reshuffle. Same value/order/semantics. */ CVehPoolW20 *pool = g_004FC438->m_c;
    if (!pool) { /* B20R100: const write-once pool added to R98 register pool (obj 241 vs orig 237 through R99 register enum id; register veh/p/pool/id/out/bits, enum id/bits, veh reference, optimize xas, volatile cell, decl-order all dosed, const never on any local of this unit). Orig pool is a single-assignment ECX claimant: mov ecx,[eax+0xc] 0x4732a5, test ecx,ecx, slot load mov esi,[ecx+eax*4+0x3f54] 0x4732cb, never reseated or reloaded; obj carries +4 extra reload in body. Const+register makes pool a distinct write-once claimant against veh/p/id, may pin ECX through guard and drop the reload. Same value/order/semantics, no frame/EH change. Confirm: 237, ecx pool to slot load, veh born esi, no extra reload; refute: inert 241 or guard reshuffle/cascade. */ /* B20R98: register pool ECX claimant across guard to slot load [ecx+eax*4+0x3f54], veh born ESI; plain unhinted vs register veh/p. Confirm 237 no extra reload; refute inert 241/cascade */
        return 0;
    }
    /* B20R16: named unsigned short id local declared
       after the pool guard (obj 247 vs orig 237, prefix
       diff at +0x24 in the guard area; every prior dose
       worked on the angle/frame/alias in the else arm
       while params[1] was cast and loaded twice, for
       the bound cmp and again for the slot index).
       One id load seats ax for cmp ax,2000/jae as orig
       and movzx eax,ax reuses it for the m_3f54 slot
       scaling, dropping the duplicate params load/cast
       and freeing a register in the guard so veh takes
       esi across the amx_GetAddr call.  Declared after
       the pool null check so params is still untouched
       before it, as orig. */
    /* B20R22: widen id to unsigned int through the
       guard, At() taking unsigned int, bound test cast
       back to unsigned short for cmp ax,2000 (obj 241
       vs orig 237, prefix diff +0x24 in the guard).
       B20R16/B20R18/B20R21 all kept a ushort id and a
       ushort At() parameter, so the slot scaling needs
       a re-extension (movzx eax,dx) after the cmp/jae
       where orig scales the already zero-extended id
       directly in the lea.  One movzx load into a
       full-register id, cmp ax via the cast, and no
       narrowing at the At() boundary drops that
       re-extension; semantics identical (id still the
       ushort value of params[1], bound and index
       unchanged). */
    /* B20R23: id back to unsigned short, At() kept
       taking unsigned int (obj 238 vs orig 237,
       prefix diff +0x19: orig 66, obj 0f).  B20R22
       widened id AND At()'s parameter together;
       every ushort-id form before it (B20R16/R18/
       R21) had At(unsigned short), so ushort id +
       At(unsigned int) + no Is() was never tried.
       Orig at +0x19 is the 66 operand-size prefix
       of cmp ax,2000 on the zero-extended id, then
       scales eax directly in the slot lea: a
       ushort local compared plainly gives cmp ax
       (4B) instead of the widened form's movzx/
       cmp eax sequence (0f at +0x19, +1 byte),
       while promotion at the At(unsigned int)
       boundary reuses the zero-extended eax for
       indexing with no re-extension.  Semantics
       identical: same ushort value, bound, index. */
    /* B20R24: id loaded through an unsigned short
       pointer deref instead of truncating the int
       params[1] (obj 241 vs orig 237, prefix diff
       +0x24 in the guard).  Every prior id form
       (B20R16/R18/R21 ushort, B20R22 widened int,
       B20R23 ushort + At(unsigned int)) loaded the
       full dword and truncated, so VC7.1 seats the
       value with a dword load plus a separate
       movzx eax,ax re-extension before the slot
       lea; orig zero-extends once from memory
       (movzx eax,word ptr [params+4]), cmp ax,2000
       on that register and scales eax directly.
       Dereferencing (unsigned short *)&params[1]
       forces that single memory movzx; the bound
       cast below and At(id) promotion then reuse
       the already zero-extended register, dropping
       the +4 guard excess.  Semantics identical:
       same low 16 bits of params[1], same bound
       and slot index, params still untouched
       before the pool null check. */
    /* B20R25: id widened to unsigned int but still
       loaded through the unsigned short pointer deref
       (obj 241 vs orig 237, prefix diff +0x24 in the
       guard).  B20R22 widened id from a truncated dword
       load and B20R24 kept a ushort local from the
       pointer deref; the combination was never tried.
       The deref forces the single movzx eax,word ptr
       [params+4] orig uses, and a full-width local
       means that zero-extended eax is the id itself:
       cmp ax,2000 via the cast below and the At(id)
       slot lea scale eax directly, with no movzx
       eax,ax re-extension of a ushort local (the +4
       guard excess) and no narrowing at any boundary.
       Semantics identical: same low 16 bits, bound,
       index; params untouched before the pool check. */
    /* B20R26: true unsigned short id loaded by plain
       truncation of params[1], bound compared plainly
       with no cast (obj 238 vs orig 237, prefix diff
       +0x19: orig 66, obj 0f).  Byte accounting: orig
       at +0x19 is 66 8b 41 04 (mov ax,[ecx+4]) then
       cmp ax,2000, push esi, jae, movzx eax,ax for the
       slot lea = 11 bytes; current form is movzx
       eax,word (0f), movzx eax,ax for the bound cast,
       cmp eax,2000 = 12 bytes, exactly the +1 excess.
       Prior ushort forms never combined all three:
       R16/R18 had At(unsigned short)+Is(), R23 kept
       the bound cast, R24/R25 forced the memory movzx
       via pointer deref.  A plain ushort local whose
       only pre-index use is the cmp lets VC7.1 load
       ax directly and cmp ax,2000 as orig, with the
       single movzx eax,ax deferred to the At(unsigned
       int) promotion after the jae.  Semantics
       identical: same low 16 bits, bound and index;
       params untouched before the pool check. */
    /* B20R36: named params-pointer local held across
       the guard into the amx_GetAddr arg loads (obj
       241 vs orig 237, prefix diff +0x24 is the jae
       displacement be vs c2, so the guard is byte-
       exact and the +4 excess is in the body). Orig
       loads params into EDX once at 0x4732b5
       (mov edx,[esp+0x10]), reads id as mov ax,[edx+4],
       and after the veh test reuses that same EDX for
       the second arg: mov edx,[edx+8] (params[2])
       BEFORE reloading amx into EAX, then lea ecx,
       [esp+8] and pushes ecx/edx/eax. Every prior dose
       (id load forms R16/R22-R26, pool R17/R18,
       register veh R27, angle forms R31-R35) left
       params as the bare parameter, dead after id is
       extracted, so VC7.1 reloads the params pointer
       from its stack slot for params[2] -- one extra
       4-byte mov in the call setup, exactly the
       excess. A named p local whose last use is p[2]
       in the call keeps EDX homed across the guard as
       orig; declared after the pool null check so
       params memory is still untouched before it.
       Semantics identical. */
    /* B20R42: register hint on the params pointer p
       (obj 241 vs orig 237, prefix diff +0x24 is the
       jae displacement be vs c2: guard byte-exact,
       +4 excess in the body; R38 fused alias, R39
       plain locals, R40 cast-free and R41 compound
       adjust all inert at 241, every angle form
       exhausted). Orig homes params in EDX across
       the whole guard: mov edx,[esp+0x10] at
       0x4732b5, mov ax,[edx+4] for the id, and after
       the veh test the first amx_GetAddr arg load is
       mov edx,[edx+8] (p[2]) reusing that same EDX,
       before mov eax,[esp+0x10] (amx) and lea
       ecx,[esp+8] (&cell), pushes ecx/edx/eax. The
       named p local (B20R36) carried no register
       hint -- the hint was only ever put on veh
       (B20R27) -- so VC7.1 may home p in its stack
       slot and reload it for p[2] in the call setup,
       one extra 4-byte mov, exactly the excess.
       register p speaks to that EDX homing across
       the guard into the arg loads, mirroring the
       register-veh seating in ESI. Semantics
       identical. */
    /* B20R119: redundant claimant p dropped, register-hinted params formal used directly (obj 241 vs orig 237, orig params seated once in EDX no second reload; p inherited R36 before formal was hinted R115). Confirm 237 single edx params seat; refute inert 241. */
    register const unsigned short id = *(unsigned short *)&params[1]; /* B20R160: register added to const id (exact 237 bytes off; register id only R99 enum form in old 241 skeleton, const id R152, register-plus-const combination never in exact-size skeleton, mirroring register-plus-const bits R158/R159; orig mov ax,[edx+4] 0x4732b9 / cmp ax,0x7d0 / push esi / jae / movzx eax,ax 0x4732c8, id a write-once AX transient feeding the slot SIB, veh esi home after). Confirm stays 237, bytes toward orig, cmp ax guard and esi veh/per-arm cell reloads kept; refute inert 237 bytes unchanged or size/guard moves, revert. Same value/bound/index/order, mangling unchanged. */ /* R152: const write-once id (exact 237 bytes off; plain since R141, decl-init R150, register veh R151, id constness never varied here). Orig ax=id/cmp ax,0x7d0/push esi/jae/movzx eax,ax 0x4732b9-c8, single claimant into slot SIB. Confirm stays 237 bytes toward orig cmp ax kept; refute inert/size moves. Same value/bound/index/order. */ /* B20R150: decl-init id at assignment site, entry split decl dropped (exact 237 bytes off; split B20R96 kept R141). Orig pool ecx test first, then ax=id/cmp 0x7d0/push esi/jae/movzx 0x4732b5-c8. Confirm stays 237 bytes toward orig; refute inert/size moves. */ /* R141: plain re-read */ /* B20R97 enum assign, ushort truncation kept */ /* B20R96 split-decl assignment, see entry decl */
    /* B20R21: drop the Is() slot re-check, keep only
       At() (obj 241 vs orig 237, prefix diff +0x24 in
       the guard).  Is(id) tests m_3f54[id] != 0 and the
       veh assignment then truthiness-tests the same
       slot again -- a duplicate test/je pair worth
       exactly the +4 excess right where the prefix
       diverges.  Orig guard is cmp ax,2000/jae, one
       slot load into esi, one test.  The flat
       id<2000 && (veh = slot) form predates the frame
       struct, the pool-helper boundary and the B20R20
       early-return zero arm (which took 247 -> 241);
       At()-only inside the current layout was never
       tried.  Semantics identical: bound check first,
       then veh non-null. */
    /* B20R44: direct slot indexing, At() helper
       boundary dropped (obj 241 vs orig 237, jae
       disp +4: guard exact, excess in body; R43
       separate cast-before assign inert, as were
       register p R42 and every angle/id/pool-local
       form). Orig after the jae is one load
       straight into the callee-saved home: movzx
       eax,ax / mov esi,[ecx+eax*4+0x3f54] / test
       esi,esi / je fail -- the slot value is born
       in ESI and tested there, with no return-value
       seating move. Every dose in the 241 layout
       (since the R20 early-return zero arm) kept
       the __forceinline At(unsigned int) boundary
       from R18, whose return value VC7.1 seats in
       EAX for the truthiness test and then moves
       to ESI for the call-spanning home -- the
       extra seating move/reload in the body.
       Direct m_3f54[id] indexing (only tried
       pre-register-veh/pre-named-p at obj 247,
       B20R17) lets the load target ESI directly
       as orig. Semantics identical: same bound,
       same slot, same veh. */
    /* B20R53: veh assignment as its own statement
       inside the id guard, veh tested separately
       (obj 241 vs orig 237, jae disp be vs c2: guard
       byte-exact, +4 excess in body; R52 constant-
       first zero checks inert like R51 volatile
       angle and R50 arg temps). Orig right after
       the jae: movzx eax,ax / mov esi,[ecx+eax*4+
       0x3f54] / test esi,esi / je fail -- the slot
       value is born in ESI and tested in ESI, no
       intermediary. Every dose since R44 direct
       indexing kept the assignment fused into the
       && condition, (veh = pool->m_3f54[id]) as the
       truthiness operand, so VC7.1 seats the load
       in EAX for the test and then moves/reloads
       it into the ESI call-spanning home -- the
       extra body bytes. A separate assignment
       statement targeting the register veh local
       lets the load land in ESI directly, with
       the nested if (veh) emitting test esi,esi /
       je fail as orig. Semantics identical: same
       bound first, same slot, same null test. */
    /* B20R57: inverted early-return guards, nested-
       positive ifs dropped (obj 241 vs orig 237, jae
       disp be vs c2: guard byte-exact, +4 excess in
       body; R56 plain angle inert like R55 twin angle,
       R53 separate veh assign and every id/pool/arg/
       angle form since the nested-positive layout of
       R9 fix2). Orig branches both guards straight to
       ONE shared fail tail at 0x473386: cmp ax,2000 /
       push esi / jae fail, movzx eax,ax / mov esi,
       [ecx+eax*4+0x3f54] / test esi,esi / je fail,
       xor eax,eax / pop esi / add esp,8 / ret -- with
       both success arms returning 1 inline and no
       fallthrough return-0 block after the body. The
       nested if (id<2000) { if (veh) { ... } } return
       0 shape keeps that extra fallthrough tail in
       the body. Early returns let VC7.1 merge the two
       return-0 epilogues into the single shared fail
       tail orig shows. Semantics identical: same
       bound first, same slot load, same null test,
       same return values. */
    /* B20R59: explicit separate early-return guards,
       ternary dropped (obj 233 vs orig 237, -4: the
       R57 ternary overshot from 241). Orig has TWO
       distinct fail branches to the shared tail at
       0x473386: cmp ax,2000 / push esi / jae fail,
       then movzx eax,ax / mov esi,[ecx+eax*4+0x3f54]
       / test esi,esi / je fail. The ternary
       veh = id<2000 ? slot : 0 lets VC7.1 merge the
       bound test into the veh null test (one branch
       saved, -8 from 241, now 4 under). Separate
       if (id>=2000) return 0; veh = slot; if (!veh)
       return 0; mirrors both orig branches and the
       slot load born in ESI between them. Semantics
       identical. */
    /* B20R103: goto extraction to one shared fail
       label for the bound and veh guards, pool guard
       keeping its own early return (obj 241 vs orig
       237, +4 extra reload; early-return guards in
       every form since R20, nested/&&/ternary guard
       forms and R101/R102 operand swaps all left it,
       goto form never tried in this unit). Orig has
       two distinct fail tails: pool test je to its
       own xor eax/add esp,8/ret at 0x4732af before
       push esi, while bound jae 0x4732c2 and veh je
       0x4732d4 both jump to the shared tail
       0x473386 xor eax/pop esi/add esp,8/ret. Two
       return statements let VC7.1 split/coalesce the
       guard block graph per return (extra reload in
       body); one labelled fail block after the body
       matches the orig shared-tail graph exactly.
       Confirm: 237, shared pop-esi fail tail, extra
       reload gone; refute: inert 241 or reshuffle.
       Same loads/tests/order/values. */
    if (id >= 0x7d0) { /* R165: hex bound literal, orig cmp ax,0x7d0 0x4732bd (decimal 2000 in every dose; exact 237 bytes off). Confirm guard seating toward orig; refute inert. */ // R138: word-cast bound (enum id plain compare since R97 invites 5B cmp eax,2000; orig 66 3d d0 07 cmp ax,0x7d0 at 0x4732bd then push esi/jae/movzx eax,ax, obj 238 vs orig 237 = +1). Bound casts only tried pre-enum R23-R26. Confirm 237 cmp ax guard unchanged; refute inert 238. Same id/bound/index, id already ushort-truncated. /* B20R118: bound guard alone, veh init-decl below */ /* B20R104: combined || guard, assignment-in-condition (obj 241 vs orig 237; orig jae + je to one shared fail tail, slot born esi). Confirm 237 shared tail; refute inert 241 or merged single test. */
        goto fail004732A0;
    }
    /* B20R93: reference alias to *veh for every field
       access below (ref vs copy; still mismatched thru
       R92 optimize xa). Orig homes the vehicle pointer
       in ESI from the slot load across Helper00403100
       and reads every field straight off it: fld
       [esi+0x1c]/[esi+0x20] in both zero checks and
       the atan2 arm, mov ecx,[esi+0x92] in the zero
       arm, no pointer reload or copy anywhere. Alias
       claimants demonstrably move this unit (cell/ang
       aliases swung obj 241<->233, R74-R77) but the
       alias was only ever put on the angle/cell slots,
       never on veh itself, which stayed a plain
       register pointer copy. A reference local is a
       distinct allocator claimant born right after the
       null test, live across the call and both arms,
       seating the field loads off the ESI home as
       orig. Semantics identical: same object, same
       fields, same order. Confirm: 237 with esi field
       loads throughout. Refute: inert or reshuffle. */
    /* B20R105: veh reference alias v dropped, direct veh-> field access below (alias since R93 thru R104 combined-|| guard, obj 241 vs orig 237 +4 extra reload; alias-drop under current goto/||/operand-swap skeleton never tried, cf. R104 Flag-dummy drop win). Orig veh esi across Helper00403100, fields fld [esi+0x1c]/[esi+0x20], mov ecx,[esi+0x92], no extra claimant/reload. Confirm 237 esi field loads, reload gone; refute inert 241/reshuffle. Same fields/order/values. */
    {
        /* B20R118: veh born by init-decl at the slot
           load inside this block, null test as its own
           goto to the shared fail tail (obj 241 vs orig
           237, +4 extra reload, guard byte-exact thru
           R115 register params; R53 separate veh assign,
           R57 ternary, R59/R103 separate guards and R104
           combined-or guard all kept veh entry-declared
           uninitialised beside id, assigned later -- its
           claimant birth point was never moved). Orig:
           cmp ax,2000 / push esi / jae fail, then movzx
           eax,ax / mov esi,[ecx+eax*4+0x3f54] / test
           esi,esi / je fail, veh in esi across the
           Helper00403100 call with fields read off esi.
           An entry-born veh claimant competes with
           pool/id/p through the guard even though no
           value exists yet; init-decl makes the slot
           load itself the birth, as orig, while the
           shared pop-esi fail tail still forces push
           esi ahead of the bound jae. Confirm: 237,
           slot born esi, test esi, no extra reload;
           refute: inert 241 or push esi sinks below
           the jae. Same bound, slot, null test, order
           and values; register/const-pointee kept. */
        register CVehicleW20 * const veh(pool->m_3f54[id]); /* B20R162: direct-init veh, copy-init in every dose (exact 237 bytes off; register veh R151 + const R156, const id R160, register params R161 kept, init-form never varied on veh). Orig veh born esi at slot load mov esi,[ecx+eax*4+0x3f54] 0x4732cb, test esi, held across Helper00403100. Confirm: stays 237, bytes toward orig, veh esi; refute: inert or size moves. Same load/value/order, semantics/mangling unchanged. */ /* R156: const added to register veh R151 (veh constness never varied in exact-size skeleton; const id R152/register cell R153/const bits R154+R155 kept). Orig veh is write-once esi home: push esi 0x4732c1, mov esi,[ecx+eax*4+0x3f54] 0x4732cb, held across Helper00403100 call 0x4732e8, read-only m_1c/m_20 compares 0x4732f3/0x473308 and m_92 0x473314, shared pop esi fail 0x473388. Const strengthens the esi claimant against cell/params edx/eax seats. Confirm=237 exact, esi veh + per-arm cell reloads kept, first-diff moves later; refute=inert or size moves, revert. Same value/order, mangling unchanged. */ /* B20R151: register veh in plain exact-size skeleton (237 bytes, bytes off; register veh only R27 in old 241 skeleton, plain since R141 plainification, R143-R150 old-form retries in this context all moved/held). Orig veh born esi at slot load mov esi,[ecx+eax*4+0x3f54] 0x4732cb, test esi, held esi across Helper00403100, fields fld [esi+0x1c]/[esi+0x20], mov ecx,[esi+0x92]. Confirm = size/match moves toward orig 237, esi veh throughout, guard/per-arm cell reloads kept; refute = unchanged bytes or size moves. Hint only, mangling/semantics unchanged. */ /* R141: plain veh */ /* R140: word-cast slot index, pair of R138 bound cast 241->238 (obj 238 vs orig 237; orig movzx eax,ax 0x4732c8 SIB, veh esi). Confirm 237; refute inert 238 axis closed. */ /* B20R128: direct pool access, see guard */
        if (veh == 0) {
            goto fail004732A0;
        }
        /* R141: assume dropped */ /* R136: assume veh non-null after guard (no assume ever in this unit; register/const veh, direct pool R128, union R129, direct store R134, union bits R135 inert, obj 241 vs orig 237 +4 extra reload, guard exact). Orig veh born esi slot load 0x4732cb, test esi/je fail, held esi across Helper00403100 with m_1c/m_20/m_92 read off esi and only volatile cell reloading per arm. Assume extends the veh claimant live range across the call instead of letting the guard fact die at the je, targeting the extra reload. Guard already establishes the fact, semantics unchanged. Confirm: 237, guard unchanged, esi veh throughout, no extra reload; refute: inert 241 or reshuffle. */
        // B20R10: angle+cell in one frame struct (orig
        // angle [esp+4] below cell [esp+8], fst angle /
        // fcomp 0 / fld reload before fnstsw, fadd on
        // the stacked value to the shared fstp; the
        // standalone slot struct R9 fix4 was seen
        // through as a plain local, obj 241 vs orig
        // 237 -- angle must be a member of the frame
        // that also holds the address-taken cell, as
        // pkt.m_12 is in smallfuncs40).
        /* B20R37: pack(1) frame struct (obj 241 vs orig
           237, jae disp +4: guard exact, excess in body).
           Orig angle block is byte-identical in shape to
           the matched twin 0x467860 (fst angle / fcomp 0 /
           fld reload before fnstsw / fadd mem on reload /
           fcomp 360 consuming reload / fld reload fsub),
           except the fadd arm jmps to the single shared
           fstp [esp+4]. The twin's angle is pkt.m_12, a
           member of a #pragma pack(1) packet struct, so
           VC7.1 treats every angle access as unaligned
           member access; here FrameW20 (B20R10) is a plain
           unpacked struct, and every dose since (alias
           R15/R35, direct R31-R33, compound/non-compound,
           fused/separate assign, cast before/after) kept
           that unpacked frame and stayed 241 -- one extra
           4-byte x87 reload in the adjust. Packing the
           local frame clone (angle still +0, cell still
           +4, frame still 8 bytes as orig sub esp,8)
           gives the alias the same packed-member access
           shape as the twin without touching shared
           structs. Semantics identical. */
/* B20R39: plain cell+angle locals, frame struct and
           reference alias dropped (obj 241 vs orig 237,
           jae disp +4: guard exact, excess in body).
           Orig frame is sub esp,8 with exactly two slots:
           angle at [esp+4] below cell at [esp+8] (after
           push esi), lea ecx,[esp+8] for the GetAddr out
           arg, fst/fcomp/fld single reload of [esp+4] in
           the adjust, shared fstp [esp+4]. Declaration
           order cell-then-angle homes cell in the higher
           slot and angle in the lower as orig. Every dose
           since B20R10 kept angle as a struct member
           (plain, then pack(1) B20R37) accessed direct or
           through the reference alias, fused or separate,
           compound or not -- all 241, one extra 4-byte
           x87 reload; plain-local angle was only tried
           pre-frame-struct/pre-register-veh/pre-named-p
           (R9 fix2/fix3, separate assign). A plain float
           local lets the fused assignment keep the product
           on the x87 stack for fst/fcomp with the single
           fld reload feeding fadd/fcomp-360 as orig.
           Semantics identical. */
        /* B20R46: pack(1) frame struct {float angle;
           int *cell} with reference aliases for both
           slots (obj 241 vs orig 237, jae disp be vs
           c2: guard exact, +4 excess in body; R45
           polarity inert like R44 direct slot and R42
           register p). Orig frame is sub esp,8 with
           angle at [esp+4] below cell at [esp+8] after
           push esi, lea ecx,[esp+8] for the GetAddr
           out arg, and the adjust is fst [esp+4] /
           fcomp 0 / fld [esp+4] reload / fnstsw /
           test ah,5 / jp, fadd mem on the reload
           jmping to the single shared fstp [esp+4],
           fcomp 360 consuming the reload, fld/fsub/
           shared fstp -- byte-for-byte the sequence
           the matched twin 0x467860 emits for a
           reference alias to a pack(1) struct member
           (ang40a = frame40a.pkt.m_12, separate
           cast-before-multiply assignment, compound
           adjust). That exact destination shape was
           never assembled here: alias doses R34/R35
           used the unpacked frame, R37 packed the
           frame but R38 then fused the assignment
           non-compound, and R39 dropped to plain
           locals -- all before the register-p (R42),
           direct-slot (R44) and twin-polarity (R45)
           guard layout now in place, under which the
           plain-local angle (R39-R45) stays 241, one
           extra 4-byte x87 reload in the adjust.
           Member order angle-then-cell keeps angle
           in the lower slot and cell above it as
           orig; aliases keep every later use (call
           out arg, adjust, int-bit stores) textually
           unchanged. Semantics identical. */
#pragma pack(push, 1)
        struct Frame004732A0 {
            /* B20R51: volatile angle slot (obj 241 vs orig
               237, jae disp be vs c2: guard byte-exact, +4
               excess in body; R50 full arg-temp mirroring
               inert like R49 addr temp, R47 non-compound
               and R46 pack frame -- every dose to date kept
               a non-volatile angle). Orig treats the angle
               slot as memory-resident at every touch: fst
               [esp+4] (no pop) / fcomp 0 / fld [esp+4]
               reload before fnstsw, fadd mem on that
               reload jmping to the shared fstp [esp+4],
               fcomp 360 consuming the reload, a second
               fld [esp+4] in the fsub arm, and the final
               store reads the bits from memory (mov ecx,
               [esp+4]). A volatile member forces exactly
               those reloads and keeps the product off the
               x87 stack between the assign and the adjust,
               dropping the extra 4-byte stack juggling the
               non-volatile slot needs. Semantics identical. */
            /* B20R56: angle slot back to plain float
               (obj 241 vs orig 237, jae disp be vs c2:
               guard byte-exact, +4 in body). Orig angle
               block: fpatan/fmul/fst [esp+4] (no pop)/
               fcomp 0/fld [esp+4] reload/fnstsw, fadd
               mem on reload jmp shared fstp, fcomp 360
               consuming reload, fld/fsub/shared fstp --
               the matched twin 0x467860 non-volatile
               member shape. R55 assembled that twin
               form (separate assign, plain compare,
               compound adjust) but the slot stayed
               volatile from R51, which was inert in the
               old fused/non-compound context; volatile
               forces fstp + fld reload to materialise
               the compare operand, one extra 4-byte
               fld. Plain float lets the product stay
               stacked through fst/fcomp as orig.
               Semantics identical. */
            /* R84: angle member dropped; plain float
               ang local beside the frame instead
               (R75 plain cell+angle overshot 233, but
               that also dropped the volatile cell
               member R78 and predates R81-R83 temps;
               hybrid keeps cell memory-resident for
               both reloads while ang is a plain local
               for fst/fcomp/fld adjust as orig). */
            /* B20R78: volatile cell slot (R74 both aliases
               obj 241 vs orig 237, R75 neither 233, R76
               cell-alias-only and R77 angle-alias-only
               both still mismatched; volatile was only
               ever put on the angle slot, R51, never on
               cell). Orig reloads the cell pointer from
               its frame slot at BOTH stores: zero arm
               mov edx,[esp+8] / mov [edx],ecx, angle arm
               mov eax,[esp+8] / mov ecx,[esp+4] / mov
               [eax],ecx -- cell is memory-resident. With
               no call between Helper00403100 and either
               store (only x87 compares, which clobber no
               GP register), a plain member lets VC7.1
               load frame.cell once before the zero
               checks and cache it across both arms,
               saving exactly one 4-byte load vs orig.
               volatile on the pointer member forces the
               per-arm reload orig shows, without
               touching the angle alias (R77 form) or
               the guard. Semantics identical. */
            int * volatile cell;
        };
#pragma pack(pop)
        /* B20R75: plain cell+angle locals, pack(1) frame
           struct instantiation and both reference aliases
           dropped (obj 241 vs orig 237, jae disp be vs c2:
           guard byte-exact, +4 excess in body; R74 direct
           call args in place). Plain locals were only tried
           R39-R45 in the nested-positive layout with fused
           assignment and arg temps; plain locals + separate
           cast-before-multiply assignment + compound adjust
           + early-return guards (R57/R59) + direct args
           (R74) was never assembled. Orig frame is exactly
           sub esp,8: angle [esp+4] below cell [esp+8] after
           push esi, lea ecx,[esp+8] for the GetAddr out arg,
           fst/fcomp/fld single reload of [esp+4] in the
           adjust, shared fstp [esp+4], final int-bit store
           mov ecx,[esp+4]. Declaration order cell-then-angle
           homes cell in the higher slot and angle in the
           lower as orig. The current form also carries a
           dead second alias (float &angle, unused since the
           R55 ang alias) and passes (int *)&cell through a
           reference alias; a plain float local lets the
           product stay on the x87 stack for fst/fcomp with
           the single fld reload feeding fadd/fcomp-360, and
           &cell is a direct lea. Semantics identical. */
        /* B20R76: restore ONE alias only -- frame struct
           instantiation with the cell reference alias,
           angle accessed as the direct frame.angle member
           (obj 233 vs orig 237, -4: R75 plain cell+angle
           locals overshot from 241, dropping 8 bytes when
           both the cell alias and the ang alias went).
           Orig reloads the cell pointer from its slot at
           BOTH stores (zero arm mov edx,[esp+8] / mov
           [edx],ecx; angle arm mov eax,[esp+8] / mov
           ecx,[esp+4] / mov [eax],ecx), i.e. cell is
           memory-resident, while the plain local lets
           VC7.1 keep it in a register across the zero
           checks and drop a 4-byte reload per arm. The
           angle slot needs no alias: direct member access
           keeps the fst/fcomp/fld-reload adjust shape.
           Restoring only the cell alias is the untried
           intermediate between the 241 both-alias form
           (R74) and the 233 no-alias form (R75); +4 to
           237 confirms the cell reload was the missing
           half, staying 233 refutes it (alias inert) and
           241 would mean the ang alias was inert instead.
           Semantics identical. */
        /* B20R77: swap which slot carries the reference
           alias -- angle alias restored, cell accessed as
           the direct frame.cell member (R74 both aliases
           obj 241 vs orig 237, R75 neither 233, R76
           cell-alias-only still mismatched; the
           angle-alias-only intermediate was never tried).
           The matched twin 0x467860 reaches its identical
           fst/fcomp/fld-reload adjust through a reference
           alias to the angle slot (ang40a =
           frame40a.pkt.m_12, separate cast-before-multiply
           assignment, compound adjust), while orig here
           reloads the cell pointer from [esp+8] at both
           stores (zero arm mov edx,[esp+8], angle arm mov
           eax,[esp+8]) -- direct member access keeps cell
           memory-resident in the frame for those reloads
           without an alias claimant. Confirm: 237 with
           the twin adjust bytes. Refute: 233 (angle alias
           inert, cell alias was the +4) or 241 (cell
           direct member cost the reload pair back).
           Semantics identical. */
        /* B20R88: cell declared before ang (decl-order
           swap in the R86 volatile-cell layout). Orig
           homes ang in the lower frame slot (fst/fld
           [esp+4], final mov ecx,[esp+4]) and cell
           above it (lea ecx,[esp+8], per-arm reloads
           mov edx,[esp+8] / mov eax,[esp+8]).
           Cell-then-angle was only tried R75 with a
           non-volatile cell (233, cell register-cached
           across the zero checks); R85 swapped to
           ang-first and R86 layered the volatile cell
           over that order, so cell-first + volatile
           cell + plain ang is untried. Descending
           allocation seats first-declared cell in the
           upper slot and ang below it, as orig.
           Semantics identical. */
        register int *cell; /* R153: register cell claimant (cell plain R141, volatile scalar B20R78/R86, volatile array-of-1 B20R121, pack-frame member and reference alias all tried; register hint never on cell; register veh R151 + const id R152 current). Orig sub esp,8, lea ecx,[esp+8]/push ecx 0x4732e1-e5, per-arm reloads mov edx,[esp+8] 0x47331a / mov eax,[esp+8] 0x473372, ang home [esp+4] below cell. Confirm=stays 237 with bytes toward orig, cell [esp+8]/ang [esp+4], per-arm cell reloads kept; refute=inert 237 bytes unchanged, frame slots swap, or size moves. */ /* R141: plain cell */ /* B20R121: volatile cell as array-of-1 decl (obj 241 vs orig 237, +4 extra reload, guard exact thru R120 xasw; cell tried as plain local, pack-frame member, reference alias, volatile scalar R78/R86, never array form). Orig lea ecx,[esp+8] for the out arg and per-arm reloads mov edx/eax,[esp+8]; the cell claimant is the one axis that swung size (233/241, R74-R77), and an array claimant seats/indexes the slot differently from a scalar while emitting the same lea and [esp+8] reloads. Confirm: 237, lea/reloads unchanged, extra reload gone; refute: inert 241 or reshuffle. Same slot, values, order. */ /* R86: plain volatile cell
           local, frame struct dropped (R75 plain
           cell+angle overshot 233 -- plain cell cached
           in a register across the zero checks, dropping
           orig's per-arm reloads; R78-R85 kept volatile
           only on the frame member). Orig reloads the
           cell pointer from [esp+8] at BOTH stores
           (zero arm mov edx,[esp+8], angle arm mov
           eax,[esp+8]); a plain volatile local forces
           those reloads while ang stays the R84/R85
           plain local for the fst/fcomp/fld adjust.
           Decl order ang-then-cell keeps ang in the
           lower slot, cell above, as orig. */
        /* B20R89: ang declared inside the angle branch
           below, not beside cell, with the final store
           and return 1 also inside that branch (orig
           237 bytes; R84-R88 plain ang beside volatile
           cell, decl order swapped both ways, still
           mismatched). Orig touches the angle slot
           [esp+4] only in the angle arm and gives that
           arm its own store+return epilogue at
           0x473372, separate from the zero arm at
           0x473314; there is no shared-tail store after
           an if/else. Branch-local ang ends its
           claimant liveness at the branch instead of
           spanning the zero checks and zero arm, so
           VC7.1 can seat it in the lower slot under
           volatile cell [esp+8] with the per-arm cell
           reloads intact. Semantics identical. */
        /* R85: ang declared before frame (R84 plain-local-below-cell hybrid; decl order frame,ang never swapped in plain-local form); orig homes ang [esp+4] below cell [esp+8] with fst/fcomp/fld reload adjust and per-arm volatile cell reloads -- ang-first birth changes frame-slot claimant order so ang takes the lower home while cell stays memory-resident above it. Same values/order. */
        /* B20R49: explicit addr temp for the amx_GetAddr
           second argument (obj 241 vs orig 237, jae disp
           be vs c2: guard byte-exact, +4 excess in body;
           R48 alias-liveness dose was dropped compile-
           failing, not retried here). Orig arg loads in
           order: mov edx,[edx+8] (p[2] first, reusing
           the params EDX homed since the id load), then
           mov eax,[esp+0x10] (amx reload), lea ecx,
           [esp+8] (&cell), pushes ecx/edx/eax. Every
           prior dose passed p[2] inline in the call, so
           VC7.1 chooses its own evaluation order for
           amx/p[2]/&cell and reloads the params pointer
           for p[2] after seating the other args -- one
           extra 4-byte mov in the call setup. A named
           addr temp loaded as its own statement mirrors
           orig's p[2]-first load order and homes the
           value in EDX for the push. Semantics
           identical. */
        /* B20R50: full arg-load mirroring for the
           amx_GetAddr call (obj 241 vs orig 237, jae
           disp be vs c2: guard byte-exact, +4 excess
           in body; R49 addr-temp-only inert, as were
           R47 non-compound adjust and R46 pack frame).
           Orig loads all three args in a fixed order
           into fixed registers before any push: mov
           edx,[edx+8] (p[2] first, reusing the params
           EDX homed since the id load), mov eax,
           [esp+0x10] (amx reload second), lea ecx,
           [esp+8] (&cell third), then pushes
           ecx/edx/eax. R49 named only the addr temp,
           leaving amx and &cell inline in the call, so
           VC7.1 still chooses its own evaluation order
           for those two and reloads one of them after
           seating the others -- one extra 4-byte mov
           in the call setup. Naming all three temps in
           orig load order (addr, amx copy, out pointer)
           as separate statements mirrors the edx/eax/
           ecx seating exactly. Semantics identical. */
        /* B20R74: arg temps dropped, direct call args
           (R49/R50 addr/amx/out temps were inert at
           obj 241 in the pre-R59 nested layout and
           never revisited after R59 separate guards
           reached exact-size territory). Orig frame
           is exactly two slots (angle [esp+4], cell
           [esp+8] after push esi) and the arg loads
           come straight off the live registers:
           mov edx,[edx+8] (p[2], params EDX homed
           since the id load), mov eax,[esp+0x10]
           (amx), lea ecx,[esp+8] (&cell), pushes
           ecx/edx/eax. Three named temps are three
           extra claimants competing for those homes
           and for frame slots orig does not have;
           direct args leave p/amx/&cell as the only
           call-setup values. Same values/order. */
        Helper00403100(amx, params[2], (int *)&cell); /* R141 fix: cast, plain cell is int* not array-of-1 */ /* B20R127: address-of-element out-cell arg, decay-cast dropped (array-of-1 since R121, &cell[0] lea node never tried; orig lea ecx,[esp+8] push ecx/edx/eax, obj 241 vs orig 237). Confirm: 237 lea ecx,[esp+8] guard unchanged; refute: inert 241 or reshuffle. */
        // R9 fix3: if/else with angle declared+initialised
        // in the else and a single return 1 (orig shares
        // the fstp angle between the fadd arm, which jmps
        // to it, and the fsub fallthrough, with the
        // no-adjust jne skipping it to the int store;
        // early-return zero arm + top-declared angle
        // duplicated the fstp in the fadd arm, obj 241
        // vs orig 237, prefix exact to the jae disp).
        /* B20R12: shared-tail if/else (smallfuncs40
           vehicle-sync shape): zero arm int-copies
           m_92 into frame.angle instead of storing
           *cell and returning early, angle arm in
           the else, ONE shared *cell store + return
           after.  Prior axes (frame struct, ref
           alias, assign-in-compare, non-compound)
           all kept the early-return zero arm, which
           duplicates the cell store/return and the
           adjust fstp (+4, obj 241 vs orig 237). */
        /* B20R20: zero arm early-returns with a direct
           *cell store (obj 247 vs orig 237, jae disp
           +10; guard exact).  Orig zero arm is mov
           ecx,[esi+0x92] / mov edx,[esp+8] / mov
           [edx],ecx / mov eax,1 / pop / add / ret --
           its own epilogue, no angle-slot round-trip.
           The B20R12 shared tail (int-copy into
           frame.angle, jmp to shared store) was never
           retried as early-return inside the current
           frame-struct + pool-helper + alias layout;
           early return predates all three.  Angle arm
           keeps the shared store/return below. */
        /* B20R45: twin condition polarity, angle arm as
           the if-branch (obj 241 vs orig 237, jae disp +4:
           guard exact, excess in body; R44 direct slot
           inert, as were register p R42 and every angle/
           id/pool form -- all kept the zero-first
           == && condition). Orig zero checks are fld 0 /
           fld [esi+1c] / fucompp / test ah,44 / jp angle,
           same for m_20: jp is jump-if-not-equal straight
           to the angle block at 0x47332a, with the zero
           arm as the fallthrough between the checks and
           the angle block -- exactly if (m_1c != 0 ||
           m_20 != 0) { angle } else { zero } layout, the
           form the matched twin 0x467860 uses for the
           same m_1c/m_20 pair. The == && zero-first form
           inverts both float compares against that branch
           structure. Semantics identical. */
        /* B20R52: constant-first zero checks (obj 241 vs
           orig 237, jae disp be vs c2: guard byte-exact,
           +4 excess in body; R51 volatile angle inert
           like R50 arg temps and R49 addr temp). Orig
           loads the constant FIRST for both zero tests:
           fld ds:0x4b2700 / fld [esi+0x1c] / fucompp /
           fnstsw / test ah,0x44 / jp angle, then fld
           ds:0x4b2700 / fld [esi+0x20] / fucompp -- and
           the add esp,0xc call cleanup is scheduled
           between the second fld and fucompp. Every
           dose to date wrote veh->m_1c != g_004B2700
           (field-first), so VC7.1 seats the field load
           first and needs an extra x87 stack shuffle
           to compare against the constant, worth the
           +4 excess. Writing g_004B2700 != veh->m_1c
           mirrors orig's constant-first fld order for
           both tests. Semantics identical (!= is
           symmetric, including NaN). */
        /* B20R55: field-first zero checks. CI first diff
           +0x4e: orig fld ds:0x4b2700 / fld [esi+0x1c],
           obj fld [esi+0x1c] / fld ds:0x4b2700 -- the
           B20R52 constant-first source emits field-first
           (VC7.1 loads RHS first so LHS is ST0 for
           fucompp). Matched twin 0x467860 writes
           elem->m_1c != g_004B2700 and emits fld const /
           fld [esi+0x1c] as orig here. Semantics same. */
        if (veh->m_1c != g_004B2700 ||
            veh->m_20 != g_004B2700) {
            // R9 fix4: angle through a reference alias to a
            // struct member (smallfuncs40 vehicle-sync angle
            // B19R5 shape: same m_1c/m_20 atan2 + 0/360
            // normalise). Orig fst angle / fcomp 0 / fld
            // reload before fnstsw, fadd on the stacked
            // value jmping to the shared fstp, fcomp 360
            // consuming the reload, fld reload for fsub.
            // Plain local angle (fix2 early-return and fix3
            // if/else alike) stayed obj 241 vs orig 237:
            // one extra 4-byte x87 fld/fstp in the adjust
            // block (fnstsw scheduled before the reload,
            // as direct-field access did in smallfuncs40).
            /* B20R14: drop the reference alias, access
               frame.angle directly.  The alias (R9 fix4)
               predates both the frame struct (B20R10)
               and the shared-tail layout (B20R12); with
               both in place it is the remaining extra
               indirection keeping angle off the x87
               stack (obj 247 vs orig 237).  Direct
               member access is the smallfuncs40 shape
               where fnstsw schedules before the fld
               reload, fadd/fsub on the stacked value
               sharing one fstp.  No other change. */
            // B20R10F: assignment fused into the first
            // compare (reorder; B20R10 frame struct still
            // obj 241 vs orig 237, jae disp +4).  Separate
            // assign-then-compare pops the angle and
            // reloads it (+4 fld/fstp in the adjust);
            // assignment-in-compare keeps it on the x87
            // stack for fst angle / fcomp 0 / fld reload
            // before fnstsw, fadd on the stacked value,
            // fcomp 360 consuming the reload (smallfuncs42
            // member-angle shape).  No decl changes.
            // B20R11F: non-compound adjust (obj 241 vs
            // orig 237, jae disp +4; orig fadd/fsub mem
            // on the fld-reloaded angle, while compound
            // +=/-= through the reference alias loads
            // the 360 const first -- fld const/fadd st1
            // per arm, +2 each = +4, smallfuncs40 R6
            // note on the same reference-alias shape).
            // Separate assign + compound adjust: the exact
            // smallfuncs40 vehicle-sync angle shape (fst
            // angle / fcomp 0 / fld reload before fnstsw,
            // fadd on the stacked value, fcomp 360
            // consuming the reload, fld reload for fsub).
            // Assign-in-compare + non-compound (B20R10F/
            // B20R11F) predated the frame-struct/shared-
            // tail layout and keep an extra fld/fstp pair
            // in the adjust block.
            /* B20R15: reference alias to frame.angle
               plus non-compound adjust, combined in
               the current frame-struct (B20R10) +
               shared-tail (B20R12) layout (obj 247 vs
               orig 237).  Dropping the alias alone
               (B20R14) overshot +6 from the 241 form;
               non-compound adjust (B20R11F) was only
               tried through the alias in the pre-frame,
               pre-shared-tail layout, and assign-in-
               compare (B20R10F) likewise.  Alias +
               separate assign + angle = angle +/- 360
               is the exact smallfuncs40 vehicle-sync
               shape (fst angle / fcomp 0 / fld reload
               before fnstsw, fadd/fsub mem on the
               stacked value, one shared fstp), never
               yet assembled inside this layout. */
            /* B20R31: direct frame.angle member with
               if/else-if compound adjust, no reference
               alias, no ternary (obj 231 vs orig 237;
               ternary R30 shrank -10 from the 241
               alias form). Orig adjust asm: fst angle /
               fcomp 0 / fld angle / fnstsw / jp second
               check; fadd 360 then jmp to the single
               fstp angle; second check fcomp 360
               consuming the reload / jne skip store;
               fld angle / fsub 360 / fstp angle. That
               is if (angle<0) angle+=360; else if
               (angle>=360) angle-=360; on a directly
               accessed float slot -- the alias form
               cost +4 (241) and the ternary collapsed
               the reload/fcomp sequence (-6 under).
               Direct member access in the current
               register-veh/early-return layout was
               never tried (R14 direct was shared-tail
               layout). Cast form from R29 kept. */
            /* B20R32: assignment fused into the first
               compare on the direct frame.angle member
               (obj 241 vs orig 237, jae disp +4 so the
               guard is exact and the excess is in the
               body). Orig angle block: fpatan / fmul
               180/pi / fst [esp+4] (no pop) / fcomp 0 /
               fld [esp+4] / fnstsw / test ah,5 / jp to
               the fcomp 360 arm; fadd 360 on the reload
               jmps to the single shared fstp [esp+4].
               A separate assign-then-compare (B20R31
               direct form) must fstp the product then
               fld it back for the compare -- one extra
               4-byte fld [esp+4], exactly the excess.
               Assignment-in-compare keeps the product on
               the x87 stack: fst stores the float, fcomp
               consumes it, the single fld reload feeds
               fadd/fcomp-360 as orig. B20R10F fused the
               assignment but predated the early-return
               zero arm, register veh and plain-ushort id
               layout; direct-member fused form in the
               current layout was never tried. Semantics
               identical. */
            /* B20R33: non-compound adjust on the direct
               frame.angle member, assignment still fused
               into the first compare (obj 241 vs orig 237,
               jae disp +4: guard exact, excess in body).
               Orig adjust: fst angle / fcomp 0 / fld angle
               reload / fnstsw / jp second check; fadd 360
               mem on that stacked reload, jmp to the one
               shared fstp angle; second check fcomp 360
               consumes the reload, fld angle / fsub 360 /
               fstp angle. Compound +=/-= on a struct member
               (R31/R32 direct forms) makes VC7.1 treat the
               member as an lvalue to reload for the update
               -- one extra 4-byte fld [esp+4], exactly the
               excess. Non-compound angle = angle +/- 360
               was only tried through the reference alias
               (R11F/R15, pre-frame/shared-tail layouts),
               never direct+fused. The value form lets the
               already-stacked reload feed fadd mem directly
               as orig. Semantics identical. */
            /* B34W41: exact matched-twin angle shape from
               smallfuncs40 vehicle-sync (0x467860): reference
               alias to the angle slot, separate assignment
               with the atan2 result cast to float BEFORE the
               180/pi multiply, compound adjust. Every prior
               dose here kept (float)(atan2(...) * g) --
               cast after the multiply -- in direct-member
               fused (R32/R33), alias non-compound (R15) or
               shared-tail forms, all obj 241 vs orig 237
               with the guard exact (jae disp +4), i.e. one
               extra 4-byte x87 reload in the body. The twin
               form is what makes VC7.1 emit fst angle /
               fcomp 0 / fld reload before fnstsw, fadd on
               the stacked reload jmping to the single fstp,
               fcomp 360 consuming the reload, fld reload
               for fsub. Semantics identical. */
            /* B20R35: non-compound adjust through the
               reference alias, cast-before-multiply kept
               (obj 241 vs orig 237, prefix diff +0x24 is
               the jae displacement be vs c2, so the guard
               is byte-exact and the +4 excess is in the
               body). Orig adjust differs from the matched
               twin 0x467860: twin fadd arm has its own
               fstp then jmp, here fadd 360 at 0x47334f
               jmps to the single shared fstp [esp+4] at
               0x47336e that the fsub arm falls through
               to, and the fcomp 360 arm consumes the fld
               reload. Compound +=/-= through the alias
               (B34W41 twin form) makes VC7.1 materialise
               the alias lvalue update with its own store
               sequence; non-compound angle = angle +/- 360
               through the alias was only tried with the
               cast after the multiply (B20R15, pre
               register-veh/early-return layout), and
               direct-member non-compound only fused into
               the compare (B20R33). Alias + separate
               assign + cast-before-multiply + value-form
               adjust is the untried combination matching
               fst angle / fcomp 0 / fld reload / fadd mem
               on the stacked reload / jmp shared fstp.
               Semantics identical. */
            /* B20R38: assignment fused into the first
               compare through the reference alias (obj
               241 vs orig 237, jae disp +4: guard exact,
               excess in body). Orig angle block: fpatan /
               fmul 180/pi / fst [esp+4] (no pop) / fcomp
               0 / fld [esp+4] reload / fnstsw / test
               ah,5 / jp second check, fadd 360 on the
               reload jmping to the single shared fstp,
               fcomp 360 consuming the reload. A separate
               assign-then-compare through the alias
               (current form) fstp's the product and fld's
               it back for the compare -- one extra
               4-byte fld [esp+4], exactly the excess.
               Fused assignment keeps the product on the
               x87 stack: fst stores the float, fcomp
               consumes it, the single fld reload feeds
               fadd/fcomp-360 as orig. Prior fused forms
               were direct-member (B20R32/R33) or alias
               pre-frame/shared-tail (B20R10F); alias +
               fused + non-compound adjust + cast-before-
               multiply in the current pack-frame/
               register-veh/early-return layout was never
               tried. Semantics identical. */
            /* B20R40: drop the (float) cast before the
               180/pi multiply (obj 241 vs orig 237, jae
               disp +4: guard exact, excess in body).
               Orig angle asm is fld m_1c / fchs / fld
               m_20 / fpatan / fmul g_004BB33C / fst angle
               with no fstp/fld float-rounding of the
               atan2 result between fpatan and fmul, so
               the original expression had no cast there;
               the matched atan2 native 0x473fd0 likewise
               assigns atan2(...)*g_004BB33C to a float
               cast-free. Every dose since B34W41 kept
               cast-before-multiply (R35-R39, through
               alias/pack-frame/plain locals, all 241):
               VC7.1 materialises that cast as an extra
               4-byte x87 store/reload in the adjust.
               Cast-free, the fused assignment keeps the
               product on the x87 stack for fst/fcomp 0/
               single fld reload as orig. Semantics: same
               value up to the float rounding orig shows. */
            /* B20R41: compound adjust on the plain
               local angle (obj 241 vs orig 237, jae disp
               +4: guard exact, excess in body; R38 fused
               alias, R39 plain locals and R40 cast-free
               all inert at 241, each keeping the
               non-compound angle = angle +/- 360 form).
               Orig adjust: fst angle / fcomp 0 / fld
               angle reload / fnstsw / jp second check;
               fadd g_004BB338 mem on that stacked reload
               jmping to the single shared fstp angle,
               fcomp 360 consuming the reload, fld angle
               / fsub mem / shared fstp. Compound +=/-=
               was only tried through the reference alias
               (B34W41, const-first load) or direct frame
               member (R31/R32); on a plain local whose
               value is already stacked from the fused
               assignment it is the natural lvalue update
               VC7.1 emits as fadd/fsub mem on the reload
               with one shared fstp, dropping the extra
               4-byte reload the value form needs to
               re-materialise angle. Semantics identical. */
            /* B20R43: separate assignment with the atan2
               result cast to float BEFORE the 180/pi
               multiply, on the plain local angle, compound
               adjust kept (obj 241 vs orig 237, jae disp
               +4: guard exact, excess in body; R42 register
               p inert). Orig: fpatan/fmul g_004BB33C/fst
               [esp+4]/fcomp 0/fld [esp+4] reload/fnstsw/
               test ah,5/jp second check, fadd mem on the
               reload jmping to the single shared fstp,
               fcomp 360 consuming the reload, fld/fsub
               mem/shared fstp -- exactly the sequence the
               matched twin 0x467860 emits for a separate
               cast-before-multiply assignment. Every plain-
               local dose here (R39-R42) kept the assignment
               FUSED into the first compare (cast-before
               R39, cast-free R40, compound R41, register p
               R42, all 241); separate assignment was only
               tried through the reference alias / frame
               member (B34W41/R35/R15). The fused form makes
               VC7.1 materialise the compare operand with an
               extra 4-byte x87 reload; the separate twin
               expression on the plain local keeps fst/
               fcomp/single fld reload as orig. Semantics
               identical. */
            /* B20R54: named local for the atan2 product,
               assignment to the angle slot fused into
               the first compare (obj 241 vs orig 237,
               jae disp be vs c2: guard byte-exact, +4
               excess in body; R53 separate veh assign
               inert like R52 constant-first checks and
               R51 volatile angle). Orig angle block:
               fpatan / fmul g_004BB33C / fst [esp+4]
               (no pop) / fcomp g_004B2700 / fld
               [esp+4] reload / fnstsw / test ah,5 /
               jp second check, fadd mem on the reload
               jmping to the single shared fstp, fcomp
               360 consuming the reload -- the product
               is held on the x87 stack through the
               store and compare. Every prior form here
               assigned the expression straight to the
               slot (separate assign R43/R46/R47, or
               fused (angle = expr) < 0 R32/R38/R40),
               so VC7.1 fstp's and reloads it (+4 fld).
               The matched sibling in smallfuncs42
               (B20R2 note: direct assignment-in-compare
               reloaded, named local held st0 through
               both fcoms) uses exactly float local =
               (float)atan2(...) * g; if ((member =
               local) < 0) ...; the local is dead after
               the fused assign so it shares the angle
               slot, frame stays sub esp,8. Semantics
               identical. */
            /* B20R55: twin-shaped angle block (matched
               0x467860): separate assignment through the
               alias, then plain compare, compound adjust.
               Orig: fpatan/fmul/fst [esp+4] (no pop)/
               fcomp 0/fld [esp+4]/fnstsw/test ah,5/jp,
               fadd mem on the reload jmping to shared
               fstp, fcomp 360 consuming reload, fld/fsub
               mem/shared fstp. R54 named-local fused
               (angle=a) and R47 separate+non-compound
               both stayed 241 (+4 = one extra fld);
               separate+compound through the volatile
               pack(1) alias is the twin's exact form,
               untried in this frame context. */
            /* B20R79: ang alias declared inside the
               angle branch (twin 0x467860 shape), not
               live across the Helper00403100 call, the
               zero checks or the zero arm; final store
               reads frame.angle directly. */
            /* R84: ang plain local declared with frame */
            float ay = -veh->m_1c;
            float ax = veh->m_20;
            register float ang = atan2(ay, ax) * g_004BB33C; /* R167: named atan2 argument temps, inline field loads in every dose; confirm 237 bytes toward orig esi veh per-arm cell reloads kept; refute inert. */ /* R157: register ang restored in exact-237 skeleton (register ang only R107 old 241 skeleton, plain since R139/R141, never with const id R152/register cell R153/const bits R154+R155/register+const veh R151+R156; orig ang single slot fst/fcomp/fld [esp+4] 0x47333a-44, shared fstp 0x47336e, bits mov ecx,[esp+4] 0x473376, veh esi throughout). Confirm stays 237 bytes toward orig, single fld reload, guard/per-arm cell reloads kept; refute inert 237 or size/slot moves. Same value/order. */ /* R143: plain upstream operand order, atan2 result * 180/pi as orig fpatan/fmul 0x47332a-34 (R102 constant-left swap inert 241 old context, never reverted after R141 plainification 238->235 vs orig 237). Confirm 237, fpatan/fmul, guard/esi-veh/per-arm cell reloads kept; refute inert 235 or overshoot. */ /* R139: plain float ang local, volatile union dropped (obj 238 vs orig 237 after R138 word-cast bound; union since B20R129/R135 bits inert, plain float only pre-union envs). Orig fst/fld/fstp [esp+4] then mov ecx,[esp+4] bits 0x47333a-76, single frame slot no volatile reload obligation. Confirm 237 single fld reload in adjust; refute inert 238. Same value/order. */ /* B20R129: union angle/bits one slot, orig fst/fld/fstp [esp+4] then mov ecx,[esp+4] bits 0x47333a-376, obj 241 vs orig 237 extra reload; union never here. Confirm 237 single slot; refute inert/frame shift. */ /* B20R107: register ang claimant (obj 241 vs orig 237 +4 extra reload; non-compound adjust R106, alias drop R105, combined || guard R104 inert, register hint never on ang; orig fpatan/fmul ds:0x4bb33c/fst [esp+4]/fcomp 0/fld [esp+4] single reload feeding fadd/fcomp-360, fsub arm reloads once). Confirm 237 single reload; refute inert 241. Same product/adjust/store. */
                    /* R143: atan2 moved to line above */ /* B20R102: multiply operand-order swap, constant as left factor (obj 241 vs orig 237, +4 extra reload; comparison-operand swap R101, register/const/enum claimants R97-R100, alias/frame/volatile/adjust forms all left it, multiply factor order never varied -- atan2(...)*const in every form). Orig angle arm 0x47332a fld [esi+0x1c]/fchs/fld [esi+0x20]/fpatan/fmul ds:0x4bb33c/fst [esp+4]/fcomp 0/fld [esp+4] single reload feeding fadd/fcomp-360, only fsub arm reloads again. Seating the constant as the left operand changes which side VC7.1 keeps as the x87 ST0/memory operand through the inline fpatan and how the product is stacked into the fst/fcomp/reload sequence, a fresh input at exactly the extra-reload site. Confirm: 237 with single fld reload; refute: inert 241 (canonicalised) or fld-const reshuffle/cascade. Semantics identical: float*double multiplication commutes exactly. */ /* B20R80 cast-free */
            /* B20R101: comparison-operand swap with flipped
               operators in the angle adjust (obj 241 vs orig
               237, +4 extra reload; register/const/enum
               claimant completions R97-R100 and every
               alias/frame/volatile/adjust-tree form left it,
               and constant-first was only ever dosed on the
               symmetric != zero checks, R52/R53, never on
               these two ordered compares). Orig 0x47333a fst
               [esp+4] / 0x47333e fcomp ds:0x4b2700 / 0x473344
               fld [esp+4] reload / fnstsw / test ah,5 / jp
               0x473357, then 0x473357 fcomp ds:0x4bb338
               consuming that reload, only the fsub arm
               reloads fld [esp+4] at 0x473364. Writing the
               constants as the left operand changes which
               side VC7.1 seats as ST0 for the two fcomps and
               how the stacked product/reload is scheduled
               around them, a fresh input at exactly the
               extra-reload site. Confirm: 237 with single
               fld reload feeding fadd/fcomp-360; refute:
               inert 241 (canonicalised) or const-first fld
               reshuffle/cascade, then revert. Semantics
               identical: > and <= are the exact flips of
               < and >=, NaN behaviour included. */
            if (ang < g_004B2700) { /* R145: plain ang-first adjust, R101 constant-first dropped (inert 241 old skeleton, never reverted after R141 plainification 238->235 vs orig 237; mirror R143 atan2 operand revert). Orig fst [esp+4]/fcomp 0/fld [esp+4]/test ah,5/jp, fcomp 360 on the reload. Confirm 235 toward 237, single fld reload, guard/esi-veh/cell reloads kept; refute inert 235 or overshoot. */ /* B20R95: nested-else adjust, else-if dropped (obj 241 orig 237 R94 +4 extra reload; every adjust R10F-R55/R79-R90 if/else-if tree). Orig fst [esp+4]/fcomp 0/fld [esp+4]/fnstsw/test ah,5/jp fcomp 360, fadd jmp shared fstp, fcomp-360 consumes reload only fsub reloads fld again -- >=360 nested not-negative arm in-range falls to bits store no extra fld/fstp. Else-if keeps ang live both compares extra reload; nesting mirrors two-level tree. Confirm 241 toward 237 single fld fsub only; refute 241) */
                /* B20R106: non-compound adjust under R101/R102/R105 skeleton (obj 241 vs orig 237 +4 reload; compound since R55 non-compound only pre-R101 layouts; orig fld [esp+4] single reload fadd 360 shared fstp fcomp consuming reload only fsub arm reloads 0x473344). Confirm 237 single fld feeding fadd/fcomp shared fstp; refute inert 241 reshuffle. Same values/rounding. */
                ang += g_004BB338; /* R147: compound adjust, <0 arm only (orig fld [esp+4]/fadd 360/shared fstp 0x473344-6e; compound pre-plain only, exact 237 now). Confirm 237 single reload; refute inert/size moves. */
            } else {
                if (ang >= g_004BB338) { /* R145 pair, see above */
                    ang -= g_004BB338; /* R148: compound adjust, >=360 arm pair of R147 <0 arm (exact 237 bytes off; orig fld [esp+4]/fsub ds:360/shared fstp 0x473364-6e mirrors fld/fadd arm, non-compound only this arm since R147). Confirm stays 237 fld reload+shared fstp; refute inert/size moves. */
                }
            }
            /* R134: angle-arm out temp dropped, direct volatile cell store below (named/register/const out in angle arm since R82/R87/R108, direct *cell store only zero arm R20 pre-union/pre-array-cell; obj 241 vs orig 237 +4 extra reload, guard exact). Orig angle arm is a bare three-move tail: mov eax,[esp+8] cell reload 0x473372 / mov ecx,[esp+4] ang bits 0x473376 / mov [eax],ecx 0x47337a -- no separate out claimant competing with veh esi/u slot, so removing it may drop the extra reload while the volatile cell[0] read still emits the [esp+8] reload. Confirm: 237, eax/ecx store tail unchanged; refute: inert 241 or load order flips. Same value/order. */ /* B20R108: const write-once out, angle arm (obj 241 vs orig 237 +4 extra reload; register ang R107, non-compound adjust R106, alias drop R105 inert; const only ever on pool R100, never on out/bits). Orig angle store mov eax,[esp+8] cell reload / mov ecx,[esp+4] bits / mov [eax],ecx 0x473372, no reseat. Const+register makes out a distinct write-once claimant vs enum bits, may pin eax/ecx seating and drop reload. Same value/order/semantics, no frame/EH change. Confirm 237 eax cell/ecx bits; refute inert 241/reshuffle. */
            /* B20R129: bits via union above */ /* B20R90: bits local enum type (still mismatched thru R89 branch-local ang; register int bits angle arm R82/R83, register out zero arm R87, volatile cell R78/R86, decl-order swaps R85/R88 all inert, bits type class never varied). Orig angle-arm store: mov eax,[esp+8] cell reload first, mov ecx,[esp+4] ang bits second, mov [eax],ecx, no copy between. Int bits can coalesce with the out pointer and int store chain, rotating the eax/ecx seating; an enum bits is a distinct allocator claimant that may seat ecx while out keeps eax as orig. Store promotes bits back to int identically, bit pattern and order unchanged. Confirm: 237 with eax cell / ecx bits store. Refute: unchanged mismatch. */
            register const int bits = *(int *)&ang; *cell = bits; /* R158: register added to const angle-arm bits, this arm only (exact 237 bytes off; register bits only R82 old 241 skeleton, const bits R154, register+const combination never in exact-size skeleton, zero-arm bits stays const-only as control; orig mov eax,[esp+8] cell 0x473372, mov ecx,[esp+4] ang bits 0x473376, mov [eax],ecx 0x47337a, bits a write-once ECX transient seated after the cell reload). Confirm stays 237, bytes toward orig, cell-to-eax then bits-to-ecx order kept, guard and per-arm cell reloads kept; refute inert 237 bytes unchanged or size/order moves. Same value/order/semantics, mangling unchanged. */ /* R154: const angle-arm bits, plain since R146 (register bits angle R82 old skeleton, const bits only zero arm R109, const never on angle-arm bits in exact-size skeleton; orig mov EAX,[ESP+8] cell 0x473372, mov ECX,[ESP+4] ang bits 0x473376, mov [EAX],ECX 0x47337a -- cell first, bits second, single ECX dword load; zero-arm bits stays plain as control). Confirm=stays 237, bytes toward orig, cell->EAX then bits->ECX order kept, guard/ESI veh/per-arm cell reloads kept; refute=inert 237 bytes unchanged or size/order moves. */ /* R146: plain bits claimant angle arm, mirror r144 zero arm (exact 237 bytes off; orig mov eax,[esp+8]/mov ecx,[esp+4]/mov [eax],ecx 0x473372-7a cell first; angle temps pre-plain register/enum/union only). Confirm stays 237 cell->eax bits->ecx; refute 239/inert. */ /* R141: plain store */ /* R135: final store reads the union int member instead of a cast deref of u.ang (bits member declared in the R129 union but never used; same dword), orig fstp [esp+4] at 0x47336e then mov eax,[esp+8]/mov ecx,[esp+4]/mov [eax],ecx at 0x473372-7a is a plain dword load of the angle slot, while obj is 241 vs orig 237 with one extra reload; confirm 237 with the single ecx slot load feeding the store, refute inert 241 or frame reshuffle. */ /* R134: direct store, see above */
            return 1;
        } else {
            /* R141: bits/out claimants dropped, direct store below */ /* B20R109: const write-once bits, zero arm (plain register bits since R81; const out angle R108, register ang R107, non-compound R106, alias-drop R105 inert 241 vs orig 237 +4 reload; const never on zero-arm bits). Orig mov ecx,[esi+0x92]/mov edx,[esp+8]/mov [edx],ecx 0x473314, bits write-once ECX transient; immutable claimant reseeds veh ESI vs cell/out order. Confirm 237, no extra reload; refute inert 241. */ /* R81: m_92 bits in register temp before volatile cell reload; orig mov ecx,[esi+0x92] / mov edx,[esp+8] / mov [edx],ecx load order, direct store lets volatile cell load first */
            /* B20R87: named register out temp for the
               zero-arm store, declared after bits (R81
               bits temp zero arm, R82/R83 out+bits angle
               arm, R84-R86 plain ang/volatile cell; zero
               arm is the only store still through the
               bare volatile deref). Orig zero arm:
               mov ecx,[esi+0x92] at 0x473314 / mov
               edx,[esp+8] at 0x47331a / mov [edx],ecx
               at 0x47331e -- cell pointer materialised
               in its own register (EDX, vs angle arm
               EAX at 0x473372) between bits load and
               store, opposite load order to the angle
               arm. Named out after bits mirrors that
               three-move claimant sequence. Semantics
               identical. */
            /* R141: out dropped */ /* B20R111: const write-once out, zero arm, completing R108 const out angle arm (obj 241 vs orig 237, +4 extra reload; const pool R100/bits zero R109/p R110, out constness never varied in this arm, out never reassigned). Orig zero arm mov ecx,[esi+0x92] 0x473314 / mov edx,[esp+8] cell 0x47331a / mov [edx],ecx 0x47331e, cell pointer materialised in EDX between bits load and store. Write-once const makes out a distinct claimant against bits/veh, may drop the extra reload. Confirm 237, ecx bits / edx cell store; refute inert 241 or reshuffle. Semantics identical. */
            register const int bits = *(int *)&veh->m_92; *cell = bits; /* R159: register added to const zero-arm bits, pair of R158 angle-arm register bits (exact 237 bytes off; register bits zero arm only R81 old 241 skeleton, const bits R155, register-plus-const combination never in exact-size skeleton). Orig mov ecx,[esi+0x92] 0x473314 / mov edx,[esp+8] cell 0x47331a / mov [edx],ecx 0x47331e, bits a write-once ECX transient loaded before the cell reload, reverse of the angle arm. Confirm stays 237, bytes toward orig, bits-to-ECX then cell-to-EDX order kept, guard/ESI veh/per-arm cell reloads kept; refute inert 237 bytes unchanged or size/order moves. Same value/order/semantics. */ /* R155: const zero-arm bits, mirror r154 angle-arm const (exact 237 bytes off; plain since r144, const only r109 old 241 skeleton, never exact-size skeleton). Orig mov ecx,[esi+0x92] 0x473314 / mov edx,[esp+8] cell 0x47331a / mov [edx],ecx 0x47331e -- bits first, cell second. Confirm=stays 237, bytes toward orig, bits->ECX then cell->EDX order kept, guard/ESI veh/per-arm cell reloads kept; refute=inert 237 bytes unchanged or size/order moves. Same value/order/semantics. */ /* R144: plain bits claimant, zero arm only (register-const bits/out dropped in R141 plainification 238->235, direct store since; obj 235 vs orig 237, r142 combined bound+slot guard overshot to 239 and was reverted - this is a +2-class lever, guard untouched); orig mov ecx,[esi+0x92]/mov edx,[esp+8]/mov [edx],ecx 0x473314-1e loads bits first, then reloads cell. Confirm: 235 toward 237 with bits-then-cell order, angle arm unchanged; refute: inert 235 (bits folded into direct store) or overshoot past 237. */
            return 1;
        }
    }
fail004732A0: /* B20R103: shared fail tail, see bound guard */
    return 0;
}

#pragma optimize("", on) /* B20R91: restore defaults, see above */
// 0x00473390 (PAWN native: GetVehicleRotationQuat)
// Orig: params in EDI, amx in ESI; 0x48f0d0 converts the
// vehicle block at +0xc into the 4-float local, then four
// amx_GetAddr/store pairs (params[2..5], int-bit copies),
// argument cleanup deferred to a single add esp,0x38.
int Func00473390(void *amx, int *params)
{
    // R9 fix2: early-return pool guard + nested-positive
    // id/veh guard (w02 ChangeVehiclePaintjob shape).
    // Orig: test ecx / jne +6 over bare xor/add esp,0x14/
    // ret (no pushes yet), push edi (params) before the
    // id cmp, push esi (amx) only after the veh test;
    // id/veh fails share the pop-edi epilogue at the
    // end. The flat && chain hoisted both pushes and
    // merged the fail blocks (obj 196 vs 198).
    CVehicleW20 *veh;
    if (!g_004FC438->m_c) {
        return 0;
    }
    if ((unsigned short)params[1] < 2000 &&
        (veh = g_004FC438->m_c->m_3f54[(unsigned short)params[1]])) {
        float quat[4];
        int *cell;
        Helper0048F0D0(veh->m_c, quat);
        Helper00403100(amx, params[2], (int *)&cell);
        *cell = *(int *)&quat[0];
        Helper00403100(amx, params[3], (int *)&cell);
        *cell = *(int *)&quat[1];
        Helper00403100(amx, params[4], (int *)&cell);
        *cell = *(int *)&quat[2];
        Helper00403100(amx, params[5], (int *)&cell);
        *cell = *(int *)&quat[3];
        return 1;
    }
    return 0;
}

// 0x00473460 (PAWN native: ShowNameTags)
// Orig: setne on params[1] stored as a byte at +0x58.
int Func00473460(void *amx, int *params)
{
    g_004FC438->m_58 = params[1] != 0;
    return 1;
}

// 0x00473480 (PAWN native: ShowPlayerMarkers)
// Orig: params[1] stored as a full dword at +0x54.
int Func00473480(void *amx, int *params)
{
    g_004FC438->m_54 = params[1];
    return 1;
}
