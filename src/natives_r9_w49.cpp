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
int Func00479F10 /* B20R101: pragma optimize s R100 removed (rejected/inert), structural dose below */(register void * const amx, register int * const params) /* B20R105: register amx formal (orig mov edx,[esp+0x10] amx reload / ecx=[edi+8] addr / lea eax=&dest push eax/ecx/edx, size 95; obj rotated edx/eax/ecx, const amx R91 + register params R95 kept, register amx dosed only on twin 0x479f70 R95, never here, and never on assignment-in-condition+goto+enum-addr/fastcall-this skeleton). Register hint on write-once amx home reseeds colouring aiming amx edx, addr ecx, &dest eax. Confirm rotation flips size 95; refute same rotation. Mangling unchanged (register top-level). */ /* B20R95: register formal params (orig mov edi,[esp+0x14] params write-once live across both calls, GetAddr ecx=[edi+8] addr/edx=amx reload/lea eax=&dest push eax/ecx/edx, size 95; obj rotated edx/eax/ecx R21-R94 incl const amx+params R91/R92, register dest R93, volatile-this wrapper R94 -- register hint this formal never tried here, only twin 00479f70 R92). Register home mirrors orig edi claimant entry, reseeding colouring aiming addr ecx, amx edx, &dest eax. Confirm rotation flips size 95; refute same. Semantics/mangling unchanged. */ /* B20R92: top-level const params added to const amx R91 (orig edi=params live across both calls, GetAddr ecx=[edi+8] addr, edx=amx reload, lea eax,[esp+8] dest, push eax/ecx/edx, size 95; obj rotated edx/eax/ecx through R21-R91 incl volatile dest, member-fastcall wrapper, register wrapper params, reference out, const elem, wrapper return, const amx only; const params tried only on twin 00479f70 R86, never here). Write-once params claimant reseeds colouring priority of the edi home against addr/amx/dest aiming ecx/edx/eax. Mangling QAXQAH, units.csv update needed. Confirm: rotation flips, size 95; refute: same rotation. Semantics identical, params never assigned. */ /* B20R91: top-level const amx only (orig edi=params live across both calls, amx reloaded mov edx,[esp+0x10] for GetAddr, addr mov ecx,[edi+8], lea eax,[esp+8] dest, push eax/ecx/edx, size 95; obj rotated edx/eax/ecx through R21-R90 incl volatile dest, member-fastcall wrapper, register wrapper params, reference out, const elem, wrapper return; const params tried only on twin 00479f70 R86, never here). Read-only amx home reseeds colouring priority of amx claimant aiming edx, addr ecx, dest lea eax. Mangling unchanged, top-level cv dropped. Confirm: rotation flips, size 95; refute: same rotation. Semantics identical. */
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
    register int *dest; /* B20R93: register dest (orig lea eax,[esp+8] &dest push eax, ecx=[edi+8] addr, edx=amx reload, size 95; obj rotated addr edx/amx eax/&dest ecx through R21-R92 incl register elem/params/wrapper-params, const amx+params R91/R92, member-fastcall+reference-out+return wrapper R86-R90 -- register hint never on the address-taken dest local itself). Register claimant raises &dest colouring priority aiming lea eax, addr ecx, amx edx as orig; address-taken so slot/push ecx frame unchanged. Confirm: rotation flips, size 95; refute: same rotation (hint ignored for address-taken local). Semantics identical, mangling unchanged. */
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
    register CElemW49 *elem; /* B20R106: register elem claimant (orig mov esi,eax elem/test esi/add esi,0xd, GetAddr ecx=addr/edx=amx/lea eax=&dest push eax/ecx/edx size 95; obj rotated edx/eax/ecx, elem plain on this skeleton, register amx R105 kept). Register hint on esi-resident elem reseeds colouring. Confirm: rotation flips ecx/edx/eax 95; refute: same rotation) */ /* B20R104: assignment-in-condition elem, goto fail kept (twin 0x479f70 R103 form; orig test esi,esi/je fail-end, GetAddr ecx=addr/edx=amx/lea eax=&dest, size 95; obj rotated edx/eax/ecx, elem always declaration-init here). Confirm rotation flips size 95; refute same rotation. */ if (!(elem = /* B20R89: const elem pointer in condition (orig mov esi,eax elem/test esi, GetAddr ecx=[edi+8] addr/edx=amx/lea eax=&dest push eax/ecx/edx, add esi,0xd name, size 95; obj rotated edx/eax/ecx R21-R88 incl. register elem R22 era, const params twin-only). Write-once esi claimant untried; reseeds colouring priority vs addr/amx/&dest aiming ecx/edx/eax. Confirm: rotation flips, size 95; refute: same rotation. Semantics identical. */
            g_004FC444->Method00496EE0(*(params + 1)))) goto failW49a;
    /* B20R103: goto extraction to trailing fail
       label (orig 0x479f32 je 0x479f69 fail epilogue
       AFTER success return 1 at 0x479f60, g-fail
       inline early, GetAddr ecx=[edi+8] addr /
       edx=amx / lea eax=&dest push eax/ecx/edx,
       size 95; obj rotated edx/eax/ecx through
       claimant/wrapper/cast axes R21-R101 and
       R102 sequential if(!elem) return 0, goto
       form never tried on either twin). Explicit
       goto mirrors orig block layout exactly
       (fail last, success inline), reseeding
       elem/dest liveness + colouring aiming addr
       ecx, amx edx, &dest lea eax. Confirm:
       rotation flips, size 95; refute: same
       rotation (layout inert) or jump growth.
       Semantics identical, mangling unchanged. */
    /* B20R104: elem test merged into assignment above. */
    {
        /* B20R50: asm evidence: orig has exactly one
           frame slot (push ecx at entry) and GetAddr
           loads ecx=[edi+8] addr, edx=amx, lea
           eax=&dest; obj rotated edx/eax/ecx with
           destTop declared before the g guard
           (R38-R48 claimant-first axes inert). The
           slot's only uses are inside the elem block,
           so dest is declared there, after elem:
           elem becomes the first claimant and dest
           the second, reseeding the allocator order
           for the addr/amx/&dest loads. Frame slot
           allocation (push ecx) is unchanged. */
        /* B20R52: asm evidence: orig GetAddr loads
           ecx=[edi+8] addr FIRST, then edx=amx, then
           lea eax=&dest, pushes eax/ecx/edx; obj
           rotated edx/eax/ecx under direct args (R50)
           and addr/a/dest locals in load order (R51
           inert, same 4 bytes). Orig load order is
           addr before amx despite amx being arg1:
           comma-sequence the addr assignment inside
           arg1 so addr is evaluated/seated first
           (ecx), amx second (edx), &dest lea last
           (eax), mirroring orig evaluation order.
           Semantics identical. */
        /* B20R54: asm evidence: orig GetAddr loads
           ecx=[edi+8] addr, edx=amx, lea eax=&dest,
           pushes eax/ecx/edx, dest reload mov ecx,
           [slot] for SetString; obj rotated edx/eax/
           ecx under direct args, addr/a/dest locals
           (R51) and comma-sequenced addr (R52), all
           inert. Dest as a 1-element array: arg3 is
           array decay (lea of frame base, same bytes)
           instead of &local, a different claimant
           shape never tried; addr/amx direct again.
           Semantics identical. */
        /* B20R56: asm evidence: orig GetAddr loads
           ecx=[edi+8] addr, edx=amx, lea eax=&dest,
           push eax/ecx/edx; obj rotated edx/eax/ecx
           through in-body locals, hints, volatile/
           comma sequencing, dest type/array and the
           R55 arg type-category swap (inert, same 4
           bytes). Untried axis: a forceinline wrapper
           whose parameter order is orig load order
           (addr, amx, out), so the inlined parameter
           claimants seat ecx/edx/eax as orig; dest
           back to plain int* with &dest out. */
        /* B20R57: asm evidence: orig GetAddr loads
           ecx=[edi+8] addr, edx=amx, lea eax=&dest,
           push eax/ecx/edx, dest reload mov ecx,
           [slot]; obj rotated edx/eax/ecx through
           locals/hints/volatile/comma/dest-type/
           array/type-swap/forceinline-wrapper
           (R50-R56 inert, same 4 bytes). Untried
           axis: dest as a struct member -- &dest.p
           is a member-address claimant and dest.p
           the reload claimant, reseeding allocator
           order; lea/reload bytes unchanged, direct
           Helper call restored. Semantics identical. */
        /* B20R59: asm evidence: orig GetAddr loads
           ecx=[edi+8] addr, edx=amx, lea eax=&dest,
           push eax/ecx/edx; obj rotated edx/eax/ecx
           through locals/hints/volatile/comma/dest
           type/array/type-swap/cdecl-wrapper/struct/
           union (R50-R58 inert). Orig addr/amx seats
           are exactly the __fastcall ecx/edx parameter
           seats: route through a forceinline __fastcall
           wrapper (addr, amx, out) so the inlined
           parameter claimants keep ecx/edx preference
           and &dest lea takes eax. Semantics same. */
        /* B20R73: asm evidence: orig ecx=[edi+8] addr,
           edx=amx, lea eax=&dest, push eax/ecx/edx;
           obj rotated edx/eax/ecx (R21-R72 inert,
           incl. cdecl wrapper in orig load order
           addr/amx/out R56 and __fastcall R59).
           Orig seats map to claimant creation in
           exact reverse argument order (&dest first
           -> eax, addr -> ecx, amx -> edx, the
           allocator preference order), so the
           wrapper parameters are (out, addr, amx):
           reverse of the call, untried (R56 was
           load order). Semantics identical. */
        /* B20R83: out declared before addr (orig
           GetAddr ecx=[edi+8] addr, edx=amx,
           lea eax=&dest, push eax/ecx/edx; obj
           rotated edx/eax/ecx with addr-then-out
           locals in load order). Declaring the
           &dest claimant first (reverse of orig
           load order, matching eax-first seat
           preference) reseeds allocator order
           aiming &dest eax, addr ecx, amx edx;
           reverse local declaration order was
           never tried (R51 load-order inert). */
        /* B20R85: orig GetAddr ecx=[edi+8] addr/edx=amx/lea eax=&dest,
           push eax/ecx/edx; obj rotated edx/eax/ecx through locals/
           hints/volatile/comma/dest-type/array/struct/union/reference
           and cdecl/__fastcall/__stdcall/reverse/template wrappers
           (R21-R84 inert). Untried calling-convention claimant:
           __thiscall member wrapper with the addr value itself as
           this -- the this claimant has the ecx seat preference orig
           shows for addr, leaving edx for amx and eax for &dest lea.
           Confirm: 4 rotated bytes flip to ecx/edx/eax, size 95;
           refute: same rotation persists. Semantics identical. */
        /* B20R86: member __fastcall wrapper (orig GetAddr ecx=addr/edx=amx/lea eax=&dest, push eax/ecx/edx, size 95; obj rotated edx/eax/ecx through R21-R85). Free __fastcall R59 and member __thiscall R85 each inert alone; combination untried: this=addr takes ecx, first explicit param a=amx takes edx (VC7.1 member-fastcall seats), out stays stack so lea eax=&dest is free. Confirm: 4 rotated bytes flip to ecx/edx/eax, size 95. Refute: same rotation. */
        struct CAddrThisW49 {
            __forceinline int __fastcall Call(int *&out, register void *a /* B20R101: wrapper parameter order swapped (orig 0x479f34 mov ecx,[edi+8] addr / 0x479f37 mov edx,[esp+0x10] amx / 0x479f3b lea eax,[esp+8] &dest, push eax/ecx/edx, size 95; obj rotated edx/eax/ecx through claimant/wrapper/cast axes R21-R100 incl pragma-s R100 rejected, this=addr wrapper always (amx,out) order). Out-first parameter homes change inlined claimant birth/evaluation order (&dest ref binding first, amx second, this addr) reseeding colouring aiming addr ecx, amx edx, &dest lea eax. Confirm rotation flips size 95; refute same rotation. Semantics/order of Helper args unchanged. */ /* B20R88: reference parameter home (orig ecx=[edi+8] addr/edx=amx/lea eax,[esp+8] &dest push eax/ecx/edx; obj rotated edx/eax/ecx R21-R87 incl. register wrapper params). &dest lea becomes reference-binding inside inlined wrapper, untried claimant class. Confirm: rotation flips to ecx/edx/eax, size 95; refute: same rotation. Mangling unchanged. */) volatile /* B20R94: volatile-qualified member wrapper, this claimant cv-varied (orig ecx=[edi+8] addr, edx=amx reload, lea eax=&dest, push eax/ecx/edx, size 95; obj rotated edx/eax/ecx through R93 register dest, member-fastcall this=addr R86, register params R87, reference out R88, return claimant R90, const amx+params R91/R92 -- cv tried on params/elem/dest, never on wrapper this). Volatile this reseeds addr claimant priority aiming ecx, amx edx, &dest eax. Confirm: rotation flips, size 95; refute: same rotation or this materialisation growth. Semantics identical, local forceinline only. */ /* B20R87: orig mov ecx,[edi+8] addr/mov edx,[esp+0x10] amx/lea eax,[esp+8] &dest push eax/ecx/edx; obj rotated edx/eax/ecx R21-R86. Register hints on locals/function params, never wrapper parameter homes (R56-R86 wrappers plain). Register a/out reseat aiming a edx, &dest eax, this ecx. Confirm rotation flips size 95; refute same. Mangling unchanged. */
            {
                return Helper00403100(a, (int)this, &out); /* B20R90: wrapper return-value claimant (orig ecx=[edi+8] addr, edx=amx, lea eax=&dest, push eax/ecx/edx, GetAddr eax discarded, size 95; obj rotated edx/eax/ecx through R21-R89 incl member-fastcall R86, register params R87, reference out R88, const elem R89, wrapper always void). Returning helper int ignored at call site adds eax return claimant reseeding colouring aiming addr ecx, amx edx, &dest eax. Confirm rotation flips size 95; refute same rotation. */
            }
        };
        enum EAddrW49 { EAddrW49_ }; register const EAddrW49 addr = (EAddrW49)*(params + 2); /* B20R111: enum-typed addr on direct skeleton (orig mov ecx,[edi+8] addr 0x479f34 / mov edx,[esp+0x10] amx / lea eax,[esp+8] &dest push eax/ecx/edx, size 95; obj rotated edx/eax/ecx, enum addr R97 only on wrapper skeleton, plain-int addr R109/R110 ptr-arith on direct+(void) skeleton, enum+ptr-arith+direct combo never). Enum claimant class for ecx-seat addr reseeds colouring aiming addr ecx, amx edx, &dest lea eax; (int)addr at call unchanged. Confirm rotation flips ecx/edx/eax size 95; refute same rotation. */ /* B20R110: pointer-arithmetic deref form for all params cells in this unit (orig mov eax,[edi+4] crc / mov ecx,[edi+8] addr / edx=amx reload / lea eax=&dest push eax/ecx/edx / mov eax,[edi+0xc] len, size 95; obj rotated edx/eax/ecx, params cells subscript-form in every dose here incl plain-int addr R109, ptr-arith dosed only on twin 0x479f70 R102). *(params+n) is a distinct address-computation claimant from params[n] subscript (disp folded off edi either way), reseeding colouring aiming addr ecx, amx edx, &dest lea eax. Confirm rotation flips ecx/edx/eax size 95; refute same rotation. Same cells/order/semantics, mangling unchanged) */ /* B20R109: plain-int addr claimant (orig ecx=[edi+8] addr/edx=amx/lea eax=&dest push eax/ecx/edx size 95; obj rotated edx/eax/ecx, enum addr since R97 only wrapper skeletons, direct+(void) R107/R108 never plain-int addr). Confirm rotation ecx/edx/eax 95; refute same. */ /* B20R97: named const register addr local feeding reinterpret_cast this (obj rotated edx/eax/ecx vs orig ecx/edx/eax, size 95; reinterpret_cast this R96, register params R95, volatile-this wrapper, register dest, const formals tried, addr never a named local, always inline params[2] cell read). Orig mov ecx,[edi+8] addr 0x479f34, mov edx,[esp+0x10] amx, lea eax,[esp+8] &dest, push eax/ecx/edx. Inline cell read is a memory claimant VC7.1 can schedule into edx rotating amx/&dest; named write-once register addr is the ecx claimant orig shows, born before the call sequence, reseeding colouring aiming addr ecx, amx edx, &dest lea eax. No frame/EH change, dest slot unchanged. Confirm: rotation flips ecx/edx/eax, size 95; refute: same rotation. Same value/order. */
        /* B20R107: dummy-helper drop, direct GetAddr (orig ecx=[edi+8] addr/edx=amx/lea eax=&dest push eax/ecx/edx size 95; obj rotated edx/eax/ecx, wrapper since R86, direct unjudged since R79). Confirm rotation ecx/edx/eax 95; refute same. */
        /* B20R108: explicit (void) discard of GetAddr return (orig eax result dropped, ecx=addr/edx=amx/lea eax=&dest push eax/ecx/edx size 95; obj rotated edx/eax/ecx, bare discarded call in every direct form). Void-cast expression type reseeds return claimant colouring. Confirm rotation ecx/edx/eax 95; refute same. */
        (void)Helper00403100(amx, (int)addr, &dest); /* B20R101 param-order */ /* B20R96: reinterpret_cast this claimant (C-style cast in every wrapper form R85-R95; cast-kind axis never tried in this TU). Orig mov ecx,[edi+8] addr 0x479f34, mov edx,[esp+0x10] amx, lea eax,[esp+8] &dest, push eax/ecx/edx, size 95; obj rotated edx/eax/ecx through member-fastcall this=addr R86, volatile this R94, register dest R93, register params R95. Reinterpret-cast conversion is a distinct claimant class from C cast for the this=addr value, reseeding colouring aiming addr ecx, amx edx, &dest lea eax. No frame/EH change (no EH here, dest slot unchanged). Confirm: rotation flips to ecx/edx/eax, size 95; refute: same rotation (cast kind inert). Semantics identical, mangling unchanged. */ /* B20R78: orig ecx=[edi+8] addr/edx=amx/lea eax=&dest, push eax/ecx/edx; obj rotated edx/eax/ecx. R77 intended this exact matched-w19 shape (Func00473140: Helper00403100(amx, params[1], (int *)&cell), int* cell) but the function-local extern int** decl shadowed the file-scope overload set, host compile failed, and f7fc7c8 "fixed" it to (int **)&dest -- so the int*-overload claimant was never CI-judged on this skeleton. Removing the local extern decl + (int *) cast routes to the file-scope int* overload (line 8), reseeding &dest claimant type. Confirm: rotated bytes flip to ecx/edx/eax, size 95; refute: same rotation (overload type inert). Semantics identical. */
        enum ELenW49 { ELenW49_ }; register const ELenW49 len = (ELenW49)*(params + 3); /* B20R113: enum-typed len claimant (orig ecx=[edi+8] addr 0x479f34, edx=amx 0x479f37, lea eax,[esp+8] &dest, eax=[edi+0xc] len 0x479f47, size 95; obj rotated edx/eax/ecx, enum only addr R97/R111, len plain int incl register-const R112). Enum distinct type class for post-GetAddr eax-seat len, reseeding backward colouring aiming addr ecx/amx edx/&dest eax; (int)len exact helper arg. Confirm rotation ecx/edx/eax size 95; refute same rotation. Same value/read point/semantics. */ /* B20R112: post-GetAddr register const len claimant (orig eax=[edi+0xc] len loaded first for SetString 0x479f47, ecx=dest reload, GetAddr ecx=addr/edx=amx/lea eax=&dest, size 95; obj rotated edx/eax/ecx, register len only preloaded across GetAddr R21/R22). Len claimant born at orig eax point between the calls reseeds backward colouring aiming addr ecx, amx edx, &dest eax. Confirm: rotation flips, size 95; refute: same rotation. Same value and read point relative to both calls. */
        /* B20R114: named dest-reload claimant (orig ecx=[edi+8] addr, edx=amx, lea eax=&dest, len eax=[edi+0xc] then dest reload ecx=[esp+0x14] 0x479f47-4a, size 95; obj rotated edx/eax/ecx, dest reload always inline arg here, named destPtr only twin 0x479f70 R113). Write-once register destPtr is the ecx-seat reload claimant born at orig point after len, reseeding backward colouring aiming addr ecx/amx edx/&dest eax. Confirm rotation flips ecx/edx/eax size 95; refute same rotation/extra reload. Same pointer/order/semantics. */
        register int * const destPtr = dest;
        elem = (CElemW49 *)((char *)elem + 0xd); /* B20R115: in-place elem advance, twin 0x479f70 R107 form never here; orig add esi,0xd mutates elem seat, GetAddr ecx=addr/edx=amx/lea eax=&dest size 95, obj rotated edx/eax/ecx. Confirm rotation flips ecx/edx/eax size 95; refute same rotation. */ Helper00403250(destPtr, (char *)elem, 0, 0, (int)len); /* B20R113 enum len cast back */ /* B20R99: address-of-subscript name claimant. Confirm rotation flips ecx/edx/eax; refute same. */ /* B20R79: orig GetAddr ecx=[edi+8] addr/edx=amx/lea eax=&dest, SetString eax=params[3] first, ecx=dest reload, add esi,0xd at push; obj GetAddr rotated edx/eax/ecx through R21-R78 incl. direct (int *)&dest. Drop SetStrW49 reverse wrapper: its len/name/dest parameter homes are claimants in the same colouring; direct+direct original-source shape on current skeleton unjudged. Confirm: flip to ecx/edx/eax, size 95; refute: same rotation. Semantics identical. */
        return 1;
    }
