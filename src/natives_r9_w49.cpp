// Batch 20 round 9 worker 49: PAWN natives
// 0x00479f10 FindModelFileNameFromCRC,
// 0x00479f70 FindTextureFileNameFromCRC,
// 0x0047a0c0 GetPlayerCustomSkin,
// 0x0047a120 LinkVehicleToInterior, 0x0047a380 SpawnPlayer.
// Placeholder names encode addresses. Static analysis only.

extern int Helper00403100(void *amx, int addr, int *out); // amx_GetAddr
extern int Helper00403100(void *amx, int addr, int **out);
/* B20R73: reverse-order GetAddr wrapper (see twins). */
/* B20R76: asm evidence: orig GetAddr loads ecx=[edi+8]
   addr, edx=amx, lea eax=&dest, push eax/ecx/edx; obj
   still rotated edx/eax/ecx (same 4 bytes +0x25/+0x28/
   +0x2c/+0x2f) through every in-body claimant axis and
   the non-template wrappers (load-order R56, __fastcall
   R59, reverse-order R73, dest-after-guard R75). The
   one claimant shape never tried here is a template
   instantiation: elsewhere in this project template
   parameter homes (Write<T>) seat claimants differently
   from plain forceinline parameters. Making the wrapper
   a template (T=int deduced at both twin call sites,
   signature/order/body unchanged) reseeds the inlined
   parameter homes, aiming &dest->eax, addr->ecx,
   amx->edx as orig. CI confirms if the 4 rotated bytes
   flip with size unchanged; refutes if the same 4-byte
   rotation persists (template homes inert here too).
   Semantics identical. */
template <class T>
static __forceinline void GetAddrW49(T **out, int addr, void *amx)
{
    Helper00403100(amx, addr, out);
}
extern int Helper00403250(int *cell, char *buf, int pack, int a, int size);
/* B20R74: reverse-order SetString wrapper (see twins). */
static __forceinline void SetStrW49(int len, char *name, int *dest)
{
    Helper00403250(dest, name, 0, 0, len);
}

struct CBitW49 {
    char _pad[0x114];
    CBitW49();
    ~CBitW49();
    void Method0044DF40(char *data, int bits, int flag);
    template <class T> void Method0044DF40(T var)
    {
        Method0044DF40((char *)&var, sizeof(T) * 8, 1);
    }
    /* B20R34: plain forceinline overload (matched
       w53 twin shape) instead of template
       instantiation for the ushort Write. */
    __forceinline void WriteW49(unsigned short v)
    {
        Method0044DF40((char *)&v, 16, 1);
    }
    /* B20R73: Write8 parameter home (see 47a120). */
    __forceinline void Write8W49(unsigned char v)
    {
        Method0044DF40((char *)&v, 8, 1);
    }
};

#pragma pack(push, 1)
struct CElemW49 {
    char _pad[0xd];
    char m_d[0x112 - 0xd];   // model file name
    char m_112[0x217 - 0x112]; // texture file name
};

struct CPlayerW49 {
    char _pad[0x2cf5];
    int m_2cf5;
    char _pad2[0x2fee - 0x2cf9];
    int m_2fee; // custom skin
};

struct CVehicleW49 {
    char _pad[0xa2];
    int m_a2; // interior
};
#pragma pack(pop)

struct CCustomW49 {
    CElemW49 *Method00496EE0(int crc);
    CElemW49 *Method00496F20(int crc);
};

extern CCustomW49 *g_004FC444;

struct CPlayerPoolW49 {
    char _p1[0x24de4];
    void *m_24de4[1000];
    // B20R10F: __forceinline + register slot temp +
    // guard polarity (id>=1000) -- plain getter deferred
    // the edx=g load past the SEH pushes (obj 6a ff 68..
    // vs orig 8b 15..); forceinline accessor evaluates
    // this=g->m_8 first, restoring early edx=g, while
    // bound still not propagated into GetPlayer re-cmp.
    /* B20R32: asm evidence: orig slot load
       overwrites pool ecx (mov ecx,[ecx+edi*4+
       0x24de4], test ecx) with index in edi
       (push edi/movzx edi,ax/pop edi) because
       eax=id, ecx=pool, edx=g are all busy, and
       pool is then reloaded mov ecx,[edx+8] for
       GetPlayer.  The register e claimant lets obj
       preserve pool in ecx and index in eax,
       dropping push/pop edi (-2) and the pool
       reload (-3) = obj 253 vs orig 258.  Plain
       return in GetPlayer polarity restores the
       slot-overwrites-ecx shape. */
    __forceinline void *GetSlotW49(unsigned short id)
    {
        if (id < 1000) {
            return m_24de4[id];
        }
        return 0;
    }
    CPlayerW49 *m_25d84[1000];
    CPlayerW49 *GetPlayer(unsigned short id)
    {
        if (id < 1000) {
            return m_25d84[id];
        }
        return 0;
    }
};

struct CVehiclePoolW49 {
    char _pad[0x3f54];
    CVehicleW49 *m_3f54[2000];
    // B20R10: bound+load inside inline getter (like
    // GetPlayer) to flip Write temp value edx->eax.
    // B20R78: bound polarity flipped to the matched
    // w09 Get form (id >= 2000 return 0) so the
    // inlined jae folds straight to the fail
    // epilogue as orig 0x47a153, no xor/test pair.
    /* B20R82: template getter homes (see 47a120). */
    /* B20R86: static getter, pool as explicit arg
       (asm mov eax,ds:g a1 / mov ecx,[eax+0xc] pool;
       obj 264=8b0d through direct/pool-local/reference/
       getter/named-id/register/volatile-g/template/
       chain/volatile-m_c/condition-assign R74-R85 --
       pool was always the inline this-claimant).
       Explicit-arg pool is a plain parameter claimant,
       seating g eax (a1) and pool ecx as orig.
       Confirm: obj 263, a1 at +0xe; refute: 264/8b0d. */
    /* B20R91: __fastcall getter parameter homes
       (orig mov eax,ds:g a1, mov ecx,[eax+0xc] pool,
       mov ax,[esi+4] id, cmp ax,2000 jae, movzx
       edx,ax index, slot eax=[ecx+edx*4+0x3f54],
       size 263; obj 264 with 8b0d mov ecx,ds:g
       coalesced through direct/pool-local/reference/
       member+static getter/named+const id/register
       pool/volatile g+volatile m_c/template/chain/
       const pool/helper-return g/condition-assign/
       birth-order R74-R90). Orig pool seat ecx and
       index seat edx are exactly the __fastcall
       first/second parameter seats, never tried on
       this getter: pool claimant takes ecx and id
       edx, so the g load feeding pool must seat
       eax (a1 moffs) as orig. Confirm: obj 263,
       a1 at +0xe; refute: still 264 / 8b0d.
       Semantics identical, internal symbol only. */
    template <class T>
    static CVehicleW49 * __fastcall GetVehicleW49(
        CVehiclePoolW49 *pool, T id)
    {
        if (id >= 2000) {
            return 0;
        }
        return pool->m_3f54[id];
    }
};

struct CNetW49 {
    char _pad[8];
    CPlayerPoolW49 *m_8;
    CVehiclePoolW49 *m_c;
    void Send00493B20(const char *rpc, CBitW49 *bs, unsigned short id,
                      int a, unsigned char type);
    void Send00493C10(const char *rpc, CBitW49 *bs, unsigned short id,
                      int type);
};

extern CNetW49 *g_004FC438;
extern char g_sz004BE880[];
extern char g_sz004BE888[];

// 0x00479f10 FindModelFileNameFromCRC
// Fix4: nested-positive was obj 91 vs orig 95.  Orig
// has the g-null fail inline (jne over xor/pop/ret)
// and the elem-null fail at the end: sequential
// early-return guards (+4 duplicated fail epilogue).
// B20R10: sequential obj 93 vs 95; hybrid layout --
// g guard early-return, elem nested-positive with
// shared fail epilogue at end (orig block layout).
/* B20R100: #pragma optimize("s",on) axis for this
   function only (orig 0x479f34 mov ecx,[edi+8] addr /
   0x479f37 mov edx,[esp+0x10] amx / 0x479f3b lea
   eax,[esp+8] &dest, push eax/ecx/edx, size 95; obj
   size-exact with only the edx/eax/ecx rotation
   through every in-body claimant axis R21-R99 --
   locals/hints/volatile/comma/dest-type/array/struct/
   union/reference, cdecl/fastcall/stdcall/reverse/
   template/member wrappers, const/register formals,
   cast-kind and subscript-address forms -- but the
   per-function optimize pragma axis was never tried
   here). Size-favouring allocation/scheduling is a
   distinct allocator regime from the default /O2
   speed regime, reseeding claimant colouring aiming
   addr ecx, amx edx, &dest lea eax as orig, with no
   source/semantics/mangling change. Confirm: rotation
   flips to ecx/edx/eax, size stays 95; refute: same
   rotation, or size/epilogue shape changes under "s"
   (then the unit is speed-regime and axis is closed). */
