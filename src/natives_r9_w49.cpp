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
int Func00479F10(void *amx, int *params) /* R142: plain macro-form whole function (orig 95 exact, GetAddr rotation ecx/edx/eax) */
{
    int *dest;
    if (!g_004FC444) {
        return 0;
    }
    CElemW49 *elem = g_004FC444->Method00496EE0(params[1]);
    if (!elem) {
        return 0;
    }
    Helper00403100(amx, params[2], &dest);
    Helper00403250(dest, elem->m_d, 0, 0, params[3]);
    return 1;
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
int Func00479F70(void *amx, int *params) /* R142: plain macro-form whole function (orig 98 exact, GetAddr rotation ecx/edx/eax) */
{
    int *dest;
    if (!g_004FC444) {
        return 0;
    }
    CElemW49 *elem = g_004FC444->Method00496F20(params[1]);
    if (!elem) {
        return 0;
    }
    Helper00403100(amx, params[2], &dest);
    Helper00403250(dest, elem->m_112, 0, 0, params[3]);
    return 1;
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
int Func0047A120(void *amx, int *params) /* R142: plain macro-form whole function (head scaffold dropped, r140 plain tail kept; orig 263 exact, a1 g-load + pool ecx) */
{
    CVehicleW49 *veh;
    if ((unsigned short)params[1] >= 2000 ||
        !(veh = g_004FC438->m_c->m_3f54[(unsigned short)params[1]])) {
        goto failW49;
    }
    veh->m_a2 = params[2];
    {
        CBitW49 bs;
        bs.WriteW49((unsigned short)*(params + 1));
        bs.Write8W49((unsigned char)*(params + 2));
        g_004FC438->Send00493B20(g_sz004BE880, &bs,
                                 (unsigned short)*(params + 1),
                                 0xffff, 2);
        return 1;
    }
failW49:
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