failW49a: /* B20R103 goto target: fail epilogue last, as orig 0x479f69 */
    return 0;
}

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
    struct CDestOpW49 {
        int *p;
        CDestOpW49() {}
        /* B20R106: dead operator& member dropped (orig ecx=addr/edx=amx/lea eax=&dest push eax/ecx/edx add esi,0x112 size 98; obj rotated; operator& R85/ctor R87/conversion R93/register dest R94/register elem R105 kept, but &dest never taken, call uses static_cast<int**>(dest)). Removing dead member changes dest claimant/overload set seeding &dest colouring. Confirm: rotation flips ecx/edx/eax 98; refute: same. Member uninvoked, semantics identical) */
        /* B20R111: dead operator int* member dropped (orig mov ecx,[edi+8] addr 0x479f94 / mov edx,[esp+0x10] amx / lea eax,[esp+8] &dest push eax/ecx/edx, add esi,0x112, size 98; obj rotated edx/eax/ecx, dead operator& dropped R106 and dead Of struct R108 inert, operator int* uninvoked since dest.p direct reload R109, call uses static_cast<int**>(dest)). Removing last dead conversion from overload set reseeds dest claimant colouring aiming &dest eax, addr ecx, amx edx. Confirm rotation flips ecx/edx/eax size 98; refute same rotation. Semantics identical, member uninvoked. */
        __forceinline operator int **() { return &p; } /* B20R93: see call site */
    }; /* B20R87: orig mov ecx,[edi+8] addr/mov edx,[esp+0x10] amx/lea eax,[esp+8] &dest push eax/ecx/edx add esi,0x112; obj rotated edx/eax/ecx R21-R86 incl operator& holder R85 const params R86. Untried: user-defined ctor, dest constructed-object claimant seeded at declaration reseeding order aiming &dest eax addr ecx amx edx; empty ctor/no dtor. Confirm flip size 98; refute same/SEH growth. Signature/const untouched. */
    register CDestOpW49 dest = CDestOpW49(); /* B20R112: copy-init-from-temporary dest construction (orig push ecx slot, lea eax,[esp+8] &dest, ecx=[edi+8] addr, edx=amx, add esi,0x112, size 98; obj rotated edx/eax/ecx through operator/ctor/conversion/register dest R85-R94, copy-init dest never here). Temporary-plus-copy claimant at the dest slot birth reseeds colouring of the &dest lea claimant aiming &dest eax, addr ecx, amx edx. Confirm: rotation flips to ecx/edx/eax, size 98; refute: same rotation. Empty ctor, same slot and values. */ /* B20R94: register dest object, coordinator fill-in worker 429 (orig lea eax,[esp+8] &dest push eax, ecx=addr, edx=amx, size 98; obj rotated through R93 conversion-operator return, dest object itself always plain while operator&/ctor/conversion forms varied). Register claimant on the address-taken object reseeds &dest lea priority toward eax. Confirm rotation flips size 98; refute inert/extra home. Semantics identical. */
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
    register CElemW49 *elem; /* B20R105: register elem claimant (orig mov esi,eax elem / test esi,esi / add esi,0x112 name, GetAddr ecx=[edi+8] addr / edx=amx / lea eax=&dest, size 98; obj rotated edx/eax/ecx, elem plain/const in every dose here, register elem only on twin 0x479f10 R22-era skeleton). Register hint on the esi-resident elem reseeds colouring priority vs addr/amx/&dest aiming ecx/edx/eax. Confirm rotation flips size 98; refute same rotation. Semantics/mangling unchanged. */ /* B20R103: assignment-in-condition elem (orig 0x479f90 test esi,esi / je 0x479fcc fail-end, GetAddr ecx=[edi+8] addr / edx=amx / lea eax=&dest push eax/ecx/edx, add esi,0x112, size 98; obj rotated edx/eax/ecx through R21-R100, R101 sequential polarity with const function-scope elem init, R102 ptr-arith cells -- elem always born by declaration-init or condition-declaration R72, never predeclared + assigned inside the branch test). Assignment claimant born in the test itself reseeds esi/addr/amx/&dest colouring aiming ecx/edx/eax; const elem R89 dropped as assignment requires it. Confirm: rotation flips, size 98; refute: same rotation. Semantics identical, mangling unchanged. */ if (!(elem = /* B20R101: branch polarity + elem temp scope (orig 0x479f90 test esi,esi / 0x479f92 je 0x479fcc fail epilogue at end, success return 1 inline 0x479fc4, g-fail inline early, GetAddr ecx=[edi+8]/edx=amx/lea eax=&dest push eax/ecx/edx size 98; obj rotated edx/eax/ecx, elem always condition-scoped nested-positive on current skeleton R50-R100). Sequential pool-fail return: elem function-scoped, if(!elem) return 0, body in bare scope, return 1 fallthrough -- block layout + elem liveness scope reseeds colouring aiming addr ecx, amx edx, &dest eax. Confirm rotation flips size 98; refute same rotation or size change from fail-block merge. Semantics identical. */ /* B20R89: const elem in condition (plain elem in every dose; const params R86/operator holder R87/helper-return dest R88 kept, obj rotated edx/eax/ecx vs orig ecx=[edi+8] addr/edx=amx/lea eax=&dest, size 98). Write-once esi claimant reseeds colouring vs addr/amx/dest aiming ecx/edx/eax, twin 479f10 same axis this round. Confirm flip size 98; refute same rotation. Coordinator dose, worker 429. */
            g_004FC444->Method00496F20(*(params + 1)))) /* B20R104: goto extraction to trailing fail label (twin 0x479f10 R103 form; orig je 0x479fcc fail-end after return 1, GetAddr ecx=addr/edx=amx/lea eax=&dest, size 98; obj rotated edx/eax/ecx). Confirm rotation flips size 98; refute same rotation. */ goto failW49b; /* B20R103 assignment-in-condition close; sequential fail return kept */ /* B20R102: pointer-arithmetic deref operand form for all params cells in this unit (orig mov eax,[edi+4] crc / mov ecx,[edi+8] addr / mov eax,[edi+0xc] len, GetAddr ecx addr/edx amx/lea eax=&dest push eax/ecx/edx, add esi,0x112, size 98; obj rotated edx/eax/ecx, params cells subscript-form in every dose R21-R101 incl enum addr R100 and sequential polarity R101). *(params+n) is a distinct address-computation claimant from params[n] subscript (disp folded off edi either way), reseeding colouring aiming addr ecx, amx edx, &dest lea eax. Confirm rotation flips size 98; refute same rotation (operand form inert). Same cells/order/semantics, mangling unchanged. */
    {
        extern int Helper00403100(void *amx, int addr,
                                  int **out);
        /* B20R50: exact twin of Func00479F10: orig
           one frame slot (push ecx), edi=params,
           esi=elem, GetAddr ecx=[edi+8]/edx=amx/
           lea eax=&dest, name add esi,0x112 at push;
           obj rotated edx/eax/ecx with destTop
           declared before the guard. Dest declared
           inside the elem block (only use scope),
           after elem, reseeding claimant order. */
        /* B20R52: exact twin of Func00479F10: orig
           GetAddr loads ecx=[edi+8] addr first, then
           edx=amx, lea eax=&dest, pushes eax/ecx/edx,
           name add esi,0x112 at push; obj rotated
           edx/eax/ecx (R51 addr/a/dest locals inert,
           same 4 bytes). Comma-sequence addr=p[2]
           inside arg1 so addr evaluates/seats first
           (ecx), amx second (edx), &dest lea last
           (eax), as orig. Semantics identical. */
        /* B20R54: exact twin of Func00479F10: orig
           GetAddr ecx=[edi+8]/edx=amx/lea eax=&dest,
           pushes eax/ecx/edx, name add esi,0x112 at
           push; obj rotated edx/eax/ecx (R51 locals
           and R52 comma inert). Dest as 1-element
           array, arg3 = array decay lea (same bytes,
           new claimant), addr/amx direct. */
        /* B20R56: asm evidence: orig GetAddr loads
           ecx=[edi+8] addr, edx=amx, lea eax=&dest,
           push eax/ecx/edx; obj rotated edx/eax/ecx
           through in-body locals, hints, volatile/
           comma sequencing, dest type/array and the
           R55 arg type-category swap (inert, same 4
           bytes). Untried axis: a forceinline wrapper
           whose parameter order is orig load order
           (addr, amx, out), so the inlined parameter
           claimants seat ecx/edx/eax as orig; dest
           back to plain int* with &dest out. */
        /* B20R57: exact twin of Func00479F10: orig
           GetAddr ecx=[edi+8]/edx=amx/lea eax=&dest,
           push eax/ecx/edx, name add esi,0x112 at
           push; obj rotated edx/eax/ecx (R50-R56
           inert). Same untried axis: dest as struct
           member, &dest.p member-address claimant,
           dest.p reload claimant, direct Helper
           call. Semantics identical. */
        /* B20R59: exact twin of Func00479F10: orig
           GetAddr loads ecx=[edi+8] addr, edx=amx,
           lea eax=&dest, push eax/ecx/edx, name add
           esi,0x112 at push; obj rotated edx/eax/ecx
           (R50-R58 inert). Orig addr/amx seats are
           the __fastcall ecx/edx parameter seats:
           forceinline __fastcall wrapper (addr, amx,
           out) so inlined parameters keep ecx/edx
           preference, &dest lea eax. Semantics same. */
        /* B20R73: exact twin of Func00479F10: orig
           ecx=[edi+8] addr, edx=amx, lea eax=&dest,
           push eax/ecx/edx, name add esi,0x112 at
           push; obj rotated edx/eax/ecx (R21-R72
           inert). Same reverse-argument-order
           wrapper (out, addr, amx) so claimant
           creation seats &dest eax, addr ecx, amx
           edx as orig. Semantics identical. */
        /* B20R77: asm evidence: orig GetAddr loads
           ecx=[edi+8] addr, edx=amx, lea eax=&dest,
           push eax/ecx/edx, name add esi,0x112 at
           push; obj rotated edx/eax/ecx through
           locals/hints/volatile/comma/dest-type/
           array/struct/union and cdecl/fastcall/
           reverse/template wrappers (R21-R76 inert,
           same 4 bytes). Untried claimant shape: a
           reference alias for dest -- &destRef is a
           reference-address claimant distinct from
           &dest and from every wrapper parameter
           home, reseeding allocator order so &dest
           lea seats eax, addr ecx, amx edx as orig.
           Direct Helper call restored; semantics
           identical. Confirm: 4 rotated bytes flip,
           size 98; refute: same rotation persists. */
        /* B20R81: orig GetAddr ecx=[edi+8] addr/edx=amx/lea eax=&dest,
           push eax/ecx/edx, name add esi,0x112 at push; obj rotated
           edx/eax/ecx through R21-R79. Untried axis: bare scope block
           around both calls (phys scoped inside), changing claimant
           scope depth/order so &dest seats eax, addr ecx, amx edx. */
        {
        /* B20R83: orig GetAddr ecx=[edi+8] addr/edx=amx/lea eax=&dest,
           push eax/ecx/edx, name add esi,0x112 at push; obj rotated
           edx/eax/ecx through locals/hints/volatile/comma/dest-type/
           array/struct/union/reference and cdecl/__fastcall/reverse/
           template wrappers plus R81 bare scope (R21-R82 inert).
           Untried calling-convention claimant: a __stdcall forceinline
           wrapper (out, addr, amx) -- callee-clean parameter homes
           are a distinct claimant class from every cdecl/fastcall/
           template home tried, reseeding allocator order so &dest
           lea seats eax, addr ecx, amx edx as orig. Scope/phys and
           direct SetString unchanged. Confirm: 4 rotated bytes flip
           to ecx/edx/eax, size 98; refute: same rotation persists.
           Semantics identical. */
        /* B20R108: dead CDestOfW49 reference-return struct dropped (orig ecx=addr/edx=amx/lea eax=&dest push eax/ecx/edx add esi,0x112 size 98; obj rotated edx/eax/ecx, Of uninvoked since conversion form R93). Removing dead local type reseeds dest claimant colouring. Confirm rotation ecx/edx/eax 98; refute same. */
        enum EAddrTexW49 { EAddrTexW49_ };
        register const EAddrTexW49 addr = (EAddrTexW49)*(params + 2); /* B20R102 ptr-arith */ /* B20R100: enum-typed register-const addr local (orig 0x479f94 mov ecx,[edi+8] addr / 0x479f97 mov edx,[esp+0x10] amx / 0x479f9b lea eax,[esp+8] &dest, push eax/ecx/edx, add esi,0x112, size 98; obj rotated edx/eax/ecx through R21-R99 incl. plain register-const int addr R99, static_cast &dest R97, subscript name R96, operator/ctor/conversion dest, register amx/params -- addr was int-typed or an inline params[2] cell read in every form here; enum addr was dosed only on twin 0x479f10 R97). Enum claimant is a distinct type class for the write-once addr value, reseeding colouring aiming addr ecx, amx edx, &dest lea eax; (int)addr restores the exact helper argument. No frame/EH change, dest object/slot unchanged. Confirm: rotation flips ecx/edx/eax, size 98; refute: same rotation (enum type inert here). Same value/order/semantics, mangling unchanged. */
            (void)Helper00403100(amx, (int)addr, static_cast<int **>(dest)); /* B20R110: explicit (void) discard of GetAddr return (orig ecx=[edi+8] addr / edx=amx reload / lea eax=&dest push eax/ecx/edx, call eax result dropped, add esi,0x112, size 98; obj rotated edx/eax/ecx, bare call statement in every dose here, (void) discard dosed only on twin 0x479f10 R108). Discard conversion kills the eax return claimant explicitly, reseeding colouring aiming addr ecx, amx edx, &dest lea eax. Confirm rotation flips ecx/edx/eax size 98; refute same rotation. Semantics/mangling unchanged) */ /* B20R97: static_cast conversion to int** for &dest (obj rotated edx/eax/ecx vs orig ecx/edx/eax, size 98; address-of-subscript name R96, register amx R95, operator/ctor/conversion dest forms, C-style cast in every conversion form, cast-kind axis never tried here). Orig mov ecx,[edi+8] addr 0x479f94, mov edx,[esp+0x10] amx, lea eax,[esp+8] &dest, push eax/ecx/edx, add esi,0x112 at SetString. Static-cast conversion is a distinct claimant class from C cast for the &dest value, reseeding colouring aiming addr ecx, amx edx, &dest lea eax. No frame/EH change, dest object/slot unchanged. Confirm: rotation flips ecx/edx/eax, size 98; refute: same rotation. Same value/order. */ /* B20R93: conversion-operator return &dest (orig lea eax,[esp+8] &dest push eax, ecx=[edi+8] addr, edx=amx reload, add esi,0x112, size 98; obj rotated addr edx/amx eax/&dest ecx through R21-R92 incl operator& holder+ctor R85/R87, const params/register params R86/R92, Of pointer/reference return R88/R91 -- &dest never a user-defined conversion return claimant). Explicit (int**)dest makes &dest a conversion return value (eax seat by convention, cf helper-return VidOfW49) aiming lea eax, addr ecx, amx edx; lea/reload bytes unchanged, Of struct now unused. Confirm: rotation flips, size 98; refute: same rotation. Semantics identical, mangling unchanged. */ /* B20R88: orig mov ecx,[edi+8] addr/mov edx,[esp+0x10] amx/lea eax,[esp+8] &dest push eax/ecx/edx add esi,0x112; obj rotated edx/eax/ecx R21-R87 incl operator&/ctor holder, const params, cdecl/fastcall/stdcall/reverse/template wrappers. &dest never a helper return-value claimant (eax seat by convention, cf VidOfW49 R16); Of() return reseeds aiming &dest eax addr ecx amx edx. Confirm flip size 98; refute same rotation. Signature untouched. */ /* B20R79: orig GetAddr ecx=[edi+8] addr/edx=amx/lea eax=&dest, push eax/ecx/edx, name add esi,0x112 at push; obj rotated edx/eax/ecx through R21-R78. Template wrapper judged R76 only with SetStrW49 wrapper homes in the colouring, direct SetString R78 only with destRef reference claimant; template GetAddrW49 + direct SetString + plain &dest is unjudged. Confirm: flip to ecx/edx/eax, size 98; refute: same rotation. Semantics identical. */
        /* B20R107: in-place elem advance (orig add esi,0x112 mutates elem seat before push esi, size 98; obj rotated edx/eax/ecx, elem write-once). Confirm rotation ecx/edx/eax 98; refute same. */
        elem = (CElemW49 *)elem->m_112; /* B20R115: member-array decay advance; orig add esi,0x112 at 0x479fb3, GetAddr ecx=addr/edx=amx/lea eax=&dest size 98, obj rotated edx/eax/ecx. Confirm rotation flips ecx/edx/eax size 98; refute same rotation. */
        /* B20R114: enum-typed len claimant (orig ecx=[edi+8] addr, edx=amx, lea eax=&dest, len eax=[edi+0xc] 0x479fa7 before dest reload ecx 0x479faa, add esi,0x112, size 98; obj rotated edx/eax/ecx, enum addr R100/destPtr R113 kept, len always inline cell here, enum len only twin 0x479f10 R113). Enum distinct type class for eax-seat len born at orig point before destPtr, reseeding backward colouring aiming addr ecx/amx edx/&dest eax. Confirm rotation flips ecx/edx/eax size 98; refute same rotation. Same value/read point/semantics. */
        enum ELenTexW49 { ELenTexW49_ }; register const ELenTexW49 len = (ELenTexW49)*(params + 3);
        register int * const destPtr = dest.p; /* B20R113: named dest-reload claimant born at orig reload point (orig ecx=[edi+8] addr 0x479f94, edx=amx, lea eax,[esp+8] &dest, dest reload mov ecx,[esp+0x14] 0x479faa, add esi,0x112, size 98; obj rotated edx/eax/ecx, dest.p inline R109/conversion R90-R97, copy-init dest R112). Write-once register destPtr is ecx-seat reload claimant, reseeding backward colouring aiming addr ecx/amx edx/&dest eax. Confirm rotation ecx/edx/eax size 98 add esi,0x112 kept; refute same rotation/extra reload. Same pointer/order/semantics. */
        Helper00403250(destPtr, (char *)elem, 0, 0, (int)len); /* B20R109: direct member reload (orig ecx=addr/edx=amx/lea eax=&dest, dest reload ecx, add esi,0x112 size 98; obj rotated edx/eax/ecx, conversion-return dest since R90/R93, dest.p last R57 plain-struct). Confirm rotation ecx/edx/eax 98; refute same. */ /* B20R102 ptr-arith */ /* B20R96: name via address-of-subscript &elem->m_112[0] (member-array decay in every form since R84 struct-pointer elem, char* cast before; subscript-address claimant never tried). Orig mov ecx,[edi+8] addr 0x479f94, mov edx,[esp+0x10] amx, lea eax,[esp+8] &dest, push eax/ecx/edx, add esi,0x112 at SetString push 0x479fb3, size 98; obj rotated edx/eax/ecx through operator&/ctor/conversion dest R85-R94, register amx R95. Address-of-element is a distinct claimant from array decay for the esi+0x112 value, reseeding colouring aiming addr ecx, amx edx, &dest lea eax. No frame/EH change. Confirm: rotation flips to ecx/edx/eax, add esi,0x112 kept, size 98; refute: same rotation. Semantics identical, same name pointer. */ /* B20R90: phys temp elimination (orig ecx=[edi+8] addr, edx=amx, lea eax=&dest, push eax/ecx/edx, dest reload ecx, add esi,0x112, size 98; obj rotated edx/eax/ecx through R21-R89 incl operator holder R85, const params R86, ctor R87, Of return R88, const elem R89, phys local since R81). Conversion claimant in argument position instead of named local reseeds colouring aiming addr ecx, amx edx, &dest eax. Confirm rotation flips size 98; refute same rotation. */
        }
        return 1;
    }