#pragma optimize("agxw", on) /* B20R129: a assume-no-aliasing added to gxw (a never scoped here; s R100 x R123 w R124 g R128 inert, size95 rotation). Orig ecx=[edi+8] addr/edx=amx/lea eax=&dest. Confirm rotation flips 95; refute same. */ /* B20R128: g global-optimizations letter added to xw (g never scoped here; x R123/xw R124 inert, size 95=95 rotation edx/eax/ecx vs orig ecx=[edi+8] addr/edx=amx/lea eax=&dest). Confirm rotation ecx/edx/eax size 95; refute same. */ /* B20R124: aliasing-across-calls w added to x-scoping (orig ecx=[edi+8] addr/edx=amx/lea eax=&dest push eax/ecx/edx, dest+len stack-reloaded after Helper00403100, size 95; obj rotated edx/eax/ecx, s R100 and x R123 inert, w never tried here). Forced reload regime reseeds addr/amx/&dest colouring aiming ecx/edx/eax. Confirm rotation flips size 95; refute same rotation. Restore unchanged. */ /* B20R123: Pentium-Pro scheduling scoped to this unit (size 95 exact, GetAddr args rotated edx/eax/ecx vs orig mov ecx,[edi+8] addr / mov edx,[esp+0x10] amx / lea eax,[esp+8] &dest, push eax/ecx/edx; s tried R100/removed R101, x never scoped here, every in-body claimant axis R21-R122 inert on the rotation). Scheduling regime reseeds the load order/colouring of addr/amx/&dest aiming ecx/edx/eax. Confirm: rotation flips to ecx/edx/eax, size stays 95; refute: same rotation or size/epilogue moves. Restore after the function. */
int Func00479F10 /* B20R101: pragma optimize s R100 removed (rejected/inert), structural dose below */(register void * const amx, register int * const params) /* B20R131: register amx formal restored on current skeleton (orig mov ecx,[edi+8] addr 0x479f34 / mov edx,[esp+0x10] amx reload / lea eax,[esp+8] &dest, push eax/ecx/edx, size 95; obj rotated edx/eax/ecx. Register amx was dosed R105 on the assignment-in-condition+goto skeleton and later reverted; never combined with switch-CFG R121 + inner-scope const enum addr R122/len R126 + agxw pragmas R123-R129). Write-once register home on amx reseeds entry colouring against addr/&dest claimants aiming amx edx, addr ecx, &dest lea eax. Confirm: rotation flips ecx/edx/eax, size stays 95; refute: same rotation or extra callee-saved push. Mangling unchanged (register is top-level), semantics identical. */ /* B20R105: register amx formal (orig mov edx,[esp+0x10] amx reload / ecx=[edi+8] addr / lea eax=&dest push eax/ecx/edx, size 95; obj rotated edx/eax/ecx, const amx R91 + register params R95 kept, register amx dosed only on twin 0x479f70 R95, never here, and never on assignment-in-condition+goto+enum-addr/fastcall-this skeleton). Register hint on write-once amx home reseeds colouring aiming amx edx, addr ecx, &dest eax. Confirm rotation flips size 95; refute same rotation. Mangling unchanged (register top-level). */ /* B20R95: register formal params (orig mov edi,[esp+0x14] params write-once live across both calls, GetAddr ecx=[edi+8] addr/edx=amx reload/lea eax=&dest push eax/ecx/edx, size 95; obj rotated edx/eax/ecx R21-R94 incl const amx+params R91/R92, register dest R93, volatile-this wrapper R94 -- register hint this formal never tried here, only twin 00479f70 R92). Register home mirrors orig edi claimant entry, reseeding colouring aiming addr ecx, amx edx, &dest eax. Confirm rotation flips size 95; refute same. Semantics/mangling unchanged. */ /* B20R92: top-level const params added to const amx R91 (orig edi=params live across both calls, GetAddr ecx=[edi+8] addr, edx=amx reload, lea eax,[esp+8] dest, push eax/ecx/edx, size 95; obj rotated edx/eax/ecx through R21-R91 incl volatile dest, member-fastcall wrapper, register wrapper params, reference out, const elem, wrapper return, const amx only; const params tried only on twin 00479f70 R86, never here). Write-once params claimant reseeds colouring priority of the edi home against addr/amx/dest aiming ecx/edx/eax. Mangling QAXQAH, units.csv update needed. Confirm: rotation flips, size 95; refute: same rotation. Semantics identical, params never assigned. */ /* B20R91: top-level const amx only (orig edi=params live across both calls, amx reloaded mov edx,[esp+0x10] for GetAddr, addr mov ecx,[edi+8], lea eax,[esp+8] dest, push eax/ecx/edx, size 95; obj rotated edx/eax/ecx through R21-R90 incl volatile dest, member-fastcall wrapper, register wrapper params, reference out, const elem, wrapper return; const params tried only on twin 00479f70 R86, never here). Read-only amx home reseeds colouring priority of amx claimant aiming edx, addr ecx, dest lea eax. Mangling unchanged, top-level cv dropped. Confirm: rotation flips, size 95; refute: same rotation. Semantics identical. */
{
    /* B20R21: single-live-local reduction (obj 90 vs
       orig 95).  Prior rounds stacked register
       a/custom/addr/len/name + volatile cell; consumed
       together (R20) they share/reuse callee-saved
       seats and shrink 5 below orig, while the plain
       hybrid skeleton was 93.  Keep ONLY register len
       live across Helper00403100 (one extra seat,
       push/pop +2 over plain) and revert every other
       preload to direct amx/params/elem derefs with a
       plain cell, so no second preload can absorb the
       seat.  Semantics identical. */
    /* B20R38: asm evidence: orig push ecx (cell slot)
       is the very first instruction, before the
       g-null check; GetAddr loads ecx=params[2],
       edx=amx, eax=&dest (obj rotated edx/eax/ecx
       with dest declared after the guard R37).
       Dest is the first local of the function,
       declared before the guard as in orig. */
    /* B20R44: asm evidence: orig lea eax,&dest /
       push eax, dest reload mov ecx,[slot] for
       SetString; obj rotated addr=edx/amx=eax/
       &dest=ecx (R43 register addr inert, same 4
       bytes). Dest slot typed plain int (not int*)
       on current destTop-first+register p/elem/
       addr skeleton: &dest is exact int* for
       GetAddr, reload is int cast to int* for
       SetString, changing both claimants' types. */
    /* B20R47: asm evidence: orig lea eax,&dest /
       push eax, dest reload mov ecx,[dest] push ecx
       for SetString; obj rotated addr=edx/amx=eax/
       &dest=ecx. Dest is a cell* in orig (reload is
       the SetString dest pointer, &dest a cell** for
       GetAddr); int destTop (R44) made both claimants
       int/int* with a cast reload. Exact int* dest
       plus exact int** GetAddr overload below (never
       combined: R37 int* dest still cast to the int*
       helper) removes both cast claimants. */
    /* B20R120: dest declared before the g guard
       (orig push ecx dest slot is the first
       instruction, before the g-null test, then
       GetAddr ecx=[edi+8] addr / edx=amx reload /
       lea eax=&dest push eax/ecx/edx, size 95;
       obj rotated edx/eax/ecx, dest after the
       guard since R75 on older skeletons, never
       dest-first on the R117 short-circuit +
       R118 m_d + R119 destPtr-drop skeleton).
       First-local dest claimant seeded before
       the guard/elem claimants, aiming &dest
       lea eax, addr ecx, amx edx. Confirm:
       rotation flips ecx/edx/eax, size 95;
       refute: same rotation. Semantics same. */
    __assume(params != 0);
    __assume(amx != 0); /* B20R132: assume on params at entry (no __assume anywhere in this TU through R131; orig mov edi,[esp+0x14] params live across both calls, GetAddr mov ecx,[edi+8] addr/mov edx,[esp+0x10] amx/lea eax,[esp+8] &dest push eax/ecx/edx, size 95; obj rotated edx/eax/ecx through claimant/CFG/pragma axes R21-R131). Sequenced node on the edi params claimant before dest/g seeding renumbers colouring priority aiming addr ecx, amx edx, &dest lea eax. Confirm rotation flips ecx/edx/eax size 95; refute same rotation. Semantics/mangling unchanged. */
    int *dest; /* R156: plain dest, register dropped (orig dest memory slot only: push ecx 0x479f10, lea eax,[esp+8] &dest 0x479f3b, reload mov ecx,[esp+0x14] 0x479f4a, GetAddr mov ecx,[edi+8] addr 0x479f34/mov edx,amx 0x479f37 push eax/ecx/edx, exact 95 obj rotated edx/eax/ecx; register dest since R93, plain never on switch R121/agxw R123-R129/direct-init addr R151/len R154 skeleton). Confirm rotation flips ecx/edx/eax size 95; refute same rotation/size moves. Semantics/mangling unchanged. */
    if (!g_004FC444) {
        return 0;
    }
    /* B20R75: asm evidence: orig GetAddr loads
       ecx=[edi+8] addr, edx=amx, lea eax=&dest,
       push eax/ecx/edx; obj rotated edx/eax/ecx
       with dest declared before the g guard (R38)
       and inside the elem block after elem (R50),
       plus reverse wrappers (R73/R74). Untried
       position: dest declared after the g guard
       but before the elem condition, so the dest
       claimant is seeded before elem and &dest
       takes the first allocator seat (eax), addr
       ecx, amx edx as orig. Semantics identical. */
    /* B20R81: orig GetAddr ecx=[edi+8] addr/edx=amx/lea eax=&dest,
       push eax/ecx/edx, dest reload mov ecx,[slot]; obj rotated
       edx/eax/ecx through R21-R79 (volatile int cell tried early,
       volatile-qualified dest pointer never). Volatile dest makes
       &dest/reload volatile claimants, reseeding allocator order
       aiming &dest eax, addr ecx, amx edx; reload already orig. */
    /* B20R120: dest decl moved before g guard above. */
    /* B20R93: register dest (orig lea eax,[esp+8] &dest push eax, ecx=[edi+8] addr, edx=amx reload, size 95; obj rotated addr edx/amx eax/&dest ecx through R21-R92 incl register elem/params/wrapper-params, const amx+params R91/R92, member-fastcall+reference-out+return wrapper R86-R90 -- register hint never on the address-taken dest local itself). Register claimant raises &dest colouring priority aiming lea eax, addr ecx, amx edx as orig; address-taken so slot/push ecx frame unchanged. Confirm: rotation flips, size 95; refute: same rotation (hint ignored for address-taken local). Semantics identical, mangling unchanged. */
    /* B20R22: register elem claimant, plain len
       (obj 97 vs orig 95, orig push edi at +0x10
       where obj has a mov).  Prior register hints
       sat on len/name/addr/custom, never on elem
       itself, and register len overshot by 2.
       Seating elem in a callee-saved register live
       across both helper calls restores the early
       push edi (name lea off edi) while dropping
       the len preload returns params[3] to a direct
       push, netting the -2 toward orig 95.
       Semantics identical. */
    /* B20R36: asm evidence: orig push ecx (cell slot)
       before the g-null check, cell is the first frame
       claimant; obj seats GetAddr args edx/eax/ecx vs
       orig ecx=params[2]/edx=amx/eax=&cell.  Declare
       cell before elem (first local claimant) so its
       claimant is seeded first, aiming &cell to eax. */
    /* B20R37: asm evidence: orig GetAddr args
       ecx=params[2]/edx=amx/eax=&cell, dest reload
       mov ecx,[cell] push ecx for SetString; obj
       rotated edx/eax/ecx with int cellTop (R36).
       Dest typed int* declared first (before elem)
       and passed directly to SetString with no cast
       reload claimant: &dest is the eax lea orig
       carries and dest reload seats ecx. */
    /* B20R39: asm evidence: orig edi=params live
       across both calls, esi=elem, GetAddr loads
       ecx=params[2]/edx=amx/eax=&dest; obj rotates
       edx/eax/ecx. Prior hints sat on elem/len/
       addr/name, never on params itself. A register
       params claimant declared before elem reseeds
       allocator order (edi first, esi second). */
    /* B20R48: asm evidence: orig edi=params/esi=elem are
       natural live-across-both-calls seats, GetAddr loads
       ecx=[edi+8] addr, edx=amx, lea eax=&dest; obj rotated
       edx/eax/ecx under register p/elem hints + pv struct
       view (R39/R45/R47 inert). Drop both register hints
       and the pv claimant: plain p/elem, direct p[2]/p[3]
       indexed loads as orig [edi+8]/[edi+0xc]. */
    /* B20R72: asm evidence: orig GetAddr loads
       ecx=[edi+8] addr, edx=amx, lea eax=&dest,
       push eax/ecx/edx; obj rotated edx/eax/ecx
       through every in-body claimant axis
       (R21-R59). Untried axis: elem declared in
       the if-condition itself, so its claimant is
       seeded by the condition evaluation rather
       than a prior declaration statement; dest
       back to plain int* (union/fastcall wrapper
       claimants R57/R59 removed). Semantics same. */
    /* B20R102: sequential elem-fail polarity + elem
       function scope (orig 0x479f30 test esi,esi /
       0x479f32 je 0x479f69 fail epilogue at end,
       success return 1 inline 0x479f60, g-fail inline
       early, GetAddr ecx=[edi+8] addr / edx=amx /
       lea eax=&dest push eax/ecx/edx, size 95; obj
       rotated edx/eax/ecx, elem always condition-
       scoped nested-positive on this skeleton
       R72-R101, incl wrapper param-order R101 --
       sequential form dosed only on twin 0x479f70
       R101, never here). Elem function-scoped,
       if(!elem) return 0, body in bare scope, return
       1 fallthrough: block layout + elem liveness
       scope reseeds colouring aiming addr ecx, amx
       edx, &dest lea eax. Confirm rotation flips
       size 95; refute same rotation or fail-block
       merge size change. Semantics identical. */
 /* R157: register dropped from elem, plain-form completion (orig elem natural esi resident mov esi,eax 0x479f2e, test esi,esi, add esi,0xd name 0x479f53, GetAddr ecx=[edi+8] addr 0x479f34, edx=amx 0x479f37, lea eax,&dest 0x479f3b push eax/ecx/edx, exact 95 obj rotated edx/eax/ecx; register elem kept since R22 era, plain elem last R48 skeleton, never switch R121 plus agxw plus direct-init addr R151/len R154 plus plain dest R156). Removing the surplus hint reseeds esi elem vs edi params priority against addr/amx/&dest colouring. Confirm rotation flips ecx/edx/eax size 95; refute same rotation or size moves. Semantics/mangling unchanged. */
    /* R155: dead CAddrThisW49 struct dropped (never instantiated, kept dead since R117 through R154; orig ecx=[edi+8] addr 0x479f34/edx=amx 0x479f37/lea eax=&dest 0x479f3b push eax/ecx/edx, exact 95 obj rotated edx/eax/ecx; dead-decl strip cf. R144/R148). Confirm: rotation flips ecx/edx/eax size 95; refute: same rotation. Semantics/mangling unchanged. */
    /* R144: dead EAddrW49 enum dropped (addr plain int since R141, enum unreferenced; orig ecx=[edi+8] addr 0x479f34/edx=amx/lea eax=&dest push eax/ecx/edx, 95B exact, obj rotated edx/eax/ecx; plain whole-function re-apply refuted r143). Confirm: rotation flips ecx/edx/eax, size 95; refute: same rotation (dead type inert, axis closed). */ /* B20R127: dead outer register addr/len claimants removed (inner-scope const since R122/R126, outer decls dead but never removed; orig loads [edi+8]/[edi+0xc] direct, size 95=95, GetAddr arg rotation edx/eax/ecx vs orig ecx/edx/eax). Confirm: rotation ecx/edx/eax size 95; refute: inert, then axes-exhausted. */
    /* R148: dead ELenW49 enum dropped (len plain int since R145, enum unreferenced; orig plain mov eax,[edi+0xc] len 0x479f47, GetAddr ecx=[edi+8] addr/edx=amx/lea eax=&dest, size 95=95 obj rotated edx/eax/ecx; cf dead EAddrW49 drop R144). Confirm: rotation flips ecx/edx/eax, size 95; refute: same rotation (dead type inert). */
    /* B20R119: destPtr intermediate dropped (orig
       single dest reload mov ecx,[esp+0x14] for
       SetString, GetAddr ecx=addr/edx=amx/lea
       eax=&dest, size 95; obj rotated edx/eax/ecx,
       destPtr copy claimant added R117 with the
       short-circuit skeleton, never removed on
       it). SetString takes dest directly, so the
       reload is the sole dest claimant after
       GetAddr, as orig. Confirm: rotation flips
       ecx/edx/eax, size 95; refute: same rotation.
       Same value/order/semantics. */
    /* B20R117: short-circuit return-expression CFG
       (orig 0x479f30 test esi,esi / je 0x479f69 fail
       epilogue at end, success mov eax,1 inline,
       GetAddr ecx=[edi+8] addr / edx=amx reload /
       lea eax=&dest push eax/ecx/edx, len eax=
       [edi+0xc], dest reload ecx, add esi,0xd,
       size 95; obj rotated edx/eax/ecx through
       claimant/wrapper/cast/layout axes R21-R115
       incl nested-positive, sequential and goto
       fail forms -- the whole success body was
       always a statement block, never a short-
       circuit expression). Elem test and both
       calls become one && return expression with
       comma-sequenced assignments in orig order;
       addr/len/destPtr predeclared (const dropped,
       assignment requires it), dead CAddrThisW49
       kept. Confirm: rotation flips ecx/edx/eax,
       size 95, fail epilogue last; refute: same
       rotation or bool-materialisation growth.
       Semantics/order/values identical. */
    /* B20R121: switch CFG for elem test (orig
       0x479f30 test esi,esi / je 0x479f69 fail
       epilogue at end, success return 1 inline,
       GetAddr ecx=[edi+8] addr / edx=amx reload /
       lea eax=&dest push eax/ecx/edx, size 95;
       obj rotated edx/eax/ecx through nested,
       sequential, goto and R117 short-circuit
       CFG forms -- switch dispatch never tried
       in this unit). Switch block/liveness
       seeding (default success first, case 0
       fail last as orig layout) reseeds
       colouring aiming addr ecx, amx edx,
       &dest eax. Confirm: rotation flips
       ecx/edx/eax, size 95, fail epilogue last;
       refute: same rotation or switch layout /
       jump-table growth. Same order/values. */
    // R138: CRC bound as const reference claimant before elem birth (orig mov eax,[edi+4] push eax call 0x496ee0, mov esi,eax; GetAddr ecx=[edi+8] addr edx=amx lea eax=&dest, size 95, obj rotated edx/eax/ecx; CRC always a bare argument expression, never a named/reference claimant). Reference seeded ahead of esi elem reseeds addr/amx/&dest colouring aiming ecx/edx/eax. Confirm rotation flips size 95; refute same rotation.
    register const int crc160 = *(params + 1);
    CElemW49 *elem; /* R165: elem decl sunk after crc160, claim order swapped (exact 95, GetAddr rotation). Confirm rotation flips ecx/edx/eax; refute same. */ /* B20R161: register seat on crc160 claimant (orig mov eax,[edi+4] crc 0x479f25/push eax/call 0x496ee0/mov esi,eax elem, GetAddr mov ecx,[edi+8] addr 0x479f34/mov edx,amx 0x479f37/lea eax,&dest 0x479f3b push eax/ecx/edx, exact 95 obj rotated edx/eax/ecx; crc value-copy claimant born plain R160, register hint never on it, and never on switch R121 + agxw + plain dest R156/elem R157/addr R158/len R159 skeleton). Register claimant seeded ahead of esi elem renumbers addr/amx/&dest colouring aiming ecx/edx/eax. Confirm rotation flips ecx/edx/eax, size stays 95; refute same edx/eax/ecx rotation, extra callee-saved push, or size moves. Same cell/value/order, semantics/mangling unchanged. */ /* B20R160: CRC value-copy extraction before elem birth (orig mov eax,[edi+4] 0x479f25/push eax/call 0x496ee0/mov esi,eax, GetAddr ecx=[edi+8] addr 0x479f34/edx=amx 0x479f37/lea eax=&dest 0x479f3b push eax/ecx/edx, exact 95 obj rotated edx/eax/ecx; CRC bare arg in every dose except const-reference claimant R138 dropped R147, plain value copy never, and never on switch R121 + agxw + plain dest R156/elem R157/addr R158/len R159 skeleton). Write-once crc claimant seeded ahead of esi elem renumbers addr/amx/&dest colouring aiming ecx/edx/eax. Confirm rotation flips ecx/edx/eax, size stays 95; refute same edx/eax/ecx rotation or size moves. Same cell/value/order, semantics/mangling unchanged. */
    elem = g_004FC444->Method00496EE0(crc160); /* R147: crc138 const-reference claimant dropped (added R138, inert thru plain addr R141/dead-enum R144/plain len R145; orig bare mov eax,[edi+4]/push eax 0x479f25-28, no reference claimant before elem esi birth, GetAddr ecx=[edi+8] addr/edx=amx/lea eax=&dest). Confirm rotation flips ecx/edx/eax size 95; refute same rotation. Same cell/value/order. */
    if (elem != 0) { /* R134: direct pointer-value switch dispatch (orig 0x479f30 test esi,esi / je fail-end, GetAddr ecx=[edi+8] addr / edx=amx / lea eax=&dest push eax/ecx/edx, size 95; obj rotated edx/eax/ecx, switch since R121 always on the bool elem!=0). Dropping the bool-materialisation claimant makes the dispatch a direct test of the esi elem claimant as orig, reseeding addr/amx/&dest colouring aiming ecx/edx/eax. Confirm: rotation flips, size 95, fail epilogue last; refute: same rotation or cmp-form growth. Same cases/values/order/semantics. */
 /* R137 fix: block scope so name137 init is not skipped by case 0 (C2360) */
        __assume(elem != 0); /* R136: assume on elem in success branch, elem never assumed here (assume params/amx R132/R133 inert); orig test esi,esi 0x479f30 je fail, add esi,0xd name, GetAddr ecx=[edi+8] addr edx=amx lea eax=&dest size 95 obj rotated; sequenced node on esi claimant before addr birth renumbers colouring aiming ecx/edx/eax; confirm rotation flips size 95, refute same rotation; semantics identical, default implies nonzero. */
        /* R149: name137 reference dropped, elem->m_d decay at call (exact 95 rotation edx/eax/ecx vs orig ecx/edx/eax; reference R137 inert through plain addr/dead-enum/plain len/crc-ref drops, orig name only add esi,0xd at SetString push 0x479f53). Confirm rotation flips size 95; refute same/size moves. */
        { int addr; addr = *(params + 2); /* B20R162: addr assign-after, const direct-init dropped (orig addr dying ecx temp mov ecx,[edi+8] 0x479f34/push ecx 0x479f40, edx=amx 0x479f37, lea eax=&dest 0x479f3b push eax/ecx/edx, exact 95 obj rotated edx/eax/ecx, first-diff +0x25 from kept R160 crc160; addr const direct-init R151/R158, assign-after never, and never on switch R121 + agxw + register crc160 R161 skeleton). Confirm rotation flips ecx/edx/eax, size stays 95, first-diff stays at or past +0x25; refute same rotation, size moves/new addr slot, or first-diff retreats before +0x25. Same cell/value/order, write-once, semantics/mangling unchanged. */ /* R158: register dropped from addr, plain const direct-init (orig addr transient mov ecx,[edi+8] 0x479f34 dying at push ecx 0x479f40, edx=amx 0x479f37, lea eax=&dest 0x479f3b push eax/ecx/edx, exact 95 obj rotated edx/eax/ecx; register addr kept through plain dest R156/plain elem R157, hint removal on addr seat never on switch/agxw/direct-init skeleton). Confirm rotation flips ecx/edx/eax size 95; refute same rotation/size moves. Semantics/mangling unchanged. */ /* B20R151: direct-init addr, copy-init since R141 plain-int form (exact 95, obj rotated edx/eax/ecx; orig mov ecx,[edi+8] addr 0x479f34/mov edx,amx/lea eax,&dest, push eax/ecx/edx). Construction-form claimant birth at GetAddr point reseeds addr/amx/&dest colouring toward ecx/edx/eax. Confirm = rotation flips ecx/edx/eax, size stays 95; refute = same rotation or size moves. */ /* R141: plain int addr, enum claimant dropped (orig ecx=[edi+8] addr, edx=amx, lea eax=&dest, 95B, obj rotated edx/eax/ecx; enum addr R122 kept thru switch/crc-ref/name-ref skeleton, plain int never in this skeleton). Confirm rotation flips ecx/edx/eax size 95; refute same rotation. */ /* B20R122: const inner-scope addr born at GetAddr point (orig mov ecx,[edi+8] addr/edx=amx/lea eax=&dest size 95; obj rotated edx/eax/ecx, addr predeclared mutable since R117 comma chain, const never restored on R121 switch skeleton). Write-once scoped claimant reseeds colouring aiming ecx/edx/eax. Confirm rotation flips size 95; refute same rotation. Same value/order, outer addr decl now dead. */
          (void)Helper00403100(amx, addr, &dest); /* R152: comma-sequencing (addr,amx) dropped, plain amx arg (comma added R135 inert; crc-ref/name-ref/addr-cast drops R147-R150, direct-init addr R151; orig ecx=[edi+8] addr/edx=amx/lea eax=&dest push eax/ecx/edx 0x479f34-41, exact 95 rotation edx/eax/ecx). Confirm rotation flips ecx/edx/eax size 95; refute same rotation. Semantics identical: addr pure. */ } __assume(dest != 0); /* B20R150: redundant (int) cast dropped on plain register const int addr (R141; exact 95 rotation edx/eax/ecx). Orig addr ecx=[edi+8] 0x479f34, amx edx, lea eax=&dest. Confirm rotation ecx/edx/eax size 95; refute same rotation/size moves. */ /* R139: assume on dest after GetAddr, before SetString (assumes params/amx R132-133, elem R136 inert; dest never assumed; orig dest reload mov ecx,[esp+0x14] push ecx for SetString with no null test 0x479f4a, GetAddr ecx=[edi+8] addr/edx=amx/lea eax=&dest, size 95=95, obj rotated edx/eax/ecx). Sequenced node on dest claimant between the two calls renumbers colouring aiming addr ecx, amx edx, &dest lea eax. Confirm: rotation flips ecx/edx/eax, size 95; refute: same rotation. Semantics/mangling unchanged. */ /* R135: comma-sequence addr use before amx arg evaluation (arg order unspecified in every dose; comma only in R117 whole-body chain, never inside the GetAddr arg list), orig mov ecx,[edi+8] addr 0x479f34 before mov edx,[esp+0x10] amx reload 0x479f37, then lea eax,[esp+8] &dest, push eax/ecx/edx -- addr claimant sequenced first at the call site aiming ecx/edx/eax vs obj rotation edx/eax/ecx; confirm rotation flips ecx/edx/eax, size stays 95, refute inert (pure comma LHS dropped) or size moves. */
        { const int len(*(params + 3)); /* R159: register dropped from len, plain const direct-init (exact 95, obj rotated edx/eax/ecx vs orig ecx=[edi+8] addr 0x479f34 / edx=amx 0x479f37 / lea eax=&dest 0x479f3b push eax/ecx/edx; plain dest R156/plain elem R157/plain addr R158 kept, len is the last register local, hint removal on len never on switch R121 + agxw + direct-init addr R151/len R154 skeleton). Orig len is a transient eax temp: mov eax,[edi+0xc] 0x479f47, push eax 0x479f4e, no callee-saved seat. Removing the surplus hint reseeds addr/amx/&dest colouring. Confirm rotation flips ecx/edx/eax, size stays 95; refute same edx/eax/ecx rotation or size moves. Semantics/mangling unchanged. */ /* R154: len direct-init, copy-init since plain-int R145 (addr direct-init R151, len birth form never touched; orig len bare mov eax,[edi+0xc] 0x479f47/push eax 0x479f4e, GetAddr ecx=[edi+8] addr 0x479f34/edx=amx/lea eax=&dest, exact 95 obj rotated edx/eax/ecx). Construction-form node on len claimant reseeds colouring; confirm=rotation flips ecx/edx/eax, size stays 95; refute=same edx/eax/ecx rotation. Semantics/mangling unchanged. */ /* R145: plain-int len, enum claimant dropped (twin addr plain r141, len never; obj 95=95 rotation edx/eax/ecx vs orig ecx/edx/eax, orig len plain dword mov eax,[edi+0xc]/push eax 0x479f47-4e). Confirm rotation flips size 95; refute same rotation. */ /* B20R126: const inner-scope len born at SetString point (orig mov eax,[edi+0xc] len / mov ecx,[dest] / push eax, GetAddr ecx=addr/edx=amx/lea eax=&dest, size 95; obj rotated edx/eax/ecx, len predeclared mutable outer since R117, inner const addr R122 precedent, len itself never inner-const). Write-once scoped claimant reseeds colouring aiming ecx/edx/eax. Confirm rotation flips size 95; refute same rotation. Outer len decl now dead. */
         /* B20R118: name via member-array decay
            elem->m_d (orig add esi,0xd at the
            SetString push, GetAddr ecx=addr /
            edx=amx / lea eax=&dest, size 95; obj
            rotated edx/eax/ecx through R21-R117,
            name always an in-place elem reseat
            plus cast or a char cast of elem, the
            declared m_d field at +0xd never used
            as the name expression). Member-array
            decay makes the name a field-address
            DAG node off the unreseated struct-ptr
            elem claimant and drops the elem
            assignment claimant from the comma
            chain, reseeding colouring aiming
            addr ecx, amx edx, &dest eax. Confirm:
            rotation flips ecx/edx/eax, size 95,
            add esi,0xd kept; refute: same
            rotation, or lea name form / size
            moves. Same field, value and order. */
        register char * const name167(&elem->m_d[0]); Helper00403250(dest, name167, 0, 0, len); } /* R167: named name value temp, inline decay dropped; confirm rotation flips ecx/edx/eax, size 95, add esi,0xd kept; refute inert. */ /* R153: (int)len cast dropped (len plain int since R145 enum drop, cast is an enum-era remnant; addr cast dropped R150, direct-init addr R151, comma drop R152, len cast never touched). Orig bare mov eax,[edi+0xc]/push eax len 0x479f47-4a, GetAddr ecx=[edi+8] addr 0x479f34/edx=amx/lea eax=&dest push eax/ecx/edx. Removing the last conversion node on the len claimant reseeds colouring. confirm=rotation flips ecx/edx/eax, size stays 95; refute=same edx/eax/ecx rotation. Semantics/mangling unchanged. */
        return 1; }
    return 0;
}
#pragma optimize("", on) /* B20R123: restore default optimization after Func00479F10 x-scoping above. */

