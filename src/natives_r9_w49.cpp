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
int Func00479F10(register void * const amx, register int * const params) /* R143: plain macro-form body (r142 form) with exact QAXQAH signature kept; orig push ecx dest slot first, ecx=[edi+8] addr / edx=amx reload / lea eax=&dest push eax/ecx/edx, add esi,0xd, size 95, obj rotated edx/eax/ecx. Confirm: rotation flips ecx/edx/eax, size 95; refute: same rotation. */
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
int Func00479F70(register void * const amx, register int * const params) /* R143: plain macro-form body (r142 form) with exact QAXQAH signature kept; orig push ecx dest slot first, ecx=[edi+8] addr / edx=amx reload / lea eax=&dest push eax/ecx/edx, add esi,0x112, size 98, obj rotated edx/eax/ecx. Confirm: rotation flips ecx/edx/eax, size 98; refute: same rotation. */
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
int Func0047A120(void * const, int * const params) /* R143: plain formals, const kept QAXQAH */ /* B20R108: register amx formal (orig a1 mov eax,ds:g/mov ecx,[eax+0xc] pool, amx never loaded, size 263; obj 264 8b0d g coalesced pool ecx, const amx R94, register amx never dosed here). Register hint on unused amx reseeds entry colouring g=eax pool=ecx. Confirm 263 a1; refute 264. Mangling unchanged. */ /* B20R94: const amx formal, coordinator fill-in worker 429 (orig a1 mov eax,ds:g/mov ecx,[eax+0xc] pool, size 263, obj 264 8b0d coalesced through R93 const veh; params register-const R92, amx formal never dosed, twin 0x479f70 const amx). Write-once amx home reseeds entry colouring so g seats eax. Confirm 263 a1; refute 264. Top-level const unmangled. */ /* B20R92: register const formal params (orig mov eax,ds:g a1, mov ecx,[eax+0xc] pool before sub esp, mov esi,[esp+0x134] params write-once read-only, mov ax,[esi+4] cmp ax,2000 jae, movzx edx,ax, slot eax=[ecx+edx*4+0x3f54], size 263; obj 264 8b0d mov ecx,ds:g coalesced through direct/pool/reference/getter/named-id/register-pool/volatile/template/chain/condition-assign/const-pool/helper-return/const-id/fastcall-getter R74-R91, signature never dosed). Write-once register params home claimed at entry reseeds colouring so g seats eax a1 and pool ecx as orig. Confirm: obj 263, a1 at +0xe; refute: still 264/8b0d or params spill. Semantics identical, mangling QAH units.csv update needed. */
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
    /* R143: plain, local net struct dropped */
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
    /* R143: plain, getter struct dropped */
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
    /* R143 */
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
    /* R143: plain */ /* R134: assume on g before pool load (orig 0x47a12e a1 mov eax,ds:g / 0x47a13a mov ecx,[eax+0xc] pool before sub esp, g derefed with no null test, size 263; obj 264 = 8b0d mov ecx,ds:g, g coalesced into pool ecx through entry claimant axes R74-R133, __assume never dosed in this unit -- only twins 479f10 R132/R133, 479f70 R133). Sequenced node directly on the g claimant before the pool deref renumbers entry colouring aiming g eax (a1 moffs) and pool ecx as orig. Confirm: obj 263, a1 at +0xe; refute: still 264/8b0d. Semantics/mangling unchanged (orig crashes on null g regardless). */
    /* R143: plain, g copy dropped */ /* R141: plain pointer g copy, reference dropped (orig a1 mov eax,ds:g, mov ecx,[eax+0xc] pool, g reload for Send, exact 263 byte mismatch after R140 plain tail; reference g137 R137 kept thru R140). Confirm a1 g-load at entry, pool ecx, size 263; refute 8b0d coalesced or size moves. */ /* R137: g accessed through a reference binding to the global pointer variable for both its loads (orig a1 mov eax,ds:g 0x47a12e / mov ecx,[eax+0xc] pool before sub esp, then g reloaded mov ecx,ds:g 0x47a1cf for Send, never kept in a callee-saved seat, size 263; obj 264 = 8b0d mov ecx,ds:g, g coalesced into pool ecx through entry claimant axes R74-R136 incl pool reference R77 and id reference R119, but g itself always a direct global-value claimant, never a reference-to-global). Binding makes each g use a load through the global address as orig shows, with g as its own claimant distinct from the pool destination, aiming g eax (a1 moffs) and pool ecx. Confirm: obj 263, a1 at +0xe, Send reload kept; refute: still 264/8b0d, or reference address kept callee-saved with growth. Same values/order/semantics, mangling unchanged. */
    // R138: pool via plain member access through the R137 reference-to-global, pointer-to-member pmC dropped (orig a1 mov eax,ds:g 0x47a12e / mov ecx,[eax+0xc] pool before sub esp, g reloaded mov ecx,ds:g 0x47a1cf for Send, size 263; obj 264 = 8b0d g coalesced into pool ecx; plain g->m_c last on direct-global skeleton R120, pmC since R121 kept through g-reference R137, plain-through-reference never tried). Removing the pmC claimant makes pool a plain displacement load off the g claimant as orig, aiming g eax (a1) and pool ecx. Confirm obj 263 a1 at +0xe; refute still 264/8b0d.
    /* R143: plain, pool local dropped */
        /* R143: plain */ /* R135: assume on pool after its load, pool never assumed here (assume g R134 inert); orig a1 mov eax,ds:g 0x47a12e, mov ecx,[eax+0xc] pool 0x47a13a before sub esp, slot eax=[ecx+edx*4+0x3f54] with no pool test, size 263, obj 264 with 8b0d g coalesced into pool ecx; sequenced node on the ecx pool claimant renumbers entry colouring aiming g eax (a1) and pool ecx; confirm obj 263 a1 at +0xe, refute still 264/8b0d. True in every non-crashing execution (orig derefs pool). */ /* B20R112: pool load via index form [3] instead of member m_c (orig a1 mov eax,ds:g 0x47a12e / mov ecx,[eax+0xc] pool 0x47a13a, size 263; obj 264 8b0d g coalesced into pool ecx through R74-R111 claimant axes, pool load always member-offset form). Scaled-index addressing gives the pool load a distinct DAG node from member-offset, reseeding entry colouring aiming g eax a1, pool ecx; volatile load and offset 0xc preserved. Confirm: obj 263, a1 at +0xe; refute: still 264/8b0d unchanged. Same value/order, mangling unchanged. */ /* B20R105: register dropped from const pool (orig a1 mov eax,ds:g / mov ecx,[eax+0xc] pool, slot eax=[ecx+edx*4+0x3f54], size 263; obj 264 8b0d g coalesced into pool ecx, register+const pool R95 kept through direct-slot/goto/short-circuit skeleton R102-R104, plain const pool unjudged on it). Removing pool's register claimant frees entry colouring so g can seat eax (a1) and pool ecx as orig. Confirm obj 263 a1 at +0xe; refute still 264/8b0d. Semantics/mangling unchanged. */ /* B20R95: register+const pool (orig a1 mov eax,ds:g / mov ecx,[eax+0xc] pool before sub esp, ax id cmp ax,2000 jae, slot eax=[ecx+edx*4+0x3f54], size 263; obj 264 8b0d g coalesced pool ecx R74-R94 incl register pool plain R80, const pool R87, helper-return g R88, fastcall getter R91, const amx R94 -- register and const pool never combined). Write-once register pool claimant seats ecx orig, forcing g load eax a1 moffs. Confirm obj 263 a1 +0xe; refute 264/8b0d. Semantics identical. */ /* B20R88: orig a1 mov eax,ds:g/mov ecx,[eax+0xc] pool before sub esp, ax id, cmp ax,2000, slot [ecx+edx*4+0x3f54]; obj 264=8b0d mov ecx,ds:g coalesced through direct/pool/reference/getter/register/volatile/template/chain/const R74-R87, g never a helper return-value claimant (eax seat by convention, cf VidOfW49 R16). Get() return seats g eax a1, pool ecx; volatile m_c + const pool kept. Confirm 263 a1 +0xe; refute 264/8b0d. No signature change. */ /* B20R90: pool declared before id, orig birth order (orig a1 mov eax,ds:g then mov ecx,[eax+0xc] pool before sub esp, ax id after params esi, cmp ax,2000, slot [ecx+edx*4+0x3f54]; obj 264 8b0d g coalesced into pool ecx through direct/pool/reference/getter/named-id/register/volatile/template/chain/const-pool/helper-return R74-R88, const id before pool R89; pool-first only on plain R76-R79 skeleton, never with const id plus const pool plus helper-return g plus volatile m_c). Reseeding birth order to orig should seat g eax pool ecx. Confirm 263 a1 +0xe; refute 264 8b0d. Independent initialisers, semantics identical. */
    /* B20R114: enum-typed id claimant (orig a1 mov eax,ds:g 0x47a12e, mov ecx,[eax+0xc] pool, mov ax,[esi+4] id, cmp ax,0x7d0 jae, movzx edx,ax, slot eax=[ecx+edx*4+0x3f54], size 263; obj 264 8b0d g coalesced into pool ecx, id ushort in every dose incl register-const lvalue R97/ptr-arith R110/reuse R111, enum id never here). Distinct enum ax claimant pins id against pool ecx so g seats eax a1. Confirm obj 263 a1 at +0xe; refute still 264/8b0d or movzx id materialisation. Same load/value/order, bound/index/Write/Send convert implicitly. */
    /* R143: plain, id reference dropped */ /* B20R119: id as const reference to the params word (orig a1 mov eax,ds:g / mov ecx,[eax+0xc] pool, mov ax,[esi+4] cmp ax,0x7d0 jae, movzx edx,ax slot, then id word reloaded fresh at Write xor eax/mov ax,[esi+4] and Send xor ecx/mov cx,[esi+4] -- orig never keeps an id value claimant, size 263; obj 264 8b0d g coalesced into pool ecx, id a value claimant in every dose incl ushort lvalue copy R96, register-const R97, enum R114, reuse R111). Reference binding makes every id use a fresh [esi+4] word load exactly as orig and removes the entry id value claimant competing with g/pool, aiming g eax a1, pool ecx. Confirm: obj 263, a1 at +0xe, three 66 8b reloads; refute: still 264/8b0d. Same checks/values/order, mangling unchanged. */ /* B20R110: pointer-arithmetic address form for the id word load (orig a1 mov eax,ds:g / mov ecx,[eax+0xc] pool / mov ax,[esi+4] id / cmp ax,0x7d0 jae / movzx edx,ax / slot eax=[ecx+edx*4+0x3f54], size 263; obj 264 8b0d g coalesced into pool ecx, id address always &params[1] subscript-address or cast-of-cell in every dose incl register-const lvalue id R97). (params+1) address computation is a distinct claimant from &params[1] (disp folded off esi either way, word width kept), reseeding entry colouring aiming g eax a1, pool ecx, id ax. Confirm 263 a1 at +0xe; refute 264/8b0d unchanged. Same id/checks/order, mangling unchanged) */ /* B20R97: register added to const lvalue id (obj 264 vs orig 263, 8b0d g coalesced pool ecx; lvalue id R96, register+const pool R95, const id R89, helper-return g, fastcall getter, const amx tried, register id never combined with const lvalue form). Orig a1 mov eax,ds:g 0x47a12e, mov ecx,[eax+0xc] pool, mov ax,[esi+4] id overwriting eax, cmp ax,0x7d0/jae, movzx edx,ax, slot eax=[ecx+edx*4+0x3f54], size 263. Register const word claimant strengthens ax live set against pool ecx so g load seats eax a1 instead of coalescing into pool. Frame/EH unchanged, bs scope untouched. Confirm: obj 263, a1 at +0xe, 66 8b 46 04; refute: still 264/8b0d. Same id/checks/order. */ /* B20R96: id via genuine ushort lvalue (cast-of-int-cell in every named-id form since R79, const id R89, register+const pool R95; lvalue id never tried here, twin EDF0/F7E0/FAC0 R78-R80). Orig a1 mov eax,ds:g 0x47a12e, mov ecx,[eax+0xc] pool, mov ax,[esi+4] id overwriting eax, cmp ax,0x7d0/jae, movzx edx,ax, slot eax=[ecx+edx*4+0x3f54], size 263; obj 264 8b0d g coalesced into pool ecx. Word-field lvalue load is the ax claimant orig shows, distinct from cast movzx claimant, reseeding entry so g seats eax a1 and pool ecx. Frame/EH unchanged (bs scope untouched). Confirm: obj 263, a1 at +0xe, 66 8b 46 04; refute: still 264/8b0d or movzx id load. Same id/checks/values. */ /* B20R89: const id local (plain id since named-id dose; const pool R87/helper-return g R88 kept, obj 264 8b0d vs orig 263 a1 mov eax,ds:g/mov ecx,[eax+0xc] pool, ax id cmp ax,2000). Write-once id claimant reseeds entry colouring so g seats eax and pool ecx. Confirm 263 a1; refute 264. Coordinator dose, worker 429. */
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
    CVehicleW49 *veh; /* B20R106: register dropped from veh (orig mov eax,ds:g/mov ecx,[eax+0xc] pool, slot eax test/store [eax+0xa2], veh dead before bs ctor size 263; obj 264 g coalesced pool ecx, register veh through R102-R104, plain const pool R105). Removing surplus register claimant frees entry colouring g=eax pool=ecx. Confirm: 263 a1 +0xe; refute: 264. Semantics identical) */
    /* B20R107: reversed-subscript SIB order (orig a1 mov eax,ds:g/mov ecx,[eax+0xc] pool/movzx edx,ax/slot eax=[ecx+edx*4+0x3f54] size 263; obj 264 8b0d coalesced, base-first always). Confirm 263 a1 +0xe; refute 264/8b0d. */
    if ((unsigned short)params[1] >= 2000 || !(veh = g_004FC438->m_c->m_3f54[(unsigned short)params[1]] /* B20R122: 16-bit bound cast (orig a1 mov eax,ds:g/mov ecx,[eax+0xc] pool/cmp ax,0x7d0 size 263; obj 264 8b0d g coalesced pool ecx, bound plain int in every form here, ushort bound cast only siblings 47ab50 R100/47ad00 R99). True 16-bit compare pins ax claimant form instead of int-promotion temp, reseeding entry colouring aiming g eax a1, pool ecx. Confirm obj 263 a1 entry; refute still 264/8b0d. Same check/value/order. */ /* B20R115: pointer-arithmetic slot load; orig a1 mov eax,ds:g 0x47a12e, mov ecx,[eax+0xc] pool, movzx edx,ax, slot eax=[ecx+edx*4+0x3f54] size 263, obj 264 8b0d g coalesced ecx. Confirm obj 263 a1 at +0xe; refute still 264/8b0d. */) /* B20R114 fix: enum id needs int cast for reversed subscript (CI 49687321819 C2676) */) /* B20R104: short-circuit bound + assignment-in-condition veh on direct-slot/goto skeleton (orig a1 mov eax,ds:g/mov ecx,[eax+0xc] pool, cmp ax,0x7d0 jae fail-end, slot eax=[ecx+edx*4+0x3f54] test eax je fail-end, size 263; obj 264 8b0d g coalesced into pool ecx). Confirm obj 263 a1 at +0xe; refute still 264/8b0d. */ goto failW49; /* B20R102: goto extraction to end fail block (orig cmp ax,0x7d0 jae 0x47a20f and test eax,eax je 0x47a20f -- both fails land on the single fail epilogue AFTER the success return 1 at 0x47a1f4, mov eax,ds:g a1 / mov ecx,[eax+0xc] pool, size 263; obj 264 8b0d g coalesced into pool ecx through claimant axes R74-R100 and R101 sequential early return 0, goto never tried here). Explicit goto to a trailing fail label mirrors orig block layout exactly (fail epilogue last, success inline), reseeding entry colouring / bs EH-state liveness aiming g eax a1, pool ecx. Confirm obj 263 a1 at +0xe; refute still 264/8b0d (layout inert) or jump-size growth. Semantics identical, signature untouched. */ /* B20R101: pool-fail branch polarity (orig 0x47a12e mov eax,ds:g a1 / 0x47a13a mov ecx,[eax+0xc] pool, cmp ax,0x7d0 jae fail-end 0x47a20f, test eax,eax je fail-end, success return 1 inline, size 263; obj 264 8b0d g coalesced into pool ecx through claimant axes R74-R100, veh always nested-positive if(veh){...return 1} return 0). Sequential if(!veh) return 0, body in bare scope, return 1 fallthrough: fail-block layout + veh/bs liveness reseeds entry colouring aiming g eax a1, pool ecx. Confirm obj 263 a1 at +0xe; refute 264/8b0d or layout size change. Semantics identical, signature untouched. */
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
        /* R143: plain */ /* R136: assume on veh before interior store, veh never assumed here (assume g R134/pool R135 inert); orig slot eax=[ecx+edx*4+0x3f54] 0x47a15c test eax je fail, store [eax+0xa2], entry a1 mov eax,ds:g pool ecx size 263 obj 264 8b0d; sequenced node on veh claimant renumbers entry colouring aiming g eax a1 pool ecx; confirm obj 263 a1 at +0xe, refute still 264/8b0d; semantics identical, guard implies nonzero. */
        veh->m_a2 = params[2]; /* B20R127: scalar interior store restored, aggregate SDwordW49 copy (R117, inert thru R126) removed (orig scalar mov ecx,[esi+8]/mov [eax+0xa2],ecx; obj 264 vs orig 263, 8b0d [g] vs orig a1). Confirm: 263 a1 at +0xe; refute: inert 264/8b0d, then axes-exhausted. */ /* B20R113: pointer-arithmetic interior-cell reads both mentions (orig a1 mov eax,ds:g 0x47a12e, mov ecx,[eax+0xc] pool, ecx=[esi+8] store [eax+0xa2] 0x47a16b, dl=[esi+8] 0x47a1a4, size 263; obj 264 8b0d g coalesced pool ecx, ptr-arith only id R110, pool index R112, id reuse R111). *(params+2) distinct address claimant for esi-base cell vs params[2], reseeding entry colouring aiming g eax a1/pool ecx. Confirm 263 a1 +0xe; refute inert 264/8b0d. Same cell/order/semantics. */
    } {
        CBitW49 bs; /* B20R109: bs copy-init-from-temporary (orig a1 mov eax,ds:g/mov ecx,[eax+0xc] pool size 263; obj 264 8b0d g coalesced pool ecx through entry axes R74-R108, bs construction never dosed). Confirm 263 a1 +0xe; refute 264/8b0d or temp growth. */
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
failW49: /* B20R102 goto target: fail epilogue last, as orig 0x47a20f */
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