failW49b: /* B20R104 goto target: fail epilogue last, as orig 0x479fcc */
    return 0;
}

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
    struct CNetVehW49 {
        char _pad[0xc];
        CVehiclePoolW49 *const volatile m_c;
    };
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
    struct CNetGetW49 {
        static __forceinline CNetVehW49 *Get()
        {
            /* B20R100: reinterpret_cast in helper-return
               g claimant (orig 0x47a12e mov eax,ds:g a1
               moffs / 0x47a13a mov ecx,[eax+0xc] pool
               before sub esp, mov ax,[esi+4] id, cmp
               ax,0x7d0 jae, movzx edx,ax, slot
               eax=[ecx+edx*4+0x3f54], size 263; obj 264
               = 8b0d mov ecx,ds:g, g coalesced into pool
               ecx through R74-R99 incl. helper-return g
               with C-style cast since R88, volatile m_c,
               register+const pool/id/veh, fastcall
               template getter, const amx -- cast-kind
               axis never tried at this g load, only on
               twins 0x479f10 R96 / 0x479f70 R97).
               Reinterpret-cast conversion is a distinct
               claimant class from C cast for the returned
               g value, reseeding entry colouring aiming
               g eax (a1) and pool ecx as orig. Confirm:
               obj 263, a1 at +0xe; refute: still 264 /
               8b0d (cast kind inert here). Same pointer
               value/order, frame/EH and bs scope
               untouched, mangling unchanged. */
            return reinterpret_cast<CNetVehW49 *>(g_004FC438);
        }
    };
    CVehiclePoolW49 * const pool = ((CVehiclePoolW49 *const volatile *)CNetGetW49::Get())[3]; /* B20R112: pool load via index form [3] instead of member m_c (orig a1 mov eax,ds:g 0x47a12e / mov ecx,[eax+0xc] pool 0x47a13a, size 263; obj 264 8b0d g coalesced into pool ecx through R74-R111 claimant axes, pool load always member-offset form). Scaled-index addressing gives the pool load a distinct DAG node from member-offset, reseeding entry colouring aiming g eax a1, pool ecx; volatile load and offset 0xc preserved. Confirm: obj 263, a1 at +0xe; refute: still 264/8b0d unchanged. Same value/order, mangling unchanged. */ /* B20R105: register dropped from const pool (orig a1 mov eax,ds:g / mov ecx,[eax+0xc] pool, slot eax=[ecx+edx*4+0x3f54], size 263; obj 264 8b0d g coalesced into pool ecx, register+const pool R95 kept through direct-slot/goto/short-circuit skeleton R102-R104, plain const pool unjudged on it). Removing pool's register claimant frees entry colouring so g can seat eax (a1) and pool ecx as orig. Confirm obj 263 a1 at +0xe; refute still 264/8b0d. Semantics/mangling unchanged. */ /* B20R95: register+const pool (orig a1 mov eax,ds:g / mov ecx,[eax+0xc] pool before sub esp, ax id cmp ax,2000 jae, slot eax=[ecx+edx*4+0x3f54], size 263; obj 264 8b0d g coalesced pool ecx R74-R94 incl register pool plain R80, const pool R87, helper-return g R88, fastcall getter R91, const amx R94 -- register and const pool never combined). Write-once register pool claimant seats ecx orig, forcing g load eax a1 moffs. Confirm obj 263 a1 +0xe; refute 264/8b0d. Semantics identical. */ /* B20R88: orig a1 mov eax,ds:g/mov ecx,[eax+0xc] pool before sub esp, ax id, cmp ax,2000, slot [ecx+edx*4+0x3f54]; obj 264=8b0d mov ecx,ds:g coalesced through direct/pool/reference/getter/register/volatile/template/chain/const R74-R87, g never a helper return-value claimant (eax seat by convention, cf VidOfW49 R16). Get() return seats g eax a1, pool ecx; volatile m_c + const pool kept. Confirm 263 a1 +0xe; refute 264/8b0d. No signature change. */ /* B20R90: pool declared before id, orig birth order (orig a1 mov eax,ds:g then mov ecx,[eax+0xc] pool before sub esp, ax id after params esi, cmp ax,2000, slot [ecx+edx*4+0x3f54]; obj 264 8b0d g coalesced into pool ecx through direct/pool/reference/getter/named-id/register/volatile/template/chain/const-pool/helper-return R74-R88, const id before pool R89; pool-first only on plain R76-R79 skeleton, never with const id plus const pool plus helper-return g plus volatile m_c). Reseeding birth order to orig should seat g eax pool ecx. Confirm 263 a1 +0xe; refute 264 8b0d. Independent initialisers, semantics identical. */
    /* B20R114: enum-typed id claimant (orig a1 mov eax,ds:g 0x47a12e, mov ecx,[eax+0xc] pool, mov ax,[esi+4] id, cmp ax,0x7d0 jae, movzx edx,ax, slot eax=[ecx+edx*4+0x3f54], size 263; obj 264 8b0d g coalesced into pool ecx, id ushort in every dose incl register-const lvalue R97/ptr-arith R110/reuse R111, enum id never here). Distinct enum ax claimant pins id against pool ecx so g seats eax a1. Confirm obj 263 a1 at +0xe; refute still 264/8b0d or movzx id materialisation. Same load/value/order, bound/index/Write/Send convert implicitly. */
    enum EIdW49 { EIdW49_ }; register const EIdW49 id = (EIdW49)*(unsigned short *)(params + 1); /* B20R110: pointer-arithmetic address form for the id word load (orig a1 mov eax,ds:g / mov ecx,[eax+0xc] pool / mov ax,[esi+4] id / cmp ax,0x7d0 jae / movzx edx,ax / slot eax=[ecx+edx*4+0x3f54], size 263; obj 264 8b0d g coalesced into pool ecx, id address always &params[1] subscript-address or cast-of-cell in every dose incl register-const lvalue id R97). (params+1) address computation is a distinct claimant from &params[1] (disp folded off esi either way, word width kept), reseeding entry colouring aiming g eax a1, pool ecx, id ax. Confirm 263 a1 at +0xe; refute 264/8b0d unchanged. Same id/checks/order, mangling unchanged) */ /* B20R97: register added to const lvalue id (obj 264 vs orig 263, 8b0d g coalesced pool ecx; lvalue id R96, register+const pool R95, const id R89, helper-return g, fastcall getter, const amx tried, register id never combined with const lvalue form). Orig a1 mov eax,ds:g 0x47a12e, mov ecx,[eax+0xc] pool, mov ax,[esi+4] id overwriting eax, cmp ax,0x7d0/jae, movzx edx,ax, slot eax=[ecx+edx*4+0x3f54], size 263. Register const word claimant strengthens ax live set against pool ecx so g load seats eax a1 instead of coalescing into pool. Frame/EH unchanged, bs scope untouched. Confirm: obj 263, a1 at +0xe, 66 8b 46 04; refute: still 264/8b0d. Same id/checks/order. */ /* B20R96: id via genuine ushort lvalue (cast-of-int-cell in every named-id form since R79, const id R89, register+const pool R95; lvalue id never tried here, twin EDF0/F7E0/FAC0 R78-R80). Orig a1 mov eax,ds:g 0x47a12e, mov ecx,[eax+0xc] pool, mov ax,[esi+4] id overwriting eax, cmp ax,0x7d0/jae, movzx edx,ax, slot eax=[ecx+edx*4+0x3f54], size 263; obj 264 8b0d g coalesced into pool ecx. Word-field lvalue load is the ax claimant orig shows, distinct from cast movzx claimant, reseeding entry so g seats eax a1 and pool ecx. Frame/EH unchanged (bs scope untouched). Confirm: obj 263, a1 at +0xe, 66 8b 46 04; refute: still 264/8b0d or movzx id load. Same id/checks/values. */ /* B20R89: const id local (plain id since named-id dose; const pool R87/helper-return g R88 kept, obj 264 8b0d vs orig 263 a1 mov eax,ds:g/mov ecx,[eax+0xc] pool, ax id cmp ax,2000). Write-once id claimant reseeds entry colouring so g seats eax and pool ecx. Confirm 263 a1; refute 264. Coordinator dose, worker 429. */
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
    CVehicleW49 *veh; /* B20R106: register dropped from veh (orig mov eax,ds:g/mov ecx,[eax+0xc] pool, slot eax test/store [eax+0xa2], veh dead before bs ctor size 263; obj 264 g coalesced pool ecx, register veh through R102-R104, plain const pool R105). Removing surplus register claimant frees entry colouring g=eax pool=ecx. Confirm: 263 a1 +0xe; refute: 264. Semantics identical) */
    /* B20R107: reversed-subscript SIB order (orig a1 mov eax,ds:g/mov ecx,[eax+0xc] pool/movzx edx,ax/slot eax=[ecx+edx*4+0x3f54] size 263; obj 264 8b0d coalesced, base-first always). Confirm 263 a1 +0xe; refute 264/8b0d. */
    if (id >= 2000 || !(veh = *(pool->m_3f54 + (int)id) /* B20R115: pointer-arithmetic slot load; orig a1 mov eax,ds:g 0x47a12e, mov ecx,[eax+0xc] pool, movzx edx,ax, slot eax=[ecx+edx*4+0x3f54] size 263, obj 264 8b0d g coalesced ecx. Confirm obj 263 a1 at +0xe; refute still 264/8b0d. */) /* B20R114 fix: enum id needs int cast for reversed subscript (CI 49687321819 C2676) */) /* B20R104: short-circuit bound + assignment-in-condition veh on direct-slot/goto skeleton (orig a1 mov eax,ds:g/mov ecx,[eax+0xc] pool, cmp ax,0x7d0 jae fail-end, slot eax=[ecx+edx*4+0x3f54] test eax je fail-end, size 263; obj 264 8b0d g coalesced into pool ecx). Confirm obj 263 a1 at +0xe; refute still 264/8b0d. */ goto failW49; /* B20R102: goto extraction to end fail block (orig cmp ax,0x7d0 jae 0x47a20f and test eax,eax je 0x47a20f -- both fails land on the single fail epilogue AFTER the success return 1 at 0x47a1f4, mov eax,ds:g a1 / mov ecx,[eax+0xc] pool, size 263; obj 264 8b0d g coalesced into pool ecx through claimant axes R74-R100 and R101 sequential early return 0, goto never tried here). Explicit goto to a trailing fail label mirrors orig block layout exactly (fail epilogue last, success inline), reseeding entry colouring / bs EH-state liveness aiming g eax a1, pool ecx. Confirm obj 263 a1 at +0xe; refute still 264/8b0d (layout inert) or jump-size growth. Semantics identical, signature untouched. */ /* B20R101: pool-fail branch polarity (orig 0x47a12e mov eax,ds:g a1 / 0x47a13a mov ecx,[eax+0xc] pool, cmp ax,0x7d0 jae fail-end 0x47a20f, test eax,eax je fail-end, success return 1 inline, size 263; obj 264 8b0d g coalesced into pool ecx through claimant axes R74-R100, veh always nested-positive if(veh){...return 1} return 0). Sequential if(!veh) return 0, body in bare scope, return 1 fallthrough: fail-block layout + veh/bs liveness reseeds entry colouring aiming g eax a1, pool ecx. Confirm obj 263 a1 at +0xe; refute 264/8b0d or layout size change. Semantics identical, signature untouched. */
    {
        veh->m_a2 = *(params + 2); /* B20R113: pointer-arithmetic interior-cell reads both mentions (orig a1 mov eax,ds:g 0x47a12e, mov ecx,[eax+0xc] pool, ecx=[esi+8] store [eax+0xa2] 0x47a16b, dl=[esi+8] 0x47a1a4, size 263; obj 264 8b0d g coalesced pool ecx, ptr-arith only id R110, pool index R112, id reuse R111). *(params+2) distinct address claimant for esi-base cell vs params[2], reseeding entry colouring aiming g eax a1/pool ecx. Confirm 263 a1 +0xe; refute inert 264/8b0d. Same cell/order/semantics. */
        CBitW49 bs = CBitW49(); /* B20R109: bs copy-init-from-temporary (orig a1 mov eax,ds:g/mov ecx,[eax+0xc] pool size 263; obj 264 8b0d g coalesced pool ecx through entry axes R74-R108, bs construction never dosed). Confirm 263 a1 +0xe; refute 264/8b0d or temp growth. */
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
        bs.WriteW49(id); /* B20R111: id reused for Write/Send instead of fresh (unsigned short)params[1] casts (orig a1 mov eax,ds:g / mov ecx,[eax+0xc] pool, ax reloads from [esi+4] at Write 0x47a17f and Send 0x47a1bf, size 263; obj 264 8b0d g coalesced into pool ecx, id only a bound/slot claimant in every dose R74-R110). Tying both value nodes to id, rematerialised from [esi+4], reseeds entry colouring aiming g eax a1, pool ecx. Confirm: 263, a1 at +0xe; refute: 264/8b0d unchanged or id stack-home growth. */
        bs.Write8W49((unsigned char)*(params + 2)); /* B20R113 ptr-arith cell */
        g_004FC438->Send00493B20(g_sz004BE880, &bs,
                                 id,
                                 0xffff, 2);
        return 1;
    }
failW49: /* B20R102 goto target: fail epilogue last, as orig 0x47a20f */
    return 0;
}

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