// 0x00479f70 FindTextureFileNameFromCRC
// Fix4: same as FindModelFileNameFromCRC above
// (obj 94 vs orig 98, sequential early returns +4).
// B20R10: sequential obj 96 vs 98; same hybrid
// early-g / nested-positive-elem layout as above.
/* B20R21: forceinline helper shape (obj 93 vs orig
   98).  Prior axes were all in-body: guard layout,
   register a/custom/addr/len/name, volatile cell;
   consumed together they shrink 5 below orig.
   Routing the two calls through a forceinline helper
   taking (amx, params, name) materialises the name
   lea as a call argument evaluated before the body,
   so name/params/amx liveness is seeded by argument
   passing rather than preload locals, aiming to
   restore the orig seats/colouring.  Semantics
   identical. */
/* B20R22: helper argument order name-first (size
   exact; only colouring differs at +0x25/+0x28/
   +0x2c/+0x2f: orig lea ecx name / lea eax cell /
   push eax, obj lea edx name / lea ecx cell /
   push ecx).  Prior axes reshaped in-body locals
   and introduced the helper with (amx, params,
   name) order; argument evaluation/push order was
   never varied.  Putting name first reseeds which
   value the allocator seats first when the helper
   inlines, aiming to swap the name lea back to
   ecx and the cell lea/push to eax.  Semantics
   identical. */
/* B20R23: helper takes elem pointer, name lea
   computed inside (size exact, same colouring
   rotation as twin: orig lea ecx name / lea eax
   &cell, obj lea edx / lea ecx).  Prior axes
   varied helper argument order with a precomputed
   char* name, so the lea was seeded at the call
   site before inlining; passing elem instead
   materialises elem->m_112 inside the helper
   body, reseeding allocator order so the name
   lea can land in ecx and &cell in eax.
   Semantics identical. */
static __forceinline int SetTexNameW49(CElemW49 *elem, void *amx,
                                       int *params)
{
    /* B20R31: asm-guided faithful: orig has only the
       cell slot; dest reloads into ecx, len
       eax=params[3] is loaded first, name is
       add esi,0x112 inline at the push. No dest/len/
       name locals (R24-R29 claimants inert). */
    /* B20R32: asm evidence: orig loads for the
       GetAddr call in order ecx=params[2], edx=amx,
       eax=&cell then push eax/ecx/edx; obj rotated
       edx/eax/ecx.  Materialise plain locals in orig
       load order (addr, a, pc) inside the helper so
       allocator seats them ecx/edx/eax.  Semantics
       identical. */
    /* B20R33: same addr-reuse axis as twin
       Func00479F10: orig addr=ecx, amx=edx,
       &cell=eax; obj rotated edx/eax/ecx with
       separate a/pc claimants.  Reusing addr for
       the dest reload makes it the two-use
       claimant, aiming to seat it ecx. */
    /* B20R34: same volatile-sequenced addr/amx
       loads as twin Func00479F10 (orig ecx/edx/
       eax, obj rotated edx/eax/ecx). */
    int cell;
    int addr = *(volatile int *)&params[2];
    void *a = *(void * volatile *)&amx;
    Helper00403100(a, addr, &cell);
    addr = cell;
    Helper00403250((int *)addr, elem->m_112, 0, 0, params[3]);
    return 1;
}

#pragma optimize("agxwt", on) /* B20R132: t favor-fast-code added to agxw (t never scoped here; x R126 w R128 a R129 g R131 inert, size 98=98, GetAddr rotation edx/eax/ecx vs orig ecx=[edi+8] addr 0x479f94 / edx=amx reload / lea eax=&dest push eax/ecx/edx, add esi,0x112). Speed-regime allocation reseeds addr/amx/&dest colouring aiming ecx/edx/eax. Confirm: rotation flips, size stays 98; refute: same rotation or size/epilogue moves, then optimize-letter axis closed here. Restore unchanged. */ /* B20R131: g global-optimizations added to axw (g never scoped here; x R126 w R128 a R129 inert, size 98 rotation edx/eax/ecx vs orig ecx=[edi+8] addr 0x479f94 / edx=amx reload / lea eax=&dest push eax/ecx/edx, add esi,0x112; twin 0x479f10 has carried g since R128 inert, this unit never). Global-optimization regime reprices the g_004FC444 load and dest stack-reload claimants against addr/amx/&dest colouring aiming ecx/edx/eax. Confirm: rotation flips, size stays 98; refute: same rotation or size/epilogue growth (cf. FAC0 g regression R129). Existing restore resets agxw; source/semantics/symbol unchanged. */ /* B20R129: a assume-no-aliasing added to xw (a never scoped here, twin 479f10 a this round; size98 rotation). Orig ecx=[edi+8]/edx=amx/lea eax=&dest, add esi,0x112. Confirm rotation flips 98; refute same. */ /* B20R128: w aliasing-across-calls added to x (w never scoped here, twin 0x479f10 xw since R124; size 98=98 rotation edx/eax/ecx vs orig ecx=[edi+8]/edx=amx/lea eax=&dest, dest stack-reloaded after Helper00403100). Confirm ecx/edx/eax size 98; refute same. */ /* B20R126: Pentium-Pro scheduling scoped to this unit (orig ecx=[edi+8] addr/edx=amx/lea eax=&dest push eax/ecx/edx, add esi,0x112, size 98; obj rotated edx/eax/ecx thru R124 stdcall Run, x scoped only on twin 0x479f10 R123/xw R124, never here). Scheduling regime reseeds addr/amx/&dest colouring aiming ecx/edx/eax. Confirm rotation flips size 98; refute same/size moves. Restore after function. */
int Func00479F70(register void * const amx, register int * const params) /* B20R95: register amx formal (orig mov edi,[esp+0x14] params, amx stack-reloaded mov edx,[esp+0x10], GetAddr ecx=[edi+8] addr/lea eax=&dest push eax/ecx/edx, add esi,0x112, size 98; obj rotated edx/eax/ecx R21-R94 incl const params R86, register params R92, conversion return R93, register dest object R94 -- amx formal itself never hinted, only const-qualified). Register claimant edx-seat argument reseeds entry colouring against addr/&dest aiming ecx/edx/eax. Confirm rotation flips size 98; refute same/extra callee-saved push. Semantics/mangling unchanged. */ /* B20R92: register formal params only (orig mov edi,[esp+0x14] params write-once live across both calls, amx stack-reloaded mov edx,[esp+0x10], GetAddr ecx=[edi+8] addr/edx=amx/lea eax,[esp+8] dest push eax/ecx/edx, add esi,0x112, size 98; obj rotated edx/eax/ecx through R21-R91 incl const params R86, operator holder R85, ctor R87, Of return R88, const elem R89, phys elim R90, reference return R91; register tried on local copy and twin wrapper params, never on this formal). Register home on params alone mirrors orig edi-vs-stack asymmetry, reseeding colouring aiming addr ecx, amx edx, dest lea eax. Confirm: rotation flips, size 98; refute: same rotation or extra push/mov. Semantics identical, mangling unchanged QAXQAH. */ /* B20R86: top-level const on both params (orig edi=params across both calls, amx reload edx, addr ecx, lea eax=&dest, size 98; obj rotated edx/eax/ecx through operator& dest R85 + __stdcall wrapper R83). Const-param claimant homes untried in this unit (idiom known at 471c40); read-only homes reseat colouring priority of the two rotated claimants, loads/pushes unchanged. Mangling unchanged (top-level cv dropped). Confirm: flip ecx/edx/eax, size 98. Refute: same rotation (weak refute while R83/R85 skeleton present; retest once on plain-direct skeleton before discarding). */
{
    /* B20R35: asm evidence: orig is the exact twin of
       Func00479F10 (push esi/push edi grouped, edi=
       params, esi=elem, only cell slot, name add
       esi,0x112 at push); obj is 106 vs orig 98 with
       params seated esi at +0x10 -- the forceinline
       helper argument claimants plus R34 volatile
       addr/a locals add 8 bytes.  Inline the body
       directly mirroring the twin: register elem,
       plain cell, direct amx/params args. */
    /* B20R38: asm evidence: exact twin of
       Func00479F10 -- push ecx cell slot first,
       before g check; GetAddr loads ecx=params[2],
       edx=amx, eax=&dest (obj rotated edx/eax/ecx
       with addr/a locals R37). Dest declared
       first, before guard; direct amx/params[2]
       args, dest reload inline for SetString. */
    /* B20R44: exact twin of Func00479F10: dest
       slot typed plain int on destTop-first+
       register p/elem skeleton (int* since R38),
       &dest exact int*, reload cast to int*. */
    /* B20R47: exact twin of Func00479F10: dest is
       cell* in orig (lea eax,&dest, reload mov
       ecx,[dest] for SetString); int* dest plus
       exact int** GetAddr overload, no casts. */
    if (!g_004FC444) {
        return 0;
    }
    /* B20R75: asm evidence: orig GetAddr loads
       ecx=[edi+8] addr, edx=amx, lea eax=&dest,
       push eax/ecx/edx; obj rotated edx/eax/ecx
       with dest declared before the g guard (R38)
       and inside the elem block after elem (R50),
       plus reverse wrappers (R73/R74). Untried
       position: dest declared after the g guard
       but before the elem condition, so the dest
       claimant is seeded before elem and &dest
       takes the first allocator seat (eax), addr
       ecx, amx edx as orig. Semantics identical. */
    /* B20R85: orig GetAddr ecx=[edi+8] addr/edx=amx/lea eax=&dest,
       push eax/ecx/edx, name add esi,0x112 at push; obj rotated
       edx/eax/ecx through locals/hints/volatile/comma/dest-type/
       array/struct/union/reference and cdecl/__fastcall/reverse/
       template/__stdcall wrappers plus bare scope (R21-R84 inert).
       Untried claimant shape: dest holder with overloaded
       operator& (returns &p, same lea bytes) and conversion to
       int* for the phys reload -- operator-call claimants are a
       distinct class from every plain/member/reference claimant
       tried, reseeding allocator order so &dest seats eax, addr
       ecx, amx edx as orig. Confirm: 4 rotated bytes flip to
       ecx/edx/eax, size 98; refute: same rotation persists.
       Semantics identical. */
    struct CDestOpW49 { /* B20R127: dead operator int** removed (call site &dest.p direct since R122, operator never called; cf dead operator& R106/operator int* R111 removals shifting dest claimant; size 98=98 rotation edx/eax/ecx vs orig ecx/edx/eax). Confirm: ecx/edx/eax size 98; refute: inert, then axes-exhausted. */
        int *p;
        /* R144: user-defined dest ctor dropped, POD dest slot (orig push ecx uninit slot, ecx=[edi+8] addr 0x479f94/edx=amx/lea eax=&dest, add esi,0x112, 98B exact, obj rotated edx/eax/ecx; ctor R87 inert, kept thru R141 plain dest decl; plain whole-function re-apply refuted r143). Confirm: rotation flips ecx/edx/eax, size 98; refute: same rotation or EH/frame growth. */
        /* B20R106: dead operator& member dropped (orig ecx=addr/edx=amx/lea eax=&dest push eax/ecx/edx add esi,0x112 size 98; obj rotated; operator& R85/ctor R87/conversion R93/register dest R94/register elem R105 kept, but &dest never taken, call uses static_cast<int**>(dest)). Removing dead member changes dest claimant/overload set seeding &dest colouring. Confirm: rotation flips ecx/edx/eax 98; refute: same. Member uninvoked, semantics identical) */
        /* B20R111: dead operator int* member dropped (orig mov ecx,[edi+8] addr 0x479f94 / mov edx,[esp+0x10] amx / lea eax,[esp+8] &dest push eax/ecx/edx, add esi,0x112, size 98; obj rotated edx/eax/ecx, dead operator& dropped R106 and dead Of struct R108 inert, operator int* uninvoked since dest.p direct reload R109, call uses static_cast<int**>(dest)). Removing last dead conversion from overload set reseeds dest claimant colouring aiming &dest eax, addr ecx, amx edx. Confirm rotation flips ecx/edx/eax size 98; refute same rotation. Semantics identical, member uninvoked. */
    }; /* B20R87: orig mov ecx,[edi+8] addr/mov edx,[esp+0x10] amx/lea eax,[esp+8] &dest push eax/ecx/edx add esi,0x112; obj rotated edx/eax/ecx R21-R86 incl operator& holder R85 const params R86. Untried: user-defined ctor, dest constructed-object claimant seeded at declaration reseeding order aiming &dest eax addr ecx amx edx; empty ctor/no dtor. Confirm flip size 98; refute same/SEH growth. Signature/const untouched. */
    __assume(params != 0);
    __assume(amx != 0); /* R135: assume on amx (orig mov edx,[esp+0x10] amx 0x479f97, ecx=[edi+8] addr, lea eax,[esp+8] &dest, size 98, obj rotated); confirm rotation flips ecx/edx/eax size 98, refute same. */
    int *dest; /* R158: plain int* dest, CDestOpW49 holder dropped at decl (orig single uninit dest slot push ecx 0x479f70, lea eax,[esp+8] &dest 0x479f9b, ecx=[edi+8] addr 0x479f94, edx=amx 0x479f97 push eax/ecx/edx, reload mov ecx,[esp+0x14] 0x479faa, add esi,0x112, exact 98 obj rotated edx/eax/ecx; holder since R85, POD since R144, plain int* dest never on member-this Run/by-ref dest137 skeleton). Confirm rotation flips ecx/edx/eax size 98; refute same rotation/size moves. Semantics/mangling unchanged. */ /* R141: plain dest decl, register+copy-init dropped (orig lea eax,[esp+8] uninit dest slot, ecx=addr, edx=amx, add esi,0x112, 98B, obj rotated edx/eax/ecx). Confirm rotation flips ecx/edx/eax size 98; refute same rotation or growth. */ /* B20R112: copy-init-from-temporary dest construction (orig push ecx slot, lea eax,[esp+8] &dest, ecx=[edi+8] addr, edx=amx, add esi,0x112, size 98; obj rotated edx/eax/ecx through operator/ctor/conversion/register dest R85-R94, copy-init dest never here). Temporary-plus-copy claimant at the dest slot birth reseeds colouring of the &dest lea claimant aiming &dest eax, addr ecx, amx edx. Confirm: rotation flips to ecx/edx/eax, size 98; refute: same rotation. Empty ctor, same slot and values. */ /* B20R94: register dest object, coordinator fill-in worker 429 (orig lea eax,[esp+8] &dest push eax, ecx=addr, edx=amx, size 98; obj rotated through R93 conversion-operator return, dest object itself always plain while operator&/ctor/conversion forms varied). Register claimant on the address-taken object reseeds &dest lea priority toward eax. Confirm rotation flips size 98; refute inert/extra home. Semantics identical. */
    /* B20R39: exact twin of Func00479F10: orig
       edi=params, esi=elem, GetAddr ecx=params[2]/
       edx=amx/eax=&dest; obj rotated edx/eax/ecx.
       Register params claimant before elem (never
       tried; hints sat on elem/len/addr/name). */
    /* B20R48: exact twin of Func00479F10: orig
       edi=params/esi=elem natural seats, GetAddr loads
       ecx=[edi+8], edx=amx, lea eax=&dest; register
       hints + pv view inert (edx/eax/ecx rotation).
       Plain p/elem, direct p[2]/p[3]. */
    /* B20R72: exact twin of Func00479F10: orig
       GetAddr ecx=[edi+8]/edx=amx/lea eax=&dest,
       push eax/ecx/edx, name add esi,0x112 at
       push; obj rotated edx/eax/ecx (R21-R59
       inert). Same untried axis: elem declared
       in the if-condition, dest plain int*
       (union/fastcall wrapper removed). */
    /* B20R84: orig GetAddr ecx=[edi+8] addr/edx=amx/lea eax=&dest,
       push eax/ecx/edx, name add esi,0x112 at push; obj rotated
       edx/eax/ecx through locals/hints/volatile/comma/dest-type/
       array/struct/union/reference and cdecl/__fastcall/reverse/
       template/__stdcall wrappers plus bare scope (R21-R83 inert).
       Untried claimant type: elem as CElemW49* (twin 479f10 form)
       instead of char* cast, so esi is a struct-pointer claimant
       and the name is member-array decay elem->m_112 (same add
       esi,0x112 bytes), reseeding allocator order so &dest lea
       seats eax, addr ecx, amx edx as orig. Confirm: 4 rotated
       bytes flip to ecx/edx/eax, size 98; refute: same rotation.
       Semantics identical. */
    /* R148: crc139 const-reference claimant dropped (added R139, twin 0x479f10 dropped R147; orig bare mov eax,[edi+4]/push eax 0x479f85-88, no reference claimant before elem esi birth, GetAddr ecx=[edi+8] addr/edx=amx/lea eax=&dest, add esi,0x112, size 98=98 obj rotated edx/eax/ecx). Confirm: rotation flips ecx/edx/eax, size 98; refute: same rotation. Same cell/value/order. */
    register CElemW49 *elem; /* B20R105: register elem claimant (orig mov esi,eax elem / test esi,esi / add esi,0x112 name, GetAddr ecx=[edi+8] addr / edx=amx / lea eax=&dest, size 98; obj rotated edx/eax/ecx, elem plain/const in every dose here, register elem only on twin 0x479f10 R22-era skeleton). Register hint on the esi-resident elem reseeds colouring priority vs addr/amx/&dest aiming ecx/edx/eax. Confirm rotation flips size 98; refute same rotation. Semantics/mangling unchanged. */ /* B20R103: assignment-in-condition elem (orig 0x479f90 test esi,esi / je 0x479fcc fail-end, GetAddr ecx=[edi+8] addr / edx=amx / lea eax=&dest push eax/ecx/edx, add esi,0x112, size 98; obj rotated edx/eax/ecx through R21-R100, R101 sequential polarity with const function-scope elem init, R102 ptr-arith cells -- elem always born by declaration-init or condition-declaration R72, never predeclared + assigned inside the branch test). Assignment claimant born in the test itself reseeds esi/addr/amx/&dest colouring aiming ecx/edx/eax; const elem R89 dropped as assignment requires it. Confirm: rotation flips, size 98; refute: same rotation. Semantics identical, mangling unchanged. */ if ((elem = /* B20R101: branch polarity + elem temp scope (orig 0x479f90 test esi,esi / 0x479f92 je 0x479fcc fail epilogue at end, success return 1 inline 0x479fc4, g-fail inline early, GetAddr ecx=[edi+8]/edx=amx/lea eax=&dest push eax/ecx/edx size 98; obj rotated edx/eax/ecx, elem always condition-scoped nested-positive on current skeleton R50-R100). Sequential pool-fail return: elem function-scoped, if(!elem) return 0, body in bare scope, return 1 fallthrough -- block layout + elem liveness scope reseeds colouring aiming addr ecx, amx edx, &dest eax. Confirm rotation flips size 98; refute same rotation or size change from fail-block merge. Semantics identical. */ /* B20R89: const elem in condition (plain elem in every dose; const params R86/operator holder R87/helper-return dest R88 kept, obj rotated edx/eax/ecx vs orig ecx=[edi+8] addr/edx=amx/lea eax=&dest, size 98). Write-once esi claimant reseeds colouring vs addr/amx/dest aiming ecx/edx/eax, twin 479f10 same axis this round. Confirm flip size 98; refute same rotation. Coordinator dose, worker 429. */
            g_004FC444->Method00496F20(*(params + 1))) != 0) /* B20R104: goto extraction to trailing fail label (twin 0x479f10 R103 form; orig je 0x479fcc fail-end after return 1, GetAddr ecx=addr/edx=amx/lea eax=&dest, size 98; obj rotated edx/eax/ecx). Confirm rotation flips size 98; refute same rotation. */ { /* B20R103 assignment-in-condition close; sequential fail return kept */ /* B20R102: pointer-arithmetic deref operand form for all params cells in this unit (orig mov eax,[edi+4] crc / mov ecx,[edi+8] addr / mov eax,[edi+0xc] len, GetAddr ecx addr/edx amx/lea eax=&dest push eax/ecx/edx, add esi,0x112, size 98; obj rotated edx/eax/ecx, params cells subscript-form in every dose R21-R101 incl enum addr R100 and sequential polarity R101). *(params+n) is a distinct address-computation claimant from params[n] subscript (disp folded off edi either way), reseeding colouring aiming addr ecx, amx edx, &dest lea eax. Confirm rotation flips size 98; refute same rotation (operand form inert). Same cells/order/semantics, mangling unchanged. */
    /* B20R117: whole-body forceinline member
       extraction, this=elem (orig mov esi,eax elem /
       test esi,esi / je fail-end, GetAddr ecx=
       [edi+8] addr / edx=amx reload / lea eax=&dest
       push eax/ecx/edx, len eax=[edi+0xc], dest
       reload ecx, add esi,0x112, size 98; obj
       rotated edx/eax/ecx through claimant/wrapper/
       cast/layout axes R21-R115; free-function
       helper extraction R21 grew on the old
       skeleton, member-this body never tried).
       Success body moves into a local-struct
       forceinline member with elem as this (esi
       claimant by convention), dest conversion
       evaluated as the destp argument, name via
       in-place this advance kept. Confirm:
       rotation flips ecx/edx/eax, size 98; refute:
       same rotation or extraction growth.
       Semantics/order/values identical. */
    struct CBodyW49 {
        /* B20R118: __fastcall member Run (orig
           GetAddr ecx=[edi+8] addr / edx=amx
           reload / lea eax=&dest push eax/ecx/
           edx, elem esi across both calls, size
           98; obj rotated edx/eax/ecx through
           R21-R117, member-this body R117 plain
           thiscall form, fastcall wrappers tried
           only as free/member wrappers on older
           skeletons, never on the this=elem
           body). Fastcall parameter homes seat
           this in ecx and amx in edx at inline
           entry: amx takes its orig edx seat as
           a parameter home while this, live
           across the GetAddr call for the name
           advance, must still spill to callee-
           saved esi, leaving addr ecx and
           &dest eax. Confirm: rotation flips
           ecx/edx/eax, size 98; refute: same
           rotation or this-home growth. Same
           arguments, order and values. */
        /* B20R123: Run parameter order swapped (orig edi=params, amx stack reload mov edx,[esp+0x10], ecx=[edi+8] addr, lea eax=&dest, size 98; obj rotated edx/eax/ecx thru R122, fastcall Run(amx,params,destp) seats amx edx/params stack, inverse of orig homes). Params takes edx parameter home, amx/destp stack homes, reseeding colouring aiming addr ecx/amx edx/&dest eax. Confirm: rotation flips, size 98; refute: same rotation or params-home growth. Same values/order/semantics. */
        __forceinline int __stdcall Run(int *params, void *amx, int *&dest137) /* R137: dest passed to Run by reference, not int** pointer (orig single dest slot: lea eax,[esp+8] &dest 0x479f9b, ecx=[edi+8] addr, edx=amx reload, push eax/ecx/edx, dest reload mov ecx,[slot] 0x479faa, add esi,0x112, size 98; obj rotated edx/eax/ecx, destp an int** pointer claimant in every Run dose R117-R136, reference-out tried only on pre-Run wrapper skeletons). Reference home is the dest slot itself, so the lea claimant is the slot address with no intermediate pointer claimant, reseeding colouring aiming &dest eax, addr ecx, amx edx. Confirm: rotation flips ecx/edx/eax, size stays 98; refute: same rotation or reference-home growth. Same slot/value/order/semantics, internal symbol only. */ /* B20R124: stdcall member Run (orig esi=elem, edi=params from stack, edx=amx stack reload, ecx=[edi+8] addr, lea eax=&dest, add esi,0x112, size 98; obj rotated edx/eax/ecx, Run fastcall since R118 seating this=ecx/params=edx inverse of orig homes, stdcall never tried here). This+params+amx+destp all take stack homes, reseeding colouring aiming addr ecx/amx edx/&dest eax. Confirm rotation flips size 98; refute same rotation. Semantics/mangling unchanged. */
        {
            /* R155: dead EAddrTexW49 enum dropped (sole mention; addr plained R145 but decl remained, twin dead-enum drops R144/R148 never here; orig ecx=[edi+8] addr 0x479f94/edx=amx 0x479f97/lea eax=&dest 0x479f9b push eax/ecx/edx, add esi,0x112, exact 98 obj rotated edx/eax/ecx). Confirm: rotation flips ecx/edx/eax size 98; refute: same rotation. Semantics/mangling unchanged. */
            register const int addr = /* R165: bare block scoping addr removed, lifetime widened (exact 98). Confirm rotation flips; refute same. */ /* R145: plain-int addr in Run, enum claimant dropped (never plain here; obj 98=98 same rotation, orig addr plain mov ecx,[edi+8] 0x479f94). Confirm rotation flips ecx/edx/eax size 98; refute same. */
                params[2]; /* B20R161: subscript form for addr cell in Run (orig mov ecx,[edi+8] addr 0x479f94/mov edx,amx 0x479f97/lea eax,&dest 0x479f9b push eax/ecx/edx, add esi,0x112 0x479fb3, exact 98 obj rotated edx/eax/ecx; addr cell pointer-arithmetic form since R102, subscript addr never on member-this Run + plain dest R158 + named name R159 + direct-init len R160 skeleton, len cell pointer-arithmetic kept). Subscript address node for the dying ecx addr claimant reseeds addr/amx/&dest colouring aiming ecx/edx/eax. Confirm rotation flips ecx/edx/eax, size stays 98, add esi,0x112 kept; refute same edx/eax/ecx rotation or size moves. Same cell/value/order, semantics/mangling unchanged. */
            register int ** const destp167 = &dest137; (void)Helper00403100(amx, addr, destp167); /* R167: named &dest pointer temp in Run, inline lea dropped; confirm rotation flips ecx/edx/eax, size 98, add esi,0x112 kept; refute inert. */ /* R154: (int)addr cast dropped (addr plain int since R145 enum drop, cast is enum-era remnant; twin 0x479f10 dropped its addr cast R150, here never; orig mov ecx,[edi+8] addr 0x479f94/mov edx,[esp+0x10] amx 0x479f97/lea eax,[esp+8] &dest 0x479f9b push eax/ecx/edx, exact 98 obj rotated edx/eax/ecx). Removing conversion node on addr claimant at GetAddr arg list reseeds colouring; confirm=rotation flips ecx/edx/eax, size stays 98; refute=same edx/eax/ecx rotation. Semantics/mangling unchanged. */ /* R153: addr scope-narrowed to the GetAddr call, its sole use (addr Run-scoped in every dose here; plain R145, len plained R150, const/register e R151/R152 inert; twin addr is block-scoped, this unit never). Orig addr is a dying ecx temp mov ecx,[edi+8] 0x479f94 consumed by push ecx 0x479fa0, edx=amx reload 0x479f97, lea eax=&dest 0x479f9b -- no addr live range past the call. confirm=rotation flips ecx/edx/eax, size stays 98; refute=same edx/eax/ecx rotation or size moves. Semantics/mangling unchanged. */
            /* B20R150: plain-int len, enum claimant dropped (exact 98 rotation edx/eax/ecx; addr plained R145, twin len plained R145; orig bare mov eax,[edi+0xc] len 0x479fa7, ecx addr/edx amx/lea eax=&dest). Confirm rotation flips size 98; refute same rotation. */
            register const int len(*(params + 3)); /* B20R160: len direct-init in Run, copy-init in every dose here (orig len transient mov eax,[edi+0xc] 0x479fa7/push eax 0x479fae, GetAddr ecx=[edi+8] addr 0x479f94/edx=amx 0x479f97/lea eax=&dest 0x479f9b push eax/ecx/edx, add esi,0x112, exact 98 obj rotated edx/eax/ecx; direct-init addr/len only on twin 0x479f10 R151/R154, never here, and never on member-this Run + plain dest R158 + named name R159 skeleton). Construction-form node on len claimant born between GetAddr and name reseeds addr/amx/&dest colouring aiming ecx/edx/eax. Confirm rotation flips ecx/edx/eax, size stays 98; refute same edx/eax/ecx rotation or size moves. Same cell/value/order, semantics/mangling unchanged. */
            /* B20R120: name advance born after len
               (orig GetAddr ecx=[edi+8] addr /
               edx=amx / lea eax=&dest, then len
               eax=[edi+0xc], dest reload ecx,
               add esi,0x112 at the SetString push,
               size 98; obj rotated edx/eax/ecx,
               self advance computed before len
               since the R117 member extraction).
               Orig birth order: name claimant last,
               after len/dest, reseeding colouring
               aiming addr ecx, amx edx, &dest eax.
               Confirm: rotation flips ecx/edx/eax,
               size 98; refute: same rotation.
               Same value/order/semantics. */
            /* B20R121: name via pointer-to-member
               (orig GetAddr ecx=[edi+8] addr / edx=
               amx reload / lea eax=&dest push eax/
               ecx/edx, add esi,0x112 at SetString
               push, size 98; obj rotated edx/eax/
               ecx, name as cast advance / member
               decay / self advance R84-R120 --
               pointer-to-member deref never tried
               in this unit). Member-pointer DAG
               node for the name claimant, born
               after len as R120, reseeds colouring
               aiming addr ecx, amx edx, &dest eax.
               Confirm: rotation flips ecx/edx/eax,
               size 98, add esi,0x112 kept; refute:
               same rotation or pm materialisation
               growth. Same field/value/order. */
            register CElemW49 * const e = (CElemW49 *)this; /* R152: register added to const e (const R151 inert, register never on e; orig add esi,0x112 in place, ecx=[edi+8] addr/edx=amx/lea eax=&dest, size 98=98 obj rotated edx/eax/ecx). Confirm rotation flips ecx/edx/eax size 98; refute same rotation. */ /* B20R151: const e claimant (e plain since R147 pmTex drop, const never dosed on it; orig add esi,0x112 0x479fb3 directly on esi elem, GetAddr ecx=[edi+8] addr 0x479f94/edx=amx reload/lea eax=&dest, size 98=98 obj rotated edx/eax/ecx). Write-once name-pointer claimant reseeds colouring vs addr/amx/&dest aiming ecx/edx/eax. Confirm: rotation flips ecx/edx/eax, size stays 98; refute: same rotation or size moves. Same value/order/semantics, mangling unchanged. */
            /* R147: pmTex pointer-to-member claimant dropped, name via member-array decay e->m_112 (pmTex added R121, inert thru plain dest R141/ctor drop R144/plain addr R145; orig plain add esi,0x112 at SetString push 0x479fb3, GetAddr ecx=[edi+8]/edx=amx/lea eax=&dest). Confirm rotation flips ecx/edx/eax size 98; refute same rotation. Same field/value/order. */
            /* B20R119: destPtr intermediate dropped,
               twin of 0x479f10 (orig single dest
               reload mov ecx,[esp+0x14], GetAddr
               ecx=addr/edx=amx/lea eax=&dest, add
               esi,0x112, size 98; obj rotated
               edx/eax/ecx, destPtr copy claimant
               added R117 member extraction, never
               removed on it). SetString derefs
               destp directly: sole dest claimant
               after GetAddr, as orig. Confirm:
               rotation flips ecx/edx/eax, size 98;
               refute: same rotation. Same value,
               order and semantics. */
            register char * const name(&e->m_112[0]); /* B20R162: name direct-init in Run, copy-init since R159 (orig add esi,0x112 0x479fb3 at SetString push after len eax=[edi+0xc] 0x479fa7 and dest reload ecx 0x479faa, GetAddr ecx=[edi+8] addr 0x479f94/edx=amx 0x479f97/lea eax=&dest 0x479f9b push eax/ecx/edx, exact 98 obj rotated edx/eax/ecx; name claimant copy-init in its only form, direct-init never on it, and never on member-this Run + direct-init len R160 + subscript addr R161 skeleton). Confirm rotation flips ecx/edx/eax, size stays 98, add esi,0x112 kept; refute same edx/eax/ecx rotation or size moves/lea name form. Same field/value/order, semantics/mangling unchanged. */ /* R159: named name temp born last in Run (orig add esi,0x112 0x479fb3 at SetString push after len eax=[edi+0xc] 0x479fa7 and dest reload ecx 0x479faa, GetAddr ecx=[edi+8] addr 0x479f94 edx=amx 0x479f97 lea eax=&dest 0x479f9b push eax/ecx/edx, exact 98 obj rotated edx/eax/ecx; name via member-array decay direct at call since R147, e register-const R151/R152, plain dest R158, explicit name claimant never on member-this Run skeleton). Write-once register name claimant born at orig name-birth point reseeds colouring against addr/amx/&dest aiming ecx/edx/eax. Confirm rotation flips ecx/edx/eax size 98 add esi,0x112 kept; refute same rotation or size moves. Same field/value/order/semantics, mangling unchanged. */
            Helper00403250(dest137, name, 0, 0, len); /* R157: volatile dest reload dropped, plain-form completion (orig plain mov ecx,[esp+0x14] dest reload 0x479faa push ecx, GetAddr ecx=[edi+8] addr 0x479f94, edx=amx 0x479f97, lea eax,&dest 0x479f9b push eax/ecx/edx, add esi,0x112, exact 98 obj rotated edx/eax/ecx; volatile cast is the sole volatile claimant in the unit, kept through plain dest R141, plain addr R145/len R150, addr scope R153, cast drops R154/R156, plain reload never on this Run skeleton). Removing the volatile node reseeds dest claimant colouring against addr/amx/&dest. Confirm rotation flips ecx/edx/eax size 98; refute same rotation or size moves. Semantics/mangling unchanged, call still forces the reload. */ /* R156: (int)len cast dropped (len plain int since R150, cast is enum-era remnant; addr cast dropped R154, len cast never; orig bare mov eax,[edi+0xc] len 0x479fa7/push eax, ecx=[edi+8] addr 0x479f94/edx=amx 0x479f97/lea eax=&dest 0x479f9b push eax/ecx/edx, add esi,0x112, exact 98 obj rotated edx/eax/ecx). Confirm rotation flips ecx/edx/eax size 98; refute same rotation. Semantics/mangling unchanged. */
            return 1;
        }
    };
    __assume(elem != 0); /* R136: assume on elem before Run, elem never assumed here (assume params/amx inert); orig test esi,esi 0x479f90 je fail, add esi,0x112 name, GetAddr ecx=[edi+8] addr edx=amx lea eax=&dest size 98 obj rotated; sequenced node on esi claimant at body entry renumbers colouring aiming ecx/edx/eax; confirm rotation flips size 98, refute same rotation; semantics identical, goto guard implies nonzero. */
    // R138: dest.p bound through a named reference at the Run call site (orig lea eax,[esp+8] &dest 0x479f9b, ecx=[edi+8] addr, edx=amx reload, push eax/ecx/edx, dest reload mov ecx,[slot] 0x479faa, add esi,0x112, size 98; obj rotated edx/eax/ecx, call-site arg plain dest.p value since R134, reference only as Run parameter R137). Reference home is the dest slot itself, seeded before Run inlines, reseeding colouring aiming &dest eax, addr ecx, amx edx. Confirm rotation flips ecx/edx/eax size 98; refute same rotation or growth. Block scope: goto failW49b jumps over the whole block, no skipped init.
    return ((CBodyW49 *)elem)->Run(params, amx, dest); /* R158: dest direct, no holder member access (see decl). */ /* R149: destRef138 reference dropped, dest.p direct to by-ref Run param (exact 98 same rotation; reference R138 inert through plain dest/addr/pmTex/crc-ref drops, orig lea eax,[esp+8] 0x479f9b reload mov ecx,[slot] 0x479faa add esi,0x112). Confirm rotation flips size 98; refute same. */ /* R134: whole-object address cast for destp (orig lea eax,[esp+8] &dest / ecx=[edi+8] addr / edx=amx push eax/ecx/edx, add esi,0x112, size 98; obj rotated edx/eax/ecx, destp as &dest.p member-address since R122, conversion-operator form before that -- object-address cast never tried). The lea claimant is the dest object itself (p is first/only member, same slot address) rather than a member-address node, reseeding colouring aiming &dest eax, addr ecx, amx edx. Confirm: rotation flips ecx/edx/eax, size 98; refute: same rotation. Same slot/value/order/semantics. */ /* B20R122: direct &dest.p, conversion operator dropped at call site (orig lea eax,[esp+8] &dest, ecx=[edi+8] addr, edx=amx, add esi,0x112, size 98; obj rotated edx/eax/ecx, static_cast conversion claimant kept since R93 through R117-R121 Run skeleton, dest.p direct only as reload R109). Plain member-address lea reseeds colouring aiming &dest eax, addr ecx, amx edx. Confirm rotation flips size 98; refute same rotation. Same slot/value/order, operator now dead. */
    } /* B20R104 goto target: fail epilogue last, as orig 0x479fcc */
    return 0;
}
#pragma optimize("", on) /* B20R126: restore default after Func00479F70 x-scoping; matched siblings unaffected. */

// 0x0047a0c0 GetPlayerCustomSkin
int Func0047A0C0(void *amx, int *params)
{
    if (g_004FC438->m_8 && (unsigned short)params[1] < 1000 &&
        g_004FC438->m_8->m_25d84[(unsigned short)params[1]]) {
        return g_004FC438->m_8->m_25d84[(unsigned short)params[1]]->m_2fee;
    }
    return 0;
}

/* B20R16: forceinline helper-return vid -- prior axes
   (register vid, assignment-expression, int-width,
   volatile reload, zero-init split) all materialised
   the Write value in edx (lea eax temp) vs orig eax
   (lea ecx) at +0x5e..+0x6b. A helper return value is
   conventionally seated in eax, so routing the ushort
   through VidOfW49 makes the inlined result the Write
   var source in eax and frees ecx for the temp lea. */
// 0x0047a120 LinkVehicleToInterior
// Fix4: size-exact but first Write temp seated in edx
// (lea eax) vs orig eax (lea ecx); named vid local
// did not flip it.  B20R10: bound+load moved into
// inline GetVehicleW49 getter + inline cast Write,
// changing liveness so value reload lands in eax.
/* B20R119: pragma optimize s R118 removed (refuted, unit still unmatched), id-reference dose below. B20R118: favor-small scoped to this unit only, restored after it below (orig a1 mov eax,ds:g 5-byte moffs / mov ecx,[eax+0xc] pool, size 263; obj 264 = 8b0d mov ecx,ds:g 6-byte form, g coalesced into pool ecx through every entry claimant axis R31-R117, no optimize pragma ever scoped on this unit). The sole diff is literally the 1-byte-longer g encoding: favor-small allocation should prefer the eax moffs seat for g with pool in ecx over the coalesced ecx form the speed regime picks. Confirm: obj 263, a1 at +0xe; refute: still 264/8b0d, or size/shape moves elsewhere under s. Source, semantics and symbol unchanged. */
#pragma optimize("agxw", on) /* B20R129: a assume-no-aliasing added to xw (a never scoped here; xw R126, obj264 vs263 8b0d g coalesced pool ecx). Orig a1 mov eax,ds:g/mov ecx,[eax+0xc] before sub esp. Confirm 263 a1 +0xe; refute 264/8b0d. */ /* B20R126: aliasing-across-calls w added to x-scoping (orig a1 mov eax,ds:g/mov ecx,[eax+0xc] pool before sub esp, size 263; obj 264 8b0d g coalesced pool ecx, x R124 inert, w never scoped here, xw twin 0x479f10 R124). Forced reload regime reseeds entry g/pool colouring aiming g eax a1, pool ecx. Confirm 263 a1; refute 264 8b0d. */ /* B20R124: Pentium-Pro scheduling scoped to this unit (orig a1 mov eax,ds:g/mov ecx,[eax+0xc] pool before sub esp, size 263; obj 264 8b0d g coalesced into pool ecx thru R123, s refuted R118, x never scoped here). Scheduling regime reseeds entry g/pool colouring aiming g eax a1-form, pool ecx. Confirm 263 a1; refute 264 8b0d. */
int Func0047A120(register void * const amx, register int * const params) /* B20R108: register amx formal (orig a1 mov eax,ds:g/mov ecx,[eax+0xc] pool, amx never loaded, size 263; obj 264 8b0d g coalesced pool ecx, const amx R94, register amx never dosed here). Register hint on unused amx reseeds entry colouring g=eax pool=ecx. Confirm 263 a1; refute 264. Mangling unchanged. */ /* B20R94: const amx formal, coordinator fill-in worker 429 (orig a1 mov eax,ds:g/mov ecx,[eax+0xc] pool, size 263, obj 264 8b0d coalesced through R93 const veh; params register-const R92, amx formal never dosed, twin 0x479f70 const amx). Write-once amx home reseeds entry colouring so g seats eax. Confirm 263 a1; refute 264. Top-level const unmangled. */ /* B20R92: register const formal params (orig mov eax,ds:g a1, mov ecx,[eax+0xc] pool before sub esp, mov esi,[esp+0x134] params write-once read-only, mov ax,[esi+4] cmp ax,2000 jae, movzx edx,ax, slot eax=[ecx+edx*4+0x3f54], size 263; obj 264 8b0d mov ecx,ds:g coalesced through direct/pool/reference/getter/named-id/register-pool/volatile/template/chain/condition-assign/const-pool/helper-return/const-id/fastcall-getter R74-R91, signature never dosed). Write-once register params home claimed at entry reseeds colouring so g seats eax a1 and pool ecx as orig. Confirm: obj 263, a1 at +0xe; refute: still 264/8b0d or params spill. Semantics identical, mangling QAH units.csv update needed. */
{
    /* B20R31: asm-guided faithful: orig mov eax,[g],
       ecx=[eax+0xc] pool before frame, cmp ax,2000
       jae, movzx edx,ax index, eax=slot, then
       ecx=params[2] stored to [eax+0xa2]; bs ctor
       after the store; Write value xor eax/mov ax
       fresh reload seated in eax (VidOfW49 return),
       byte dl=params[2] reload, Send id xor ecx/
       mov cx reload with this ecx=[g] reload. No
       vid/interior/rpc/sendId/interiorByte claimants
       (obj 262 vs orig 263 with them). */
    /* B20R32: asm evidence: orig mov eax,ds:g
       (a1 moffs, 5 bytes) then mov ecx,[eax+0xc]
       pool before sub esp; obj is 1 byte longer,
       consistent with mov ecx,ds:g (8b 0d, 6 bytes)
       dereferenced in the same register.  A named
       net local is a separate claimant from the
       pool this-pointer, seating net in eax and
       pool in ecx.  Semantics identical. */
    /* B20R33: asm evidence: orig mov eax,ds:g
       (a1 moffs) / mov ecx,[eax+0xc] pool; obj
       +1 byte with only a net claimant, which
       coalesces with the pool this-pointer so g
       loads straight into ecx (8b 0d).  Separate
       net and pool claimants: net must materialise
       in eax for the [eax+0xc] load while pool
       takes ecx.  Semantics identical. */
    /* B20R48: asm evidence: orig eax=g, ecx=[eax+0xc]
       pool, esi=params, cmp ax,2000 jae, movzx edx,ax,
       eax=slot [ecx+edx*4+0x3f54], ecx=params[2] stored
       [eax+0xa2], bs ctor, Write value xor eax/mov
       ax,[esi+4] lea ecx temp, byte dl=[esi+8], Send
       ecx=g reload. Obj value edx/lea eax under net+pool
       locals, register p, named veh getter, WriteW49
       word-field (R39-R47 inert). Matched w55 sibling
       shape: pool local only, direct array guard+store,
       plain params, template Write ushort/uchar casts,
       g->Send reload; no net/veh/p claimants. */
    /* B20R49: asm evidence: orig loads the vehicle
       slot exactly once (movzx edx,ax index,
       eax=[ecx+edx*4+0x3f54], test eax, then
       ecx=params[2] stored straight to [eax+0xa2]);
       obj is +4, consistent with re-evaluating the
       (ushort)params[1] cast/slot for the store
       access (mov ax,[esi+4] reload). Capture the
       slot in a veh local via assignment inside the
       guard so guard test and store share the one
       eax slot load, as orig. (Getter form R39-R47
       carried its own bound check; this is direct
       array + assignment.) */
    /* B20R54: asm evidence: orig template-Write
       shape -- xor eax,eax/mov ax,[esi+4] value in
       eax, push 1/16, lea ecx temp, push ecx, lea
       ecx bs, dword store mov [temp],eax; byte
       dl=[esi+8] with lea eax temp; Send xor ecx/
       mov cx,[esi+4]. Obj value edx/lea eax under
       cast claimants, WriteW49 overload (R50), int
       vid (R51, -2 movzx) and direct &w (R52, no
       temp copy). Params as a struct view with a
       ushort id field at +4 and int interior at
       +8: every load keeps its orig encoding
       (mov ax/cmp ax/movzx edx, ecx=[esi+8] store,
       dl byte, cx reload) but the Write value is a
       member-access claimant, not a cast, and the
       genuine template Write temp copy is restored. */
    /* B20R75: drop the R54 pv struct view, plain
       params casts as in matched sibling 0x47d9d0
       (pool eax=g/ecx=[eax+0xc] before sub esp,
       cmp ax,2000 jae, movzx edx,ax slot eax,
       Write xor eax/mov ax,[esi+4], Send xor ecx/
       mov cx,[esi+4] with ecx=[g] reload after the
       id push). Casts were only paired with
       template Write (R48) / WriteW49 alone (R50);
       casts + R73 WriteW49/Write8W49 parameter
       homes + veh assignment + direct g derefs is
       untried. Semantics identical. */
    /* B20R74: no pool local, direct g->m_c slot access
       with R73 Write homes (pool local dates R48
       skeleton). Orig mov eax,ds:g / mov ecx,[eax+0xc]
       pool once, slot [ecx+edx*4+0x3f54]; a named pool
       claimant can coalesce/rotate eax/ecx, direct
       global deref seats g in eax (moffs) and pool
       ecx as orig. Semantics identical. */
    /* B20R76: asm evidence: orig mov eax,ds:g (a1
       moffs, 5 bytes) / mov ecx,[eax+0xc] pool before
       sub esp; obj is +1 (264 vs 263, SEH-tail reloc
       shifted), consistent with the direct g->m_c
       deref (R74/R75) coalescing g into ecx: mov
       ecx,ds:g (8b 0d, 6 bytes) / mov ecx,[ecx+0xc].
       A named pool local is a claimant distinct from
       the g load, seating g in eax and pool in ecx
       (matched sibling 0x47d9d0 pool-local shape).
       Pool local was last present on the R48 skeleton
       (template Write, no veh assignment); pool local
       + veh assignment + R73 Write homes + plain
       casts is untried. Confirm: obj 263 with a1
       moffs at +0xe; refute: still 264 / 8b 0d. */
    /* B20R77: asm evidence: orig mov eax,ds:g (a1
       moffs) / mov ecx,[eax+0xc] pool before sub
       esp, cmp ax,2000 jae, movzx edx,ax, slot
       eax=[ecx+edx*4+0x3f54]; pool local (R76,
       matched 47d9d0 shape) still does not flip
       the unit -- pool is used exactly once here
       (no pool-null test as in the twin), so the
       g load can coalesce into ecx (8b 0d, +1).
       Untried claimant shape: pool as a reference
       binding -- the reference must materialise
       the pool address as its own claimant,
       seating g in eax (a1 moffs) and pool in
       ecx as orig, with no extra test/store.
       Semantics identical (address binding only).
       Confirm: obj 263 with a1 at +0xe; refute:
       still 264 / 8b 0d. */
    /* B20R78: asm evidence: orig mov eax,ds:g (a1
       moffs) / mov ecx,[eax+0xc] pool before sub
       esp, cmp ax,2000 jae fail, movzx edx,ax,
       eax=slot [ecx+edx*4+0x3f54], test eax je
       fail. Obj stays 264 (8b 0d mov ecx,ds:g,
       g coalesced into pool ecx) through direct
       deref (R74/R75), pool local + direct array
       (R76) and pool reference (R77): in all of
       them pool is only an array base, never a
       this-claimant. Matched twin 0x4718b0
       (DestroyVehicle, same a1/ecx entry, same
       cmp/jae/movzx/slot/test) is pool local +
       pool->Get(id) inline getter with >= bound
       polarity; matched 0x47d9d0 likewise tests
       pool. Getter form here was last tried
       R39-R47 saddled with net local + register
       p + template Write and the < polarity;
       pool-ptr + >= getter + plain params +
       R73 Write homes is untried. Confirm: obj
       263, a1 at +0xe, jae/je both to fail
       epilogue; refute: still 264 / 8b 0d, or
       xor/test materialisation at the guard.
       Semantics identical. */
    /* B20R79: asm evidence: orig mov eax,ds:g (a1
       moffs) / mov ecx,[eax+0xc] pool before sub
       esp, mov ax,[esi+4] id overwriting eax,
       cmp ax,2000 jae fail, movzx edx,ax, slot
       eax=[ecx+edx*4+0x3f54]. Obj stays 264
       (8b 0d mov ecx,ds:g) through direct deref,
       pool local/reference and the R78 >= getter:
       the inline cast argument is not a claimant
       that seats ax. Matched twin 0x4718b0 has a
       named unsigned short id local between pool
       and getter, seating id in ax over the dead
       g load and forcing g eax / pool ecx. Id is
       getter-only; Write/Send keep fresh casts
       for the orig reloads. Confirm: obj 263, a1
       at +0xe; refute: still 264 / 8b 0d.
       Semantics identical. */
    /* B20R81: pool from volatile g read (asm mov eax,ds:g a1 moffs / mov ecx,[eax+0xc] pool before sub esp, ax id overwrites eax; obj 264=8b0d mov ecx,ds:g through direct deref, pool local/reference, >= getter, named id and R80 register pool -- plain g read coalesces into pool ecx destination. Volatile g read is a distinct claimant that cannot coalesce with the pool destination, seating g eax a1 and pool ecx as orig; volatile-g pool init untried here, cf. AB50 R80 volatile net / R79 volatile tpool. Confirm: obj 263 a1 at +0xe; refute: still 264/8b0d. Semantics identical. */
    /* B20R83: orig mov eax,ds:g (a1 moffs) / mov ecx,[eax+0xc]
       pool before sub esp, mov ax,[esi+4] id overwriting eax,
       cmp ax,2000 jae, movzx edx,ax, slot eax=[ecx+edx*4+0x3f54];
       obj stays 264 (8b 0d mov ecx,ds:g, g coalesced into pool
       ecx) through direct array deref (R74/R75), pool local
       (R76), pool reference (R77), named-pool >= getter (R78),
       named id (R79), register pool (R80), volatile g read
       (R81) and template getter (R82). Untried shape: direct
       member chain g->m_c->GetVehicleW49(id) with no pool
       claimant at all -- R74 direct was array access, R78
       getter went through a named pool; the chain makes g the
       first claimant (eax, a1) and pool the getter this
       claimant (ecx) as orig. Confirm: obj 263, a1 at +0xe;
       refute: still 264 / 8b 0d. Semantics identical. */
    /* B20R84: orig mov eax,ds:g (a1 moffs) / mov ecx,[eax+0xc]
       pool before sub esp, mov ax,[esi+4] id overwriting eax,
       cmp ax,2000 jae, movzx edx,ax, slot eax=[ecx+edx*4+0x3f54];
       obj stays 264 (8b 0d mov ecx,ds:g, g coalesced into pool
       ecx) through direct array deref, pool local/reference,
       named-pool >= getter, named id, register pool, volatile
       g read, template getter and R83 direct member chain.
       Untried shape: volatile m_c member in a local clone
       struct (the R49 volatile m_8 clone that restored the
       SpawnPlayer pool reload in this same file): the volatile
       member load cannot coalesce with the g load, seating g
       in eax (a1) and pool in ecx as orig. Confirm: obj 263,
       a1 at +0xe; refute: still 264 / 8b 0d. Semantics same. */
    /* B20R85: veh assignment inside the if condition
       (asm mov eax,ds:g a1 / mov ecx,[eax+0xc] pool /
       mov ax,[esi+4] / cmp ax,2000 jae / movzx edx,ax /
       eax=slot / test eax je fail; obj 264 = 8b0d g
       coalesced into pool ecx through direct/pool-local/
       reference/getter/named-id/register/volatile-g/
       template/chain/volatile-m_c R74-R84). Condition-
       assignment form untried: veh claimant is born in
       the branch test itself, reseeding allocator order
       so g seats eax (a1) and pool ecx as orig, slot
       eax tested in place. Confirm: obj 263 a1 at +0xe;
       refute: still 264/8b0d. Semantics identical. */
    /* B20R87: const pool local (asm 0x47a12e mov eax,ds:g a1/0x47a13a mov ecx,[eax+0xc] pool, ax id, cmp ax,2000, slot [ecx+edx*4+0x3f54]; obj 264=8b0d mov ecx,ds:g coalesced through direct/pool/reference/getter/register/volatile/template/chain R74-R86, pool never const). Write-once const pool distinct claimant seating g eax pool ecx. Confirm 263 a1 +0xe; refute 264. No signature change. */
    /* B20R120: plain pool member chain, matched
       sibling 0x4718b0 shape (orig a1 mov eax,ds:g
       / mov ecx,[eax+0xc] pool before sub esp,
       ax id cmp ax,0x7d0 jae, movzx edx,ax, slot
       eax=[ecx+edx*4+0x3f54], size 263; obj 264
       8b0d g coalesced into pool ecx, pool expr
       helper-return + volatile + index [3] since
       R88/R84/R112, plain g->m_c last on the
       R76/R83 skeletons, never on the R102 goto +
       R117 aggregate + R119 id-reference skeleton).
       Dropping the three non-orig claimants seats
       g eax (a1) and pool ecx as in the matched
       sibling. Confirm: obj 263, a1 at +0xe;
       refute: still 264/8b0d. Same value/order,
       const pool kept, mangling unchanged. */
    /* B20R121: pool via pointer-to-member
       (orig a1 mov eax,ds:g / mov ecx,[eax+0xc]
       pool before sub esp, ax id cmp ax,0x7d0
       jae, movzx edx,ax, slot eax=
       [ecx+edx*4+0x3f54], size 263; obj 264
       8b0d g coalesced into pool ecx through
       member/index/helper/volatile pool loads
       R74-R120 -- pointer-to-member deref
       never tried here). Member-pointer DAG
       node makes g the base claimant and pool
       the deref destination, aiming g eax
       (a1) and pool ecx as orig. Confirm:
       obj 263, a1 at +0xe; refute: still 264/
       8b0d or pm materialisation growth.
       Same value/order, const pool kept. */
    /* R148: dead CNetVehW49/CNetGetW49 local structs dropped (pool direct g_004FC438->m_c since R145, structs unreferenced since; orig plain a1 mov eax,ds:g 0x47a12e / mov ecx,[eax+0xc] pool, size 263 exact byte mismatch). Confirm: bytes flip to orig, size stays 263, a1 at +0xe; refute: same mismatch (dead types inert). */
    /* B20R150: g __assume dropped on exact skeleton (exact 263 a1 missing; assume R134 inert at 264, pool-assume dropped R144; orig a1 mov eax,ds:g 0x47a12e/mov ecx,[eax+0xc] 0x47a13a no test). Confirm size 263 a1 at +0xe; refute same 8b0d/size moves. */ /* R134: assume on g before pool load (orig 0x47a12e a1 mov eax,ds:g / 0x47a13a mov ecx,[eax+0xc] pool before sub esp, g derefed with no null test, size 263; obj 264 = 8b0d mov ecx,ds:g, g coalesced into pool ecx through entry claimant axes R74-R133, __assume never dosed in this unit -- only twins 479f10 R132/R133, 479f70 R133). Sequenced node directly on the g claimant before the pool deref renumbers entry colouring aiming g eax (a1 moffs) and pool ecx as orig. Confirm: obj 263, a1 at +0xe; refute: still 264/8b0d. Semantics/mangling unchanged (orig crashes on null g regardless). */
    /* R145: named g copy dropped, pool direct from global (obj 263 exact byte mismatch; orig g dying eax temp mov eax,ds:0x4fc438 0x47a12e/mov ecx,[eax+0xc] pool, g reloaded fresh Send 0x47a1cf, never named copy claimant). Confirm bytes flip orig a1 at +0xe size 263; refute same/size moves. */ /* R141: plain pointer g copy, reference dropped (orig a1 mov eax,ds:g, mov ecx,[eax+0xc] pool, g reload for Send, exact 263 byte mismatch after R140 plain tail; reference g137 R137 kept thru R140). Confirm a1 g-load at entry, pool ecx, size 263; refute 8b0d coalesced or size moves. */ /* R137: g accessed through a reference binding to the global pointer variable for both its loads (orig a1 mov eax,ds:g 0x47a12e / mov ecx,[eax+0xc] pool before sub esp, then g reloaded mov ecx,ds:g 0x47a1cf for Send, never kept in a callee-saved seat, size 263; obj 264 = 8b0d mov ecx,ds:g, g coalesced into pool ecx through entry claimant axes R74-R136 incl pool reference R77 and id reference R119, but g itself always a direct global-value claimant, never a reference-to-global). Binding makes each g use a load through the global address as orig shows, with g as its own claimant distinct from the pool destination, aiming g eax (a1 moffs) and pool ecx. Confirm: obj 263, a1 at +0xe, Send reload kept; refute: still 264/8b0d, or reference address kept callee-saved with growth. Same values/order/semantics, mangling unchanged. */
    // R138: pool via plain member access through the R137 reference-to-global, pointer-to-member pmC dropped (orig a1 mov eax,ds:g 0x47a12e / mov ecx,[eax+0xc] pool before sub esp, g reloaded mov ecx,ds:g 0x47a1cf for Send, size 263; obj 264 = 8b0d g coalesced into pool ecx; plain g->m_c last on direct-global skeleton R120, pmC since R121 kept through g-reference R137, plain-through-reference never tried). Removing the pmC claimant makes pool a plain displacement load off the g claimant as orig, aiming g eax (a1) and pool ecx. Confirm obj 263 a1 at +0xe; refute still 264/8b0d.
    register CVehiclePoolW49 * const pool(g_004FC438->m_c); /* R158: const added to register pool, write-once pool seat (orig a1 mov eax,ds:g 0x47a12e, mov ecx,[eax+0xc] pool 0x47a13a before sub esp, pool dying ecx temp dead after slot eax=[ecx+edx*4+0x3f54] 0x47a15c, exact 263 obj a1 missing g coalesced 8b0d into pool ecx; const pool R87-era dropped long before exact skeleton, register pool R157 plain, register-const combo never on direct-g/bound-flip/register-id skeleton). Confirm a1 at +0xe size 263; refute same 8b0d/size moves. Semantics/mangling unchanged, pool never assigned. */ /* R157: register pool on plain direct-init skeleton (orig a1 mov eax,ds:g 0x47a12e, mov ecx,[eax+0xc] pool 0x47a13a before sub esp, pool dying ecx temp dead after slot eax=[ecx+edx*4+0x3f54] 0x47a15c, exact 263 obj a1 missing g coalesced 8b0d into pool ecx; register pool plain R80 and register-const R95 dropped R105, never register plus plain const-dropped R147 plus direct-init R153 plus register id R156). Register hint seats pool ecx as orig, forcing the g load into eax a1 moffs form. Confirm size stays 263 a1 at +0xe pool ecx; refute same 8b0d mismatch or size moves. Semantics/mangling unchanged. */ /* R153: pool direct-init, copy-init in every dose (const pool R87 dropped R147, direct-g R145, dead structs R148, plain id R149, g-assume drop R150, veh-assume drop R151, plain bs R152; pool birth form never varied). Orig g is a dying eax temp a1 mov eax,ds:g 0x47a12e, pool mov ecx,[eax+0xc] 0x47a13a before sub esp, g reloaded fresh 0x47a1cf -- obj coalesces g into pool ecx (8b0d). Constructor-form birth makes pool a constructed claimant off the g temp instead of a copy node, reseeding entry colouring. confirm=a1 at +0xe, pool ecx, size stays 263; refute=same 8b0d coalesced or size moves. Semantics/mangling unchanged. */ /* R147: const dropped from pool claimant (const since R87, kept thru exact-263 skeleton R140/R141/R145; orig pool is plain ecx temp mov ecx,[eax+0xc] 0x47a13a off dying g eax a1 load 0x47a12e, plain pool last on pre-goto skeleton). Confirm a1 at +0xe, pool ecx, size 263; refute same byte mismatch/size moves. Same value/order, pool never reassigned. */
        /* R144: pool __assume dropped on exact-size skeleton (orig a1 mov eax,ds:g 0x47a12e/mov ecx,[eax+0xc] pool before sub esp, slot eax=[ecx+edx*4+0x3f54], 263B exact byte mismatch since R140/R141; assume R135 inert at 264, never removed at exact size; plain re-apply refuted r143 exact->264). Confirm: bytes flip to orig, size stays 263, a1 at +0xe; refute: same byte mismatch (assume inert here too) or size moves off 263. */ /* R135: assume on pool after its load, pool never assumed here (assume g R134 inert); orig a1 mov eax,ds:g 0x47a12e, mov ecx,[eax+0xc] pool 0x47a13a before sub esp, slot eax=[ecx+edx*4+0x3f54] with no pool test, size 263, obj 264 with 8b0d g coalesced into pool ecx; sequenced node on the ecx pool claimant renumbers entry colouring aiming g eax (a1) and pool ecx; confirm obj 263 a1 at +0xe, refute still 264/8b0d. True in every non-crashing execution (orig derefs pool). */ /* B20R112: pool load via index form [3] instead of member m_c (orig a1 mov eax,ds:g 0x47a12e / mov ecx,[eax+0xc] pool 0x47a13a, size 263; obj 264 8b0d g coalesced into pool ecx through R74-R111 claimant axes, pool load always member-offset form). Scaled-index addressing gives the pool load a distinct DAG node from member-offset, reseeding entry colouring aiming g eax a1, pool ecx; volatile load and offset 0xc preserved. Confirm: obj 263, a1 at +0xe; refute: still 264/8b0d unchanged. Same value/order, mangling unchanged. */ /* B20R105: register dropped from const pool (orig a1 mov eax,ds:g / mov ecx,[eax+0xc] pool, slot eax=[ecx+edx*4+0x3f54], size 263; obj 264 8b0d g coalesced into pool ecx, register+const pool R95 kept through direct-slot/goto/short-circuit skeleton R102-R104, plain const pool unjudged on it). Removing pool's register claimant frees entry colouring so g can seat eax (a1) and pool ecx as orig. Confirm obj 263 a1 at +0xe; refute still 264/8b0d. Semantics/mangling unchanged. */ /* B20R95: register+const pool (orig a1 mov eax,ds:g / mov ecx,[eax+0xc] pool before sub esp, ax id cmp ax,2000 jae, slot eax=[ecx+edx*4+0x3f54], size 263; obj 264 8b0d g coalesced pool ecx R74-R94 incl register pool plain R80, const pool R87, helper-return g R88, fastcall getter R91, const amx R94 -- register and const pool never combined). Write-once register pool claimant seats ecx orig, forcing g load eax a1 moffs. Confirm obj 263 a1 +0xe; refute 264/8b0d. Semantics identical. */ /* B20R88: orig a1 mov eax,ds:g/mov ecx,[eax+0xc] pool before sub esp, ax id, cmp ax,2000, slot [ecx+edx*4+0x3f54]; obj 264=8b0d mov ecx,ds:g coalesced through direct/pool/reference/getter/register/volatile/template/chain/const R74-R87, g never a helper return-value claimant (eax seat by convention, cf VidOfW49 R16). Get() return seats g eax a1, pool ecx; volatile m_c + const pool kept. Confirm 263 a1 +0xe; refute 264/8b0d. No signature change. */ /* B20R90: pool declared before id, orig birth order (orig a1 mov eax,ds:g then mov ecx,[eax+0xc] pool before sub esp, ax id after params esi, cmp ax,2000, slot [ecx+edx*4+0x3f54]; obj 264 8b0d g coalesced into pool ecx through direct/pool/reference/getter/named-id/register/volatile/template/chain/const-pool/helper-return R74-R88, const id before pool R89; pool-first only on plain R76-R79 skeleton, never with const id plus const pool plus helper-return g plus volatile m_c). Reseeding birth order to orig should seat g eax pool ecx. Confirm 263 a1 +0xe; refute 264 8b0d. Independent initialisers, semantics identical. */
    /* B20R114: enum-typed id claimant (orig a1 mov eax,ds:g 0x47a12e, mov ecx,[eax+0xc] pool, mov ax,[esi+4] id, cmp ax,0x7d0 jae, movzx edx,ax, slot eax=[ecx+edx*4+0x3f54], size 263; obj 264 8b0d g coalesced into pool ecx, id ushort in every dose incl register-const lvalue R97/ptr-arith R110/reuse R111, enum id never here). Distinct enum ax claimant pins id against pool ecx so g seats eax a1. Confirm obj 263 a1 at +0xe; refute still 264/8b0d or movzx id materialisation. Same load/value/order, bound/index/Write/Send convert implicitly. */
 /* R159: const added to register id, write-once ax seat (orig a1 mov eax,ds:g 0x47a12e, mov ecx,[eax+0xc] pool 0x47a13a before sub esp, mov ax,[esi+4] id overwriting dying g eax, cmp ax,0x7d0 jae 0x47a14f-53, movzx edx,ax slot eax=[ecx+edx*4+0x3f54], exact 263 obj a1 missing g coalesced 8b0d into pool ecx; const id copy-init R89 and register-const lvalue id R97 on old skeletons, plain value R149, direct-init R154, register direct-init R156, register-const pool R158, register-const direct-init cast id never on exact skeleton). Write-once register ax claimant born after pool reseeds entry colouring aiming g eax a1, pool ecx, id ax. Confirm stays 263 a1 at +0xe pool ecx; refute same 8b0d mismatch or size moves. Semantics/mangling unchanged, id never assigned. */ /* R156: register id on plain direct-init skeleton (register id only R97 const-lvalue era, never direct-g R145+pool direct-init R153+id direct-init R154+bound flip R155; orig a1 mov eax,ds:g 0x47a12e/mov ecx,[eax+0xc] pool 0x47a13a, mov ax,[esi+4] id overwriting dying g eax, cmp ax,0x7d0/jae 0x47a14f-53, movzx edx,ax slot eax=[ecx+edx*4+0x3f54], exact 263 obj a1 missing g coalesced 8b0d). Register ax claimant born after pool reseeds entry colouring aiming g eax a1, pool ecx, id ax. Confirm stays 263 a1 at +0xe pool ecx; refute same 8b0d mismatch/size moves. Semantics/mangling unchanged. */ /* R154: id direct-init, copy-init in every dose (plain value id R149, pool direct-init R153, id birth form never touched; orig a1 mov eax,ds:g 0x47a12e/mov ecx,[eax+0xc] pool 0x47a13a, mov ax,[esi+4] id/cmp ax,0x7d0, exact 263 obj a1 missing, g coalesced 8b0d). Construction-form node on id claimant adjacent to pool birth reseeds entry colouring; confirm=size 263 with a1 at +0xe, pool ecx; refute=same 8b0d entry or size moves. Semantics/mangling unchanged. */ /* R149: plain value id, const-ref dropped (exact 263 a1 g-load missing; ref R119 inert through plain tail/direct-g/pool-const/dead-struct drops, plain value never on exact skeleton; orig a1 0x47a12e pool ecx ax cmp/movzx/slot). Confirm stays 263 a1 +0xe; refute 8b0d/size moves. */ /* B20R119: id as const reference to the params word (orig a1 mov eax,ds:g / mov ecx,[eax+0xc] pool, mov ax,[esi+4] cmp ax,0x7d0 jae, movzx edx,ax slot, then id word reloaded fresh at Write xor eax/mov ax,[esi+4] and Send xor ecx/mov cx,[esi+4] -- orig never keeps an id value claimant, size 263; obj 264 8b0d g coalesced into pool ecx, id a value claimant in every dose incl ushort lvalue copy R96, register-const R97, enum R114, reuse R111). Reference binding makes every id use a fresh [esi+4] word load exactly as orig and removes the entry id value claimant competing with g/pool, aiming g eax a1, pool ecx. Confirm: obj 263, a1 at +0xe, three 66 8b reloads; refute: still 264/8b0d. Same checks/values/order, mangling unchanged. */ /* B20R110: pointer-arithmetic address form for the id word load (orig a1 mov eax,ds:g / mov ecx,[eax+0xc] pool / mov ax,[esi+4] id / cmp ax,0x7d0 jae / movzx edx,ax / slot eax=[ecx+edx*4+0x3f54], size 263; obj 264 8b0d g coalesced into pool ecx, id address always &params[1] subscript-address or cast-of-cell in every dose incl register-const lvalue id R97). (params+1) address computation is a distinct claimant from &params[1] (disp folded off esi either way, word width kept), reseeding entry colouring aiming g eax a1, pool ecx, id ax. Confirm 263 a1 at +0xe; refute 264/8b0d unchanged. Same id/checks/order, mangling unchanged) */ /* B20R97: register added to const lvalue id (obj 264 vs orig 263, 8b0d g coalesced pool ecx; lvalue id R96, register+const pool R95, const id R89, helper-return g, fastcall getter, const amx tried, register id never combined with const lvalue form). Orig a1 mov eax,ds:g 0x47a12e, mov ecx,[eax+0xc] pool, mov ax,[esi+4] id overwriting eax, cmp ax,0x7d0/jae, movzx edx,ax, slot eax=[ecx+edx*4+0x3f54], size 263. Register const word claimant strengthens ax live set against pool ecx so g load seats eax a1 instead of coalescing into pool. Frame/EH unchanged, bs scope untouched. Confirm: obj 263, a1 at +0xe, 66 8b 46 04; refute: still 264/8b0d. Same id/checks/order. */ /* B20R96: id via genuine ushort lvalue (cast-of-int-cell in every named-id form since R79, const id R89, register+const pool R95; lvalue id never tried here, twin EDF0/F7E0/FAC0 R78-R80). Orig a1 mov eax,ds:g 0x47a12e, mov ecx,[eax+0xc] pool, mov ax,[esi+4] id overwriting eax, cmp ax,0x7d0/jae, movzx edx,ax, slot eax=[ecx+edx*4+0x3f54], size 263; obj 264 8b0d g coalesced into pool ecx. Word-field lvalue load is the ax claimant orig shows, distinct from cast movzx claimant, reseeding entry so g seats eax a1 and pool ecx. Frame/EH unchanged (bs scope untouched). Confirm: obj 263, a1 at +0xe, 66 8b 46 04; refute: still 264/8b0d or movzx id load. Same id/checks/values. */ /* B20R89: const id local (plain id since named-id dose; const pool R87/helper-return g R88 kept, obj 264 8b0d vs orig 263 a1 mov eax,ds:g/mov ecx,[eax+0xc] pool, ax id cmp ax,2000). Write-once id claimant reseeds entry colouring so g seats eax and pool ecx. Confirm 263 a1; refute 264. Coordinator dose, worker 429. */
    /* B20R93: const veh born by initialisation, not
       condition-assignment (orig mov eax,ds:g a1 /
       mov ecx,[eax+0xc] pool before sub esp, ax id,
       cmp ax,2000 jae, movzx edx,ax, slot eax=
       [ecx+edx*4+0x3f54] test eax je fail, ecx=
       params[2] stored [eax+0xa2]; obj 264 = 8b0d g
       coalesced into pool ecx through direct/pool/
       reference/getter/named-id/register-pool/
       volatile/template/chain/condition-assign R85/
       const-pool R87/helper-return R88/const-id R89/
       pool-first R90/fastcall-getter R91/const-params
       R92, veh itself never const). Write-once const
       veh claimant born before the branch reseeds
       entry colouring so g seats eax a1 and pool ecx
       as orig. Confirm: obj 263, a1 at +0xe; refute:
       still 264/8b0d. Semantics identical. */
    /* B20R103: direct array slot + explicit bound
       in body, getter extraction removed (orig
       0x47a12e mov eax,ds:g a1 / 0x47a13a mov
       ecx,[eax+0xc] pool, mov ax,[esi+4] cmp
       ax,0x7d0 jae fail-end, movzx edx,ax, slot
       eax=[ecx+edx*4+0x3f54] test eax je fail-end,
       size 263; obj 264 8b0d g coalesced into pool
       ecx through direct-array R74-R76 on old
       skeletons and getter forms R78-R102 incl
       template/fastcall getter R82/R91 and goto
       R102 -- direct SIB slot with explicit
       in-body bound was never combined with
       register-const pool/id, helper-return g,
       volatile m_c and goto fail). Removing the
       fastcall-template parameter homes and
       seating bound/index/slot as body claimants
       in orig order aims g eax a1, pool ecx,
       index edx. Confirm: obj 263, a1 at +0xe;
       refute: still 264/8b0d (getter homes inert)
       or bound re-test growth. Semantics
       identical (same bound, slot, fails),
       mangling unchanged; veh loses const as it
       is assigned after the bound goto. */
    { /* R139: veh scope opens at veh birth, closes after m_a2 store below (orig eax=veh dead after mov [eax+0xa2],ecx 0x47a16e, lea ecx,bs ctor next; veh at function scope over bs/Writes/Send in every form thru assume-veh R136/g-ref R137/plain-pool R138, scope-close applied w59 siblings R137 but never A120 veh; orig a1 mov eax,ds:g 0x47a12e, mov ecx,[eax+0xc] pool, size 263 vs obj 264 8b0d). Ending veh claimant at orig death reseeds entry colouring aiming g eax a1/pool ecx. Confirm: obj 263, a1 at +0xe; refute: still 264/8b0d. Same bound/slot/store/order. */
    register const unsigned short id((unsigned short)*(params + 1)); /* R165: id sunk into veh scope block (exact 263, 8b0d vs orig a1). Confirm a1 at +0xe; refute still 8b0d. */
    register CVehicleW49 *veh; /* B20R160: register veh restored on current skeleton (orig a1 mov eax,ds:g 0x47a12e/mov ecx,[eax+0xc] pool 0x47a13a before sub esp, slot eax=[ecx+edx*4+0x3f54] 0x47a15c test/store [eax+0xa2], veh dead before bs ctor, exact 263 obj byte-mismatch 8b0d g coalesced into pool ecx; register veh dropped R106 on pre-exact skeleton, plain veh through plain tail R140/veh-scope R139/assume drops R144-R151/const pool R158/const id R159, register hint never combined with this skeleton). Register claimant on the eax-transient veh reseeds entry colouring against pool/id aiming g eax a1-form, pool ecx. Confirm size stays 263 with a1 at +0xe; refute same 8b0d coalescing or size moves/callee-saved veh home. Semantics/mangling unchanged. */ /* B20R106: register dropped from veh (orig mov eax,ds:g/mov ecx,[eax+0xc] pool, slot eax test/store [eax+0xa2], veh dead before bs ctor size 263; obj 264 g coalesced pool ecx, register veh through R102-R104, plain const pool R105). Removing surplus register claimant frees entry colouring g=eax pool=ecx. Confirm: 263 a1 +0xe; refute: 264. Semantics identical) */
    /* B20R107: reversed-subscript SIB order (orig a1 mov eax,ds:g/mov ecx,[eax+0xc] pool/movzx edx,ax/slot eax=[ecx+edx*4+0x3f54] size 263; obj 264 8b0d coalesced, base-first always). Confirm 263 a1 +0xe; refute 264/8b0d. */
    register const unsigned int idx167 = id; if (id < (unsigned short)2000 /* R4 bound form: first diff +0x31 -> +0x34 */ && (veh = *(pool->m_3f54 + idx167) /* R167: named index temp, inline cast dropped; confirm a1 at +0xe, size 263, movzx edx,ax after jae kept; refute inert. */ /* B20R161: explicit zero comparison for veh test, operand-first commute (orig a1 mov eax,ds:g 0x47a12e/mov ecx,[eax+0xc] pool 0x47a13a before sub esp, slot eax=[ecx+edx*4+0x3f54] 0x47a15c/test eax,eax 0x47a163/je fail 0x47a165, exact 263 obj byte-mismatch 8b0d g coalesced into pool ecx; veh assignment-in-condition under logical-not since R85/R104, explicit 0== comparison form never, and never on register-const pool R158/id R159 + register veh R160 skeleton). Comparison node on the eax veh claimant reseeds entry colouring aiming g eax a1-form, pool ecx. Confirm size stays 263 with a1 at +0xe, test/je fail kept; refute same 8b0d coalescing, cmp materialisation, or size moves. Same bound/slot/fail semantics, mangling unchanged. */ /* R155: bound operand flip, id-left (exact 263, a1 missing; orig cmp ax,0x7d0/jae 0x47a14f-53 id as cmp destination, a1 mov eax,ds:g 0x47a12e pool ecx 0x47a13a; constant-left in every dose thru R154). Confirm stays 263 a1 at +0xe pool ecx; refute same 8b0d mismatch/size moves. Same bound/slot/fail semantics. */ /* B20R122: 16-bit bound cast (orig a1 mov eax,ds:g/mov ecx,[eax+0xc] pool/cmp ax,0x7d0 size 263; obj 264 8b0d g coalesced pool ecx, bound plain int in every form here, ushort bound cast only siblings 47ab50 R100/47ad00 R99). True 16-bit compare pins ax claimant form instead of int-promotion temp, reseeding entry colouring aiming g eax a1, pool ecx. Confirm obj 263 a1 entry; refute still 264/8b0d. Same check/value/order. */ /* B20R115: pointer-arithmetic slot load; orig a1 mov eax,ds:g 0x47a12e, mov ecx,[eax+0xc] pool, movzx edx,ax, slot eax=[ecx+edx*4+0x3f54] size 263, obj 264 8b0d g coalesced ecx. Confirm obj 263 a1 at +0xe; refute still 264/8b0d. */) /* B20R114 fix: enum id needs int cast for reversed subscript (CI 49687321819 C2676) */) /* B20R104: short-circuit bound + assignment-in-condition veh on direct-slot/goto skeleton (orig a1 mov eax,ds:g/mov ecx,[eax+0xc] pool, cmp ax,0x7d0 jae fail-end, slot eax=[ecx+edx*4+0x3f54] test eax je fail-end, size 263; obj 264 8b0d g coalesced into pool ecx). Confirm obj 263 a1 at +0xe; refute still 264/8b0d. */ { /* B20R102: goto extraction to end fail block (orig cmp ax,0x7d0 jae 0x47a20f and test eax,eax je 0x47a20f -- both fails land on the single fail epilogue AFTER the success return 1 at 0x47a1f4, mov eax,ds:g a1 / mov ecx,[eax+0xc] pool, size 263; obj 264 8b0d g coalesced into pool ecx through claimant axes R74-R100 and R101 sequential early return 0, goto never tried here). Explicit goto to a trailing fail label mirrors orig block layout exactly (fail epilogue last, success inline), reseeding entry colouring / bs EH-state liveness aiming g eax a1, pool ecx. Confirm obj 263 a1 at +0xe; refute still 264/8b0d (layout inert) or jump-size growth. Semantics identical, signature untouched. */ /* B20R101: pool-fail branch polarity (orig 0x47a12e mov eax,ds:g a1 / 0x47a13a mov ecx,[eax+0xc] pool, cmp ax,0x7d0 jae fail-end 0x47a20f, test eax,eax je fail-end, success return 1 inline, size 263; obj 264 8b0d g coalesced into pool ecx through claimant axes R74-R100, veh always nested-positive if(veh){...return 1} return 0). Sequential if(!veh) return 0, body in bare scope, return 1 fallthrough: fail-block layout + veh/bs liveness reseeds entry colouring aiming g eax a1, pool ecx. Confirm obj 263 a1 at +0xe; refute 264/8b0d or layout size change. Semantics identical, signature untouched. */
    {
        /* B20R117: aggregate dword-copy interior
           store (orig 0x47a12e mov eax,ds:g a1 /
           0x47a13a mov ecx,[eax+0xc] pool, ax id cmp
           ax,0x7d0 jae, movzx edx,ax, slot eax=
           [ecx+edx*4+0x3f54], ecx=[esi+8] stored
           [eax+0xa2], size 263; obj 264 8b0d g
           coalesced into pool ecx through entry
           claimant axes R74-R115, interior store
           always a scalar int assignment). Struct-
           assignment copy makes the store an
           aggregate-copy DAG node (same mov ecx /
           mov store bytes) reseeding backward
           colouring aiming g eax a1, pool ecx.
           Confirm: obj 263, a1 at +0xe; refute:
           still 264/8b0d or copy-loop growth.
           Same cell/value/order/semantics. */
        /* B20R151: veh __assume dropped (added R136, kept thru exact-263 skeleton R140-R150; pool-assume dropped R144, g-assume dropped R150, veh assume never dropped; orig slot eax=[ecx+edx*4+0x3f54] 0x47a15c/test/je/store [eax+0xa2] 0x47a16e, entry a1 mov eax,ds:g 0x47a12e/mov ecx,[eax+0xc] pool, size 263 exact but a1 missing). Removing last assume node renumbers entry colouring aiming g eax a1, pool ecx. Confirm: a1 at +0xe, size stays 263; refute: same byte mismatch or size moves. Guard implies nonzero, semantics/mangling unchanged. */ /* R136: assume on veh before interior store, veh never assumed here (assume g R134/pool R135 inert); orig slot eax=[ecx+edx*4+0x3f54] 0x47a15c test eax je fail, store [eax+0xa2], entry a1 mov eax,ds:g pool ecx size 263 obj 264 8b0d; sequenced node on veh claimant renumbers entry colouring aiming g eax a1 pool ecx; confirm obj 263 a1 at +0xe, refute still 264/8b0d; semantics identical, guard implies nonzero. */
        veh->m_a2 = *(params + 2); /* B20R127: scalar interior store restored, aggregate SDwordW49 copy (R117, inert thru R126) removed (orig scalar mov ecx,[esi+8]/mov [eax+0xa2],ecx; obj 264 vs orig 263, 8b0d [g] vs orig a1). Confirm: 263 a1 at +0xe; refute: inert 264/8b0d, then axes-exhausted. */ /* B20R113: pointer-arithmetic interior-cell reads both mentions (orig a1 mov eax,ds:g 0x47a12e, mov ecx,[eax+0xc] pool, ecx=[esi+8] store [eax+0xa2] 0x47a16b, dl=[esi+8] 0x47a1a4, size 263; obj 264 8b0d g coalesced pool ecx, ptr-arith only id R110, pool index R112, id reuse R111). *(params+2) distinct address claimant for esi-base cell vs params[2], reseeding entry colouring aiming g eax a1/pool ecx. Confirm 263 a1 +0xe; refute inert 264/8b0d. Same cell/order/semantics. */
    } {
        CBitW49 bs; /* R152: plain bs decl, copy-init-from-temporary dropped (copy-init R109 inert thru exact-263 skeleton; orig a1 mov eax,ds:g 0x47a12e/mov ecx,[eax+0xc] pool, lea ecx,bs ctor after veh store). Confirm a1 at +0xe size 263; refute same mismatch or size moves. */ /* B20R109: bs copy-init-from-temporary (orig a1 mov eax,ds:g/mov ecx,[eax+0xc] pool size 263; obj 264 8b0d g coalesced pool ecx through entry axes R74-R108, bs construction never dosed). Confirm 263 a1 +0xe; refute 264/8b0d or temp growth. */
        /* B20R56: asm evidence: orig xor eax,eax /
           mov ax,[esi+4] Write value in eax, push
           1/16, lea ecx temp, push ecx, lea ecx bs,
           dword temp store; obj value edx / lea eax
           through cast, overload, int vid, direct &w,
           pv view and R55 explicit template args
           (inert, same 4 bytes). Untried axis:
           forceinline wrapper taking (value, bs) in
           orig materialisation order, so the value
           parameter claimant seats eax and bs/temp
           lea ecx as orig. */
        /* B20R57: asm evidence: orig xor eax,eax /
           mov ax,[esi+4] Write value in eax, push
           1/16, lea ecx temp, push ecx, lea ecx bs,
           dword temp store; obj value edx / lea eax
           temp through cast/overload/int-vid/direct
           &w/pv-view/explicit-template/forceinline
           (value,bs) wrapper (R54-R56 inert, same
           4 bytes). Untried axis: bs as the this
           claimant of a forceinline member wrapper
           (orig lea ecx,bs is the Method this), so
           this seats ecx and the value parameter
           claimant seats eax as orig. Semantics
           identical. */
        /* B20R59: asm evidence: orig xor eax,eax /
           mov ax,[esi+4] Write value in eax, push
           1/16, lea ecx temp, push ecx, lea ecx bs,
           dword store mov [temp],eax; obj value edx /
           lea eax temp through cast/overload/int-vid/
           direct-&w/pv-view/explicit-template/member
           wrapper/comma (R48-R58 inert). Explicit
           union temp declared after bs (slot below bs
           as orig temp): i=0 + u=pv->id forces the
           zero-extended dword temp store orig carries,
           while &w is an explicit local-address
           claimant reseeding temp lea to ecx and the
           value load to eax. Semantics identical. */
        /* B20R72: asm evidence: orig xor eax,eax /
           mov ax,[esi+4], push 1/16, lea ecx temp,
           push ecx, lea ecx bs, dword store mov
           [temp],eax (obj 270 vs orig 263, value
           edx/lea eax). R59 union w.i=0 + w.u=id is
           two stores (literal dword zero store is
           the +7); ushort temp (R52) dropped the
           temp copy, template casts seated edx.
           Untried axis: single int temp initialised
           from pv->id -- one zero-extended claimant
           (xor/mov ax) whose dword store and &w lea
           are the orig temp store/lea, value in eax
           freeing ecx for the lea. Semantics same. */
        /* B20R73: Write<T> parameter homes, twin of
           matched 47b650/47b730 R59/R71 and 485db0
           R72 (obj 261 vs orig 263: int w=pv->id is
           movzx eax,word [esi+4], -2 vs orig xor
           eax/mov ax,[esi+4], push 1/16, lea ecx
           bs-4 temp, push ecx, lea ecx bs, SEH=0,
           dword store [temp],eax; byte dl=[esi+8],
           push 1/8, lea eax bs-8 temp, push eax,
           lea ecx bs, byte store). By-value ushort/
           uchar parameter homes are exactly the
           bs-4/bs-8 slots with xor/mov ax value in
           eax; WriteW49 alone was R50 on the pre-pv
           skeleton, never paired with a Write8 home
           on the pv/veh skeleton, and the comma
           into Send is dropped as in the twins. */
        /* R140: plain width-cast params re-reads at Write/Write8/Send, tail claimants wid/mode/sid + g137 dropped (E7 #2; orig xor/mov ax, mov dl, xor/mov cx transients + g reload, obj 264 vs orig 263 a1 g-load). Confirm 263 a1 at +0xe; refute 264/8b0d. */ /* B20R128: named Write16 id claimant (orig xor eax,eax/mov ax,[esi+4] 0x47a17f dying at Write16 temp; mode named R123, Write16 arg bare id-reference since R111, never a named value; obj 264 vs orig 263, 8b0d g coalesced vs a1). Confirm obj 263 a1 at +0xe; refute still 264. */
        bs.WriteW49((unsigned short)*(params + 1)); /* R140: plain re-read */ /* B20R111: id reused for Write/Send instead of fresh (unsigned short)params[1] casts (orig a1 mov eax,ds:g / mov ecx,[eax+0xc] pool, ax reloads from [esi+4] at Write 0x47a17f and Send 0x47a1bf, size 263; obj 264 8b0d g coalesced into pool ecx, id only a bound/slot claimant in every dose R74-R110). Tying both value nodes to id, rematerialised from [esi+4], reseeds entry colouring aiming g eax a1, pool ecx. Confirm: 263, a1 at +0xe; refute: 264/8b0d unchanged or id stack-home growth. */
        /* B20R123: named Write8 interior-byte claimant (orig a1 mov eax,ds:g, ecx=[eax+0xc] pool, dl=[esi+8] 0x47a1a4 dying at Write8 temp store, size 263; obj 264 8b0d coalesced thru R122, Write8 arg direct cell read in every dose here, named byte only siblings 47ab50 R115/47ad00 R120). Write-once dl claimant born between the Writes reseeds entry colouring aiming g eax a1/pool ecx. Confirm: obj 263, a1 at +0xe, dl reload kept; refute: still 264/8b0d or mode callee-saved. Same cell/value/order. */
        /* R140: mode claimant dropped */
        bs.Write8W49((unsigned char)*(params + 2)); /* R140: plain re-read */
        /* B20R132: named Send id claimant (orig xor ecx,ecx/mov cx,[esi+4] 0x47a1bd, third id reload, then mov ecx,ds:g reload 0x47a1cf; obj 264 vs orig 263, 8b0d g coalesced into pool ecx vs orig a1 mov eax,ds:g 0x47a12e / mov ecx,[eax+0xc] pool; Write16 wid named R128, Write8 mode named R123, Send id still bare reference since R111/R119). Write-once sid claimant born at Send reseeds entry colouring aiming g eax a1, pool ecx. Confirm: obj 263, a1 at +0xe, cx reload kept; refute: still 264/8b0d or sid callee-saved growth. Same cell/value/order/semantics. */
        /* R140: sid claimant dropped */
        g_004FC438->Send00493B20(g_sz004BE880, &bs, /* R140: direct g reload + plain re-read */
                                 (unsigned short)*(params + 1),
                                 0xffff, 2);
        return 1;
    }
    }
    } /* B20R102 goto target: fail epilogue last, as orig 0x47a20f */
    return 0;
}
#pragma optimize("", on) /* B20R124: restore default optimization after Func0047A120 x-scoping above; matched siblings below unaffected. */

// 0x0047a380 SpawnPlayer
// Fix4: local ushort id was obj 260 vs orig 258.
// Orig guard is mov ax,[esi+4]/cmp ax (no zero-extend
// materialisation of a named id) with edx=g inline
// chain kept for the second pool load; inline casts
// in the guard, raw params[1] into GetPlayer so its
// bound re-cmp ax,0x3e8 survives.
// B20R10: obj 254 vs 258 -- re-cmp still eliminated
// (inline guard proves bound).  Outer slot check now
// an inline getter call, so GetPlayer's cmp ax,0x3e8
// + jae and the edi index save are restored.
int Func0047A380(void *amx, int *params)
{
    /* B20R31: asm-guided: orig mov edx,[g] at +0x6
       before SEH pushes, ecx=[edx+8] pool, guard
       cmp ax,1000 jae with push edi/movzx edi,ax
       index temp for the m_24de4 slot, GetPlayer
       re-cmp ax,1000 jae skip (bound not propagated),
       bs ctor AFTER the player store, Send id fresh
       xor edx/mov dx,[esi+4] reload. Guard via
       forceinline GetSlotW49 so its bound stays
       inside the getter; no idx/pid claimants, bs
       after store, fresh casts throughout. */
    /* B20R33: asm evidence: orig keeps edx=g live
       across the slot check, pool=ecx is overwritten
       by the slot load (mov ecx,[ecx+edi*4+0x24de4],
       index push edi/movzx edi,ax/pop edi), then
       pool reloads mov ecx,[edx+8] for GetPlayer
       (-5 in obj: no edi save, no reload).  Separate
       net/pool/slot claimants so net, pool, index
       and slot are four simultaneous values as in
       orig, instead of coalescing net/pool into one
       claimant that frees eax/ecx.  Semantics same. */
    /* B20R34: named id live across both getters.
       Orig preserves ax for the GetPlayer re-cmp,
       so the slot index goes to push edi/movzx
       edi,ax/pop edi and pool reloads [edx+8]
       (obj 252 vs 258: fresh casts let obj
       movzx eax,ax, keep pool, reload ax). An id
       local used by GetSlot AND GetPlayer makes
       ax live across the slot load, forcing the
       edi index temp; Send keeps fresh cast. */
    /* B20R36: asm evidence: orig mov edx,ds:g before
       SEH pushes, edx kept live across slot check
       (pool reload mov ecx,[edx+8], index push edi/
       movzx edi,ax/pop edi, re-cmp ax,1000); obj
       252 vs 258 reloads g instead of keeping net.
       Volatile net load cannot be re-derived from g,
       forcing edx=net liveness. */
    /* B20R37: asm evidence: orig edx=g kept live,
       ecx=[edx+8] pool overwritten by slot load
       mov ecx,[ecx+edi*4+0x24de4] (push edi/movzx
       edi,ax/pop edi index, ax preserved for the
       GetPlayer re-cmp), pool reloaded mov
       ecx,[edx+8]; obj 252 vs 258 keeps pool and
       indexes in eax. No pool local and direct
       m_24de4 slot access via net->m_8 both times
       makes net/pool/index/slot four simultaneous
       values with ax live, forcing edi + reload. */
    /* B20R48: asm evidence: orig edx=g live, ecx=[edx+8]
       pool overwritten by slot load (push edi/movzx
       edi,ax index, ax preserved), re-cmp ax,1000 jae,
       pool reload mov ecx,[edx+8] for GetPlayer, Send
       ecx=g reload, id fresh xor edx/mov dx. Obj 244 vs
       258: shared id local into GetSlot+GetPlayer proves
       bound (drops re-cmp/edi/reload), volatile net +
       register p + pool local extra claimants. Matched
       w04 GetPlayerTeam shape: plain net local, receiver
       net->m_8 both times (net live in edx, pool clobbered
       + reloaded [edx+8]), fresh (ushort)params[1] cast
       per call preserves re-cmp, plain params. */
    /* B20R49: asm evidence: orig edx=g live, ecx=
       [edx+8] pool is overwritten by the slot load
       (mov ecx,[ecx+edi*4+0x24de4], index push edi/
       movzx edi,ax/pop edi because eax=id, ecx=pool,
       edx=g, esi=params are all busy and ax must
       survive for the GetPlayer re-cmp), then pool
       is reloaded mov ecx,[edx+8]. Obj -5 keeps
       pool in ecx and indexes in eax (CSE of
       net->m_8 across both calls). A volatile m_8
       member in a local clone struct forbids that
       CSE: each net->m_8 access reloads [edx+8],
       making pool short-lived so the slot load
       clobbers ecx and the index needs edi, exactly
       orig. (Volatile net local R36 was a different
       claimant; member was never volatile.) */
    struct CNetSpawnW49 {
        char _pad[8];
        CPlayerPoolW49 *volatile m_8;
    };
    /* B20R50: asm evidence: orig mov edx,ds:g before
       the SEH pushes, ecx=[edx+8] pool overwritten by
       slot load mov ecx,[ecx+edi*4+0x24de4] (edi index
       restored by R49 volatile member), pool reloaded
       mov ecx,[edx+8] for GetPlayer, Send ecx=[g]
       reload. Obj seats the named net local in ecx
       and pool/slot in edx (rotation at +0x7/+0x1c/
       +0x3f). No net local: g itself is the claimant
       dereferenced through the volatile-member clone
       both times, so the global load seats edx with
       ecx free for pool, as orig. */
    if (((CNetSpawnW49 *)g_004FC438)->m_8->GetSlotW49(
            (unsigned short)params[1])) {
        CPlayerW49 *player =
            ((CNetSpawnW49 *)g_004FC438)->m_8->GetPlayer(
                (unsigned short)params[1]);
        if (player) {
            player->m_2cf5 = 1;
        }
        CBitW49 bs;
        bs.Method0044DF40(2);
        g_004FC438->Send00493C10(g_sz004BE888, &bs,
                                 (unsigned short)params[1], 2);
        return 1;
    }
    return 0;
}
