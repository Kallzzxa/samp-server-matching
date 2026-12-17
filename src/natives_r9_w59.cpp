// Batch 20 round 9 worker 59: PAWN natives
// StopPlayerObject / AttachObjectToPlayer /
// SetPlayerWantedLevel / SetPlayerFightingStyle /
// SelectTextDraw.  Shapes copied from matched
// Func00471210 / Func00472B70 in src/smallfuncs32.cpp;
// TU-local structs renamed W59.  Placeholder names encode
// addresses.  Never run the original binary; static only.

extern char g_sz004BE95C[];
extern char g_sz004BE974[];
extern char g_sz004BE978[];
extern char g_sz004BE97C[];
extern char g_sz004BE980[];

struct CBitW59 {
    char _pad[0x114];
    CBitW59();  // 0x0044d8a0
    ~CBitW59(); // 0x0044d9b0
    void Method0044DF40(char *data, int bits, int flag);
    void Method0044DE90(); // WriteBit(1)
    // R34: by-value overloads named as the 3-arg sink
    // (matched w55/w51 shape: value in al, lea ecx,temp
    // / push ecx / lea ecx,bs; the differently-named
    // Write8 member seated dl/eax in F9D0).
    __forceinline void Method0044DF40(unsigned char v)
    {
        Method0044DF40((char *)&v, 8, 1);
    }
    __forceinline void Method0044DF40(unsigned short v)
    {
        Method0044DF40((char *)&v, 16, 1);
    }
    __forceinline void Method0044DF40(float v)
    {
        Method0044DF40((char *)&v, 32, 1);
    }
    // B20R76: unsigned int overload, 16-bit sink (FAC0
    // only; additive, exact-match for a uint argument,
    // existing uchar/ushort/float calls unaffected).
    // Orig FAC0 Write16 stores the full dword edi into
    // the temp home (mov [temp],edi); a ushort param
    // home can force a word store (66 89, +1). A uint
    // by-value home is a dword slot stored as dword.
    __forceinline void Method0044DF40(unsigned int v)
    {
        Method0044DF40((char *)&v, 16, 1);
    }
};

// RakNet BitStream::Write<T> by-value temp shapes.
static __forceinline void Write32W59(CBitW59 *bs, int v)
{
    bs->Method0044DF40((char *)&v, 32, 1);
}
static __forceinline void WriteFloatW59(CBitW59 *bs, float v)
{
    bs->Method0044DF40((char *)&v, 32, 1);
}
static __forceinline void Write16UW59(CBitW59 *bs,
                                      unsigned short v)
{
    bs->Method0044DF40((char *)&v, 16, 1);
}
static __forceinline void Write8W59(CBitW59 *bs,
                                    unsigned char v)
{
    bs->Method0044DF40((char *)&v, 8, 1);
}

#pragma pack(push, 1)
struct CObjW59 {
    char _pad[0x96];
    unsigned char m_96; // moving flag (bit 0)
};

struct CPlayerW59 {
    char _pad[0x301f];
    unsigned char m_301f; // wanted level
    unsigned char m_3020; // fighting style
};
#pragma pack(pop)

struct CPlayerPoolW59 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayerW59 *m_25d84[1000];
    int GetSlotState(unsigned short id)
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
    __forceinline CPlayerW59 *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
    // B20R10F: inline setter for FAC0 (see call site);
    // additive only, no other user in this TU.
    __forceinline void SetStyleW59(unsigned char style,
                                   unsigned short id)
    {
        m_25d84[id]->m_3020 = style;
    }
};

struct CObjPoolW59 {
    char _pad[0xf46280];
    CObjW59 *m_f46280[2000];
    __forceinline CObjW59 *GetPlayer(unsigned short id,
                                     unsigned short oid)
    {
        /* R144: oid check dropped from getter (sole caller
           EDF0 checks objectid>=2000 explicitly; orig one
           cmp di,0x7d0 at 0x47ee3f + si re-cmp 0x47ee4d,
           obj 270 vs orig 292 = two cmp/jae pairs CSE-dropped).
           Confirm: di cmp + eax=[ecx+0x14] + jae, si re-cmp
           emitted, size toward 292; refute: inert 270. */
        if (id >= 1000) {
            return 0;
        }
        return ((CObjW59 **)this)[(id + 1001) * 2000 + oid];
    }
};

struct CNetW59 {
    char _pad[8];
    CPlayerPoolW59 *m_8;
    /* B20R35: asm evidence: EDF0 mov eax,[ecx+0x14] and
       F7E0 mov ecx,[edx+0x14] load the object pool, but
       _pad2[4] seated m_14 at 0x10 (obj 8b5110 at F7E0
       +0x1c).  Two intervening pool pointers (0xc vehicle,
       0x10 pickup) precede it: _pad2[8] puts m_14 at
       0x14.  Only EDF0/F7E0 use m_14 in this TU. */
    char _pad2[8];
    CObjPoolW59 *m_14;
    void Send00493C10(const char *rpc, CBitW59 *bs,
                      unsigned short id, int type);
    void Send00493A40(const char *rpc, CBitW59 *bs,
                      unsigned short id, int type);
};

extern CNetW59 *g_004FC438;

// 0x0047edf0 (StopPlayerObject): playerid/objectid ushort
// locals (SI/DI), connected slot then inline per-player
// object Get (oid<2000 re-check, id<1000 re-check, index
// (id+1001)*2000+oid); only a moving object clears bit 0
// of m_96, writes the objectid and sends the RPC.
/* R143: plain completion, s/w/a/x pragma stack dropped (was R132 s) */
/* R143: w pragma dropped, plain completion. B20R124: w (assume no aliasing across function calls) added, a+x retained (w never scoped on EDF0; x R122 and a R123 inert, obj sinks ecx=[g] past SEH pushes, orig mov edx,[esp+8]/mov ecx,ds:g before 6aff at 0x47edf6/fa, size 292). w reprices call-crossing claimant ranges (params/playerid/objectid across Write/Send, direct-g Send reload 0x47eebb) in the colouring pass seating the entry pair, aiming edx=params/ecx=[g] in the prologue gap. Confirm: 8b542408 8b0d38c44f00 before 6aff, size 292; refute: ecx load still sunk or size moves. Existing restore resets w+a+x; source/semantics/symbol unchanged. */
/* R143: a pragma dropped, plain completion. B20R123: assume-no-aliasing a added, x retained (a never scoped on EDF0; x R122 inert, obj sinks ecx=[g] past SEH pushes, orig mov edx,[esp+8]/mov ecx,ds:g before 6aff at 0x47edf6/fa, size 292). a frees the [ecx+8] pool and [ecx+0x14] objPool loads from assumed aliasing with params, reseeding entry colouring toward edx=params/ecx=[g] in the prologue gap. Confirm: 8b542408 8b0d38c44f00 before 6aff, size 292; refute: ecx load still sunk or size moves. Existing restore resets a+x; source/semantics/symbol unchanged. */
/* R143: x pragma dropped, plain completion. B20R122: Pentium-Pro scheduling scoped to EDF0 only, no optimize pragma ever in this TU; orig edx=params/ecx=[g] before SEH pushes, obj sinks ecx past pushes thru R121. Confirm 8b542408 8b0d38c44f00 before 6aff size 292; refute inert/size moves. Restore after function below. */
int Func0047EDF0(void * const, int * const params) /* R142: plain tail completion */ /* B20R127: unnamed amx formal, register+const kept (named in every EDF0 form; unnamed only siblings FAC0 R123/F9D0 R126 inert there). Orig edx=params/ecx=[g] before SEH pushes, size 292=292. Confirm: 8b542408 8b0d38c44f00 before 6aff; refute: inert. Mangling unchanged. */ /* B20R98: register added const amx (orig mov edx,[esp+8]/mov ecx,[g] before SEH pushes size 292; const amx R92, register amx twin F7E0 R93, combo never here). Extra write-once formal claimant reseeds entry colouring edx=params/ecx=[g]. Mangling/semantics unchanged. Confirm loads before 6aff 292; refute inert. */ /* B20R92: const amx added to register-const params R87 (orig mov edx,[esp+8] params 0x47edf6, mov ecx,[g] net 0x47edfa, both before SEH pushes 0x47ee00, mov eax,[ecx+8] pool, si=[edx+4] cmp 0x3e8, di=[edx+8] cmp 0x7d0, size 292; amx never used in body, plain in every prior form, register-const net R86, explicit check R88/R89, register-const pool R90, register-const objPool R91). Write-once amx formal claimant reseeds entry colouring aiming edx=params and ecx=[g] in the prologue gap as orig. Mangling QAXQAH, units.csv update needed. Confirm: 8b542408 8b0d38c44f00 before 6aff, size 292; refute: inert, ecx load still sunk. Coordinator dose, worker 429. */ /* B20R87: const-qualified register params. Orig mov edx,[esp+8] params at 0x47edf6, mov ecx,[g] net at 0x47edfa, both before push -1/push handler/push eax SEH sequence at 0x47ee00, then mov eax,[ecx+8] pool; edx=params retained unmodified for mov si,[edx+4] (0x47ee19) and mov di,[edx+8] (0x47ee3b). Obj sinks ecx=[g] past the SEH pushes (+0xa) under register params R37, register-const net R86, const pool R84 and Send-through-net R85; const params never tried here. Write-once edx claimant heading the chain should keep mov ecx,[g] in the prologue gap as in orig. Same values/checks. Confirm: 8b542408 8b0d38c44f00 before 6aff at +0x6; refute: ecx load still after SEH pushes or params spills to a frame slot */
{
    /* R140: plain entry region, assume/register-ref pool/register-const ids dropped (E7; orig edx=params/ecx=[g] before SEH pushes, pool transient eax, obj 292 exact ecx sunk). Confirm loads before 6aff size 292; refute sunk/g reload. */ /* R139: assume on params at entry (no __assume anywhere in this TU through R138; orig mov edx,[esp+8] params 0x47edf6 derefed [edx+4]/[edx+8] with no null test, mov ecx,ds:g 0x47edfa before SEH pushes, size 292=292, obj sinks ecx=[g] past pushes). Sequenced node on the edx params claimant before pool-ref birth renumbers entry colouring aiming edx=params/ecx=[g] in prologue gap. Confirm: 8b542408 8b0d38c44f00 before 6aff, size 292; refute: inert, ecx load still sunk. Semantics/mangling unchanged. */
    /* B20R37: register hint on params.  Asm prologue:
       mov eax,fs:0 / mov edx,[esp+8] params / mov
       ecx,[g] net / SEH pushes / mov eax,[ecx+8] pool.
       Obj sinks ecx=[g] past the SEH pushes (CI +0xa).
       Prior axes: net register/volatile/ref/coupling,
       pool decl order, params-derived locals first --
       never a register hint on the params parameter
       itself, the first claimant (edx) in orig.  Making
       params the explicit register claimant heads the
       load chain so ecx=[g] follows in the SEH gap.
       Mangling unchanged, same values/checks. */
    // Fix4: pass playerid local (si) to GetPlayer, not
    // params[1] -- orig re-cmp si,1000 with no reload of
    // params[1]; the int arg reload/truncation cost +1.
    // Fix3: orig ecx=net retained for the m_14 load,
    // eax=pool; net/pool locals (inline g accesses
    // reload/re-encode g, obj +1).
    /* B20R20: register hint dropped from net (ndiff=4
       at +0xa: orig interleaves mov ecx,[g] into the
       SEH setup, obj emits SEH pushes then push eax;
       prior axes were mf form/guard shape/decl order,
       never net's register claimant). */
    /* B20R21: volatile read of g for net (size already
       equal, ndiff=4 at +0xa: orig mov ecx,[g] sits
       BEFORE the SEH push -1/push handler, obj emits
       the SEH pushes first and loads net after; prior
       axes were mf form/guard shape/decl order and
       net's register hint R20, never the load's
       volatility).  A volatile load cannot be sunk
       past the SEH registration sequence, so VC7.1
       must schedule the identical 8b0d encoding in
       the prologue gap as in orig, with no size or
       semantics change (one read of g, same value). */
    /* B20R23: assignment-expression coupling of net
       into pool's initializer (size equal, ndiff=4 at
       +0xa: orig mov ecx,[g] before the SEH pushes,
       obj sinks the load after them; prior axes were
       net's register hint R20, volatile load R21, mf
       form and decl order -- never coupling the two
       loads).  Declaring net uninitialized and
       assigning it as a subexpression of pool's
       initializer makes the g load the head of one
       indivisible load chain (ecx=net, eax=[ecx+8])
       that VC7.1 schedules as a unit in the prologue
       gap, instead of a free-standing load it can
       sink past the SEH registration.  Same single
       read of g, same values, no size change. */
    /* B20R25: net bound through a reference local
       (size equal, ndiff=4 at +0xa: orig mov ecx,[g]
       before the SEH pushes, obj sinks the load after
       them; prior axes were net register hint R20,
       volatile g load R21, assignment coupling R23,
       eager objPool R24, mf form and decl order --
       never a reference binding).  Binding netRef
       dereferences g at the declaration point, so the
       8b0d load is a definition the scheduler must
       place before every netRef use and cannot sink
       past the SEH registration the way the free
       pointer load sinks; net=&netRef CSEs to the
       same ecx value for objPool/guard.  Same single
       read of g, same values, no size change. */
    /* B20R27: net pointer local eliminated, netRef used
       directly (size equal, ndiff=4 at +0xa; prior axes
       net register hint/volatile g/assignment coupling/
       eager objPool/reference binding/pool register --
       net always remained a separate claimant whose
       push eax sits at +0x11 where orig has ff).  With
       only the reference, &netRef is the g value itself
       and the 8b0d load heads the pool/objPool chain
       with no extra claimant to schedule after the SEH
       pushes.  Same single g read, same values. */
    /* B20R31: params-derived locals declared before
       net/pool, plain net/pool pointers.  Asm evidence:
       orig prologue is mov edx,[esp+8] (params) THEN
       mov ecx,[g] THEN SEH pushes, mov eax,[ecx+8];
       ecx=net retained for [ecx+0x14] at +0x54.  Prior
       reference/register/eager claimants all sank the
       g load after the SEH pushes; declaring playerid/
       objectid first mirrors orig load order so the
       params load heads the chain and ecx=[g] follows
       in the SEH gap.  Same values/checks. */
    /* B20R32: orig-asm reconstruction. Asm: edx=params,
       ecx=[g] net BEFORE SEH pushes, eax=[ecx+8] pool;
       si=word params[1] cmp 1000, slot=[eax+si*4+0x24de4];
       only then di=word params[2] cmp 2000, eax=[ecx+0x14]
       objPool, re-cmp si,1000, index (si+1001)*2000+di.
       No eager objectid/objPool/playerid2 claimants
       (R31 declared all upfront, g load sank past SEH);
       objectid/obj declared at orig load points. */
    /* B20R35: net/pool declared before playerid.  Asm:
       edx=params, ecx=[g] net, SEH pushes, eax=[ecx+8]
       pool, si=word params[1].  Playerid-first (R31-R34)
       sank the g load past the SEH pushes (CI +0xa);
       heading with the net->pool chain (FAC0/F7E0 shape,
       net load before SEH) lets params load first and
       ecx=[g] follow in the prologue gap. */
    /* B20R36: pool declared (uninitialized) before net,
       pool assigned from net in a separate statement.
       Asm: mov edx,[esp+8] params, mov ecx,[g] net BEFORE
       SEH pushes, mov eax,[ecx+8] pool after SEH reg;
       obj sinks ecx=[g] past the pushes (CI +0xa).  Prior
       axes: register/volatile/ref net, coupling, eager
       objPool, params-first, net-first initializer -- never
       pool-first declaration order with assignment split.
       Pool as first claimant (eax) and net second (ecx)
       mirrors orig claim order; the assignment statement
       makes net's load head a statement the scheduler
       places in the prologue gap. Same values/checks. */
    /* B20R38: single-statement coupling pool=(net=g)->m_8
       with pool declared first, net second uninitialized.
       Asm: mov edx,[esp+8] params, mov ecx,[g] net BEFORE
       SEH pushes, mov eax,[ecx+8] pool after SEH reg.
       R36 split assignment sank ecx=[g] past pushes (CI
       +0xa orig=8b obj=6a); R23 coupling had net declared
       first. Pool first claimant (eax), net subexpression
       head (ecx) makes g-load+pool-load one chain headed
       in prologue gap. Same single g read/values. */
    /* B20R39: pool local eliminated, net only. Asm: edx=params,
       ecx=[g] net before SEH pushes, eax=[ecx+8] pool transient
       after SEH reg, si=params[1]; pool used once for slot test,
       ecx=net retained to [ecx+0x14]. Obj sinks ecx=[g] past SEH
       pushes (CI +0xa) with pool as extra first claimant (R38
       coupling); single net claimant + fresh net->m_8 in guard
       mirrors orig transient eax pool load. Same checks/values. */
    /* B20R40: register net combined with register params
       (R37). Asm: edx=params, ecx=[g] net before SEH
       pushes, eax=[ecx+8] pool; obj sinks ecx=[g] past
       pushes (CI +0xa). Register net alone predates
       register params; both explicit claimants mirror
       orig edx/ecx claim order in prologue gap. */
    /* B20R86: register const net. Asm mov edx,[esp+8]
       params, mov ecx,[g] net BEFORE SEH pushes, mov
       eax,[ecx+8] pool, ecx=net retained to objPool
       load, rematerialised mov ecx,[g] at Send.
       Register net R40 predates const claimants R84
       and Send-through-net R85; plain const net lets
       g load sink past SEH pushes. Register+const =
       explicit write-once ecx claimant heading
       net->pool chain, twin F7E0/FAC0 form. Same read. */
    /* B20R119: net claimant dropped, pool local only from g, objPool via inline g->m_14 (matched w58 0x47e690 template: player-pool local forces g load into prologue, g stays unnamed CSE temp retained ecx for m_14; net local in every EDF0 form since R20 except netRef R25-R27, never pool-only under goto R103/getter R117/obj-collapse R118; orig 8b542408 8b0d[g] before 6aff, eax=[ecx+8], eax=[ecx+14], size 292 ndiff4 at +0xa). Confirm loads before 6aff size 292; refute g reload at objPool (+1) or load still sunk. */
    /* B20R43: pool local restored alongside R41 direct
       slot test. Asm: ecx=[g] net retained, eax=[ecx+8]
       pool, si=params[1] cmp 0x3e8, movzx edi,si,
       eax=[eax+edi*4+0x24de4] slot test, later
       eax=[ecx+0x14]. Obj +2 (294 vs 292) with direct
       net->m_8->m_24de4 chain and no pool claimant;
       named pool (eax) + direct slot is untried combo. */
    /* B20R76: register hint dropped from pool. Asm:
       eax=[ecx+8] pool is transient (slot test only,
       ecx=net retained to [ecx+0x14]); obj 282 vs
       orig 292 after R75 identity helper let VC7.1
       CSE the getter re-cmp si,0x3e8 + jae (-11).
       Fresh-cast getter arg below restores that
       re-check (R33 form, 293 config); plain pool
       (transient eax, no retained claimant) is the
       untried -1 axis on top of R73/R74. */
    register CNetW59 *net(g_004FC438); /* R152: register added to direct-init net (direct-init R151, register net only pre-plain eras, combo with R150 register ids never; orig edx=params/ecx=[g] before SEH pushes, ecx retained [ecx+8]->[ecx+0x14], obj 270 vs orig 292). Confirm loads before 6aff, size toward 292; refute inert 270/ecx sunk. */ /* B20R151: direct-init net birth, copy-init dropped (copy-init plain R147, const/register net only pre-plain eras, direct-init never on EDF0 net; orig mov edx,[esp+8] params/mov ecx,ds:g before SEH pushes, ecx=net retained [ecx+8] pool -> [ecx+0x14] objPool, obj 270 vs orig 292). Direct-init claimant birth reseeds entry colouring aiming ecx=[g] in prologue gap and retained-net seating. Confirm: 8b542408 8b0d38c44f00 before 6aff, size moves toward orig 292; refute: inert at 270 or ecx load still sunk past SEH pushes. Same value/checks, mangling unchanged. */ /* R147: plain net local restored, pool/objPool via net (orig ecx=net retained [ecx+8] 0x47ee0f -> [ecx+0x14] 0x47ee44, no g reload between; obj 270 vs orig 292). Confirm: single ecx=net, size toward 292; refute: inert 270/net spill. Send stays direct-g. */
    CPlayerPoolW59 * const pool(net->m_8); /* R157: const direct-init pool claimant, plain copy-init dropped (const pool only pre-plain R84/R90, register-ref R138, combo never EDF0, twins F9D0 R154/FAC0 R155; obj270 vs orig292, orig mov eax,[ecx+8] pool write-once 0x47ee0f, ecx=net retained to [ecx+0x14] 0x47ee44). Confirm size toward 292, 8b4108 seating; refute inert/size moves. */ /* R138: register hint on pool reference (plain ref since R133; register only on pool pointer pre-ref, dropped R76/register-const R90, never register-reference under s R132/bs-plain R134/mf R135-136/scope R137). Orig mov edx,[esp+8] params 0x47edf6, mov ecx,ds:g 0x47edfa before SEH pushes, mov eax,[ecx+8] pool 0x47ee0f transient, size 292=292, obj sinks ecx=[g] past pushes. Explicit register claimant for pool address reseeds entry colouring aiming edx=params/ecx=[g] in prologue gap. Same value/checks/order, mangling unchanged. Confirm: 8b542408 8b0d38c44f00 before 6aff, size 292; refute: inert, ecx load still sunk, or size moves. */ /* R133 */ /* B20R125: pool direct-init birth, copy-init dropped (claimant-birth axis; pool copy-init in every EDF0 form through net-drop R119 and playerid/objectid/mf direct-init R120/R121/R116, pool direct-init proven form on F7E0 R113/F9D0 R120/FAC0 R121, never EDF0). Orig mov edx,[esp+8] params 0x47edf6, mov ecx,ds:g 0x47edfa, both before SEH pushes, mov eax,[ecx+8] pool 0x47ee0f, size 292; obj sinks ecx=[g] past pushes thru a/w/x pragmas R122-R124. Direct-init pool claimant reseeds entry colouring aiming edx=params/ecx=[g] in prologue gap. Same value/checks/order, mangling unchanged. Confirm: 8b542408 8b0d38c44f00 before 6aff, size 292; refute: inert, ecx load still sunk, or size moves. */ /* B20R90: register+const pool. Orig mov edx,[esp+8] params 0x47edf6, mov ecx,[g] net 0x47edfa, both before SEH pushes 0x47ee00, mov eax,[ecx+8] pool 0x47ee0f transient eax, ecx=net retained to mov eax,[ecx+0x14] 0x47ee44. Tried register pool alone dropped R76, plain pool, const-only pool since R84, Send-through-net R85, register-const net R86, const-register params R87, explicit objectid check R88/R89; register+const pool never combined. Write-once eax claimant second link net-to-pool chain should pull mov ecx,[g] into prologue gap ahead of SEH pushes instead of sinking past. Same value/checks/order, top-level register/const unmangled. Confirm: 8b542408 8b0d38c44f00 before 6aff at +0x6 size 292; refute: ecx load after SEH or pool spills. B20R84 const pool: orig mov edx,[esp+8]/mov ecx,[g] before SEH pushes/mov eax,[ecx+8] pool transient eax, ecx=net retained to [ecx+0x14]; obj sinks ecx=[g] past SEH pushes (+0xa). Register pool dropped R76, plain pool since; const write-once pool claimant untried, heads net->pool chain in prologue gap */
    /* B20R59: register playerid (esi claimant). Asm:
       mov si,[edx+4]/cmp si,0x3e8/movzx edi,si slot
       index, re-cmp si,0x3e8, Send push esi. Obj +1
       (293 vs 292) through R57; register hints tried
       on params/net/pool, never on playerid/objectid
       (esi/edi) themselves. Same value/checks. */
    /* B20R80: playerid/objectid inits via genuine
       ushort lvalues (one dose, two sites; twin of
       FAC0 R78 / F7E0 R79). Asm: mov si,[edx+4]/
       cmp si,0x3e8, movzx edi,si slot index, later
       mov di,[edx+8]/cmp di,0x7d0 -- partial-
       register word field loads, upper esi/edi
       untouched (edi upper zero from the earlier
       movzx edi,si, which is what makes the
       Write16 mov [temp],edi dword store exact).
       Cast-of-int-cell inits are the constant in
       every EDF0 form through R79 register obj;
       they can emit movzx esi/edi,word wider
       claimants and break the edi upper-zero
       interlock. Typed lvalues mirror the orig
       si/di loads and claim order exactly. Same
       values/checks/bits. */
    register const unsigned short playerid( /* R154: const added to register playerid (obj 270 vs orig 292; const playerid only oversize-era R113, never with register ids R150 + register net R152 + lvalue getter arg R153); orig mov si,[edx+4]/cmp si,0x3e8 0x47ee19-1d, re-cmp si,0x3e8/jae 0x47ee4d-52, push esi Send arg 0x47eeb5, edx=params/ecx=[g] before SEH pushes 0x47edf6-fa; confirm=size 270 toward 292, si held single-load to push esi, loads before 6a ff; refute=inert 270 or playerid spills/extra movzx */ /* B20R150: register id claimant pair restored (obj 270 vs orig 292; register ids only oversize R59, plain R140, net R147). Orig push esi/mov si,[edx+4] held to Send, push edi/mov di,[edx+8] held to Write16. Confirm toward 292 si/di push esi/edi; refute inert 270/stack homes. */ /* R140: plain playerid */ /* B20R120: playerid direct-init birth, copy-init dropped (claimant-birth axis, twin mf R116/style R116/objectSlot R116/pool F7E0 R113; playerid copy-init in every EDF0 form through net-drop R119). Orig mov si,[edx+4] write-once si held to push esi at Send, size 292. Confirm 8b542408 8b0d[g] before 6aff, single si load, size 292; refute inert or size moves. */ /* B20R113: const added to register playerid (orig 47ee19 mov si,[edx+4]/cmp si,0x3e8/jae fail, movzx edi,si slot index, re-cmp si,0x3e8 47ee4d, index (si+1001)*2000+di, push esi Send arg 47eeb5 -- si write-once held across bs ctor/Write16 to Send, never reseated; playerid register R59/ushort-lvalue R80, const claimants net R86/pool R90/objPool R91/params R87/amx R92 and const drops obj R111/mf R112 prior, playerid const never). Confirm 8b542408 8b0d38c44f00 before 6aff, single si load held to push esi, size 292; refute inert ecx=[g] sunk past SEH, playerid spills, or size moves) */
        *(unsigned short *)(params + 1));
    /* B20R41: direct slot test instead of GetSlotState.
       Asm: eax=[ecx+8] pool, si=params[1] cmp 0x3e8 jae,
       movzx edi,si, eax=[eax+edi*4+0x24de4], test eax --
       no int return materialized. Prior axes all kept
       GetSlotState (register/volatile/ref/coupling net,
       register params R37+R40) and ecx=[g] sank past SEH
       pushes (CI +0xa); removing the getter claimant
       heads the net->pool->slot chain in prologue gap. */
    /* B20R93: outer guard inverted to negated
       conjunction with early return (branch-form
       axis; prior sweeps were claimant/register/
       const/ref/volatile forms and Write16/Send
       forms, nested-positive guard in every form).
       Orig: si cmp 0x3e8 jae fail, movzx edi,si,
       eax=[eax+edi*4+0x24de4], test eax je fail,
       success fallthrough to shared fail epilogue
       at end. Early-return layout reseeds block
       placement/prologue scheduling aiming
       8b542408 8b0d38c44f00 before SEH pushes.
       Same checks/order (short-circuit keeps slot
       access guarded), same return values.
       Confirm: cmp si,0x3e8 jae + test eax je to
       fail epilogue, size 292; refute: inert,
       ecx=[g] still sunk past SEH pushes, or a
       duplicate fail epilogue grows size. */
    /* B20R101: pool-getter idiom restored for the outer
       guard (BRIEF: inline member GetSlotState with the
       bounds check inside; manual check at call site is
       the form since R41 direct slot test, through
       R93-R100 branch/direct-index/const-ref-write
       skeleton -- getter never combined with that
       skeleton). Orig si cmp 0x3e8 jae fail, movzx
       edi,si, eax=[eax+edi*4+0x24de4] slot, test eax
       je fail, edx=params/ecx=[g] before SEH pushes,
       size 292. Getter param home + int-return test
       claimant reseeds entry colouring aiming the
       prologue-gap loads; same checks/order/return,
       shared decl untouched (matched FC10 caller
       unaffected). Confirm: 8b542408 8b0d38c44f00
       before 6aff, cmp si/test eax, size 292; refute:
       ecx=[g] still sunk past SEH pushes or getter
       return materialises extra test/size moves. */
    if (!pool->GetSlotState(playerid)) { /* R140: pool ptr */ /* B20R103: goto extraction to one shared fail epilogue (branch-layout axis; no goto in EDF0 in any prior form -- R93-R95 inverted guards to early returns, R101 restored getter, all fail paths still separate return 0 statements). Orig every fail (si jae 0x47ee23, slot je 0x47ee35, di jae 0x47ee47, si re-cmp jae 0x47ee52, obj je 0x47ee71, mf je 0x47ee7f) jumps to the ONE shared epilogue at 0x47eefb. Routing all five guards to a single fail label mirrors that block layout and reseeds prologue scheduling aiming mov edx,[esp+8]/mov ecx,[g] before SEH pushes. Same checks/order/values, bs never constructed on fail paths. Confirm: all fail branches target one epilogue, 8b542408 8b0d38c44f00 before 6aff, size 292; refute: inert (ecx=[g] still sunk) or duplicated epilogue/size moves. */
        goto fail103;
    }
    { /* B20R43: retained pool eax, see decl */
        /* B20R48: objectid widened to unsigned int.
           Asm: mov di,[esi+8] cmp di,0x7d0, Write16
           mov [temp],edi full dword store -- edi upper
           known zero (movzx edi,si earlier). Obj +1
           (293 vs 292) with ushort objectid + coupled
           wt.x assignment: int conversion of the
           ushort local costs a movzx/copy byte. Uint
           local (movzx edi,word load, same length;
           GetPlayer ushort param truncates for cmp
           di) stores edi directly. Same value. */
        /* B20R50: objectid back to unsigned short,
           member Write16 overload retained. Asm: mov
           di,[edx+8]/cmp di,0x7d0, index movzx edx,di,
           Write16 lea eax,temp/mov [temp],edi dword
           store with edi upper already zero from the
           earlier movzx edi,si. Obj +1 (293 vs 292)
           under uint objectid + member overload (R49)
           and uint+wrapper (R48); ushort objectid was
           only tried with wrapper temps (R46/R47),
           never with the member overload whose ushort
           param home is the dword temp slot. Same
           value/checks/bits. */
        /* B20R54: objectid unsigned int + R53 dword-temp
           Write16 helper. Asm: mov di,[edx+8] cmp di,0x7d0,
           movzx edx,di index, mov [temp],edi dword store.
           Uint load movzx edi,word same length, index
           mov edx,edi 1B shorter; getter/helper ushort
           params truncate for cmp/store. Obj +1. */
        /* B20R59: register objectid (edi claimant, see
           playerid note above): mov di,[edx+8]/cmp
           di,0x7d0/movzx edx,di index/Write16 mov
           [temp],edi. */
        /* B20R74: objectid ushort register local.
           Asm: mov di,[edx+8]/cmp di,0x7d0/movzx
           edx,di index/Write16 mov [temp],edi dword
           store (edi upper zero from movzx edi,si).
           Uint objectid (R54/R59) + R73 member
           param-home cast can keep a word home
           store (66 89, +1); ushort di claimant
           with member overload was last tried R50,
           before R56 direct m_96, R57 late objPool
           and R59 register playerid. Same value. */
        register const unsigned short objectid( /* R155: const register objectid (const oversize R115 plain R140, never with R150-R154 set, obj270 vs orig292; orig mov di,[edx+8]/cmp di,0x7d0 0x47ee3b-3f write-once to 0x47eeaa). Confirm toward292 single di load before 6aff; refute inert270/spill. Semantics identical. */ /* R140: plain objectid */
            *(unsigned short *)&params[2]); /* B20R121: objectid direct-init birth, copy-init dropped (claimant-birth axis, twin playerid R120 in this unit, mf R116; objectid copy-init in every EDF0 form through net-drop R119 and playerid direct-init R120). Orig mov di,[edx+8] write-once di held to Write16 dword temp store, edx=params/ecx=[g] before SEH pushes, size 292. Confirm 8b542408 8b0d38c44f00 before 6aff, single di load, size 292; refute inert or size moves. */ /* B20R115: const added to register objectid (orig mov di,[edx+8] 0x47ee3b write-once, cmp di,0x7d0, movzx edx,di index add, mov [temp],edi Write16 dword store, edx=params/ecx=[g] before SEH pushes, size 292; playerid const R113, objectid plain register since R59/R74, const never on this claimant, distinct from R104 index-swap/R105 implicit Write16/R106 fresh-g Send/R107 bs-ref/R108 mf-flatten/R109 pointer-arith/R110 mf-equality/R111 obj const-drop/R112 mf const-drop). Confirm: 8b542408 8b0d38c44f00 before 6aff, single di load held to Write16 temp, size 292; refute: inert, ecx=[g] still sunk past SEH pushes. */
        /* R33: fresh cast params[1] to object getter
           (obj -11 = cmp si,1000 + jae re-check CSE'd
           against GetSlotState via named playerid;
           w14 pattern: fresh cast re-check not CSE'd,
           orig re-cmp si before index). */
        /* B20R57: late objPool local split from getter
           chain, declared at orig load point. Asm: di=
           params[2] cmp di,0x7d0, mov eax,[ecx+0x14]
           objPool, jae fail, re-cmp si,0x3e8, index
           (si+1001)*2000+di, ecx=object. Obj +1 (293 vs
           292) under R54 uint objectid, R55 uint Write16
           helper and R56 direct m_96 byte (inert); eager
           objPool (R24, declared upfront) sank the g load,
           but a named objPool claimant (eax) declared
           here, after objectid and before the getter,
           mirrors orig eax load/check interleave. Same
           pool/checks/index. */
        /* B20R83: register objPool (eax claimant). Orig:
           mov di,[edx+8]/cmp di,0x7d0/mov eax,[ecx+0x14]
           objPool/jae/re-cmp si/index/mov ecx,[eax+ecx*4].
           Register hints here were tried on params/net/
           pool/playerid/objectid/obj/mf, never objPool;
           explicit eax claimant at its orig load point
           heads the getter index chain. Same pool/checks. */
        /* B20R91: register const objPool (twin F7E0
           R86, never EDF0: register-only objPool
           since R83). Orig mov di,[edx+8] 0x47ee3b,
           cmp di,0x7d0, mov eax,[ecx+0x14] objPool
           0x47ee44, jae fail, re-cmp si,0x3e8, index
           in ecx, mov ecx,[eax+ecx*4] object -- eax
           objPool is a write-once transient, dead
           after the object load, never modified.
           Adding const under the R87 const params,
           R88/R89 explicit check and R90 register
           const pool context pins this last plain
           register claimant in orig claim order
           without touching values, checks or index.
           Confirm: 66 81 ff d0 07 8b 41 14 0f 83
           order and size 292; refute: objPool spills
           to a frame slot or size moves. */
        CObjPoolW59 * const objPool(*(CObjPoolW59 * volatile *)&net->m_14); /* R159: volatile objPool member read on const direct-init claimant (obj 270 vs orig 292; const direct-init R158, volatile only on net/g in old eras here, never on the m_14 member read). Orig mov di,[edx+8]/cmp di,0x7d0 0x47ee3b-3f, mov eax,[ecx+0x14] objPool 0x47ee44, jae fail 0x47ee47, re-cmp si,0x3e8 0x47ee4d. Sequenced volatile read pins objPool load between cmp and jae, resisting sink/CSE of the getter chain. Confirm: 66 81 ff d0 07 then 8b 41 14 then jae, size toward 292; refute: inert 270 or size moves. Same value/checks/order. */ /* R158: const direct-init objPool claimant, split decl/assign dropped (split plain since R129/R147, register-const objPool only pre-plain R91 copy-init era, const+direct-init combo never with register net R152/register-const ids R154-R155/register obj R156/const pool R157; obj270 vs orig292, orig mov eax,[ecx+0x14] objPool write-once transient 0x47ee44 dead after index load 0x47ee6c, cmp di,0x7d0 before it). Write-once eax claimant reseeds colouring toward edx=params/ecx=[g] prologue pair and si re-cmp. Confirm size toward 292, 8b4114 single load; refute inert 270/objPool spill. Semantics identical. */ /* B20R129: comma-interleave objPool load between objectid cmp and jae (decl-before-getter every dose, explicit checks R88/R89 inert, size292 seating). Orig cmp di,0x7d0/mov eax,[ecx+0x14]/jae. Confirm 66 81 ff d0 07 8b 41 14 0f 83 single cmp 292; refute dup cmp/spill. */
        if (0x7d0 <= objectid) { /* R165: hex bound literal, orig cmp di,0x7d0 (coordinator fill-in, worker 429). Confirm seating toward orig; refute inert. */ /* B20R160: constant-first objectid bound guard (id-first >= in every EDF0 form; flipped only siblings F7E0 R115/F9D0 R113/FAC0 R128, never here; obj 270 vs orig 292). Orig mov di,[edx+8]/cmp di,0x7d0 0x47ee3b-3f, mov eax,[ecx+0x14] objPool 0x47ee44 before jae fail 0x47ee47. Operand-order flip reseeds di claimant and the volatile objPool load R159 scheduling across the guard. Same check/values/order. Confirm: size toward 292, 668b7a08 6681ffd007 8b4114 before 0f83 jae; refute: inert 270 or size moves. */
            goto fail103;
        }
        /* B20R89: R88 explicit objectid check moved
           after objPool decl (orig 292B: mov di,[edx+8]/
           cmp di,0x7d0/mov eax,[ecx+0x14] objPool/jae
           fail/re-cmp si,0x3e8 -- objPool load sits
           BETWEEN cmp and jae). R88 check-before-decl
           bars hoisting the load above the return
           branch; decl-then-explicit-check (getter oid
           re-check still CSEd, fresh-cast si re-cmp
           kept) frees VC7.1 scheduler to interleave
           cmp/load/jae as orig. Net already derefed
           for pool, load side-effect free, same checks
           and return. Confirm: 66 81 ff d0 07 8b 41 14
           0f 83 in that order, size 292; refute: load
           before cmp or jae before load. */
        /* B20R117: inline object getter restored as one
           unit (oid check, pid re-check, index inside
           GetPlayer; explicit checks + direct index since
           R88/R96, getter never combined with goto R103,
           const-ref Write16 R100, fresh-g Send R106,
           const playerid/objectid R113/R115). Orig cmp
           di,0x7d0, mov eax,[ecx+0x14] objPool, jae, cmp
           si,0x3e8, jae, index (si+1001)*2000+di, test
           ecx, size 292. Fresh-cast pid arg keeps re-cmp
           un-CSEd vs GetSlotState(playerid) (R33); null
           return folds oid/pid/slot fails to fail103.
           Confirm cmp di then objPool load then jae, cmp
           si jae, 8b542408 8b0d38c44f00 before 6aff,
           size 292; refute inert, ecx load still sunk,
           or duplicate cmp. Same checks/index/values. */
        register CObjW59 *obj = /* R156: register obj claimant on plain skeleton (obj 270 vs orig 292; register obj only old skeleton R79/R99/R111, never with register ids R150 + register net R152 + lvalue getter arg R153 + register-const playerid R154/objectid R155); orig obj ecx write-once mov ecx,[eax+ecx*4] 0x47ee6c, test ecx,ecx/je fail 0x47ee6f-71, mov al,[ecx+0x96] 0x47ee77, edx=params/ecx=[g] before SEH pushes 0x47edf6-fa; explicit ecx claimant reseeds entry colouring and getter index chain. Confirm size toward 292, single test ecx je, loads before 6a ff; refute inert 270 or obj spills. Same getter/checks/index/values. */ /* B20R118: obj117 alias collapsed into single obj claimant, redundant second null retest dropped (alias+retest artifact of R117 getter restoration; orig single mov ecx,[eax+ecx*4] slot load, test ecx,ecx, je fail 0x47ee6c-71, then mov al,[ecx+0x96] -- one ecx claimant, one test; retest drops twin F7E0 R110/R111, FAC0 R110, never EDF0 obj). Confirm single test ecx je fail, 8b542408 8b0d38c44f00 before 6aff, size 292; refute inert or size moves. Same getter/checks/index/values. */
            objPool->GetPlayer(*(unsigned short *)&params[1], /* R153: getter pid arg via genuine ushort lvalue (cast form R33/R76/R117, raw int cell R146, named playerid CSE-dropped; lvalue arg never in EDF0, only sibling getters F7E0/F9D0); orig re-cmp si,0x3e8/jae 0x47ee4d-52 before index, obj 270 vs orig 292; confirm=cmp si,0x3e8+jae emitted before (si+1001)*2000 index, size 270 toward 292; refute=inert 270 (CSE vs register playerid) or extra movzx load */ /* R146: implicit truncation cast dropped (obj 270 vs orig 292; orig cmp si,0x3e8/jae getter re-check 0x47ee4d-52 CSE-dropped via proven playerid+explicit cast, w30-proven breaker guard-on-local pass raw params; never tried EDF0, r145 volatile variant reverted not reproposed). Confirm cmp/jae emitted size toward 281+; refute inert 270/extra movzx. Same value/checks/index. */
                               objectid);
        if (!obj) { /* B20R88: explicit objectid bound check before objPool load. Orig mov di,[edx+8]/cmp di,0x7d0/mov eax,[ecx+0x14] objPool/jae fail/re-cmp si,0x3e8 -- one di cmp with objPool load interleaved between cmp and jae; bound cmp currently only inside inlined GetPlayer after objPool decl. Explicit check at objectid birth mirrors orig check order, getter oid re-check CSEs away (objectid proven <2000), playerid re-cmp kept via fresh cast below. Same checks/values, return 0 merges to shared fail epilogue (no bs yet). Confirm: cmp di,0x7d0 then mov eax,[ecx+0x14] then jae, size 292; refute: duplicate cmp di, objPool load still after jae, or size moves */
            goto fail103;
        }
        /* B20R76: fresh cast (ushort)params[1] restored
           (R75 identity helper on live playerid proved
           the value equal and CSE'd away orig re-cmp
           si,0x3e8/jae, obj 282 vs 292; fresh cast is
           the R33 form that kept the re-check). */
        /* B20R79: register obj (ecx claimant). Asm:
           index in ecx, mov ecx,[eax+ecx*4] object,
           mov al,[ecx+0x96] test/and/store. Register
           hints tried on params/net/pool/playerid/
           objectid, never obj. Same getter/checks. */
        /* B20R96: object getter dropped, direct index with fresh-cast explicit re-check (getter param homes in every prior form; explicit objectid check R88/R89 + branch inversions R93-R95 kept the inlined getter). Orig cmp si,0x3e8/jae fail 0x47ee4d, movzx ecx,si/add ecx,0x3e9/imul ecx,0x7d0/movzx edx,di/add ecx,edx/mov ecx,[eax+ecx*4] 0x47ee58-0x47ee6c, eax=objPool from [ecx+0x14]. Fresh cast keeps the re-cmp un-CSEd (R33), direct (playerid+1001)*2000+objectid index removes getter id/oid param claimants, reseeding entry colouring aiming mov edx,[esp+8]/mov ecx,[g] before SEH pushes 0x47ee00. Frame/EH unchanged (bs scope untouched). Confirm: 8b542408 8b0d38c44f00 before 6aff, single re-cmp si, size 292; refute: inert, ecx=[g] still sunk, or duplicate cmp/size moves. Same checks/index/values. */ 
        /* B20R111: const dropped from register obj (const-drop axis, twin FAC0 pool R89/style-playerid R90; const obj added R99 and retained through goto R103, index-swap R104, implicit Write16 R105, fresh-g Send R106, bs-ref R107, mf-flatten R108, pointer-arith R109, mf-equality R110 -- plain register obj under this skeleton never tried; plain obj only pre-R99 skeleton). Orig mov ecx,[eax+ecx*4] 0x47ee6c, test ecx,ecx/je fail, mov al,[ecx+0x96], edx=params/ecx=[g] before SEH pushes, size 292. Removing the write-once const claimant reseeds entry colouring aiming edx/ecx prologue seating. Same index/checks/values/order. Confirm: 8b542408 8b0d38c44f00 before 6aff, size 292; refute: inert, ecx=[g] still sunk, or size moves. */ /* B20R104: index add operands swapped, objectid first (operand-order axis; product-first in every direct-index form since R96, through goto-extraction R103). Orig movzx ecx,si/add ecx,0x3e9/imul ecx,0x7d0/movzx edx,di/add ecx,edx/mov ecx,[eax+ecx*4], edx=params/ecx=[g] before SEH pushes, size 292. Birthing the objectid claimant ahead of the product chain reseeds entry colouring aiming at that prologue gap. Same index/checks/values. Confirm: 8b542408 8b0d38c44f00 before 6aff, size 292; refute: inert, ecx=[g] still sunk, or add seating flips. */
            /* B20R99: const register obj (orig ecx=obj write-once, test ecx je fail, al=[ecx+0x96]; direct index R96, const mf R97, register-const amx R98, obj mutable in all). Write-once ecx claimant reseeds entry colouring aiming mov edx,[esp+8]/mov ecx,[g] before SEH pushes, size 292; refute inert/ecx load still sunk. */
        /* B20R94: inner object test inverted to early return, bare block retained; orig test ecx,ecx / je shared-fail at 0x47ee6f, and R93 inverted only the outer playerid/slot guard -- this inner test stayed nested-positive in every prior form. Branch-form reseed aiming to pull mov edx,[esp+8] / mov ecx,[g] into the prologue gap before the SEH pushes. Same checks/values/return. Confirm: 8b542408 8b0d38c44f00 before 6aff, size 292; refute: inert, ecx=[g] still sunk past SEH pushes, or duplicated fail epilogue grows size. */ /* R118 retest dropped, see obj decl */
        /* B20R108: mf bare block flattened (scope-depth axis; bare block retained through R94/R95 inversions, goto R103, index-swap R104, bs-ref R107). Orig single EH state, test ecx,ecx/je fail, mov al,[ecx+0x96]/test al,1/je fail, edx=params/ecx=[g] before SEH pushes, size 292. Removing one scope level around mf (bs block kept) reseeds EH-state/claimant seating toward that prologue. Same checks/values/order, no dtor on fail. Confirm: 8b542408 8b0d38c44f00 before 6aff, size 292; refute: inert, ecx=[g] still sunk. */
            /* B20R44: bitfield clone + member Write16.
               Asm: mov al,[ecx+0x96] / test al,1 /
               and al,0xfe / mov [ecx+0x96],al is a
               bitfield test/clear, not the movzx eax,
               byte of register uint mf (+1 of the +2);
               Write16 is lea eax,temp / mov [temp],edi
               (member WORD template, dword store). */
            /* B20R56: direct byte test/clear, bitfield
               clone dropped. Asm: mov al,[ecx+0x96] /
               test al,1 / je fail / and al,0xfe / mov
               [ecx+0x96],al -- plain byte ops on m_96,
               no movzx eax,byte. Obj +1 (293 vs 292)
               through R55 write-temp forms; bitfield
               read (R44) can encode movzx eax (+1 vs
               mov al). obj->m_96 & 1 / &= 0xfe mirrors
               al test/and/store exactly. Same flag. */
            /* B20R81: named byte local mf, single load.
               Asm: mov al,[ecx+0x96]/test al,1/je fail/
               and al,0xfe/mov [ecx+0x96],al -- one al
               load feeding test, and and store. Direct
               obj->m_96 & 1 plus &= (R56, current) and
               bitfield clone (R44) were tried; a named
               unsigned char claimant holding the byte
               across test/clear was never tried here.
               Same flag/bits/order. */
            /* B20R82: register mf (al claimant). Asm:
               mov al,[ecx+0x96]/test al,1/je fail/
               and al,0xfe/mov [ecx+0x96],al -- one
               partial-register byte claimant, ecx=obj
               retained. R81 named plain mf; register
               hints here were tried on params/net/pool/
               playerid/objectid/obj, never mf. Explicit
               register mf heads the byte claim before
               bs/Write16 temp claimants. Same flag. */
            register unsigned char mf(obj->m_96); /* B20R161: register mf claimant restored on the plain skeleton (register mf only in the old skeleton R82, const dropped R112, plain since R140 and untouched through the R150-R160 claimant set; obj270 vs orig292); orig MOV AL,[ECX+0x96] 0x47ee77, TEST AL,0x1 and JE fail 0x47ee7d-7f, AND AL,0xfe and store back 0x47ee81-83, one partial-register byte claimant with ECX=obj retained. Explicit register seat reseeds colouring against the register ids, net and obj claimants, aiming at the edx=params and ecx=[g] prologue pair before the SEH pushes. Confirm size 270 toward 292, loads before 6aff, a801 and 24fe byte ops kept; refute inert270, mf spills, or size moves. Semantics identical, mf stays mutable for the bit clear. */ /* B20R116: mf direct-init (copy-init in every prior form; orig mf write-once al claimant, size 292) */ /* B20R112: const dropped from register mf (const-drop axis, twin obj R111 and FAC0 pool R89, player R111; const mf added R97, retained through goto R103, index-swap R104, implicit Write16 R105, fresh-g Send R106, bs-ref R107, mf-flatten R108, pointer-arith R109, mf-equality R110 and obj const-drop R111 -- plain register mf only in the pre-R97 skeleton). Orig mov al,[ecx+0x96], test al,1, je fail, and al,0xfe store, with mov edx,[esp+8] params and mov ecx,[g] net before the SEH pushes, size 292. Removing the write-once const al claimant reseeds entry colouring aiming that edx and ecx prologue seating. Same flag, test, store and order. Confirm: 8b542408 8b0d38c44f00 before 6aff, a801 je, size 292; refute: inert, ecx load still sunk past the SEH pushes, or size moves. */ /* B20R97: const added to register mf (obj toward orig 292; direct object index R96, mf early-return R95, register mf in current skeleton, const mf never tried). Orig mf is al write-once: mov al,[ecx+0x96], test al,1, je fail 0x47eefb, and al,0xfe clear store, while params edx, net ecx, playerid esi, objectid edi live before bs ctor. Mutable mf is an equal claimant against id/net chain and may rotate entry seating sinking mov ecx,[g] past SEH pushes; const write-once al claimant reseeds colouring aiming edx params and ecx net before SEH. Same flag/test/store, frame/EH unchanged. Confirm: 8b542408 8b0d38c44f00 before 6aff, size 292; refute: inert or mf spills. */
            /* B20R95: mf test inverted to early return,
               bare block retained (branch-form axis;
               R93 inverted outer playerid/slot guard,
               R94 inner obj test -- mf test stayed
               nested-positive in every prior form).
               Orig mov al,[ecx+0x96] / test al,0x1 /
               je shared-fail 0x47eefb, success falls
               through clear/ctor/Write16/Send/return 1;
               bs not yet constructed on fail path, so
               early return runs no dtor. Same checks/
               values. Confirm: 8b542408 8b0d38c44f00
               before 6aff, size 292; refute: inert or
               duplicated fail epilogue grows size. */
            if ((mf & 1) != 0) { /* B20R128: mf bit test as <1 (negated pre-R110, ==0 since R110, <1 never; orig test al,1/je fail 0x47ee7d-7f, size 292). Confirm a801 74 size 292; refute inert. */ /* B20R110: mf explicit equality-to-zero test vs negated bit test (orig mov al,[ecx+0x96]/test al,1/je fail, edx=params/ecx=[g] before SEH pushes; confirm 8b542408 8b0d38c44f00 before 6aff, a801 je, size 292; refute unchanged/inert, ecx=[g] still sunk) */
                mf = mf & ~1; /* B20R162: expanded assign, compound dropped (compound since R135, mask ~1 R136, expanded never; obj270 vs orig292). Orig mov al,[ecx+0x96]/test al,1/and al,0xfe/mov [ecx+0x96],al 0x47ee77-83, one al claimant. Confirm: 24fe 888196000000, size toward 292; refute: inert 270 or movzx reload grows wrong. Same bits/store/order. */ /* R136: bit-clear via ~1 mask (0xfe literal since R135 compound form; ~1 never here), orig and al,0xfe/mov [ecx+0x96],al 0x47ee81-83, size 292; confirm 24fe 888196000000 size 292, refute inert/seat moves. */ /* R135: mf compound writeback then store, orig and al,0xfe/mov [ecx+0x96],al single al claimant 0x47ee81-83, size 292; confirm 24fe 888196000000 a801 size 292, refute inert/seat moves. */
                obj->m_96 = mf;
            } else {
                goto fail103;
            }
            { /* R137: obj/mf scope137 closes after mf store, bs in fresh block (orig ecx=obj/al=mf dead at lea ecx,bs ctor 0x47ee89, mf block scope extended over bs/Send in every form thru R136, size 292=292, obj sinks ecx=[g] past SEH pushes vs orig edx=params/ecx=[g] before 6aff). Ending both claimants at their orig death point reseeds colouring. Confirm: 8b542408 8b0d38c44f00 before 6aff, 24fe store, size 292; refute: inert, ecx load still sunk, or size moves. */
                CBitW59 bs; /* R134: bs plain default-decl, copy-init dropped (copy-init in every EDF0 form; plain is matched FC10 form below; orig lea ecx,bs ctor 0x47ee89 after mf store, EH state 0 at Write16, edx=params/ecx=[g] before SEH pushes, size 292). EH claimant-birth reseed aiming prologue-gap loads. Confirm 8b542408 8b0d38c44f00 before 6aff, single ctor/dtor, size 292; refute inert/size moves. */
                /* B20R46: int-wrapper temp declared after
                   bs (matched w50 int x shape). Asm:
                   push 1, push 0x10, lea eax,temp, push
                   eax, lea ecx,bs, mov [temp],edi -- full
                   dword store of di local, temp esp+8
                   below bs esp+0xc. Obj +1 (293 vs 292)
                   under member WORD overload; wrapper
                   addressed directly mirrors lea eax +
                   dword store. Same 16 bits. */
                /* B20R47: coupled wrapper assignment.
                   Asm: push 1, push 0x10, lea eax,temp,
                   push eax, lea ecx,bs, mov [temp],edi
                   -- store interleaved AFTER call setup,
                   value is di local itself. Obj +1 (293
                   vs 292) with separate wt.x=objectid
                   statement before sink; coupling into
                   &(wt.x=...) makes store part of arg
                   evaluation as in orig. Same 16 bits. */
                /* B20R49: member ushort overload, wt
                   dropped. Asm: push 1/push 0x10/lea
                   eax,temp/push eax/lea ecx,bs/mov
                   [temp],edi -- ushort by-value param
                   home is the dword temp slot (matched
                   w50 shape). Obj +1 (293 vs 292) under
                   R46-R48 wrapper coupled assignment;
                   named wt claimant costs the extra
                   byte, member temp seats lea eax +
                   dword edi store directly. Same bits. */
                /* B20R51: Write16 via static Write16UW59
                   helper. Asm: push 1/push 0x10/lea
                   eax,temp/push eax/lea ecx,bs/mov
                   [temp],edi -- temp ptr in eax, value
                   edi (di=objectid, upper zero from
                   movzx edi,si). Obj +1 (293 vs 292)
                   under wrapper temps (R46-R48) and
                   member overload (R49/R50, ushort and
                   uint objectid); the static by-value
                   helper (matched lea eax,temp shape)
                   was never tried in this function.
                   Same 16 bits/order. */
                /* B20R53: explicit dword temp in local
                   helper. Asm: lea eax,temp/push eax/
                   lea ecx,bs/mov [temp],edi -- FULL dword
                   store (89 7c..) of di local (upper zero
                   from movzx edi,si). Obj +1 under static
                   helper (R51/R52 inert): ushort param
                   home store is word mov [temp],di
                   (66 89 7c.., +1). uint t=v forces the
                   dword edi store; same 16 bits/slot. */
                /* B20R55: helper param widened to
                   unsigned int. Asm: lea eax,temp/push
                   eax/lea ecx,bs/mov [temp],edi FULL
                   dword store (89 7c..). Obj +1 (293 vs
                   292) under R54 uint objectid passed to
                   ushort param: truncation keeps param
                   home a word slot, store encodes 66 89
                   (+1 prefix). Uint param (objectid
                   already uint, di load/cmp di via
                   getter trunc.) makes t=v a dword copy
                   stored as mov [temp],edi. Same bits. */
                /* B20R73: Write<T> parameter home (twin of
                   matched 47b650/47b730/485db0 R59/R71/R72:
                   drop every named temp claimant, member
                   by-value ushort home is the bs-4 slot).
                   Asm: push 1/push 0x10/lea eax,[esp+0x10]
                   temp/push eax/lea ecx,bs/SEH=0/mov
                   [temp],edi dword store of di local.
                   Obj +1 (293 vs 292) under R55 uint-param
                   helper with named t claimant; member
                   overload was last tried R49/R50, before
                   R56 direct m_96, R57 late objPool and
                   R59 register playerid/objectid claimants.
                   Param home should seat lea eax + dword
                   edi store with no t claimant. Same bits. */
                /* B20R78: Write16 via unsigned int member
                   overload (twin of FAC0 R76/R77 dose).
                   Asm: di=params[2] word load, cmp di,0x7d0,
                   push 1/push 0x10/lea eax,temp/push eax/
                   lea ecx,bs/SEH=0/mov [temp],edi FULL dword
                   store. Ushort objectid + ushort member
                   home (R73, current) can keep a word home
                   store (66 89, +1 -- the persistent
                   293-vs-292 gap in R46-R59 comments); the
                   uint overload (added R76, FAC0 only) was
                   never tried here. Ushort di claimant +
                   explicit uint cast: decl/cmp/index mirror
                   orig, uint by-value home stores edi as
                   dword; only 16 bits read. Same bits. */
                /* B20R85: Send through the const net local
                   instead of a fresh g_004FC438 chain (call-
                   form axis; prior axes were register/volatile/
                   ref/coupling/const claimants and Write16
                   forms, Send always direct-g). Asm: ecx=[g]
                   net before SEH pushes, ecx retained to
                   [ecx+0x14], then at Send push 2/push esi/
                   lea ecx,bs/push ecx/mov ecx,[g]/push rpc --
                   net rematerialised from g at the Send, i.e.
                   a net local live across the bs calls whose
                   value the compiler reloads. Extending const
                   net's live range to the Send heads its claim
                   in the prologue gap instead of sinking the
                   g load past the SEH pushes. Same receiver/
                   args/order. */
                /* B20R100: Write16 via const-reference
                   uint temporary binding (twin FAC0 R91 /
                   F9D0 R90 const-ref doses, never EDF0:
                   every EDF0 Write16 form R46-R99 passed
                   by value -- wrapper/helper/member
                   ushort/uint overload R78 current).
                   Orig 292B: push 1/push 0x10/lea
                   eax,[esp+0x10] temp/push eax/lea
                   ecx,[esp+0x18] bs/SEH=0/mov
                   [esp+0x14],edi FULL dword store of di
                   objectid (upper zero from movzx
                   edi,si) at 0x47ee92-0x47eeaa, then
                   Send push esi/mov ecx,[g]. Const-ref
                   binding of the uint rvalue forces that
                   dword temporary materialised from edi
                   before the lea eax address claim,
                   unlike the by-value param home whose
                   address lea can claim first and reseed
                   entry colouring sinking mov ecx,[g]
                   past the SEH pushes. Local struct
                   keeps dose in-function, no TU-shared
                   overload/mangling change, same 16
                   bits/order. Confirm: 8b542408
                   8b0d38c44f00 before 6aff, lea eax,temp
                   + mov [temp],edi dword store, size
                   292; refute: inert, ecx=[g] still sunk
                   past SEH pushes, or word store/size
                   moves. */
                /* R142: W16Ref100 dropped, member uint overload below */
                unsigned int oid167(objectid); /* R167: named Write16 arg temp hoisted before call; confirm lea eax,temp + mov [temp],edi dword store before lea ecx,bs, size toward 292; refute inert. */ bs.Method0044DF40(oid167); /* B20R107: Write16 helper bs by reference (twin FAC0 R100/F9D0 R93, never EDF0 pointer form). Orig push 1/push 0x10/lea eax,temp/push eax/lea ecx,bs/mov [temp],edi, edx=params/ecx=[g] before SEH pushes, size 292. Confirm 8b542408 8b0d38c44f00 before 6aff size 292; refute inert/size moves. */ /* B20R105: Write16 const-uint& fed objectid by implicit conversion, explicit cast dropped (temp-birth axis; cast form since R100 const-ref Write, through goto R103/index-swap R104). Orig mov [temp],edi dword store of retained objectid, edx=params/ecx=[g] before SEH pushes, size 292. Implicit-conversion temp claimant reseeds entry colouring aiming at that prologue gap. Same value/bits/order. Confirm: 8b542408 8b0d38c44f00 before 6aff, dword temp store, size 292; refute: inert, ecx=[g] still sunk, or word store. */
                g_004FC438->Send00493C10(g_sz004BE95C, &bs,
                                  playerid, 2); /* B20R106: Send receiver via fresh g_, net liveness ends at objPool load (callee-identification axis; through-net since R85, never combined with goto-extraction R103/index-swap R104/implicit Write16 R105). Orig net ecx dead after mov eax,[ecx+0x14] 0x47ee44, Send rematerialises mov ecx,[g] 0x47eebb after push esi, prologue mov edx,[esp+8]/mov ecx,[g] before SEH pushes, size 292. Extending net to the Send is an extra live-range claimant that may sink the entry ecx=[g] past the SEH pushes; fresh-g receiver shortens it to orig. Same receiver/args/order. Confirm: 8b542408 8b0d38c44f00 before 6aff, 8b0d38c44f00 at Send, size 292; refute: inert, ecx=[g] still sunk, or size moves. */
                return 1;
            }
    }
fail103:
    return 0;
}
#pragma optimize("", on) /* B20R122: restore defaults after Func0047EDF0 */

// B20R15 helper: see guard note in Func0047F7E0.
static __forceinline CObjW59 *GetObjectW59(CObjPoolW59 *pool,
                                           unsigned short id)
{
    if (id >= 2000) {
        return 0;
    }
    return pool->m_f46280[id];
}

// 0x0047f7e0 (AttachObjectToPlayer): global object slot
// then player object slot, no pool null checks; writes
// objectid/playerid and the six float params (loaded into
// locals before the float writes, orig hoists params[4..8]
// into stack slots), sends to streamed-in players then to
// the player; returns 0 on every path.
/* R143: plain completion, x/w/a/s pragma stack dropped. B20R124: Pentium-Pro scheduling x added, w+a retained (x never scoped on F7E0; a R122 and w R123 inert, orig mov edx,ds:g before SEH pushes 0x47f7e6, mov ecx,[edx+0x14] objPool, obj net/objPool seats swapped, size 481). Scheduling reprices the entry load sequence where net/objPool compete for edx/ecx, aiming edx=[g]/ecx=objPool in the prologue gap. Confirm: 8b1538c44f00 before 6aff, 8b4a14, size 481; refute: swap persists or size moves. Existing restore resets x+w+a; source/semantics/symbol unchanged. */
/* R143: w pragma dropped, plain completion. B20R123: w (assume no aliasing across function calls) added, a retained (w never scoped on F7E0; a R122 inert, orig mov edx,ds:g before SEH pushes 0x47f7e6, mov ecx,[edx+0x14] objPool, obj net/objPool seats swapped, size 481). w reprices call-crossing claimant ranges (esi=params, hoisted float slots across Write/Send calls) in the colouring pass that seats the entry pair, aiming edx=[g]/ecx=objPool. Confirm: 8b1538c44f00 before 6aff, 8b4a14, size 481; refute: swap persists or size moves. Existing restore resets w+a; source/semantics/symbol unchanged. */
/* R143: a pragma dropped, plain completion. B20R122: assume-no-aliasing scoped to F7E0 only, no optimize pragma ever in this TU; orig edx=[g] net before SEH pushes retained to [edx+8] pool, ecx=[edx+0x14] objPool, obj seats swapped thru R121. Confirm 8b1538c44f00 before 6aff, 8b4a14, size 481; refute swap persists/size moves. Restore after function below. */
/* R143: s pragma dropped, plain completion. R134: s favor-small added, x+w+a retained (s never scoped on F7E0; a R122/w R123/x R124 inert, bs copy-init R126, unnamed amx R127, cast-drop R128, objPool/objectSlot ref/direct R132; orig mov edx,ds:g 0x47f7e6 before SEH pushes, ecx=[edx+0x14] objPool, size 481=481, seats swapped). Confirm 8b1538c44f00 before 6aff, 8b4a14, size 481; refute inert/size moves. Restore below resets. */
int Func0047F7E0(void *, register int *params) /* R142: plain Write16 pair + signature */ /* B20R127: unnamed amx formal, register kept, no const (named since R93, unnamed never here). Orig edx=[g] before SEH pushes, ecx=objPool, size 481=481. Confirm: 8b1538c44f00 before 6aff, 8b4a14; refute: inert. Mangling unchanged. */ /* B20R93: register hint on unused amx formal (entry-claimant axis, twin of EDF0 R92 const-amx but register-only so PAX mangling preserved; amx plain in every prior form, register/const claimants tried on params/net/objPool/pool only). Orig mov edx,[g] net 0x47f7e6 before SEH pushes, ecx=[edx+0x14] objPool, esi=params after frame alloc. Extra write-once formal claimant reseeds entry colouring aiming edx=[g] in prologue gap. Top-level register unmangled, same values/checks. Confirm: ?Func0047F7E0@@YAHPAXPAH@Z, 8b1538c44f00 before 6aff, size 481; refute: inert or net/objPool seat swap. */ /* B20R92: drop const from params, restore PAH mangling. units.csv expects ?Func0047F7E0@@YAHPAXPAH@Z but R89 int-pointer-const mangles QAH, so the unit cannot match at any size; EDF0/F9D0/FAC0 are QAH in units.csv, F7E0 is PAH. Orig esi=params retained unmodified, mov edx,[g] net 0x47f7e6 before SEH pushes, ecx=[edx+0x14] objPool, ax guards and xor+mov16 reloads off esi. Register hint kept (R43 form) under R90 explicit check and R91 Send-through-net layering, never combined with those. Confirm: symbol ?Func0047F7E0@@YAHPAXPAH@Z emitted, 8b1538c44f00 before 6aff, size 481; refute: QAH symbol persists or net/objPool seat swap returns. */ /* B20R89: const-qualified register params (twin EDF0 R87/F9D0 R86, never here: register params R43 only). Orig 481B: mov edx,[g] net before SEH pushes, mov ecx,[edx+0x14] objPool, mov esi,[esp+0x148] params retained unmodified whole function -- ax=[esi+4]/[esi+8] guards, xor+mov16 Write16 reloads, [esi+0xc..0x20] float hoists, xor edx/mov dx,[esi+8] and xor ecx/mov cx,[esi+8] Send reloads. Write-once esi claimant heads claim order ahead of register-const net/objPool/pool R84-R87, pinning edx net seating in SEH gap. Top-level const/register unmangled, same values/checks. Confirm: 8b1538c44f00 before 6aff, esi=params single load; refute: params spill/reload from frame or net seat swap persists */
    /* B20R43: register hint on params. Asm: esi=params
       sole callee-saved claimant, [esi+4]/[esi+8] guard
       and Write16 reloads, [esi+0xc..0x20] float hoists,
       [esi+8] Send reloads. Obj -4 (477 vs 481) after
       R41 split guard (inert vs R40); register params
       never tried in this function (net/objPool hints
       were). Same values/checks. */
{
    // Fix3: orig edx=net retained across both pool
    // loads ([edx+14] then [edx+8]); inline g accesses
    // reload g for m_8 (obj +2).  Sends keep the direct
    // g form (orig reloads ecx from ds at each Send).
    /* B20R29: net bound through a reference local
       (size equal, ndiff=4 at +0x6: orig mov edx,[g]
       before the SEH pushes, obj sinks it after;
       prior axes in this function were id locals,
       getters, guard shapes, float hoists and Send
       claimants -- net always a plain pointer local).
       Binding netRef dereferences g at the declaration
       point, making the 8b15 load a definition the
       scheduler places before every net use and cannot
       sink past SEH registration; net=&netRef CSEs to
       the same edx value for both pool loads. Same
       single g read, same values, no size change. */
    /* B20R32: orig-asm reconstruction. Asm: edx=[g] net
       BEFORE SEH pushes, ecx=[edx+0x14] objPool right
       after SEH registration, esi=params; [edx+8] pool
       loaded only after global-object check. Plain net
       plus eager objPool local (R29 reference binding
       sank the g load past SEH); guard uses objPool. */
    /* B20R36: objPool declared (uninitialized) BEFORE net,
       assigned in a separate statement; register hint
       dropped.  Asm: mov edx,[g] net before SEH pushes,
       mov ecx,[edx+0x14] objPool, later mov ecx,[edx+8]
       pool -- net=edx retained, objPool=ecx.  Obj seats
       net=ecx/objPool=edx (CI +0x7 orig=15 obj=0d, +0x1c
       orig=4a obj=51) despite R35 register objPool, because
       net is still declared first and wins the first claim.
       Declaration order is claim order: objPool first
       claimant takes ecx, net second takes edx.  Same
       single g read, same loads. */
    /* B20R38: register net declared first, objPool second
       initialized from it. Asm: mov edx,[g] net before SEH
       pushes, mov ecx,[edx+0x14] objPool, later ecx=[edx+8].
       Obj seats net=ecx (CI +0x7 orig=15 obj=0d) under
       objPool-first (R36), plain net-first (R32) and
       register objPool (R35); register hint on net itself
       never tried here -- net is orig's retained edx
       claimant, objPool the transient ecx. Same g read. */
    /* B20R39: register hint dropped from net, wtemp kept.
       Asm: edx=[g] net, ecx=[edx+0x14] objPool, ecx=[edx+8]
       pool after object check; obj 477 vs orig 481 (-4) after
       R38 register net + wtemp overshot from 489. Plain net
       with wtemp direct Write16s is the untried combination;
       register claimant likely folded a 4-byte pool reload.
       Same g read, loads and checks. */
    /* B20R46: net local eliminated, direct g pool loads.
       Asm: mov edx,[g] retained, mov ecx,[edx+0x14]
       objPool, later mov ecx,[edx+8] pool -- net=edx,
       pools transient ecx. Obj seats net=ecx/objPool=edx
       (CI +0x7 orig=15 obj=0d, +0x1c orig=4a obj=51)
       under plain/register/ref net and objPool-first
       decl; with no net claimant, objPool claims ecx
       and the CSE'd g value is retained in edx. */
    /* B20R84: const-qualified register net (FAC0 R81
       shape, never in F7E0: plain/register/ref net and
       net-eliminated R46 all seated net=ecx/objPool=edx
       or sank the g load). Asm: mov edx,[g] BEFORE the
       SEH pushes, mov ecx,[edx+0x14] objPool after SEH
       registration, later mov ecx,[edx+8] pool -- net is
       the never-modified retained edx claimant, pools
       transient ecx. A const register definition pins
       the g load in the SEH gap and edx seating; pool
       below still reads g_004FC438->m_8, CSE'd to the
       same edx value (no call between). Same loads. */
    /* B20R119: net claimant dropped, objPool local only from g, pool via inline g->m_8 at orig load point (matched w58 0x47e690 pool-local/unnamed-CSE template; net local since R32, net-eliminated R46 was direct-g both pools pre explicit-check R94/goto R105/const-ref Write16 R117/fresh-g Sends R118, never both pool locals kept with only net removed; orig 8b15[g] edx before 6aff, ecx=[edx+14], ecx=[edx+8] after object check, size 481). Confirm 8b15 before 6aff, no g reload at pool, size 481; refute seat swap or reload +1. */
    /* B20R86: register const objPool. Asm mov edx,[g]
       net before SEH, mov ecx,[edx+0x14] objPool after
       SEH registration, slot test off ecx, later mov
       ecx,[edx+8] pool; net retained edx, objPool
       write-once transient ecx used once for guard.
       Register objPool alone R35 / plain under
       register-const net R84 / pool-via-net R85 still
       swap seats or sink g load; register+const pins
       second claimant in orig order edx net, ecx
       objPool. Same guard/checks. */
    { /* R137: guard scope137 opens: objPool/objectSlot/pool/playerSlot all die before fs/bs block below (orig ecx=objPool dead after slot test 0x47f826, ecx=pool dead after player slot test 0x47f849, eax slots transient, lea ecx,bs ctor 0x47f84f; all four claimants at function scope over bs/Sends in every form thru R136, size 481=481, obj net/objPool seats swapped vs orig edx=[g] before 6aff/ecx=[edx+0x14]). Closing their scope at orig death reseeds entry colouring. Confirm: 8b1538c44f00 before 6aff, 8b4a14, size 481; refute: inert, seats still swapped, or size moves. */
    /* R140: plain getter guard region, objPool/pool refs + slot claimants dropped (E7; orig edx=[g] retained across both pool loads, obj 481 exact seats swapped). Confirm 8b15 before 6aff, 8b4a14/8b4a08; refute dup cmp/g reload. */ /* R132 */ /* B20R121: objPool direct-init birth, copy-init dropped (claimant-birth axis, twin pool R113/objectSlot R116/playerSlot R120 in this unit; objPool copy-init in every F7E0 form through const-drop R112, net-drop R119, playerSlot direct-init R120 -- last copy-init named claimant here). Orig mov edx,[g] net before SEH pushes, mov ecx,[edx+0x14] objPool transient ecx, size 481. Confirm 8b1538c44f00 before 6aff, 8b4a14 objPool load, size 481; refute inert, net/objPool seat swap, or size moves. */ /* B20R112: const dropped from register objPool (const-drop axis, twin EDF0 obj R111 and FAC0 player R111; register-const objPool since R86, retained through explicit checks, Send receiver and id forms, goto R105, slot births R106 and R107 and retest drops R110 and R111 -- plain register objPool only in the R35-era skeleton). Orig mov edx,[g] net before the SEH pushes, mov ecx,[edx+0x14] objPool after SEH registration, slot test off ecx, later mov ecx,[edx+8] pool, size 481: objPool is the transient ecx claimant, dead after the guard, while net stays edx. Removing its write-once const qualifier reseeds the net and objPool seat order toward edx net, ecx objPool. Same pool, guard and checks. Confirm: 8b1538c44f00 before 6aff, 8b4a14 objPool load, size 481; refute: inert, net and objPool seats still swapped, or size moves. */
    // B20R12: named ushort id locals (prior axes were
    // float-slot declaration order and int bit-cast
    // hoists; obj still +2).  Repeated inline casts of
    // params[1]/params[2] in guard, Write16s and both
    // Sends reload/truncate; caching both ids once
    // should seat them in callee-saved regs and drop
    // the extra reload encodings (-2).
    /* B20R15: getter restoration for both guard slots
       (prior axes: float-slot decl order, int bit-cast
       hoists and their placement, named id locals tried
       and reverted; obj still +2).  Raw slot indexing
       forces a movzx+cmp plus a second truncated reload
       for the index on each side; inlined pool getters
       taking the ushort id by value (as orig source
       CObjectPool/CPlayerPool accessors would) let the
       bound cmp and slot index share one truncated
       register, dropping the extra reload encodings. */
    /* B20R16: early-return guard layout (prior axes:
       float-slot decl order, int bit-cast hoists and
       placement, named id locals, getter restoration
       B20R15; obj still +1 with SEH-tail reloc shifted
       by that byte).  The nested-positive form jumps
       rel32 over the whole ~450-byte body to the shared
       return 0; negating to an early return lets VC7.1
       place a short jump to a duplicated xor/ret fail
       block beside the guard (or invert one test),
       dropping the extra byte before the SEH tail.
       Getter order/semantics unchanged. */
    /* B20R18: raw int params to both ushort getters
       (implicit truncation, matched w50 GetPlayer/Get
       shape) plus revert of the R17 f3 hoist below:
       obj 490 vs orig 481 (+9) after f3 joined
       f4..f8 -- the sixth slot shifted the bs frame
       encodings.  Removing f3 restores the +1 frame;
       dropping the explicit ushort casts lets the
       truncated ax/cx from the bound cmp feed the
       slot index with no movzx reload (-1).  Prior
       axes: id locals, getter restoration with casts,
       early-return guard, float decl order/hoists. */
    /* B20R20: De Morgan guard form (obj +1; prior axes
       id locals/getters/early-return/float hoists, never
       the negated-conjunction shape) -- one inverted
       test on the second slot may drop a byte. */
    /* B20R40: pool local assigned at orig load point.
       Asm: ecx=[edx+0x14] objPool, object check, ax=
       params[2] cmp 0x3e8, THEN ecx=[edx+8] pool, jae,
       player=[ecx+edx*4+0x25d84]. Obj 477 vs orig 481
       (-4) with fresh net->m_8; named pool claimant
       assigned in guard mirrors ecx load placement. */
    /* B20R41: split guard, pool loaded between checks.
       Asm: ax=params[1] cmp 0x7d0, object slot test/je
       fail, THEN ax=params[2] cmp 0x3e8, ecx=[edx+8] pool
       interleaved before jae, player slot test/je fail --
       pool load only after object check passes. Obj 477
       vs orig 481 with single De Morgan guard + pool
       assignment inside it (R40); split early returns
       mirror orig load placement/fail layout. */
    /* B20R79: guard ids via ushort lvalues (twin of
       R78 Send dose). Asm: mov ax,[esi+4]/cmp
       ax,0x7d0/movzx eax,ax slot, mov ax,[esi+8]/
       cmp ax,0x3e8/movzx edx,ax slot. Int-cell args
       widen via movzx; typed ushort lvalue at
       [esi+4]/[esi+8] forces ax load/cmp form.
       Same ids/checks/order. */
    /* B20R94: explicit objectid bound check before getter (twin of R90 explicit playerid check, never applied to the object guard: bound cmp lived only inside inlined GetObjectW59 in every prior form). Orig mov ax,[esi+4] / cmp ax,0x7d0 / jae fail / movzx eax,ax / slot test at 0x47f80c; explicit check at guard head mirrors that order and reseeds entry claimants aiming mov edx,[g] before the SEH pushes with ecx=[edx+0x14] objPool. Getter re-check should CSE away (id proven <2000). Same checks/values/return. Confirm: 8b1538c44f00 before 6aff, single 66 3d d0 07, size 481; refute: duplicate cmp ax,0x7d0, net/objPool seat swap persists, or size moves. */
    register CNetW59 * const net(g_004FC438); /* B20R151: register hint added to direct-init const net (direct-init const R150 plain, register-const net only pre-plain R84, combo never; orig mov edx,ds:g 0x47f7e6 before SEH pushes, edx retained ecx=[edx+0x14] objPool then ecx=[edx+8] pool, obj 478 vs orig 481). Explicit edx claimant heads claim order ahead of objPool/pool transients, aiming prologue-gap seating and xor+mov16 Write16/Send reload forms. Confirm: 8b1538c44f00 before 6aff, 8b4a14/8b4a08, size moves toward orig 481; refute: inert at 478 or net takes callee-saved seat. Same value/checks, mangling unchanged. */ /* B20R150: direct-init const net (const copy-init R149; direct-init never on net, twin slots R116/R120; orig mov edx,[g] 0x47f7e6 before SEH retained ecx=[edx+14]/[edx+8], obj 478 vs 481). Confirm 8b15 before 6aff toward 481; refute inert 478. */ /* R149: const net (obj 478 vs orig 481; orig mov edx,[g] before SEH 0x47f7e6 ecx=[edx+0x14]/[edx+8] write-once retained edx, plain const net never under current plain form). Confirm 8b15 before 6aff size 481; refute inert/swap persists. */ /* R144: plain net local restored (orig mov edx,ds:g 0x47f7e6 before SEH pushes, ecx=[edx+0x14], ecx=[edx+8] 0x47f834, obj 477 vs orig 481; direct-g guards since R140). Confirm: 8b1538c44f00 before 6aff, 8b4a14, 8b4a08, size toward 481; refute: inert 477. Sends stay direct-g (orig reloads). */
    if (GetObjectW59(((CObjPoolW59 **)net)[5], *(unsigned short *)&params[1]) == 0x0 || /* R165: hex zero literal form (coordinator fill-in, worker 429). Confirm seating toward orig; refute inert. */ /* B20R161: explicit ==0 object-slot test, negation form dropped (implicit ! guard in every form thru plain getter guard R140, register net R151, register bs R159, volatile f6 R160; explicit tests dosed were bound checks R94/R95, never the slot null test). Orig mov eax,[ecx+eax*4+0xf46280] 0x47f81d, test eax,eax 0x47f824, je fail 0x47f826, mov edx,ds:g 0x47f7e6 before SEH pushes. Explicit equality reseeds guard claimant colouring toward edx net seating. Confirm 8b1538c44f00 before 6aff, 8b4a14, size toward 481; refute inert 478 or seat swap persists. Same slot/checks/order. */ /* R140: getter guard */ /* B20R115: objectid bound guard operand order flipped, constant first (guard-presentation, twin F9D0 R113; id-first >= in every F7E0 guard form through explicit check R94/goto R105/slot births R106-R107/Send asymmetry R108/pointer-arith R109/retest drops R110-R111/objPool const-drop R112/pool direct-init R113, constant-first never here; orig mov edx,[g] net 0x47f7e6 before SEH pushes, mov ecx,[edx+0x14] objPool, mov ax,[esi+4]/cmp ax,0x7d0/jae fail 0x47f80c-14, size 481). Confirm: 8b1538c44f00 before 6aff, single ax cmp/jae, size 481; refute: inert, cmp/jbe form, or net/objPool seat swap. */ /* B20R105: goto extraction to one shared fail epilogue (branch-layout axis, twin EDF0 R103; no goto in F7E0 in any prior form -- early returns R16 through send-id lvalue R104 all separate return 0 statements). Orig all four guards (ax jae 0x47f814, object je 0x47f826, ax jae 0x47f837, player je 0x47f849) and success fall into the ONE epilogue at 0x47f9a9 xor eax. Routing guards to a single fail label mirrors that layout, reseeding entry colouring aiming mov edx,[g] before SEH pushes, ecx=[edx+0x14] objPool, size 481. Same checks/order/values, bs never constructed on fail paths. Confirm: all fail branches target one epilogue, 8b1538c44f00 before 6aff, size 481; refute: inert seat swap or duplicated epilogue/size moves. */
    /* B20R95: object slot indexed directly, getter
       dropped now that R94 explicit bound check
       guards the index (getter restoration R15 and
       every form since kept inlined getter as extra
       ushort-param claimant; direct slot last tried
       before explicit checks). Orig mov ax,[esi+4] /
       cmp ax,0x7d0 / jae fail / movzx eax,ax /
       mov eax,[ecx+eax*4+0xf46280] / test eax /
       je fail. Same slot/checks/return (id <2000
       proven above). Confirm: 8b1538c44f00 before
       6aff, single 66 3d d0 07, size 481; refute:
       net/objPool seat swap persists/size moves. */
    /* R140: objectSlot claimant dropped, getter above */ /* R132 */ /* B20R116: objectSlot direct-init birth (assignment-in-condition since R107; orig dying eax claimant, size 481) */ /* B20R107: objectSlot assignment-in-condition birth (twin playerSlot R106; statement decl+test/const since R99). Orig movzx eax,ax/mov eax,[ecx+eax*4+0xf46280]/test/je fail, edx=[g] before SEH, size 481. Confirm 8b1538c44f00 before 6aff size 481; refute inert/swap/size moves. */ /* B20R99: typed objectSlot, void* conversion dropped (orig eax slot test/je, net edx before SEH pushes, ecx objPool, esi params; named slot R98 void*, typed playerSlot twin never dosed). Same slot/check/order, size 481; refute inert or net/objPool seat swap. */ /* B20R98: named const register objectSlot (twin R97 playerSlot, object slot never named; orig mov eax,[ecx+eax*4+0xf46280]/test eax/je, net edx/objPool ecx/params esi). Inline memory test may fold compare rotating seats; named write-once register temp eax claimant reseeds entry mov edx,[g] before SEH. Same check/order/frame/EH. Confirm load before 6aff eax test 481; refute memory compare/swap. */
    /* B20R110: redundant objectSlot retest dropped, assignment-condition test sole (orig single mov eax,[ecx+eax*4+0xf46280]/test eax/je fail, edx=[g] before SEH pushes; confirm 8b1538c44f00 before 6aff, single eax test, size 481; refute unchanged/inert or seat swap) */
    /* B20R85: pool loaded through the const register
       net local, not a fresh g_004FC438 chain (chain-
       form axis on top of R84 const net; pool has read
       g directly since R46, relying on CSE). Asm:
       mov edx,[g] before SEH pushes, ecx=[edx+0x14]
       objPool, object check, ax=params[2] cmp 0x3e8,
       mov ecx,[edx+8] pool, jae -- second pool load is
       [edx+8] off retained net, with g reloaded only
       at the two Sends. Explicit net->m_8 mirrors that
       edx/ecx seating instead of a CSE'd g chain that
       can seat net=ecx/objPool=edx. Same pool/checks. */
    /* B20R87: register const pool. Asm: mov edx,[g]
       net at 0047f7e6 before SEH pushes, mov
       ecx,[edx+0x14] objPool at 0047f7fb, object
       check, ax=params[2]/cmp ax,0x3e8, mov
       ecx,[edx+8] pool at 0047f834, jae, movzx
       edx,ax at 0047f83d, eax=[ecx+edx*4+0x25d84]
       at 0047f840 -- pool is a write-once transient
       ecx claimant, dead after the player slot test.
       Plain pool (R40, via-net R85) under register-
       const net (R84) and register-const objPool
       (R86) still leaves the net/objPool seat swap;
       register+const on pool pins the third claimant
       in orig order. Same pool/checks/order. */
        net->m_8->GetPlayer(*(unsigned short *)&params[2]) == 0) { /* R140: getter guard */
        goto fail105;
    }
    /* R140: pool ref dropped */ /* R138: pool reference binding, comma-assigned register pointer dropped (objPool ref since R132, pool last pointer claimant here, pool reference never tried in F7E0). Orig mov edx,ds:g 0x47f7e6 before SEH pushes, mov ecx,[edx+0x14] objPool, cmp ax,0x3e8/mov ecx,[edx+8] pool/jae 0x47f830-37, pool transient ecx dead after slot test 0x47f849, size 481=481, obj net/objPool seats swapped. Reference claimant mirrors transient ecx pool, reseeding edx=net/ecx=objPool seating. Same check/index/slot test/order (g already derefed for objPool at entry), mangling unchanged. Confirm: 8b1538c44f00 before 6aff, 8b4a14, 663de803 8b4a08 0f83 interleave retained, size 481; refute: inert seats still swapped, pool load sinks below jae, or size moves. */
    /* R140: playerSlot claimant dropped, getter above */ /* B20R120: playerSlot direct-init birth + separate null test, assignment-in-condition dropped (claimant-birth axis, twin objectSlot R116 in this unit, e FAC0 R115, player F9D0 R116; playerSlot assignment-born since R106 through net-drop R119). Orig mov eax,[ecx+edx*4+0x25d84] slot, test eax, je fail -- transient eax claimant, size 481. Confirm 8b15[g] before 6aff, slot test eax, size 481; refute inert or size moves. */ /* B20R106: playerSlot born by assignment-in-condition (claimant-birth axis; statement decl + separate test in every form through typed slot R100/send-lvalue R104/goto R105, assignment-in-condition never in F7E0). Orig mov eax,[ecx+edx*4+0x25d84]/test eax,eax/je 0x47f9a9 at 0x47f840-49 -- slot value consumed by its own test, dead immediately, net edx=[g] before SEH pushes 0x47f7e6, ecx=[edx+0x14] objPool, size 481. Condition-birth ties the slot claimant to the branch, reseeding entry colouring against the net/objPool seat swap; retained if(!playerSlot) below CSEs to nothing. Same slot/checks/order. Confirm: 8b1538c44f00 before 6aff, single eax slot test/je, size 481; refute: duplicate test emitted, seat swap persists, or inert. */ /* B20R100: typed playerSlot, void* conversion dropped (twin of R99 typed objectSlot, never applied to player slot: void* since R97 named slot). Orig mov ax,[esi+8]/cmp ax,0x3e8/mov ecx,[edx+8] pool/jae/movzx edx,ax/mov eax,[ecx+edx*4+0x25d84]/test eax/je fail 0x47f82c-0x47f849, symmetric with object slot mov eax,[ecx+eax*4+0xf46280]/test eax/je, net edx=[g] before SEH pushes 0x47f7e6, objPool ecx, params esi. The void* conversion is an extra claimant form the typed objectSlot twin removed; typed write-once eax slot reseeds entry colouring aiming mov edx,[g] before 6aff. Same slot/check/order/frame/EH, size 481. Confirm: 8b1538c44f00 before 6aff, eax slot test, size 481; refute: inert or net/objPool seat swap persists. */ /* B20R97: named const register player slot temp (obj toward orig 481; direct player slot R96, direct object slot R95, register amx, explicit bound check, register-const net/objPool/pool tried, slot value never a named local here). Orig mov ax,[esi+8]/cmp ax,0x3e8/mov ecx,[edx+8] pool/jae/movzx edx,ax/mov eax,[ecx+edx*4+0x25d84]/test eax/je fail 0x47f82c-49, slot value eax dying at test while net edx, objPool ecx, params esi live. Inline slot test is a memory claimant VC7.1 can fold to memory compare rotating net/objPool seating; named write-once register temp is the eax claimant orig shows, reseeding entry aiming mov edx,[g] 0x47f7e6 before SEH pushes. Same slot/check/order, frame/EH unchanged. Confirm: 8b1538c44f00 before 6aff, eax slot test, size 481; refute: memory compare or seat swap persists. */
    /* R139: dead if(0) playerSlot retest block removed outright (neutralised R111, kept thru guard-scope R137/pool-ref R138; orig single mov eax,[ecx+edx*4+0x25d84]/test eax,je fail 0x47f840-49, mov edx,ds:g 0x47f7e6 before SEH pushes, ecx=[edx+0x14] objPool, size 481=481, obj net/objPool seats swapped). Removing the dead branch claimant reseeds entry colouring aiming edx=net/ecx=objPool. Confirm: 8b1538c44f00 before 6aff, 8b4a14, single eax slot test, size 481; refute: inert, seat swap persists, or size moves. Same slot/checks/order/return. */
    } /* R137: guard scope137 closes, fs/bs block follows */
    {
        // B20R11: f4/f5 declared before bs (orig slots
        // esp+0x18/0x1c just below bs at esp+0x20, while
        // f6/f7/f8 sit at esp+8/0xc/0x10); assignments
        // stay after the Write16s where orig hoists them.
        /* B20R17: f3 hoist local joining f4..f8 (prior
           axes: f4/f5 decl order, int bit-cast hoists
           for params[4..8] and their placement, named
           id locals, getter restoration, early-return
           guard; obj still +1).  params[3] was the one
           float never hoisted -- its WriteFloat reloads
           through a lea of params+0xc while f4..f8 use
           stack slots.  A sixth contiguous slot lets
           all six loads schedule as one block after
           the ctor, dropping the extra lea/reload
           encoding (-1) before the SEH tail. */
        /* R34: f3 float local joins f4..f8 before bs,
           all six assigned AFTER the Write16s (orig:
           fld params[3]/fstp slot + int copies of
           params[4..8] hoisted as one block after the
           Write16s, before the float writes; obj +8
           with f4/f5 pre-Write16, volatile i3 and
           Write32 params[3]).  Member-overload writes
           (orig Write16 temp lea ecx, not eax). */
        /* B20R36: f3 volatile.  Asm frame sub esp,0x130
           with bs at esp+0x20 and seven dword slots below
           it (f3 esp+4, f6 +8, f7 +0xc, f8 +0x10, unused
           +0x14, f4 +0x18, f5 +0x1c); obj frame is 0x12c
           (CI +0x20 orig=30 obj=2c, +0x28 orig=48 obj=44),
           one slot folded away -- f3's slot doubles as the
           write temp.  Volatile f3 cannot fold into the
           by-value temp: its stack slot plus a separate
           temp slot restore the 0x130 frame.  Identical
           bits written, order unchanged. */
        /* B20R37: volatile f3 reverted (obj 489 vs orig
           481, +8: volatile forced fld/fstp reload for
           the write temp); plain f3 plus a volatile pad
           slot declared between f5 and f6.  Asm slot map
           (esp after push esi): temp/f3 +4, f6 +8, f7
           +0xc, f8 +0x10, UNUSED +0x14, f4 +0x18, f5
           +0x1c, bs +0x20, frame sub esp,0x130.  Orig
           has a seventh dword slot below bs that no
           instruction touches -- a dead local home slot
           between the f6..f8 group and f4/f5.  A volatile
           pad declared at that group boundary allocates
           the slot (frame 0x130, bs +0x20) with no code,
           while plain f3 again folds into the temp slot
           (fld params[3]/fstp [esp+4], lea temp=&slot). */
        /* B20R38: explicit dword wtemp slot declared first,
           used as direct sink temp for both Write16s below.
           Asm: frame sub esp,0x130, bs esp+0x20, Write16 temp
           esp+4 stored as full dword (xor eax/mov ax,[esi+4]/
           mov [temp],eax; second xor edx/mov dx,[esi+8]/mov
           [temp],edx), lea ecx,temp then lea ecx,bs. Obj frame
           0x12c (CI +0x20 orig=30 obj=2c): member-overload
           unnamed temp folds into f3 slot and volatile pad37
           allocated nothing. A named used dword temp forces
           the seventh slot + orig temp shape. Same bits. */
        /* B20R46: seven-slot struct in orig slot order.
           Asm frame sub esp,0x130, bs esp+0x20, slots
           f3 +4, f6 +8, f7 +0xc, f8 +0x10, UNUSED +0x14,
           f4 +0x18, f5 +0x1c. Obj frame 0x12c (CI +0x20
           orig=30 obj=2c, +0x28 orig=48 obj=44): unused
           wtemp/volatile pad37 allocate nothing and f3
           folds into the Write16 temp. A struct forces
           all seven slots incl. the untouched pad, in
           exact ascending order below bs. */
        /* B20R50: f3 split out as its own float local
           declared first, struct keeps f6..f5 slots.
           Asm frame sub esp,0x130, bs esp+0x20, slots
           temp/f3 +4, f6 +8, f7 +0xc, f8 +0x10, pad
           +0x14, f4 +0x18, f5 +0x1c; Write16 temp is
           the f3 slot (xor eax/mov ax,[esi+4]/mov
           [temp],eax) because f3 is not yet live.
           Obj -4 (477 vs 481): helper/direct-sink
           into struct fs.f3 folds xor+mov16 to movzx
           (-2 per Write16); a separate dead-until-
           assigned f3 local lets the member overload
           temp reuse its slot with xor/mov16 form.
           Same slot map/bits/order. */
        /* B20R51: f3 back inside the seven-slot struct.
           Asm frame sub esp,0x130, bs esp+0x20, slots
           f3/temp +4, f6 +8, f7 +0xc, f8 +0x10, pad
           +0x14, f4 +0x18, f5 +0x1c, and every float
           write reloads its hoisted slot into the +4
           temp. R50 separate f3 local + member Write16s
           shrank obj 477->463 (-18 vs orig 481): the
           distinct-object f3 let VC7.1 fold the fs
           hoist stores/reloads into direct params
           copies. Struct-resident f3 (R49, 477) keeps
           slot store+reload per float. Same bits. */
        /* B20R52: f4..f8/pad slots typed int, f3 float.
           Asm: only params[3] is fld/fstp; params[4..8]
           hoist as int copies (mov ecx,[esi+0x10] etc,
           mov [slot],reg) and writes reload int regs
           into temp slot. R51 struct+helper moved obj
           463->479 (orig 481); int-typed slots mirror
           the copy form in the type system. */
        struct FSlots50 {
            float f3;
            int f6;
            int f7;
            int f8;
            int pad;
            int f4;
            int f5;
        };
        FSlots50 fs;
        register CBitW59 bs; /* R159: register hint on bs EH object, never hinted in this TU (obj 478 vs orig 481; plain bs R141, copy-init R126, twin register-bs only B180 R157 in w51). Orig mov edx,ds:g 0x47f7e6 before SEH pushes, lea ecx,[esp+0x20] bs ctor 0x47f84f-53. Explicit EH-object claimant reseeds guard-to-ctor colouring/scheduling. Confirm: 8b1538c44f00 before 6aff, size toward 481; refute: inert 478 or size moves. Hint only, same ctor/dtor/order/semantics. */ /* R141: plain bs decl, copy-init dropped (E7; plain bs in EDF0 R134/F9D0 R139/FAC0 R140, never F7E0; orig lea ecx,bs ctor, edx=[g] before SEH pushes, size 481) */ /* B20R126: bs copy-init-from-temporary construction form (EH claimant-birth axis; bs plain default-declared in every F7E0 form through net-drop R119, playerSlot direct-init R120, objPool direct-init R121, a/w/x pragmas R122-R124, playerid guard flip R125; twin F9D0 bs copy-init R121 inert there, never F7E0). Orig mov edx,ds:g 0x47f7e6 before SEH pushes, ecx=[edx+0x14] objPool, esi=params, size 481; obj sinks edx=[g] past pushes. Construction-from-temporary makes bs EH birth a distinct region, reseeding entry colouring aiming edx=[g] in prologue gap; elided copy, same single ctor/dtor/frame/order. Confirm: 8b1538c44f00 before 6aff, size 481, single ctor/dtor; refute: inert, edx load still sunk, copy not elided, or size moves. */
        /* B20R14: all five int bit-cast hoists moved
           before the Write16s (prior axes: f4/f5 decl
           order, int bit-cast form, named id locals
           tried and reverted; obj still +2).  Hoisting
           params[4..8] contiguously right after the
           ctor lets the allocator interleave the int
           loads into the Write16 temp setup and drop
           the extra register copies (-2). */
        /* B20R38: both Write16s via explicit wtemp direct
           sink (see wtemp decl): orig xor eax/mov ax,[esi+4],
           lea ecx,temp/push/lea ecx,bs/mov [temp],eax, then
           xor edx/mov dx,[esi+8] same temp slot. Coupled
           assignment into &(wtemp=...) mirrors that order. */
        /* B20R44: member Write16 overloads (wtemp decl
           retained for frame slot). Asm: xor eax /
           mov ax,[esi+4] / mov [temp],eax, then xor edx /
           mov dx,[esi+8] / mov [temp],edx -- WORD
           by-value template zero-extension. Coupled
           wtemp=(ushort)params[n] assignment compiles
           to movzx reg,word (2B shorter each, -4 total,
           obj 477 vs orig 481). */
        /* B20R47: Write16s direct-sink via fs.f3 slot.
           Asm frame 0x130, bs esp+0x20, Write16 temp
           esp+4 = f3 slot (xor eax/mov ax,[esi+4]/mov
           [temp],eax; xor edx/mov dx,[esi+8] same slot),
           f3 later fstp into that slot. Obj frame 0x134
           (CI +0x20 30/34, +0x72 20/24): member temp is
           an 8th slot beside the 7-slot struct. Coupled
           assignment into the f3 slot removes it. */
        /* B20R49: Write16s via ushort-by-value
           helper into fs.f3 slot. Asm: xor eax/mov
           ax,[esi+4]/lea ecx,temp/mov [temp],eax,
           then xor edx/mov dx,[esi+8] same temp
           (esp+4=f3 slot, bs esp+0x20). Obj -4
           (477 vs 481): coupled int assignment
           materialises movzx (2B shorter per write,
           R44 note); member overload alone gave
           xor/mov16 but an 8th temp slot (R47 frame
           0x134). Ushort by-value param home forces
           xor+mov16, dst=&fs.f3 keeps orig temp
           slot/frame. Same bits/order. */
        /* B20R50: member Write16 overloads (see f3
           decl): xor eax/mov ax,[esi+4]/mov [temp],eax
           then xor edx/mov dx,[esi+8] same temp slot. */
        /* B20R51: Write16s via ushort-by-value helper
           into fs.f3 slot (R49 form, obj 477) and hoist
           assignments in orig load order. Asm: xor eax/
           mov ax,[esi+4]/lea ecx,temp/mov [temp],eax,
           xor edx/mov dx,[esi+8]/lea eax,temp same slot;
           hoists fld params[3]/fstp f3, ecx=params[4],
           eax=params[6], edx=params[5], ecx=params[7],
           edx=params[8] -- load order 3,4,6,5,7,8, not
           sequential. Member overloads (R50) folded
           hoists (-18); helper dst=&fs.f3 + orig load
           order mirrors temp slot and claim order. */
        struct W16H51 {
            static __forceinline char *Write(char *dst,
                                             int v)
            {
                /* B20R75: int param, ushort cast in body.
                   Asm: xor eax/mov ax,[esi+4]/mov
                   [temp],eax, then xor edx/mov dx,[esi+8]
                   same temp -- truncation of the int
                   params[n] memory operand, zero-extended
                   into the dword temp. Obj -4 (477 vs
                   481) through R74 pair-struct: ushort
                   param widening (R49-R53) compiles to
                   movzx reg,word (2B shorter per write)
                   and the pair copy folds likewise.
                   Taking params[n] as int and casting
                   (ushort)v only at the dword store
                   forces xor+mov16 value formation from
                   [esi+4]/[esi+8] into fs.f3 slot/frame.
                   Same 16 bits/order. */
                /* B20R76: named ushort local between int
                   param and dword store. Asm: xor eax/
                   mov ax,[esi+4]/mov [temp],eax, xor edx/
                   mov dx,[esi+8] same temp. Obj 475 vs
                   orig 481: R75 direct cast folded to
                   movzx reg,word (2B shorter per write).
                   A named WORD value local (RakNet
                   Write<WORD> value) forces xor+mov16
                   formation into the fs.f3 temp slot. */
                /* B20R77: address-taken w, dword copy
                   from &w (twin of matched 486270 /
                   47b650 B19R11: standalone ushort w
                   whose address is taken materialises
                   xor reg/mov reg16,[esi+n] + dword
                   store; plain w value R76 can still
                   fold to movzx reg,word, -2/write).
                   Asm F7E0: xor eax/mov ax,[esi+4]/
                   mov [temp],eax, xor edx/mov
                   dx,[esi+8] same fs.f3 temp slot.
                   *(int *)&w forces w's home + dword
                   copy into dst; same 16 bits/order. */
                unsigned short w = (unsigned short)v;
                *(unsigned int *)dst =
                    *(unsigned int *)&w;
                return dst;
            }
            static __forceinline char *WriteOld53(char *dst,
                                             unsigned short v)
            {
                /* B20R53: dword store to dst slot. Asm:
                   xor eax/mov ax,[esi+4]/mov [temp],eax
                   then xor edx/mov dx,[esi+8]/mov
                   [temp],edx -- zero-extended ushort
                   stored as FULL dword both times. Obj
                   -2: ushort dst store + movzx load is
                   1B shorter per write than xor/mov16 +
                   dword store. uint cast restores both. */
                *(unsigned int *)dst = v;
                return dst;
            }
        };
        /* B20R81: first Write16 coupled direct-sink
           into fs.f3, symmetric with R80 second site.
           Asm: xor eax/mov ax,[esi+4]/lea ecx,temp/
           push ecx/lea ecx,bs/SEH=0/mov [temp],eax,
           then xor edx/mov dx,[esi+8] same temp --
           both writes identical xor+mov16+dword
           store into the f3 slot, no named w home.
           R80 made only the second site coupled;
           first still goes through W16H51 helper
           with address-taken w claimant (R77 form).
           Coupled ushort-lvalue assignment mirrors
           orig temp/value formation at both sites.
           Same 16 bits/slot/order. */
        /* B20R83: Write16 coupled sinks fed by cast of
           int cell, not ushort lvalue. Asm: xor eax/
           mov ax,[esi+4]/mov [temp],eax, xor edx/
           mov dx,[esi+8] same fs.f3 temp. Matched
           47b730 evidence: (ushort)params[n] cast of
           int cell emits xor+mov16, ushort field/
           lvalue emits movzx (-2/write). R80/R81
           coupled sink + R79 lvalue RHS is the
           movzx form; coupled sink + int-cell cast
           never combined. Same 16 bits/slot/order. */
        /* B20R117: Write16 via const-reference uint
           temporary both sites (never F7E0; coupled
           fs.f3 sink since R81/R83, by-value and helper
           forms before). Orig xor eax, mov ax,[esi+4],
           push 1, push 0x10, lea ecx,temp, push ecx,
           lea ecx,bs, mov [temp],eax; then xor edx,
           mov dx,[esi+8] same shape, size 481, edx=[g]
           before SEH pushes. Ushort lvalue converts to
           uint temp (xor+mov16, dword temp store) with
           no fs.f3 claimant ahead of the float hoists.
           Confirm 33c0 668b4604 and 33d2 668b5608 with
           dword temp stores, 8b1538c44f00 before 6aff,
           size 481; refute inert, movzx forms, or
           net/objPool seat swap. Same bits/order. */
        /* R142: W16Ref117 dropped, member uint overload below */
        bs.Method0044DF40( /* R136: explicit uint widening on first Write16 too (R135 second site only; first implicit in every form), orig xor eax/mov ax,[esi+4] 0x47f858-5a vs second xor edx/mov dx,[esi+8], size 481; confirm 33c0 668b4604 first + 33d2 668b5608 second, size 481, refute inert/seat swap. */
                         (unsigned int)(unsigned short)params[1]); /* R148: Write16 args cast-of-cell, lvalue form dropped both sites (obj 478 vs orig 481; orig xor eax/mov ax,[esi+4] + xor edx/mov dx,[esi+8] partial loads, lvalue uint widening r135/r136 seats movzx -1/site). Confirm 33c0 668b4604 + 33d2 668b5608, size toward 481; refute inert/movzx persists. Same bits/order. */
        bs.Method0044DF40( /* R135: explicit uint widening on second Write16 only, orig xor edx/mov dx,[esi+8] edx claimant vs first xor eax/mov ax,[esi+4] 0x47f858-81, size 481; confirm 33d2 668b5608 second site + 33c0 668b4604 first, size 481, refute inert/seat swap. */
                         (unsigned int)(unsigned short)params[2]);
        union U155 { int i; float f; }; U155 u155 = { params[3] }; fs.f3 = u155.f; /* B20R162: aggregate decl-init of u155, assign-after-decl dropped (union-alias f3 since R155, ungrouped R157, aggregate init never; obj478 vs orig481). Orig fld [esi+0xc]/fstp [esp+4] 0x47f89b-a1 amid GP hoists. Confirm: d9460c d95c2404 interleaved, size 481; refute: inert 478 or f3 store reseats. Same bits/order, no new slot. */ /* R157: ungrouped union declarator, tag split from u155 (grouped since R155 birth, split never; obj478 vs orig481, orig fld [esi+0xc]/fstp [esp+4] 0x47f89b-a1 interleaved GP hoists). Confirm d9460c d95c2404, size toward 481; refute inert. */ /* R155: union-alias f3 claimant (obj478 vs orig481, union never, not r154 objPool; orig fld [esi+0xc]/fstp [esp+4] 0x47f89b-a1 interleaved GP hoists). Confirm d9460c d95c2404 size481; refute inert478. Same bits/semantics. */
        *(int *)&fs.f4 = *(volatile int *)&params[4]; /* R156: volatile params[4] read on f4 hoist (obj 478 vs orig 481 kept r155; volatile only f3 R36 reverted/i3 R26 here, never f4, r153 address-cast lvalue + r155 union-alias f3 477->478 show hoist scheduling still moves); orig mov ecx,[esi+0x10] 0x47f89e interleaved with fld/fstp f3 0x47f89b-a1, mov [esp+0x18],ecx 0x47f8ab amid GP hoists -- sequenced volatile read pins the f4 load at its hoist point. Confirm size toward 481, ecx f4 claimant, fld/fstp interleave kept; refute inert 478 or size moves. Same value/order/semantics. */ /* R153: f4 hoist store via address-cast lvalue, symmetric with f5-f8 stores below (member store in every F7E0 form; pre-R128 cast was RHS value cast, LHS address-cast never); orig mov ecx,[esi+0x10]/mov [esp+0x18],ecx dword GP transfer 0x47f89e-8ab, obj 478 vs orig 481; confirm=size 478 toward 481 with ecx claimant on f4 hoist; refute=inert 478 */ /* B20R128: redundant int cast dropped on f4 store only (f4 already int; cast form on all hoists in every dose, orig dword GP transfer [esi+0x10]). Confirm size 481; refute inert/size moves. */
        *(int *)&fs.f6 = *(volatile int *)&params[6]; /* B20R160: volatile params[6] read on f6 hoist (obj 478 vs orig 481; volatile only f3 R36 reverted and f4 R156 here, never f6). Orig mov eax,[esi+0x18] 0x47f8a5 amid GP hoists, mov [esp+0xc],eax 0x47f8b4 after push 1. Sequenced volatile read pins the f6 load at its hoist point, reseeding eax/ecx/edx hoist colouring. Same single read, value/order/semantics. Confirm: size toward 481, 8b4618 eax f6 claimant with interleave kept; refute: inert 478 or size moves. */
        *(int *)&fs.f5 = params[5];
        (*(int *)&fs.f7 = params[7], *(int *)&fs.f8 = params[8]); /* R158: f7/f8 hoists comma-sequenced as one expression statement (separate statements in every hoist form, comma sequence never in F7E0 hoist region; obj478 vs orig481, orig mov ecx,[esi+0x1c]/mov [esp+0x14],ecx interleaved push 1 0x47f8af-c5 then mov edx,[esi+0x20]/mov [esp+0x1c],edx 0x47f8bc-ce, hoist scheduling moved size R153/R155/R156). Single sequenced region reseeds hoist scheduler toward orig interleave. Confirm size toward 481, 8b4e1c/8b5620 load order; refute inert 478. Same slots/values/order. */
        /* B20R21: params[3] written via the int32 helper
           (obj 482 vs orig 481; prior f3 axis was a hoist
           local R17, which overshot +9 by shifting the bs
           frame, and float decl-order/hoist placement for
           f4..f8).  The float by-value temp forces an
           fld/fstp round-trip for &v; orig hoists f4..f8
           as raw int bit copies, so params[3] most likely
           also entered the stream as a 32-bit int temp.
           Write32W59 copies the identical 32 bits with a
           plain int load/store, dropping the extra byte
           before the SEH tail, no frame change. */
        /* B20R25: params[3] cached in a late-declared
           int slot i3 (obj 474 vs orig 481, -7; prior
           axes were id locals R12, getters, guard
           shapes, float hoists incl. f3-before-bs R17
           which overshot +9 by shifting the bs frame,
           Write32 form R21, assignment cache R23 and
           playerid2 R24 which CSE'd away).  Declaring
           i3 here, after bs and the Write16s, gives it
           a frame slot past bs instead of shifting bs:
           the params[3] load/store plus slot reload
           for the Write32 temp restore ~7 bytes with
           no bs-offset change.  Identical 32 bits
           written, order unchanged. */
        /* B20R26: volatile i3 slot (obj 474 vs orig
           481, -7; plain late i3 R25 was inert, prior
           axes id locals/getters/guard shapes/float
           hoists/Write32 form/assignment cache --
           volatile never tried in this function).  A
           volatile int cannot fold into the Write32
           temp: it forces the params[3] stack store
           plus a separate reload for the by-value
           temp (~+7), restoring orig size with bs
           offsets unchanged.  Identical 32 bits. */
        /* B20R48: float writes direct-sink via f3
           temp slot. Asm: frame sub esp,0x130, bs
           esp+0x20, every Write32 temp is esp+4 (f3
           slot: mov reg,[fN slot] / lea temp,[esp+4] /
           mov [temp],reg), no 8th temp slot. Obj frame
           0x134/bs+0x24 (CI +0x20 30/34, +0x72 20/24)
           because by-value float overloads allocate a
           separate temp beside the 7-slot struct (R47
           coupled only the Write16s). Coupled int
           assignment into f3 for f4..f8 and direct
           &f3 for f3 mirror orig temp reuse. */
        /* B20R51: float writes direct-sink via fs.f3
           temp slot (see f3 decl): mov reg,[fN slot]/
           lea temp,esp+4/mov [temp],reg per orig. */
        bs.Method0044DF40((char *)&fs.f3, 32, 1);
        *(int *)&fs.f3 = *(int *)&fs.f4; /* R167: f4-f8 assignments sunk out of call arg into sequenced statements; confirm reload fs.fN/store fs.f3 temp before push 1/push 32/lea per call, size toward 481; refute inert. */
        bs.Method0044DF40((char *)&fs.f3, 32, 1);
        *(int *)&fs.f3 = *(int *)&fs.f5;
        bs.Method0044DF40((char *)&fs.f3, 32, 1);
        *(int *)&fs.f3 = *(int *)&fs.f6;
        bs.Method0044DF40((char *)&fs.f3, 32, 1);
        *(int *)&fs.f3 = *(int *)&fs.f7;
        bs.Method0044DF40((char *)&fs.f3, 32, 1);
        *(int *)&fs.f3 = *(int *)&fs.f8;
        bs.Method0044DF40((char *)&fs.f3, 32, 1);
        /* B20R27: single shared playerid2 for both Sends,
           playerid assignment-cache local dropped (obj
           482 vs orig 481, +1; prior axes id locals R12,
           assignment cache R23, duplicate playerid2 R24
           keeping both claimants -- never claimant
           reduction to one).  The assignment expression
           reloads/truncates params[2] into a second seat;
           reusing the already-live playerid2 for the
           first Send drops that encoding (-1) before the
           SEH tail.  Same value, send order unchanged. */
        /* B20R24: duplicate playerid2 local for the second
           Send only (obj 474 vs orig 481, -7 after the R23
           assignment-expression cache saved 8; prior axes
           were single id locals R12, getters, guard shapes,
           float hoists, Write32 params[3] R21 and the R23
           cache -- never a second id claimant, the twin
           EDF0/FAC0 playerid2 pattern).  playerid2 is loaded
           from params[2] before the first Send and stays
           live across it, claiming a callee-saved seat
           (push/pop + truncated load, ~+6) while the first
           Send keeps the R23 assignment cache; that restores
           most of the 8 bytes R23 oversaved without
           reverting to two fresh-cast reloads (+1 config).
           Same truncated value, send order unchanged. */
        /* B20R28: playerid2 widened to int (obj 482 vs
           orig 481, +1; prior id locals always ushort).
           Full mov load of params[2] is one byte shorter
           than movzx word load; both Sends take ushort
           so implicit truncation at each call preserves
           the exact sent value. */
        /* R33: playerid2 local dropped, fresh cast per
           Send (obj -1; orig xor edx/mov dx,[esi+8] and
           xor ecx/mov cx,[esi+8] reloads, no id local
           live across sends). */
        /* B20R54: Send ids via ushort by-value helper.
           Asm: xor edx/mov dx,[esi+8] reload for first
           Send, xor ecx/mov cx,[esi+8] for second -- no
           id local live across sends, zero-extend via
           xor+mov16 not movzx. Obj -4 (477 vs 481). */
        struct Id54 {
            static __forceinline unsigned short
            Id(unsigned short v)
            {
                return v;
            }
        };
        /* B20R78: Send ids via genuine ushort lvalue
           (twin of F9D0 R77 byte-lvalue dose). Asm:
           xor edx/mov dx,[esi+8] for first Send,
           xor ecx/mov cx,[esi+8] for second -- no id
           local live across sends, zero-extend via
           xor+mov16 from the params cell. Id54 ushort
           identity helper on the int cell params[2]
           (R54, current) widens via movzx reg,word
           (2B shorter per Send), part of the obj
           deficit (475 at R76 vs orig 481). A typed
           unsigned short lvalue at [esi+8] should
           force xor+mov16 formation at both Sends.
           Same value/order; Id54 left in place. */
        /* B20R82: Send ids via Id54 helper fed from
           the genuine ushort lvalue. Asm: xor edx/
           mov dx,[esi+8] first Send, xor ecx/
           mov cx,[esi+8] second -- xor+mov16 reload
           per Send, no id local live across. R54
           helper on int cell widened via movzx
           (-2/Send); R78 lvalue alone replaced it.
           Helper by-value WORD param + typed lvalue
           arg is the untried combination forcing
           xor+mov16 formation. Same value/order. */
        /* B20R91: first Send through the register
           const net local instead of a fresh g chain
           (twin EDF0 R85, never F7E0: pool-via-net
           R85 only, both Sends direct-g through
           R90). Orig push 2, mov ecx,[g] 0x47f95b,
           xor edx, mov dx,[esi+8], lea eax,bs, push
           edx, push eax, push rpc, call A40, then
           mov ecx,[g] again at the second Send --
           net rematerialised from g at each Send,
           esi=params the sole callee-saved claimant.
           Net is currently dead after pool=net->m_8;
           extending its live range to the first
           Send only forces that same g rematerialise
           into ecx and pins the edx net seating
           against the historic net/objPool seat
           swap, second Send left direct-g. Same
           receiver, args and order. Confirm: push 2
           then 8b 0d 38 c4 4f 00 before xor edx,
           size 481, no extra push/pop; refute: net
           takes a callee-saved seat or size moves. */
        /* B20R101: first Send id via direct ushort cast
           of the int cell (BRIEF ushort materialization:
           direct cast -> xor+mov16; helper-return +
           ushort-lvalue form since R82/R78, through
           R94-R100 explicit-check/direct-slot/typed-
           slot skeleton -- direct cast never at this
           site, second Send cast since R88). Orig A40
           push 2/mov ecx,[g]/xor edx/mov dx,[esi+8]/
           lea eax,bs/push edx, net edx=[g] before SEH
           pushes, size 481. Removing the Id54 return
           claimant lets the id materialise as a fresh
           xor+mov16 reload reseeding entry colouring.
           Same id/order/receiver. Confirm: 8b1538c44f00
           before 6aff, 33d2 668b5608 at A40, size 481;
           refute: movzx id form, net/objPool seat swap
           persists, or size moves. */
        g_004FC438->Send00493A40( /* B20R118: both Send receivers via fresh g reload, net liveness ends at pool load (both-via-net since R103, first via net since R91; orig edx=net dead after mov ecx,[edx+8] pool 0x47f834, both Sends rematerialise mov ecx,[g] 0x47f95b and 0x47f984; twin EDF0 fresh-g R106, FAC0 R101). Retained net claimant across bs/float writes may seat entry edx; fresh-g shortens it to orig. Confirm 8b1538c44f00 before 6aff, 8b0d38c44f00 at both Sends, size 481; refute inert or size moves. Same receiver/args/order. */ /* B20R108: Send-id asymmetry reversed, cast first / lvalue second (lvalue-first/cast-second since R104, cast/cast R101, symmetric lvalue R78; cast-first/lvalue-second never tried). Orig A40 xor edx/mov dx,[esi+8], C10 xor ecx/mov cx,[esi+8], edx=[g] before SEH pushes, size 481. Swapping which site carries the typed-lvalue claimant reseeds entry colouring. Same id/order/receivers. Confirm: 8b1538c44f00 before 6aff, 33d2 668b5608 / 33c9 668b4e08, size 481; refute: inert or movzx id form. */ /* B20R104: first Send id via ushort lvalue deref, second keeps cast (send-id asymmetry axis; first id direct cast since R101, both receivers via net since R103 -- lvalue-first/cast-second, the FAC0 shape, never combined with this skeleton). Orig A40 push 2/mov ecx,[g]/xor edx/mov dx,[esi+8], C10 xor ecx/mov cx,[esi+8], mov edx,[g] before SEH pushes, size 481. Typed lvalue reload reseeds id claimant order against the cast second site. Same id/receiver/order. Confirm: 8b1538c44f00 before 6aff, 33d2 668b5608 at A40, size 481; refute: movzx id form or seat swap persists. */
            g_sz004BE974, &bs,
            (unsigned short)params[2], 2);
        /* B20R88: second Send id via cast of int cell,
           first keeps Id54 helper + ushort lvalue
           (FAC0 R84 asymmetry transplant; F7E0 Sends
           symmetric R78/R82). Asm: SendA40 push 2 /
           mov ecx,[g] / xor edx / mov dx,[esi+8];
           SendC10 xor ecx / mov cx,[esi+8] / push 2 /
           lea edx,bs / push ecx / mov ecx,[g] -- id
           claimant ecx formed before the g reload
           only at the second site. Identical helper
           args let VC7.1 schedule both Sends the same
           way; cast form on the second only mirrors
           the orig claim order. Same value/order. */
        g_004FC438->Send00493C10( /* B20R118: second receiver fresh g, see first-Send note. */ /* B20R108: second Send id lvalue, see first-Send note. */ /* B20R103: second Send receiver through register-const net (callee-identification axis; first Send via net since R91, second direct-g in every form through R101 first-id direct cast -- both-via-net never tried). Orig both Sends rematerialise mov ecx,[g] (A40 0x47f95b, C10 0x47f984) with edx=net dead after pool load; extending net liveness across the A40 call to the C10 receiver reseeds entry colouring aiming mov edx,[g] 0x47f7e6 before SEH pushes, ecx=[edx+0x14] objPool. Same receiver/args/order. Confirm: 8b1538c44f00 before 6aff, size 481; refute: net takes callee-saved seat/push-pop, size moves, or inert seat swap. */
            g_sz004BE974, &bs,
            (unsigned short)params[2], 2); /* R147: second Send id cast form like first (orig xor ecx/mov cx,[esi+8] 0x47f977-79, lvalue emits movzx -2; obj 478 vs orig 481). Confirm 33c9 668b4e08 size toward 481; refute inert/movzx persists. */
    }
fail105:
    return 0;
}
#pragma optimize("", on) /* B20R122: restore defaults after Func0047F7E0 */

// 0x0047f9d0 (SetPlayerWantedLevel): player object slot
// directly (no connected/pool check), level byte stored
// at m_301f and written as 8 bits.
/* R144: w pragma dropped, plain completion (twin EDF0/F7E0 r143 stack drop, +60/+48 toward orig; F9D0 exact 230, dl/eax vs orig al/ecx Write8). Confirm al/ecx seating at 230; refute inert/size grows. B20R124: w (assume no aliasing across function calls) added, x+a retained (w never scoped on F9D0; a R122/x R123 inert, size exact 230, obj dl/eax Write8 seating vs orig mov al,[esi+8]/lea ecx,temp/push ecx/lea ecx,bs/mov [temp],al). Params esi and the params[2] byte reload live across the bs ctor call; w reprices that call-crossing claimant against the Write8 temp lea in the colouring pass, aiming al/ecx seating. Confirm: 8a4608 6a01 6a08 8d4c240c 51 8d4c2414 88442410, size 230; refute: inert, dl/eax persists, or size moves. Existing restore resets w+x+a; source/semantics/symbol unchanged. */
/* R144: x pragma dropped, plain completion. B20R123: Pentium-Pro scheduling x added, a retained (x never scoped on F9D0; a R122 and bs copy-init R121 inert, orig mov al,[esi+8]/lea ecx,temp Write8 seating 0x47fa2d-48, obj dl/eax, size 230). Scheduling reprices the ctor/Write8 sequence where the byte load and temp lea compete for eax/ecx, aiming al/ecx seating. Confirm: 8a4608 6a01 6a08 8d4c240c 51 8d4c2414 88442410, size 230; refute: dl/eax persists or size moves. Existing restore resets x+a; source/semantics/symbol unchanged. */
/* R144: a pragma dropped, plain completion. B20R122: assume-no-aliasing scoped to F9D0 only, no optimize pragma ever on this unit; orig mov al,[esi+8]/lea ecx,temp Write8 seating, obj dl/eax thru R121. Confirm 8a4608 6a01 6a08 8d4c240c 51 8d4c2414 88442410 size 230; refute dl/eax persists/size moves. Restore after function below. */
/* R144: s pragma dropped, plain completion. R134: s favor-small added, w+x+a retained (s never scoped on F9D0; a R122/x R123/w R124, store byte-index R125, unnamed amx R126, assignment-birth R127, level temp R129 inert, size 230=230, obj dl/eax Write8 seating vs orig mov al,[esi+8]/lea ecx,temp/push ecx/lea ecx,bs/mov [temp],al 0x47fa2d-48). Confirm 8a4608 6a01 6a08 8d4c240c 51 8d4c2414 88442410, size 230; refute inert/dl-eax persists/size moves. Restore below resets. */
int Func0047F9D0(void *, register int * const params) /* R156: register added to const params under current skeleton (register+const params only pre-plain R86, dropped R142, never with const pool R154/register-const player R153; exact 230, obj dl/eax Write8 vs orig mov al,[esi+8]/lea ecx,temp 0x47fa2d-48, esi=params retained with [esi+4]/[esi+8] reloads). Explicit esi claimant heads claim order reseeding al/ecx Write8 seating. Confirm 8a4608 6a01 6a08 8d4c240c 51 8d4c2414 88442410, size 230; refute inert/dl-eax persists/size moves. Mangling unchanged. */ /* R142: plain player birth + signature */ /* B20R126: register+unnamed amx formal (orig amx never read, SEH pushes first, a1 eax,[g] 0x47f9de interleaved before fs:0 store, ecx=[eax+8] pool, esi=params, cl store, lea ecx,bs ctor, mov al,[esi+8] Write8, size 230; named register amx since R100 through bs copy-init R121, a/x/w pragmas R122-R124, store byte-index R125; twin FAC0 register+unnamed R123 inert there, never F9D0). Register entry claimant kept, dead named param-home claimant dropped, reseeding prologue colouring toward al/ecx Write8 seating. Mangling ?Func0047F9D0@@YAHPAXQAH@Z unchanged. Confirm: 8a4608 6a01 6a08 8d4c240c 51 8d4c2414 88442410, size 230; refute: inert, dl/eax seating persists, or size moves. */ /* B20R100: register hint on unused amx formal (twin EDF0 R98/F7E0 R93 register-amx, never F9D0: amx plain in every prior form, register/const claimants tried on params/pool/player/level only; register-only so PAX mangling preserved, const amx would mangle QAX and break ?Func0047F9D0@@YAHPAXQAH@Z). Orig 230B: SEH pushes first, a1 eax,[g] 0x47f9de interleaved before fs:0 store, ecx=[eax+8] pool, esi=params, ax guard, eax player test, cl store, ctor, mov al,[esi+8] Write8 lea ecx,temp -- dl/eax Write8 seating through R99 const pool. Extra write-once formal claimant reseeds entry colouring aiming al/ecx Write8 seating. Top-level register unmangled, same values/checks/order. Confirm: symbol ?Func0047F9D0@@YAHPAXQAH@Z, 8a4608 6a01 6a08 8d4c240c 51 8d4c2414 88442410, size 230; refute: inert, dl/eax seating persists, or params/pool seat swap. */
{
    /* B20R86: const-qualified register params. Asm
       esi=params retained unmodified, [esi+4]/[esi+8]
       reloads guard/cl store/al Write8/dx Send id.
       Register params R41 predates typed lvalues
       R77/R78/R84 and register condition-player R85;
       const params never tried here. Write-once pins
       esi claim ahead of pool/player/bs claimants,
       freeing al/ecx Write8 seating. Same values.
       Top-level const/register unmangled. */
    /* B20R41: register hint on params. Asm: esi=params
       retained whole function ([esi+4]/[esi+8] reloads
       for store, Write8 al, Send dx); Write8 seats
       al=params[2] byte, lea ecx,temp. Obj seats dl/eax
       (CI +0x5e/+0x65) under member/helper/direct/v-local
       forms R33-R40, params never explicit claimant;
       register params heads claim order as orig esi. */
    /* B20R31: orig-asm reconstruction.  Asm evidence:
       a1 g load (eax=net transient), ecx=[eax+8] pool,
       esi=params, ax=params[1] cmp 0x3e8 jae fail,
       eax=[ecx+edx*4+0x25d84] player, je fail; byte
       store [eax+0x301f]=params[2] BEFORE bs ctor call
       0x44d8a0; Write8 reloads byte params[2]; Send
       reloads ecx=[g] (8b0d) and playerid via xor edx/
       mov dx,[esi+4]; dtor 0x44d9b0 only on success,
       fail returns 0 with no cleanup.  No net/level/
       playerid/playerid2 locals exist in orig. */
    /* B20R43: level byte local declared first, used for
       both store and Write8 below. Asm: cl=byte[esi+8]
       store [eax+0x301f],cl, then al=byte[esi+8] reload,
       lea ecx,temp, mov [temp],al. Obj seats dl/eax
       (CI +0x5e/+0x65/+0x68/+0x79) under helper/member/
       direct/v-local-inside-if forms R33-R41; a named
       level claimant heading declaration order (before
       pool/player) was never tried. Same byte. */
    /* B20R44: matched-sibling reconstruction, level
       local dropped (R43 inert). Asm: ax=params[1]
       guard via GetPlayer WORD arg (implicit trunc.,
       w50 shape), cl=byte[esi+8] store, al=byte[esi+8]
       reload for Write8, dx=params[1] reload for
       Send -- no level/playerid claimant exists. */
    /* B20R51: player declared in the if condition,
       pool transient. Asm: eax=[g], ecx=[eax+8] pool
       transient, ax=params[1] cmp 0x3e8, eax=
       [ecx+edx*4+0x25d84] player, je fail; Write8
       mov al,[esi+8]/lea ecx,temp. Obj seats dl/eax
       (CI +0x5e 46/56, +0x65 4c/44, +0x68 51/50,
       +0x79 44/54) under every Write8 form R33-R50
       with pool+player as two named claimants ahead
       of the temp/value; condition-declared player
       makes player the sole claimant (eax) and pool
       the transient ecx, freeing al/ecx seating.
       Same checks/store/order. */
    /* B20R52: pool local restored, player still in
       condition. Asm: a1 eax=[g] (5B) then ecx=[eax+8]
       pool, ax=params[1], eax=[ecx+edx*4+0x25d84] --
       matched FC10 pool=g->m_8 shape gives a1+ecx.
       Obj +1 with pool transient (R51 inert): fresh
       g chain seats ecx=[g] 8b0d (6B). */
    /* B20R56: register pool/player claimants. Asm:
       eax=[g], ecx=[eax+8] pool, esi=params, ax=params[1]
       cmp 0x3e8, eax=[ecx+edx*4+0x25d84] player; Write8
       mov al,[esi+8]/lea ecx,temp/mov [temp],al. Obj
       seats dl/eax (CI +0x5e/+0x65/+0x68/+0x79) under
       member/helper/direct/wrapper/dst-helper forms
       R33-R55 with pool/player as plain/condition
       claimants; explicit register pool (ecx) + player
       (eax) heads claim order as orig, freeing al/ecx
       for the member Write8 temp below. Same checks. */
    /* B20R82: pool local eliminated, chain inlined
       into the getter call below. Asm: a1 eax=[g],
       ecx=[eax+8] pool transient, ax=params[1] cmp
       0x3e8, eax=[ecx+edx*4+0x25d84] player; Write8
       mov al,[esi+8]/lea ecx,temp/push ecx/lea
       ecx,bs/mov [temp],al. Named pool (R52, manual-
       index era) is a claimant ahead of the Write8
       temp/value under the R79/R80 getter +
       condition-player form; inlining the chain
       makes pool the transient ecx of orig and
       frees al/ecx seating. Same checks/order. */
    /* B20R59: player local eliminated, direct array
       index for test and store. Asm: ecx=[eax+8] pool,
       ax=params[1] cmp 0x3e8 jae, movzx edx,ax,
       eax=[ecx+edx*4+0x25d84] player transient, test
       eax je fail, cl=byte[esi+8], mov [eax+0x301f],cl;
       Write8 mov al,[esi+8]/lea ecx,temp/push ecx/lea
       ecx,bs/mov [temp],al. Obj seats dl/eax (CI +0x5e
       46/56, +0x65 4c/44, +0x68 51/50, +0x79 44/54)
       through R57 register level; every prior form kept
       a named player claimant (plain/condition/register
       R51/R52/R56) ahead of the Write8 temp/value.
       Direct m_25d84 index (CSE'd test+store, no call
       between) makes player the transient eax of orig,
       freeing al/ecx seating. Same checks/store/order. */
    /* B20R74: named player local, nested guard.
       Asm: ax=params[1] cmp 0x3e8 jae fail, movzx
       edx,ax, eax=[ecx+edx*4+0x25d84] player, test
       eax je fail, cl=byte[esi+8], mov
       [eax+0x301f],cl -- player is the retained
       eax claimant, index computed once. Obj +4
       (234 vs 230) under R59 direct double index
       + R73 member Write8: the second index
       expression can reload params[1] past the
       test. Named player (plain/condition/register
       R51/R52/R56) predates the R73 param-home
       write; nested ifs keep jae/je fail layout.
       Same checks/store/order. */
    /* B20R112: outer bare block flattened, pool and player now at function scope, inner bs block kept (scope-depth axis, twin EDF0 mf flatten R108; the outer bare block stood in every F9D0 form through goto R106, player birth R107, bound-lvalue R108, byte-index store R109, byte-index Write8 R110 and retest drop R111). Orig single EH state, a1 eax,[g] interleaved before the fs:0 store, ecx=[eax+8] pool, ax guard, eax player test, cl store, ctor, mov al,[esi+8] Write8 with lea ecx,temp, size 230. Removing one scope level around pool and player reseeds EH-state and claimant seating toward al and ecx Write8 seating. Same checks, store, bits and order, no dtor on fail paths. Confirm: 8a4608 6a01 6a08 8d4c240c 51 8d4c2414 88442410, size 230; refute: inert, dl and eax seating persists, or size moves. */
      /* B20R79: inline GetPlayer getter restored.
         Asm: ax=[esi+4]/cmp ax,0x3e8/jae/movzx
         edx,ax/eax=[ecx+edx*4+0x25d84]/test eax/je,
         cl store, ctor, al reload, lea ecx,temp/
         push ecx/lea ecx,bs/mov [temp],al. Manual
         double cast bound+index + named player
         (R74) is an extra claimant ahead of the
         Write8 temp/value; getter ushort param is
         the sole ax claimant, pool ecx transient,
         player eax, freeing al/ecx seating. Getter
         last tried R44/R51, before R75 direct-g
         Send and R77/R78 typed lvalues. Same
         checks/store/bits/order. */
      /* B20R80: player declared in the if condition
         under the R79 getter form. Asm: ax=[esi+4]/
         cmp ax,0x3e8/jae/movzx edx,ax/eax=
         [ecx+edx*4+0x25d84]/test eax/je, cl store,
         ctor, al reload, lea ecx,temp/push ecx/lea
         ecx,bs/mov [temp],al -- player is the sole
         transient eax claimant, dead before bs, its
         home packs into the Write8 temp slot below
         bs (frame sub esp,0x118). R79 named player
         in a bare block is an extra claimant ahead
         of the Write8 temp/value (dl/eax seating,
         CI +0x5e/+0x65 in every form R33-R76);
         condition-declared player was last tried
         R51/R52, before R73 param-home Write8, R75
         direct-g Send and R77/R78 typed byte
         lvalues. Same checks/store/bits/order. */
      /* B20R84: guard id via genuine ushort lvalue
         (twin of F7E0 R79 guard dose; F9D0 typed
         lvalues were only byte store/Write8 R77/R78
         and Send R81, guard arg stayed int cell
         params[1] through R79/R80/R82 getter form).
         Asm: mov ax,[esi+4] / cmp ax,0x3e8 / jae /
         movzx edx,ax / eax=[ecx+edx*4+0x25d84] --
         partial-word field load feeding cmp+index.
         Int-cell arg widening can seat a movzx eax
         claimant ahead of pool/player and shift the
         Write8 al/ecx claim order; typed lvalue
         mirrors ax claimant. Same id/checks/order. */
      /* B20R85: register hint on condition-declared
         player. Asm: eax=[ecx+edx*4+0x25d84] player,
         test eax/je, cl store [eax+0x301f], ctor, then
         mov al,[esi+8]/lea ecx,temp Write8 -- player is
         the eax claimant dead before bs, freeing al/ecx.
         Register pool/player plain decls (R56) predate
         the R79 getter, R80 condition player, R82 pool
         inline and R83/R84 typed/cast forms; explicit
         register on the condition player heads claim
         order as orig eax. Same checks/store/order. */
      /* B20R87: const-qualified register condition
         player. Asm: mov eax,[ecx+edx*4+0x25d84]
         player at 0047fa0c, test eax,eax at
         0047fa13, mov cl,[esi+8]/mov [eax+0x301f],cl
         at 0047fa1b/0047fa1e, lea ecx,[esp+8] bs ctor
         at 0047fa24, mov al,[esi+8] Write8 reload at
         0047fa2d -- player is a write-once eax
         claimant dead before bs, freeing al/ecx for
         the Write8 temp/value. Register condition
         player alone (R85) under const register
         params (R86) still seats dl/eax; const on
         the player definition is the untried
         qualifier on this claimant. Same checks/
         store/order; top-level const unmangled. */
      /* B20R88: guard id via explicit cast of int
         cell (matched FC10 transplant: its
         GetPlayer((unsigned short)params[1]) gives
         mov ax,[esi+4]/cmp ax,0x3e8/jae/movzx
         edx,ax). Asm here identical guard sequence
         at 0047f9fb. F9D0 guard arg was implicit
         int cell R79-R83, then ushort lvalue R84;
         explicit cast never tried. Lvalue arg can
         seat a movzx claimant ahead of pool/player
         and shift Write8 al/ecx claim order; cast
         form mirrors matched twin. Same id/checks. */
      /* B20R91: negated early-return guard, player
         declared before the test, bs at bare-block
         scope (twin of FAC0 R85 guard dose, never
         dosed here: every F9D0 form R31-R90 kept the
         positive-if with bs nested in the guard
         scope and return 0 after it). Asm: cmp ax,
         0x3e8 jae fail 0x47fa9e, test eax je fail,
         body falls through store, ctor, Write8,
         Send, dtor, mov eax,1, ret -- fail block
         sits AFTER the success ret, guard is a
         je-to-fail, not a je-over-body. Negated
         return mirrors that layout and bs scope
         depth, which can reseat the Write8 al/ecx
         claimants (dl/eax through R90 const-ref).
         Same checks/store/bits/order, no dtor on
         fail. Confirm: je to shared fail epilogue
         after success ret, mov al,[esi+8] then lea
         ecx,temp, size 230; refute: dl/eax seating
         or layout unchanged. */
      /* B20R92: explicit playerid bound check with pool
         local split from the getter chain (twin EDF0
         R88/F7E0 R90, never F9D0). Orig a1 eax,[g]
         0x47f9de, mov ecx,[eax+8] pool 0x47f9ea, mov
         ax,[esi+4]/cmp ax,0x3e8/jae fail 0x47f9fb,
         movzx edx,ax, mov eax,[ecx+edx*4+0x25d84]
         player, test eax/je fail, cl store, ctor, mov
         al,[esi+8] Write8 lea ecx,temp. Bound cmp has
         lived only inside inlined GetPlayer behind the
         fused g-to-m_8 chain through R91 early-return
         and R90 const-ref Write8; pool local alone was
         R52/R56 in pre-getter forms. Splitting pool as
         ecx claimant plus explicit jae check mirrors
         orig claim order and can reseat Write8 al/ecx
         (dl/eax through R90); getter re-check CSEs away
         id proven below 1000, same checks/store/bits,
         no dtor on fail. Confirm: a1 load, 8b4808,
         668b4604 663de803 jae before player load, size
         230, mov al,[esi+8] then lea ecx,temp; refute:
         duplicate cmp ax, pool spills, or dl/eax
         seating persists. */
 /* R158: pool reference binding, register-const pointer claimant dropped (pointer pool in every F9D0 form, reference pool only siblings EDF0/F7E0 R138, never here; exact 230, orig a1 eax,[g]/mov ecx,[eax+8] pool transient 0x47f9de-ea dead after player load, obj dl/eax Write8 vs orig mov al,[esi+8]/lea ecx,temp 0x47fa2d-48). Reference claimant reseeds entry colouring toward al/ecx Write8 seating. Confirm 8a4608 6a01 6a08 8d4c240c 51 8d4c2414 88442410, size 230; refute inert dl/eax persists or size moves. Same pool/player/values. */ /* R157: register added to const direct-init pool (register pool only pre-plain R56, const+direct R154, register player R153/params R156, combo never; exact 230, orig a1 eax,[g]/mov ecx,[eax+8] 0x47f9de-ea, obj dl/eax Write8 vs orig mov al,[esi+8]/lea ecx,temp 0x47fa2d-48). Confirm 8a4608 6a01 6a08 8d4c240c 51 8d4c2414 88442410, size 230; refute inert/dl-eax persists/size moves. */ /* R154: const added to direct-init pool claimant (plain direct-init R141, const pool only pre-plain R99, const+direct-init combo never; twin const-player R149/R150); orig a1 eax,[g] 0x47f9de interleaved in SEH pushes, mov ecx,[eax+8] pool 0x47f9ea transient, esi=params, mov al,[esi+8]/lea ecx,temp Write8 0x47fa2d-48, size 230 exact obj dl/eax; confirm=8a4608 6a01 6a08 8d4c240c 51 8d4c2414 88442410 at size 230; refute=inert dl/eax seating or size moves */ /* R141: plain pool ptr, reference dropped (E7; EDF0/FAC0 R140 + matched FC10 form; orig a1 eax,[g] / mov ecx,[eax+8] pool transient, size 230) */ /* R135: pool reference binding (orig a1 eax,[g]/mov ecx,[eax+8] pool 0x47f9de-ea, size 230); confirm a1 before fs:0 + 8b4808, size 230, refute inert. */ /* B20R120: pool direct-init birth, copy-init dropped (claimant-birth axis, twin pool F7E0 R113/player R116; pool copy-init in every F9D0 form, plain pool only since R119). Orig a1 eax,[g], mov ecx,[eax+8] pool transient ecx, size 230. Confirm a1/8b4808 order, size 230; refute inert or pool claims callee-saved. */ /* B20R119: register+const dropped from pool, plain pool as matched sibling 0x47fc10 in this TU (plain pool g->m_8, ecx transient, a1 eax,[g] after SEH pushes before fs store); register pool R56/const-register R99, plain pool never under inline getter R117 + Write8 const-ref R118; orig a1[g] 8b4808 ecx pool, esi params, ax guard, size 230. Confirm a1/8b4808 order size 230; refute inert or pool claims callee-saved. */ /* B20R99: const register pool (orig eax=[g], ecx=[eax+8] pool, eax player slot test, cl/al level byte; pool mutable in all prior forms, const player R98, const level R97). Write-once ecx claimant reseeds colouring aiming mov al,[esi+8]/lea ecx,temp at Write8, size 230; refute dl/eax seating persists. */
      /* B20R117: inline player getter restored as one
         unit (bound check + slot index inside
         GetPlayer; explicit guard + direct index since
         R92/R103, getter never combined with goto
         R106, scope flatten R112, store-lvalue R115,
         player direct-init R116). Orig mov ax,[esi+4],
         cmp ax,0x3e8, jae fail, movzx edx,ax, mov
         eax,[ecx+edx*4+0x25d84], test eax, je fail,
         cl store, al Write8 lea ecx,temp, size 230.
         Getter param home reseeds entry colouring;
         null return folds bound/slot fails to fail106.
         Confirm single 668b4604 663de803 jae, movzx
         edx,ax, 8a4608 lea ecx,temp, size 230; refute
         inert, duplicate cmp ax, or dl/eax seating.
         Same checks/slot/values. */
      { /* R137: player scope137 opens at player birth, closes after m_301f store below (orig eax=player dead after mov [eax+0x301f],cl 0x47fa1e, lea ecx,bs ctor next; player at function scope over level/bs/Send in every form thru R136, size 230=230, obj dl/eax Write8 seating vs orig mov al,[esi+8]/lea ecx,temp). Ending player claimant at orig death reseeds Write8 colouring. Confirm: 8a4608 6a01 6a08 8d4c240c 51 8d4c2414 88442410, size 230; refute: inert, dl/eax persists, or size moves. */
      CPlayerPoolW59 &pool(*g_004FC438->m_8); /* R165: pool reference sunk into player scope block at first use (coordinator fill-in, worker 429; exact 230). Confirm a1/pool seating; refute inert. */
      register CPlayerW59 * const player(pool.GetPlayer(*(unsigned short *)(params + 1))); /* R153: register added to direct-init const player (const R149, direct-init const R150, register player never in F9D0); orig eax=player dead after mov [eax+0x301f],cl 0x47fa1e, then mov al,[esi+8]/lea ecx,temp Write8 0x47fa2d-48, size 230 exact obj dl/eax seating; confirm=8a4608 6a01 6a08 8d4c240c 51 8d4c2414 88442410 at size 230; refute=inert dl/eax persists or size moves */ /* B20R150: direct-init const player (direct-init plain R116, const copy-init R149, combo never; orig player eax dead after mov [eax+301f],cl 0x47fa1e, Write8 al/ecx, exact 230 dl/eax). Confirm Write8 al/ecx size 230; refute inert dl/eax/size moves. */ /* R149: const player (exact 230 Write8 dl/eax vs orig al/ecx; player write-once eax dead after store, const only pre-plain scaffolding). Confirm stays 230 Write8 al/ecx bytes; refute inert/size moves. */ /* R142: plain decl-init */ /* B20R127: player assignment-in-condition with getter (assignment-birth R107 was pre-getter direct-index era; getter R117 + direct-init R116 since, combo never tried). Orig player transient eax test/je fail, Write8 al/ecx seating, size 230=230. Confirm: 8a4608 6a01 6a08 8d4c240c 51 8d4c2414 88442410; refute: inert dl/eax or size moves. */
      if (player != 0) { /* B20R161: explicit !=0 player test, bare truthiness dropped (plain positive guard since R143 thru const/register player R149-R153, register params R156, pool reference R158, volatile Write8 R159, register bs R160; explicit tests dosed were bound checks R92/R113, never the player null test). Orig mov eax,[ecx+edx*4+0x25d84] 0x47fa0c, test eax,eax 0x47fa13, je fail 0x47fa15, mov al,[esi+8] Write8 0x47fa2d with lea ecx,temp. Explicit inequality reseeds player claimant colouring toward al/ecx Write8 seating. Confirm 8a4608 6a01 6a08 8d4c240c 51 8d4c2414 88442410, size 230; refute inert dl/eax persists or size moves. Same checks/store/order. */ /* R143: plain positive guard */ /* B20R113: bound guard operand order flipped, constant first (guard-presentation; id-first >= in every guard form -- cast R88/explicit R92/goto R106/lvalue R105+R108/player birth R107/byte-index R109+R110/retest drop R111/scope flatten R112 -- constant-first never in F9D0; orig a1 eax,[g] interleaved SEH pushes, ecx=[eax+8] pool, ax=[esi+4]/cmp ax,0x3e8/jae fail, movzx edx,ax slot test, cl=[esi+8] store, al=[esi+8] Write8 lea ecx,temp, size 230). Confirm single 668b4604 663de803 jae, 8a4608 6a01 6a08 8d4c240c 51 8d4c2414 88442410, size 230; refute inert, dl/eax Write8 seating persists, duplicate cmp ax, or size moves) */ /* B20R108: explicit bound check via ushort lvalue, same expression as slot index below (cast check since R92 through goto R106/player-birth R107; lvalue check never combined with explicit-check skeleton). Orig mov ax,[esi+4]/cmp ax,0x3e8/jae fail/movzx edx,ax single ax load feeding cmp+index, size 230. Shared lvalue form lets one ax claimant feed both, reseeding Write8 al/ecx seating. Same id/checks/order. Confirm: 668b4604 663de803 jae, single ax load, 8a4608 lea ecx,temp, size 230; refute: inert, duplicate ax load, or dl/eax persists. */ /* B20R106: goto extraction to one shared fail epilogue (branch-layout axis, twin EDF0 R103/F7E0 R105/FAC0 R105; no goto in F9D0 in any prior form -- separate return 0 guards through direct-slot R103/Write8-lvalue R104/index-lvalue R105). Orig both guards branch to the ONE epilogue at 0x47fa9e (cmp ax,0x3e8/jae 0x47fa03, slot test je 0x47fa15), success returns separately at 0x47fa83, mov al,[esi+8] Write8 with lea ecx,temp, size 230. Routing both guards to a single fail label mirrors that layout and reseeds colouring aiming al/ecx Write8 seating. Same checks/order/values, bs never constructed on fail paths. Confirm: both guard branches target one epilogue, 8a4608 6a01 6a08 8d4c240c 51 8d4c2414 88442410, size 230; refute: inert, dl/eax seating persists, or duplicated epilogue/size moves. */
 /* B20R116: player direct-init birth (assignment-in-condition since R107; orig transient eax claimant, size 230) */ /* B20R107: player assignment-in-condition birth (twin F7E0/FAC0 R106 slot births, never F9D0). Orig movzx edx,ax/mov eax,[ecx+edx*4+0x25d84]/test/je fail, mov [eax+0x301f],cl, size 230. Confirm Write8 al/ecx seating size 230; refute inert/dl-eax/size moves. */ /* B20R105: slot index via genuine ushort lvalue, bound guard keeps cast (index-materialization asymmetry axis; direct index fed cast since R103, through Write8 byte-lvalue R104 -- lvalue index with cast guard never combined). Orig mov ax,[esi+4]/cmp ax,0x3e8/jae/movzx edx,ax/mov eax,[ecx+edx*4+0x25d84]/test eax, ecx=pool, esi=params, mov al,[esi+8] Write8 lea ecx,temp, size 230. Typed lvalue index claimant reseeds colouring aiming al/ecx Write8 seating. Same slot/checks/order. Confirm: single ax cmp, movzx edx,ax slot, 8a4608 lea ecx,temp, size 230; refute: duplicate ax load/cmp, dl/eax seating persists, or inert. */ /* B20R103: player slot indexed directly, GetPlayer getter dropped now that R92 explicit bound check guards the index (direct-index axis, twin F7E0 R95/R96, EDF0 R96, FAC0 R96; direct array here only R59 double-index era, before explicit check R92/const pool R99/register amx R100/member-Write8 R101 skeleton -- getter param claimant in every form since R79). Orig mov ax,[esi+4]/cmp ax,0x3e8/jae/movzx edx,ax/mov eax,[ecx+edx*4+0x25d84]/test eax/je 0x47f9fb-0x47fa15, ecx=pool, esi=params. Removing inline getter reseeds colouring aiming mov al,[esi+8] Write8 lea ecx,temp seating. Same slot/checks/order. Confirm: 8a4608 6a01 6a08 8d4c240c 51 8d4c2414 88442410, size 230; refute: inert, dl/eax seating persists, or duplicate cmp. */ /* B20R98: const register player early-return form (orig player eax test, dead before bs, al/ecx Write8; const player only R87 condition-declared positive-if, plain since R91 negated guard through R92-R97). Same getter/checks/store/order, const unmangled. Confirm mov al,[esi+8] lea ecx,temp 230; refute dl/eax persists. */
      /* B20R111: redundant player retest dropped, assignment-condition test sole (twin F7E0/FAC0 R110 retest drops; player born/tested in assignment condition R107, retained retest through bound-lvalue R108, byte-index store R109, byte-index Write8 R110). Orig single mov eax,[ecx+edx*4+0x25d84]/test eax,eax/je fail 0x47fa0c-15, then mov cl,[esi+8] store, mov al,[esi+8] Write8 lea ecx,temp, size 230. Removing the second claimant test reseeds colouring aiming al/ecx Write8 seating. Same slot/checks/store/order (null already routed to fail106 above). Confirm: single eax slot test, 8a4608 6a01 6a08 8d4c240c 51 8d4c2414 88442410, size 230; refute: inert, dl/eax seating persists, or size moves. */
        /* B20R78: store via genuine byte lvalue,
           twin of the R77 Write8 dose below. Asm:
           mov cl,[esi+8] / mov [eax+0x301f],cl,
           then mov al,[esi+8] reload for Write8 --
           both are byte-field loads at [esi+8].
           R77 made only the Write8 argument a typed
           lvalue; the store still casts the int cell
           params[2], the cast-of-int-cell form present
           in every dl/eax-seating obj R33-R77. Typed
           lvalue at both sites mirrors orig cl/al
           partial-byte loads and claim order. Same
           byte stored/written. */
        player->m_301f = *(unsigned char *)&params[2]; /* R140: plain Write8 re-read region, level claimant dropped (E7; orig mov cl store then fresh mov al re-read to by-value temp, obj 230 exact dl/eax). Confirm 8a4e08/8a4608 sequence; refute dl/eax persists. */ /* B20R125: store via byte-index form while Write8 keeps genuine byte lvalue (byte-materialization asymmetry, reverse cell; both sites byte-index R109/R110, store-lvalue/Write8-index R115, both lvalue since Write8 const-ref R118, store-index/Write8-lvalue never tried; thru plain pool R119, pool direct-init R120, bs copy-init R121, a/x/w pragmas R122-R124). Orig mov cl,[esi+8] 0x47fa1b, mov [eax+0x301f],cl, bs ctor, mov al,[esi+8] 0x47fa2d, lea ecx,temp, push ecx, lea ecx,bs, mov [temp],al, size 230; obj dl/eax Write8 seating. Asymmetric byte claimant forms reseat the Write8 load/temp pair aiming al/ecx. Same byte/checks/order, mangling unchanged. Confirm: 8a4608 6a01 6a08 8d4c240c 51 8d4c2414 88442410, size 230; refute: inert, dl/eax persists, or size moves. */ /* B20R115: store via genuine byte lvalue while Write8 keeps byte-index form (byte-materialization asymmetry; store lvalue R78 only ever paired with Write8 lvalue R77, both sites byte-index since R109/R110, mixed store-lvalue/Write8-index cell never tried, distinct from R104 Write8 lvalue/R105 slot-index lvalue/R106 goto/R107 player birth/R108 bound lvalue/R111 retest drop/R112 scope flatten/R113 bound flip; orig mov cl,[esi+8]/mov [eax+0x301f],cl 0x47fa1b-1e, ctor, mov al,[esi+8] Write8 lea ecx,temp 0x47fa2d-48, size 230). Confirm: 8a4e08 store, 8a4608 6a01 6a08 8d4c240c 51 8d4c2414 88442410 Write8, size 230; refute: inert or dl/eax Write8 seating persists. */ /* B20R109: byte-index orig mov cl,[esi+0x8] */
        /* B20R36: byte temp v declared BEFORE bs (assigned
           after ctor below).  Asm: bs lea ecx,[esp+8], temp
           at esp+4 (lea ecx,[esp+0xc] after two pushes),
           mov al,[esi+8], mov [temp],al -- temp slot sits
           BELOW bs and value seats in al with lea ecx,temp.
           Obj with v declared after bs seats value in dl /
           temp ptr in eax (CI +0x5e orig=46 obj=56, +0x65
           orig=4c obj=44).  Declaring v first mirrors orig
           slot order (v esp+4, bs esp+8) and claim order. */
        /* B20R40: v local eliminated (see Write8 below).
           Asm: temp esp+4 below bs esp+8, al=params[2]
           byte, lea ecx,temp, mov [temp],al. Named v
           claimant seats dl/eax in obj (CI +0x5e). */
        /* B20R54: explicit dword wt slot before bs (see
           Write8 below); temp esp+4 below bs esp+8. */
      /* R143: bs inside plain positive guard */
        /* R140: level claimant dropped */ /* R138: register level temp before bs (plain since R129 birth + R136 lvalue feed + direct sink; register level only R57 after-bs by-value era, combo never tried). Orig mov al,[esi+8] 0x47fa2d, push1/push8/lea ecx,temp/push ecx/lea ecx,bs, mov [temp],al, size 230=230, obj dl/eax. Confirm: 8a4608 6a01 6a08 8d4c240c 51 8d4c2414 88442410, size 230; refute: inert dl/eax persists, level spills, or frame/size moves. */ /* B20R129: level temp before bs, assignment-in-address Write8 below (by-value/const-ref/named/helper Level R128 all dl/eax, size230). Orig mov al,[esi+8] first, push1/push8/lea temp/push/lea bs, sunk mov [esp+0x10],al, temp below bs. Confirm 8a4608 6a01 6a08 8d4c240c 51 8d4c2414 88442410 230; refute dl/eax/frame grows. */
        register CBitW59 bs; /* B20R160: register hint on bs EH object (plain bs R139, copy-init before; register-bs only sibling F7E0 R159, never F9D0; exact 230, obj dl/eax Write8). Orig lea ecx,bs ctor 0x47fa24, mov al,[esi+8] 0x47fa2d, lea ecx,temp, mov [temp],al. Explicit EH-object claimant reseeds ctor-to-Write8 colouring aiming al/ecx seating. Same construction/order/semantics. Confirm: 8a4608 6a01 6a08 8d4c240c 51 8d4c2414 88442410, size 230; refute: inert, dl/eax persists, or size moves. */ /* R139: bs plain default-decl, copy-init dropped (copy-init since R121 thru scope137 R137/register-level R138; plain is matched FC10 form and EDF0 R134 form, never F9D0 under this skeleton; orig lea ecx,bs ctor 0x47fa24, mov al,[esi+8] 0x47fa2d, lea ecx,temp, mov [temp],al, size 230=230, obj dl/eax Write8 seating). EH claimant-birth reseed aiming al/ecx seating. Confirm: 8a4608 6a01 6a08 8d4c240c 51 8d4c2414 88442410, size 230; refute: inert, dl/eax persists, or size moves. Same ctor/dtor/order. */
        /* R33: member Write8 by-value (R32 direct &level
           still seated dl/eax, lea temp+3; orig al/ecx
           member-template shape, diff only here). */
        /* B20R35: explicit byte temp local + direct sink.
           Asm: al=byte params[2], push 1, push 8,
           lea ecx,temp, push ecx, lea ecx,bs,
           mov [temp],al.  Member by-value overload seated
           the value in dl and temp ptr in eax (CI +0x5e
           orig=46 obj=56, +0x65 orig=4c obj=44); a named
           temp local addressed directly mirrors the
           orig lea ecx,temp / al store shape. */
        /* B20R37: v assignment coupled into the sink
           call argument.  Asm: mov al,[esi+8] / push 1 /
           push 8 / lea ecx,temp / push ecx / lea ecx,bs /
           mov [temp],al -- value in al, temp ptr in ecx,
           load interleaved with call setup.  Obj seats
           dl/eax (CI +0x5e/+0x65) with the separate
           assignment statement (member by-value R33 and
           v-before-bs R36 also dl/eax).  Coupling the
           assignment into &(v=...) makes the byte load
           part of the call-argument evaluation, mirroring
           orig al/ecx seating.  Same byte written. */
        /* B20R38: Write8 via static Write8W59 helper.
           Asm: mov al,[esi+8], push 1, push 8, lea ecx,temp,
           push ecx, lea ecx,bs, mov [temp],al -- value al,
           temp ptr ecx. Member overload (R33), v-before-bs
           (R36) and coupled direct sink (R37) all seat dl/eax
           (CI +0x5e orig=46 obj=56, +0x65 orig=4c obj=44);
           the by-value helper param temp (matched Write8
           shape elsewhere) was never tried in this function.
           v assignment coupled into helper arg keeps its slot below bs. Same byte written. */
        /* B20R39: member by-value overload with coupled v.
           Asm: mov al,[esi+8], push 1, push 8, lea ecx,temp,
           push ecx, lea ecx,bs, mov [temp],al. Static helper
           (R38), direct sink (R35/R37) and member fresh-cast
           (R33) all seat dl/eax (CI +0x5e/+0x65); member
           overload + named v-before-bs + coupled assignment
           is the untried combination mirroring al/ecx. */
        /* B20R40: static helper, fresh cast, no v local.
           Asm al/ecx seating; R38 helper had coupled v,
           R33 member fresh cast, R39 member coupled v
           all dl/eax. Helper by-value temp alone mirrors
           EDF0 Write16 helper lea-temp shape. */
        /* B20R46: byte-wrapper temp declared after bs
           (matched w50 CByte shape). Asm: mov al,[esi+8],
           push 1, push 8, lea ecx,temp, push ecx,
           lea ecx,bs, mov [temp],al -- value al, temp
           ptr ecx, temp esp+4 below bs esp+8. Obj seats
           dl/eax (CI +0x5e orig=46 obj=56, +0x65 orig=4c
           obj=44, +0x68, +0x79) under member/helper/
           plain-v forms; a struct wrapper addressed
           directly is the untried temp shape here. */
        /* B20R47: byte wrapper padded to dword +
           coupled assignment. Asm: mov al,[esi+8],
           lea ecx,[esp+0xc] temp, push ecx, lea ecx,bs,
           mov [temp],al -- temp is a full dword slot
           below bs, value in al. CI +0x5e orig=46
           obj=56 (dl), +0x65/+0x67 lea eax,[esp+0xf]:
           1-byte wrapper seats at slot top (+3) in eax.
           _pad[3] (matched CByteVal shape) puts m_0 at
           slot base; coupling load into sink arg
           mirrors al/ecx interleave. Same byte. */
        /* B20R49: member uchar overload, bt and
           Level48 dropped. Asm: mov al,[esi+8]/
           push 1/push 8/lea ecx,temp/push ecx/lea
           ecx,bs/mov [temp],al -- uchar by-value
           param home forces al value + lea ecx
           temp (matched w50 Write8 shape). Obj
           seats dl/eax (CI +0x5e 46/56, +0x65
           4c/44, +0x68 51/50, +0x79 44/54) under
           R46-R48 named-bt forms: bt address is
           first claimant (eax), value second (dl).
           No named temp claimant now. Same byte. */
        /* B20R50: Write8 via local helper taking bs by
           reference. Asm: mov al,[esi+8]/push 1/push 8/
           lea ecx,temp/push ecx/lea ecx,bs/mov [temp],al
           -- value al, temp ptr ecx. Member/helper-ptr/
           direct/wrapper forms all seat dl/eax (CI +0x5e
           46/56, +0x65 4c/44, +0x68 51/50, +0x79 44/54):
           temp address is first claimant (eax), value
           second (dl). A reference parameter binds &bs
           as the helper's first claimant (ecx, this),
           leaving al for the uchar value and ecx for
           the temp lea as in orig. Same byte/order. */
        /* B20R53: helper arg order swapped, value
           first. Asm: mov al,[esi+8] FIRST, then
           push 1/push 8/lea ecx,temp/push ecx/lea
           ecx,bs/mov [temp],al -- value is first
           claimant (al), temp ptr second (ecx).
           Obj seats dl/eax (CI +0x5e/+0x65/+0x68/
           +0x79) under bs-first helper (R50 inert)
           and every member/direct form: bs/temp
           address claimed before value. Value-first
           param order mirrors orig claim order. */
        /* B20R54: value-first dst helper into wt54 slot.
           Asm: mov al,[esi+8] first claimant, lea
           ecx,temp second, mov [temp],al byte store. */
        /* B20R55: helper param order dst-first, value
           second. Asm: mov al,[esi+8] FIRST claimant,
           lea ecx,temp second, mov [temp],al. VC7.1
           evaluates args right-to-left, so R54 value-
           first evaluated dst first (lea eax,temp, value
           dl; CI +0x5e 46/56, +0x65 4c/44, +0x68 51/50,
           +0x79 44/54 inert). Dst-first puts value as
           rightmost arg, evaluated first into al, dst
           lea ecx second, mirroring orig claim order. */
        /* B20R56: member uchar Write8 with register
           pool/player above (see decl). Asm mov
           al,[esi+8] first, push 1/push 8/lea ecx,temp/
           push ecx/lea ecx,bs/mov [temp],al is the
           member WORD/BYTE template shape; R49 member
           form was inert only with plain claimants. */
        /* B20R57: register level local declared after bs,
           loaded at orig al-load point. Asm: bs ctor call,
           then mov al,[esi+8] FIRST claimant, push 1/push 8/
           lea ecx,temp/push ecx/lea ecx,bs/mov [temp],al.
           Obj seats dl/eax (CI +0x5e 46/56, +0x65 4c/44,
           +0x68 51/50, +0x79 44/54) under member/helper/
           wrapper/dst-helper forms and R56 register pool/
           player (inert); a register hint on the byte
           value itself, declared between bs and the write
           so its load follows the ctor as in orig, was
           never tried. Same byte/order. */
        /* B20R73: Write<T> parameter home, register level
           claimant dropped (twin of matched 47b650/
           47b730/485db0: no named temp/value local, the
           by-value uchar parameter home is the bs-4
           slot). Asm: mov al,[esi+8] reload after ctor,
           push 1/push 8/lea ecx,temp/push ecx/lea
           ecx,bs/SEH=0/mov [temp],al. Obj +4 (234 vs
           230) with R57 register level + R59 direct
           array guard; member fresh-cast was last tried
           R49, before R51/R52/R56/R59 guard claimant
           changes. Fresh cast reloads al as orig, param
           home seats lea ecx temp. Same byte/order. */
        /* B20R76: Write8 via static Write8W59 helper
           under the current guard form. Asm: mov
           al,[esi+8] first claimant, push 1/push 8/
           lea ecx,temp/push ecx/lea ecx,bs/mov
           [temp],al. Obj seats dl/eax (CI +0x5e
           46/56, +0x65 4c/44, +0x68 51/50, +0x79
           44/54) with the R73 member param home +
           R74 named player + R75 direct-g Send; the
           static helper (bs pointer + uchar value,
           two param homes, EDF0 matched Write16
           shape) was last tried at R40, before the
           R51-R75 guard/claimant changes. Helper
           evaluation order may seat the value in al
           and the temp lea in ecx as orig. Same byte. */
        /* B20R77: member Write8, genuine byte
           lvalue argument. Asm: mov al,[esi+8]
           first claimant, push 1/push 8/lea
           ecx,temp/push ecx/lea ecx,bs/mov
           [temp],al -- member Write<BYTE>
           param-home shape (matched 47b650/
           47b730/485db0), byte field load.
           Obj seats dl/eax through R76 static
           helper and R73 member with (uchar)
           cast of the int cell params[2]:
           cast-of-int-cell was the constant in
           every Write8 form R33-R76. A genuine
           unsigned char lvalue at [esi+8]
           (typed-field load, cf. twin params
           uchar field mov cl,[esi+c]) should
           seat al + lea ecx,temp. Same byte. */
        /* B20R90: Write8 via const-reference value
           binding (RakNet Write template takes const T
           ref in real header; every F9D0 Write8 form
           R33-R89 passed byte BY VALUE, all seat dl
           value, eax temp lea). Orig 230B: mov
           al,[esi+8] at 0047fa2d FIRST, push 1, push 8,
           lea ecx,[esp+0xc] temp, push ecx, lea ecx,bs,
           SEH state 0, mov [esp+0x10],al -- byte
           temporary materialised (al) before address
           claimed (ecx), exactly const-ref temporary
           binding, not by-value param home address lea
           claims eax first. Cast rvalue forces temporary
           (lvalue would bind params cell). Local struct
           keeps dose inside function: no TU-shared
           overload, no mangling, same byte/order/bits.
           Confirm: 8a4608 then 6a01 6a08 8d4c240c 51
           8d4c2414 and 88442410 size 230; refute:
           dl/eax seating persists. */
        /* B20R93: bs by reference, value const-ref
           retained (R50 bs-reference was by-value
           uchar era; R90 const-ref value kept bs as
           pointer claimant, dl/eax seating class).
           Orig mov al,[esi+8] first, push 1, push 8,
           lea ecx,temp, push ecx, lea ecx,bs,
           mov [temp],al -- bs address claimed last
           into ecx (this), byte temp materialised
           in al before it. Reference bs binds the
           object itself, so its lea is the this-load
           after the temp lea, not an early pointer
           claimant taking eax. Same byte/bits/order.
           Confirm: 8a4608 6a01 6a08 8d4c240c 51
           8d4c2414 88442410, size 230; refute:
           dl/eax seating or size moves. */
        struct W8Ref90 {
            static __forceinline void Write(
                CBitW59 &bs, const unsigned char &v)
            {
                bs.Method0044DF40((char *)&v, 8, 1);
            }
            static __forceinline unsigned char Level(
                int *p)
            {
                return *(unsigned char *)&p[2];
            }
        };
        /* B20R95: const-ref Write8 bound to named
           byte local declared at orig al-load point,
           after bs ctor (R90/R93 bound const-ref to
           cast-rvalue temporary; named level locals
           R43/R57 by-value era only -- combination
           never tried). Orig mov al,[esi+8] reload
           after ctor / push 1 / push 8 / lea ecx,temp
           / push ecx / lea ecx,bs / mov [temp],al:
           byte home below bs IS temp slot. Same byte/
           bits/order. Confirm: 8a4608 6a01 6a08
           8d4c240c 51 8d4c2414 88442410, size 230;
           refute: dl/eax seating persists/frame grows. */
        /* B20R101: Write8 via member unsigned char
           overload fed a fresh direct byte cast of the
           params cell (byte-materialization axis, twin
           of BRIEF ushort direct-cast idiom; named/
           helper-return const level + const-ref Write
           since R95-R97, register amx R100 -- member
           overload with fresh cast never combined with
           current const-pool/const-player skeleton).
           Orig mov al,[esi+8] first after ctor, push 1/
           push 8/lea ecx,temp/push ecx/lea ecx,bs/mov
           [temp],al, size 230: byte reload claimant al,
           temp address ecx. By-value uchar parameter
           home below bs is the temp slot and the cast
           reload should claim al, freeing ecx for the
           temp lea; shared CBitW59 decl untouched.
           Same byte/bits/order. Confirm: 8a4608 6a01
           6a08 8d4c240c 51 8d4c2414 88442410, size 230;
           refute: dl/eax seating persists or frame
           grows. */
        /* R140: level assignment dropped */ /* R136: level temp fed via genuine byte lvalue (byte-index assignment since R129 temp birth; lvalue into level temp never tried), orig mov al,[esi+8] 0x47fa2d then push1/push8/lea ecx,temp/push ecx/lea ecx,bs/mov [temp],al, size 230; confirm 8a4608 6a01 6a08 8d4c240c 51 8d4c2414 88442410 size 230, refute dl/eax seating persists or size moves. */
        bs.Method0044DF40(*(volatile unsigned char *)&params[2]); /* R159: volatile byte-lvalue Write8 arg (volatile never in F9D0; cast-of-cell R151, level temp R129-R140 dropped; orig fresh mov al,[esi+8] 0x47fa2d after cl store load, lea ecx,temp, mov [temp],al, exact 230, obj dl/eax). Volatile read cannot CSE with store load, fresh al claimant reseeds Write8 seating. Confirm 8a4608 6a01 6a08 8d4c240c 51 8d4c2414 88442410 size 230; refute inert dl/eax or size moves. Same byte/bits/order, mangling unchanged. */ /* B20R151: member uchar Write8 overload with cast-of-cell arg, static helper dropped (helper R147 + cast R148 seat dl/eax, member by-value only pre-plain R33, member+cast combo never under plain skeleton; orig mov cl,[esi+8] store then mov al,[esi+8] reload, push 1/push 8/lea ecx,temp/push ecx/lea ecx,bs/mov [temp],al 0x47fa2d-48, size 230 exact). Member this-claimant plus by-value byte temp reseeds Write8 colouring aiming al value / ecx temp lea. Confirm: 8a4608 6a01 6a08 8d4c240c 51 8d4c2414 88442410, size stays orig 230; refute: dl/eax seating persists or size moves. Same byte/bits/order, mangling unchanged. */ /* R148: Write8 arg cast-of-cell, byte-lvalue dropped (exact 230, dl/eax vs orig mov cl store then mov al,[esi+8] reload/lea ecx,temp 0x47fa2d-48; lvalue forms dl/eax thru r147 helper, cast truncation may seat al). Confirm 8a4608 6a01 6a08 8d4c240c 51 size 230; refute dl/eax persists/size moves. Same byte. */ /* R147: static-helper Write8 (exact 230, dl/eax vs orig mov al,[esi+8]/push1/push8/lea ecx,temp/push ecx/lea ecx,bs/mov [temp],al 0x47fa2d-48; const-ref r146 and member by-value both dl/eax, helper last r38/r76 pre-plain). Confirm 8a4608 6a01 6a08 8d4c240c 51 8d4c2414 88442410 size 230; refute dl/eax persists/size moves. */
        /* B20R75: Send via g_ directly, net local after
           bs dropped (sole such Send in this TU; FAC0/
           FC10/EDF0 siblings all direct). Asm: mov
           ecx,[g] 8b0d reload, xor edx/mov dx,[esi+4],
           lea eax,bs. Obj +4 (234 vs 230) through R73
           member Write8 + R74 named player; the extra
           net claimant declared inside the EH scope can
           take a home slot (frame +4) / head claim order
           ahead of the Write8 temp. Direct g reload
           mirrors orig ecx=[g] with no claimant. */
        /* B20R81: Send id via genuine ushort lvalue
           (twin of FAC0/sibling R78 typed-lvalue
           Sends; this was the last cast-of-int-cell
           Send id in the TU). Asm: xor edx,edx /
           mov dx,[esi+4] -- zero-extend via xor+mov16
           from the params cell. The (unsigned short)
           cast of int params[1] can emit movzx
           edx,word (shorter, different claim) at the
           Send tail. Same id/order. */
        /* B20R83: Send id via cast of int cell,
           not ushort lvalue. Asm: xor edx,edx /
           mov dx,[esi+4] / push edx. Matched
           47b730 evidence: (ushort)params[1] cast
           of int cell gives xor+mov16 at Send,
           ushort field/lvalue gives movzx. R81
           lvalue replaced the cast, then R82
           inlined the pool chain; cast under the
           current getter+condition-player+R82
           form never tried. Same id/order. */
        unsigned short sendId167((unsigned short)params[1]); /* R167: named Send id temp hoisted before call; confirm 33d2 668b5604 claimant before Send pushes, Write8 al/ecx, size 230; refute inert. */
        g_004FC438->Send00493C10(g_sz004BE978, &bs,
                                 sendId167,
                                 2); /* B20R162: explicit uint widening of ushort Send id, plain cast-of-cell dropped (double cast never here, twin F7E0 Write16 R135/R136; exact 230, obj dl/eax Write8). Orig xor edx,edx/mov dx,[esi+4] 0x47fa57-59 zero-extended id push. Confirm: 33d2 668b5604 at Send, size 230, Write8 al/ecx; refute: inert, dl/eax persists. Same id/order. */
        return 1;
      } else {
        return 0;
      }
      }
}
#pragma optimize("", on) /* B20R122: restore defaults after Func0047F9D0 */

// 0x0047fac0 (SetPlayerFightingStyle): pool null or a
// style outside {4,5,6,7,15,16} returns 0; a valid style
// returns 1 even when the player is missing, otherwise
// stores the style at m_3020 (player object unchecked)
// and sends playerid+style to streamed-in players and
// to the player.
/* B20R130: g pragma dropped (R129 g: 335->357 + seh-tail funclet); w/a/x retained */ /* B20R129: g global-optimizations added, w+a+x retained (g never scoped on FAC0; x R122 a R124 w R125 inert, obj335 vs333). Orig mov edx,ds:g before SEH pushes retained to [edx+8] reload. Confirm 8b1538c44f00 before 6aff toward333; refute inert 335. */
/* R148: s pragma dropped only, w/a/x retained (obj 277 vs orig 333 under s/w/a/x plain skeleton; full-stack drop r144 overshot 275->353, s favor-small is the compressor, partial drop untried). Confirm size 277 toward 333, six cmp bl/je kept; refute inert/overshoot past 333. */ /* B20R131: s (favor small code) added, w+a+x retained (s never scoped on FAC0; x R122 a R124 w R125 inert, g R129 regressed 335->357 and was dropped R130). Orig 333: mov edx,ds:g 0x47fac6 before SEH pushes retained to mov eax,[edx+8] reload 0x47fb50, bl=style/di=playerid across bs ctor and both Sends. Size-favouring regime reprices the retained-claimant colouring that seats the entry g load, aiming 8b1538c44f00 before 6aff and size 335->333. Confirm: that byte order + size toward 333; refute: inert at 335, epilogue sharing, or size moves either way. Existing restore resets s+w+a+x, matched FC10 below unaffected; source/semantics/symbol unchanged. */
#pragma optimize("w", on) /* B20R125: w (assume no aliasing across function calls) added, a+x retained (w never scoped on FAC0; x R122, register-unnamed amx R123 and a R124 inert, obj 335 vs orig 333, orig mov edx,ds:g 0x47fac6 before SEH pushes retained to mov eax,[edx+8] reload 0x47fb50, bl=style/di=playerid across bs ctor and both Sends). w reprices call-crossing claimant ranges (params esi, style bl, playerid di, pool eax) in the colouring pass seating the entry load, aiming edx=[g] before 6aff and size toward 333. Confirm: 8b1538c44f00 before 6aff, size toward 333; refute: inert or size stays 335. Existing restore resets w+a+x, matched FC10 below unaffected; source/semantics/symbol unchanged. */
#pragma optimize("a", on) /* B20R124: assume-no-aliasing a added, x retained (a never scoped on FAC0; x R122 and register-unnamed amx R123 inert, obj 335 vs orig 333, orig mov edx,[g] 0x47fac6 before SEH pushes retained to mov eax,[edx+8] reload 0x47fb50). a frees the g/pool loads from assumed aliasing with the params bl/di loads and the m_3020 byte store, reseeding prologue colouring so edx=[g] lands before 6aff. Confirm: 8b1538c44f00 before 6aff, size toward 333; refute: inert or size stays 335. Existing restore resets a+x, matched FC10 below unaffected; source/semantics/symbol unchanged. */
#pragma optimize("x", on) /* B20R122: Pentium-Pro scheduling scoped to FAC0 only, no optimize pragma ever on this unit; orig mov edx,[g] before SEH pushes retained to [edx+8] reload, obj 335-class thru R121. Confirm 8b1538c44f00 before 6aff size toward 333; refute inert/size moves. Restore after function below, matched FC10 unaffected. */
int Func0047FAC0(void *, int * const params) /* R142: plain Write pair + register drops (335 vs orig 333) */ /* B20R123: register+unnamed amx formal (orig amx never read, mov edx,[g] 0x47fac6 before SEH pushes retained to [edx+8] reload 0x47fb50, size 333 vs obj 335 thru x-pragma R122; named register amx R103, unnamed tried only siblings 80D70 R118/80FF0 R120 without register). Register entry claimant kept, dead named param-home claimant dropped, reseeding prologue colouring so edx=[g] lands before 6aff. Mangling unchanged. Confirm: 8b1538c44f00 before 6aff, size toward 333; refute: inert or size stays 335. */ /* B20R103: register hint on unused amx formal (entry-claimant axis, twin EDF0 R98/F7E0 R93/F9D0 R100 register-amx; amx plain in every FAC0 form through R101 direct-g first Send, register/const claimants tried on params/net/pool/style/playerid/e/player only; register-only so PAX mangling ?Func0047FAC0@@YAHPAXQAH@Z preserved, const amx would mangle QAX). Orig mov edx,[g] net 0x47fac6 before SEH pushes, eax=[edx+8] pool, esi=params, bl/di loads, size 333 (obj 335 class). Extra write-once formal claimant reseeds entry colouring aiming edx net seating in prologue gap. Same values/checks/order. Confirm: symbol unchanged, 8b1538c44f00 before 6aff, size toward 333; refute: inert or net/pool seat swap. */
{
    /* B20R87: const-qualified register params. Asm:
       mov esi,[esp+0x138] at 0x47fae8, mov bl,[esi+8]
       0x47faef, mov di,[esi+4] 0x47faf3, Send id
       reloads mov dx,[esi+4] 0x47fba8 and mov
       cx,[esi+4] 0x47fbc0 -- esi is a never-modified
       retained claimant heading the bl/di claim order.
       Register params alone is R44; const net (R81),
       const style/playerid (R78) and const pool are
       already in, leaving params the only non-const
       write-once local. Const definition can pin the
       esi seating/scheduling against the SEH pushes
       and pool test. Same values/order/bits. */
    /* B20R44: register hint on params (never tried
       here; EDF0/F7E0/F9D0 all have it). Asm: esi=params
       retained whole function, bl=byte[esi+8] loaded
       before di=word[esi+4], [esi+4] reloads xor/mov dx
       and xor/mov cx for both Sends. Obj +2 after R43
       Write16 helper inert; explicit esi claimant
       heads claim order ebx=style/edi=playerid. */
    /* B20R31: orig-asm reconstruction.  Asm evidence:
       edx=[g] net before SEH pushes, eax=[edx+8] pool,
       bl=byte params[2], di=word params[1]; pool null
       je fail (return 0, no dtor); six separate cmp/je
       style tests 4,5,6,7,15,16 to valid, fallthrough
       fail; valid: cmp di,0x3e8 jae return-1 block,
       ebp=[eax+ecx*4+0x24de4] connected slot push/pop,
       je return-1; store reloads eax=[edx+8] then
       [eax+ecx*4+0x25d84]->byte[+0x3020]=bl; ONLY THEN
       bs ctor 0x44d8a0, Write16 di, Write8 bl; both
       Sends reload ecx=[g] and playerid xor/mov dx,
       [esi+4].  bs lives inside the player branch, so
       fail and missing-player paths run no dtor. */
    /* B20R49: register net. Asm: mov edx,[g]
       before SEH pushes, eax=[edx+8] pool, edx
       retained across style chain to mov
       eax=[edx+8] reload before player load --
       net is the retained edx claimant. Obj +2
       (335 vs 333) under R46-R48 write-temp
       forms; register hint tried on params
       (R44) but never on net here. A g reload
       (8b15, 6B) vs [edx+8] (3B) accounts for
       the +2 with one shorter encoding elsewhere.
       Same single g read/values. */
    /* B20R81: const-qualified register net. Asm:
       mov edx,[g] BEFORE the SEH pushes, edx
       retained across the style chain to the
       mov eax,[edx+8] pool reload before the
       player load -- net is a never-modified
       retained claimant whose load heads the
       prologue. Register net alone (R49) predates
       R52/R56/R59/R73/R76-R79; const definition
       (EDF0 net shape) can pin the g load in the
       SEH gap and the edx seating. Same value. */
    /* B20R119: net claimant dropped, pool local only from g, player via inline g->m_8 reload, both Sends fresh g (matched w58 0x47e690 pool-local/unnamed-CSE template; net local in every FAC0 form, R118 net-chain player never g-chain, second Send via net R104 vs orig fresh 8b0d[g] at both Sends; orig 8b15[g] edx before 6aff, eax=[edx+8] pool test, eax=[edx+8] reload, obj 335 vs orig 333). Confirm 8b15 before 6aff, size toward 333; refute g reloads multiply or seat swap. */
    /* R34: no pool local (obj -6; orig reloads
       eax=[edx+8] before the player-array load and
       seats the slot in ebp push/pop -- the pool local
       let VC7.1 CSE the reload away and keep the slot
       in eax).  Fresh net->m_8 expressions at the null
       test, GetSlotState and player load mirror orig. */
    /* B20R35: pool local restored.  Asm: edx=[g] net,
       eax=[edx+8] pool retained through style chain to
       slot load [eax+ecx*4+0x24de4], then ONE reload
       eax=[edx+8] before player load [eax+ecx*4+0x25d84].
       No-pool form (R34) reloads net->m_8 at every use
       (obj 350 vs orig 333); pool local + fresh net->m_8
       only for the player load mirrors orig exactly. */
    /* B20R59: register pool (eax claimant). Asm:
       edx=[g] net, eax=[edx+8] pool retained through
       bl/di loads and six cmp bl,je style tests to
       mov ebp,[eax+ecx*4+0x24de4] slot, then ONE reload
       eax=[edx+8] before player load. Obj +2 (335 vs
       333); register hints tried on params (R44), net
       (R49), style/playerid (R56), never on pool, the
       retained eax claimant. Same value/checks. */
    register CNetW59 * const net(g_004FC438); /* R158: register added to const direct-init net (const direct-init plain since R151, register-const net only pre-plain R81 copy-init era, combo never with register style R153/const pool R155/register-const playerid R156/player R157; obj334 vs orig333, orig mov edx,ds:g 0x47fac6 before SEH pushes retained to mov eax,[edx+8] reload 0x47fb50). Explicit edx claimant heads claim order reseeding prologue seating. Confirm 8b1538c44f00 before 6aff, size 333; refute inert 334/net spill. Semantics identical. */ /* B20R151: direct-init const net birth, copy-init dropped (copy-init const R150, direct-init never on FAC0 net, twin F7E0 R150; orig mov edx,ds:g 0x47fac6 before SEH pushes, edx retained to mov eax,[edx+8] pool reload 0x47fb50, bl=style/di=playerid across bs ctor and Sends, obj 334 vs orig 333). Direct-init write-once claimant reseeds prologue colouring aiming edx=[g] before 6aff. Confirm: 8b1538c44f00 before 6aff, size moves toward orig 333; refute: inert at 334 or edx seating lost. Same value/checks, mangling unchanged. */ /* B20R150: plain const net no register (register-const R81 only, plain since R140/R143, s dropped R148 idx R149, obj 334 vs 333; orig mov edx,[g] 0x47fac6 before SEH retained eax=[edx+8] 0x47fb50). Confirm 8b15 before 6aff toward 333; refute inert 334/edx lost. */
    CPlayerPoolW59 * const pool(net->m_8); /* R155: const direct-init pool claimant (obj334 vs orig333, plain copy-init R143 combo never; orig mov edx,ds:g 0x47fac6 before SEH, mov eax,[edx+8] 0x47fadb). Confirm edx before 6aff size333; refute inert334/reload dup. Semantics identical. */ /* R143: plain net local; R140: plain entry+bs region, register claimants dropped (E7; orig edx=[g] before SEH pushes retained, bl/di by liveness, obj 335 vs orig 333). Confirm 8b15 before 6aff toward 333; refute inert 335. */ /* B20R127: const pool under net-drop R119 + direct-init R121 (const dropped R89 in net-local copy-init era, combo never tried). Orig edx=[g] before SEH pushes retained to [edx+8] reload, pool eax write-once, size 333 vs obj 335. Confirm: 8b1538c44f00 before 6aff, size toward 333; refute: inert/size stays 335. */ /* B20R121: pool direct-init birth, copy-init dropped (claimant-birth axis, twin player R113/e R115/style R116/playerid R120 in this unit; pool copy-init in every FAC0 form through plain-register pool R89, net-drop R119, playerid direct-init R120 -- last copy-init named claimant here). Orig mov edx,[g] net before SEH pushes, mov eax,[edx+8] pool retained eax, bl/di loads, size 333 vs obj 335 class. Confirm 8b1538c44f00 before 6aff, 8b4208 pool load, size toward 333; refute inert, net/pool seat swap, or size stays 335. */ /* B20R89: plain register pool, const dropped, coordinator fill-in (orig 333, obj 335 class through R88 style-first setter; pool is eax claimant reloaded via net, const register pool since R81 beside const params R87 and const net. Dropping pool const alone is untried and may let bs and write temp homes seat as orig, store before ctor. Confirm: lea ecx bs, byte store before ctor, size 333; refute: size or order unchanged) */
    /* B20R36: style/playerid loaded before any check and
       one shared fail block via goto valid (see below).
       Asm: edx=[g] net, eax=[edx+8] pool, test eax, bl=
       byte params[2], di=word params[1], je fail; six
       cmp bl,je valid; fallthrough into ONE shared fail
       epilogue (pop edi/esi, xor eax, pop ebx, SEH
       restore) placed before the valid block.  Obj is
       350 vs orig 333 (+17): two separate early returns
       (pool-null, style) duplicate that epilogue, and
       style/playerid loads sit after the pool check.
       Loading bl/di first and jumping over a single
       return-0 block mirrors orig layout exactly. */
    /* B20R56: register style (bl) claimant, loaded
       first. Asm: bl=byte[esi+8] BEFORE di=word[esi+4],
       six cmp bl,je valid, store mov [eax+0x3020],bl,
       Write8 mov [temp],bl. Obj +1 (334 vs 333) under
       R54 uint playerid + dword-temp Write16; register
       hints tried on params (R44)/net (R49), never on
       style/playerid, the bl/di claimants. */
    /* B20R78: style/playerid inits via genuine
       typed lvalues (one dose, two sites; twin of
       F9D0 R77/R78). Asm: mov bl,[esi+8] then
       mov di,[esi+4] -- partial-register byte/word
       field loads, upper ebx/edi untouched, bl/di
       retained through the style chain, cmp di,
       movzx ecx,di index and Write16 dword store
       mov [temp],edi. Cast-of-int-cell inits can
       emit movzx ebx,byte / movzx edi,word wider
       claimants (+1 at the bl load vs orig 3-byte
       mov bl,[esi+8]); typed lvalues mirror the
       orig partial loads exactly. Same values. */
    // B20R90: plain register style and playerid, const
    // dropped (one dose, two sites). Orig mov
    // bl,[esi+8] at 0x47faef before mov di,[esi+4]
    // at 0x47faf3, six cmp bl,je style tests, cmp
    // di,0x3e8, movzx ecx,di index retained through
    // slot and player loads, lea ecx,bs then mov
    // [eax+0x3020],bl before ctor call, Write16 mov
    // [temp],edi dword store, Write8 mov [temp],bl --
    // bl and di long-lived retained claimants.
    // Tried register style/playerid R56, typed lvalue
    // const R78, setter R79, shared fail R83, negated
    // guard R85, switch R86, const params R87,
    // style-first setter R88, plain register pool R89
    // layered without revisiting const on these two;
    // const-drop untried cell (twin R89 pool drop).
    // Plain register may seat bl/di behind pool ahead
    // of bs/temp homes as orig, removing +2. Same
    // loads/values/checks/store/bits, neither written
    // after init. Confirm: lea ecx,bs plus byte store
    // before ctor, size 333. Refute: size/seating
    // unchanged 335, or loads widen movzx.
    register unsigned char style(*(unsigned char *)&params[2]); /* R153: register added to direct-init lvalue style (register style only pre-plain copy-init era R56/R90, plain direct-init R116/R140, register+direct-init+lvalue combo never; current const direct-init net R151 + idx-drop R149 skeleton, obj 334 vs orig 333); orig mov bl,[esi+8] 0x47faef retained thru six cmp bl,je, mov [eax+0x3020],bl store, mov [temp],bl Write8; confirm=size 334 toward 333, 8a5e08 bl load + cmp bl chain kept; refute=inert 334 or extra push/pop ebx */ /* R140: plain style */ /* B20R116: style direct-init (copy-init in every prior form; orig style bl claimant loaded before playerid, size 333) */
    register const unsigned short playerid( /* R156: const added to register playerid (const playerid never dosed; register style R153, const player R154, const pool R155, obj 334 vs orig 333; orig mov di,[esi+4] 0x47faf3 write-once, cmp di,0x3e8, movzx ecx,di once 0x47fb3c reused slot+player SIB loads, Write16 mov [temp],edi). Write-once di claimant reseeds colouring toward single movzx and 333. Confirm size 333, lea ecx,bs+byte store before ctor; refute inert 334/double movzx. */ /* R140: plain playerid */ /* B20R120: playerid direct-init birth, copy-init dropped (claimant-birth axis, twin style R116 in this unit, e R115, player R113; playerid copy-init in every FAC0 form through net-drop R119). Orig mov di,[esi+4] write-once di, cmp di,0x3e8, mov [temp],edi Write16, size 333. Confirm 8b15[g] before 6aff, size toward 333; refute inert or size moves. */
        *(unsigned short *)&params[1]);
    /* B20R37: playerid widened to unsigned int (value
       still truncated via the ushort cast).  Asm: mov
       di,[esi+4], cmp di,0x3e8, movzx ecx,di for the
       slot index, and Write16 temp stored as a full
       dword mov [temp],edi.  Obj is +2 (335 vs 333):
       the ushort local forces the movzx ecx,di index
       copy and a word temp store; an int local loads
       movzx edi,word (same length), indexes with a
       2-byte mov ecx,edi and stores the Write16 temp
       as dword edi exactly as orig (-2).  GetSlotState/
       Write16UW59 still take ushort (implicit trunc.),
       cmp di shape preserved via the getter param. */
    /* B20R38: playerid back to unsigned short (R37 uint
       left obj +2, 335 vs 333). Asm: mov di,[esi+4],
       cmp di,0x3e8, movzx ecx,di slot index -- a ushort
       local in di exactly; the +2 is the Write16 temp
       form below, not the index. Same value/checks. */
    /* B20R40: playerid unsigned int + member Write16
       cast below. Asm: di=params[1] word, cmp di,0x3e8,
       movzx ecx,di index, Write16 temp dword mov
       [temp],edi. R37 uint+helper and R38 ushort+member
       both +2; uint local (movzx edi,word, upper zero
       known) with member overload mirrors dword store. */
    /* B20R51: playerid back to unsigned short. Asm:
       mov di,[esi+4] word load (upper edi untouched),
       cmp di,0x3e8, movzx ecx,di slot index, Write16
       mov [temp],edi dword store of the di local.
       Obj +2 (335 vs 333) under uint playerid with
       register params (R44), register net (R49) and
       member Write16/Write8 (R50); ushort playerid
       was last tried at R38, before all three. The
       di local is orig's claimant; uint movzx load
       plus index copy is the extra encoding. Same
       value/checks/bits. */
    /* B20R54: playerid unsigned int + R53 dword-temp
       Write16 helper. Asm: mov di,[esi+4] cmp di,0x3e8,
       movzx ecx,di slot index (ecx retained for player
       load), mov [temp],edi dword store. Uint load
       movzx edi,word same length, index mov ecx,edi
       1B shorter; GetSlotState/helper ushort params
       truncate. Obj +1 (334 vs 333). */
    /* B20R56: register playerid (di) claimant, loaded
       second after style. Asm: di=word[esi+4], cmp
       di,0x3e8, movzx ecx,di index retained for slot
       and player loads, Write16 mov [temp],edi. */
    /* B20R74: playerid ushort register local.
       Asm: mov di,[esi+4]/cmp di,0x3e8/movzx
       ecx,di slot+player index/Write16 mov
       [temp],edi dword store of the di local.
       Uint playerid (R54/R56) + R73 member
       param-home cast can keep a word home
       store (66 89, +1); ushort di claimant
       was last tried R51, before R52 player
       split, R56 register style and R59
       register pool. Same value/checks/bits. */
    /* B20R75: playerid unsigned int + R73 member
       Write16 param home. Asm: mov di,[esi+4], cmp
       di,0x3e8, movzx ecx,di index, Write16 mov
       [temp],edi FULL dword store. Obj +2 (335 vs
       333) through R74 ushort playerid: ushort local
       forces movzx ecx,di index (3B) and a word
       param-home store (66 89, +1). Uint local loads
       movzx edi,word (same length, upper zero known),
       indexes mov ecx,edi (2B, -1), GetSlotState
       ushort param truncates for cmp di, and the
       member home stores edi as dword (-1) -- exactly
       the +2 gap. Uint+member last tried R50, before
       R52 player split/R56 register style/R59 register
       pool; uint+helper R54/R57 was +1. Same value. */
    /* B20R77: playerid back to unsigned short, paired
       with the (unsigned int) cast at the Write16 call
       below (one dose, two sites). Asm: mov di,[esi+4]
       word load (upper edi untouched), cmp di,0x3e8,
       movzx ecx,di index retained for slot+player
       loads, Write16 mov [temp],edi FULL dword store.
       Ushort playerid + ushort member home (R51/R74)
       kept a word home store (66 89, +1); uint
       playerid (R54-R76, incl. R76 uint overload)
       loads movzx edi,word and indexes mov ecx,edi,
       a different claimant than orig's di. Ushort di
       claimant + explicit uint cast into the R76 uint
       overload is untried: decl/cmp/index mirror orig
       exactly, and the uint by-value home can store
       edi as a dword (only 16 bits are read from the
       home, so no zero-extend of di is needed).
       Same value/checks/bits. */
    /* B20R83: explicit shared fail label. Asm: test
       eax(pool)/push ebx/push esi/mov esi,params/
       mov bl,[esi+8]/push edi/mov di,[esi+4]/je fail
       0x47fb17, then six cmp bl,je valid, fallthrough
       into the SAME fail epilogue. The pooled
       pool && style-chain goto-valid form (R36/R32
       lineage) lets VC7.1 fold the pool test into the
       chain head; separate if(!pool) goto fail plus
       style-chain goto valid with fail: return 0
       between them mirrors orig branch layout exactly
       (pool je and fallthrough share one fail block,
       valid block after it). Same checks/values. */
    /* B20R117: pool test nested positive around the
       style switch (separate if-not-pool goto fail
       since R83/R86 switch era; pooled && chain was
       pre-switch only, nested pool around switch
       never tried). Orig test eax,eax pool, bl and
       di loads, je fail, six cmp bl,je valid,
       fallthrough shared fail, size 333, edx=[g]
       before SEH pushes. Branch-layout reseed aiming
       test/je after bl/di loads. Confirm 85c0, bl/di
       loads, 74 je fail, cmp chain, 8b1538c44f00
       before 6aff, size 333; refute inert, je before
       loads, or duplicated fail epilogue. Same
       checks/values/order. */
    if (pool == 0) { goto fail; } /* R132 */
    /* B20R86: switch dispatch for style set. Asm six
       cmp bl,je valid order 4,5,6,7,15,16, fallthrough
       shared fail epilogue before valid block, bl
       retained, no boolean materialised. || chain
       R36 lineage/R83 fail label only guard form tried
       for style set; switch never dosed here. Case
       order mirrors orig cmp order; goto valid /
       fallthrough fail layout preserved. Same checks. */
    /* R147: separate if-goto cmp chain, switch dropped (orig six cmp bl,imm/je valid 0x47faf9-fb15 fallthrough shared fail; switch under retained s/w/a/x stack compresses obj 275 vs orig 333, || chain r146 shrank 275->272; separate branches untried). Confirm six cmp/je, size toward 333; refute range-compress persists ~275. Pragma stack untouched. */
    if (4 == style) { goto valid; } /* B20R161: comparison commute on first style test only, constant first (style-first == in every chain form thru switch R86 and separate if-goto chain R147, register style R153, const playerid R156, register e R160; constant-first dosed only on the playerid bound R128, never the style chain). Orig cmp bl,0x4 0x47faf9, je valid 0x47fafc, chain 5/6/7/15/16 following, mov edx,ds:g 0x47fac6 before SEH pushes. Commuting the head test reseeds bl claimant colouring toward edx net seating and the missing byte. Confirm 8b1538c44f00 before 6aff, six cmp bl,imm/je kept, size 333; refute inert 334 or chain reshapes. Same checks/order/returns. */
    else if (style == 5) { goto valid; }
    else if (style == 6) { goto valid; }
    else if (style == 7) { goto valid; }
    else if (style == 15) { goto valid; }
    else if (style == 16) { goto valid; }
fail: /* R132 */
    return 0;
valid:
    /* B20R32: orig-asm reconstruction. Asm: pool-null je
       and style cmp/je chain (4,5,6,7,15,16) all target
       shared fail return-0 block placed BEFORE valid
       block; valid falls to shared return-1 after dtor.
       Early-return negated-AND form (R31 goto chain
       obj +2, SEH tail shifted) reproduces that layout. */
    /* R33: GetSlotState register-temp form (obj -6;
       orig push ebp/mov ebp,slot/test ebp/pop ebp and
       pool reload mov eax,[edx+8] before player load;
       raw slot test reused pool eax, no ebp temp).
       Write8 member form (orig lea ecx,temp/bl). */
    /* B20R85: negated early-return guard, body in a
       bare block. Asm: cmp di,0x3e8/jae return-1,
       ebp slot/test ebp/je return-1, body falls through
       dtor into the shared return-1 block -- guard is
       a je-to-return, not a je-over-body. Positive-if
       scope (all prior forms) keeps bs nested in the
       guard scope; negated return + bare block mirrors
       orig branch layout and bs scope depth. Same
       checks/store/bits/order. */
    /* B20R95: explicit playerid bound check before
       GetSlotState (twin EDF0 R88/F7E0 R90/F9D0 R92,
       never FAC0: bound cmp only inside inlined
       getter through R93). Orig cmp di,0x3e8 /
       jae return-1 0x47fbf0 / movzx ecx,di /
       ebp=[eax+ecx*4+0x24de4] / test ebp / je
       return-1. Getter re-check CSEs away
       (playerid proven <1000), same checks/return.
       Confirm: single 66 81 ff e8 03 before slot
       load, size 333; refute: duplicate cmp di or
       size stays 335. */
    if (0x3e8 <= playerid) { /* R165: hex bound literal, orig cmp di,0x3e8 (coordinator fill-in, worker 429). Confirm toward orig size; refute inert. */ /* B20R128: constant-first playerid bound (id-first >= in every FAC0 form; flipped only siblings; orig cmp di,0x3e8/jae, obj 335 vs orig 333). Confirm size toward 333; refute inert. */ /* B20R105: goto extraction to one shared return-1 epilogue (branch-layout axis, twin EDF0 R103/F7E0 R105; style fail/valid gotos since R83/R86 but playerid/slot guards kept separate return 1 statements in every prior form, through second-Send-via-net R104). Orig cmp di,0x3e8/jae 0x47fbf0, slot test je 0x47fbf0, success falls into same epilogue mov eax,1 -- one shared block, mov edx,[g] before SEH pushes, size 333 (obj 335 class). Routing both guards to a single done label mirrors that layout and may drop duplicated epilogue bytes. Same checks/order/values, bs never constructed on guard paths. Confirm: both guard branches target one epilogue, 8b1538c44f00 before 6aff, size toward 333; refute: inert, size stays 335, or net/pool seat swap. */
        goto done105;
    }
    /* R149: idx claimant dropped, playerid indexes directly (obj 334 vs orig 333; orig movzx ecx,di once 0x47fb3c reused both SIB loads, no int index claimant; not r148 s-pragma drop). Confirm single movzx size 333; refute inert 334/double movzx. */
    { register void *e; e = *(pool->m_24de4 + playerid); if (!e) { goto done105; } } /* B20R162: split decl/assign for e, direct-init dropped (direct-init since R115, register R160, split never; obj334 vs orig333). Orig push ebp/mov ebp,[eax+ecx*4+0x24de4]/test ebp,ebp/pop ebp/je done 0x47fb3f-4a, e dead before eax=[edx+8] 0x47fb50. Confirm: ebp transient test, size 333; refute: inert 334 or e takes frame slot. Same slot/check/order. */ /* B20R160: register hint on slot claimant e (plain direct-init R115, scope-closed R137, register never on e here; obj 334 vs orig 333). Orig push ebp/mov ebp,[eax+ecx*4+0x24de4]/test ebp,ebp/pop ebp/je done 0x47fb3f-4a, e dies before eax=[edx+8] reload 0x47fb50 and player load. Explicit short-lived callee-saved claimant reseeds colouring toward the ebp seat and single movzx ecx,di reuse. Same load/test/order/semantics. Confirm: size 333, 55 8bac88e44d0200 85ed 5d 0f84 sequence; refute: inert 334, e spills, or size grows. */ /* R137: e scope137 closes right after slot test (orig push ebp/mov ebp,[eax+ecx*4+0x24de4]/test ebp,ebp/pop ebp/je done 0x47fb3c-4a, e claimant dies before eax=[edx+8] reload and player load; e at valid-block scope over bs/Sends in every form thru R136, obj 335 vs orig 333, orig edx=[g] before 6aff retained to reload). Ending e at orig death reseeds ebp/colouring. Confirm: 55 8bac88e44d0200 85ed 5d, 8b1538c44f00 before 6aff, size toward 333; refute: inert, size stays 335, or e spills. */ /* R135: slot e typed void* (int-cast in every FAC0 form), orig push ebp/mov ebp,[eax+ecx*4+0x24de4]/test ebp,ebp/pop ebp/je done 0x47fb3c-4a dying dword slot, obj 335 vs orig 333; confirm 55 8bac88e44d0200 85ed 5d size toward 333, refute inert/size stays 335. */ /* B20R115: slot e born by direct-init, assignment-in-condition dropped (claimant-birth syntax; e statement copy-init/const R96-R97, assignment-in-condition since R106 through Write16 implicit R107/Write8 lvalue R108/retest drop R110/player const-drop R111/net const-drop R112/player direct-init R113, direct-init e never; orig mov edx,[g] net 0x47fac6 before SEH pushes, movzx ecx,di/push ebp/mov ebp,[eax+ecx*4+0x24de4]/test ebp,ebp/pop ebp/je done 0x47fb3c-4a dying slot in push/pop callee-saved seat, size 333 vs obj 335 class). Confirm: 8b1538c44f00 before 6aff, single ebp slot test, size toward 333; refute: inert or size stays 335. */ /* B20R106: slot e born by assignment-in-condition (claimant-birth axis; statement decl + separate test since direct slot R96/const e R97, through register-amx R103/second-Send-via-net R104/goto R105, assignment-in-condition never in FAC0). Orig movzx ecx,di/push ebp/mov ebp,[eax+ecx*4+0x24de4]/test ebp,ebp/pop ebp/je 0x47fbf0 at 0x47fb3c-4a -- dying slot consumed by its own test in a push/pop callee-saved seat while pool eax/net edx/params esi/style ebx/playerid edi live, mov edx,[g] before SEH pushes 0x47fac6, size 333 (obj 335 class). Condition-birth ties e to the branch, aiming at the ebp push/pop form and edx net seating; retained if(!e) below CSEs to nothing. Same slot/checks/order/return. Confirm: push ebp/mov ebp,slot/test ebp/pop ebp, 8b1538c44f00 before 6aff, size toward 333; refute: memory compare, duplicate test, size stays 335, or inert. */ /* B20R97: const added to register slot temp e (obj toward orig 333; direct slot register e R96, explicit playerid bound R95, register/const net/pool/params/style/playerid forms tried, const e never tried here). Orig cmp di,0x3e8/jae return-1/movzx ecx,di/push ebp/mov ebp,[eax+ecx*4+0x24de4]/test ebp/pop ebp/je return-1 0x47fb31-4a, dying slot ebp while pool eax, net edx, params esi, style ebx, playerid edi live. Mutable e is an equal claimant that may fold to memory compare; const write-once register e mirrors dying ebp claimant and reseeds colouring. Same slot/check/order, frame/EH unchanged, e dead before bs ctor. Confirm: push ebp/mov ebp,slot/test/pop ebp, size toward 333; refute: memory compare or inert. */ /* B20R96: slot indexed directly into register temp, GetSlotState getter dropped now that R95 explicit bound check guards the index (getter return claimant in every prior form; direct slot never tried here, twin F7E0 R95/EDF0 direct R41). Orig cmp di,0x3e8/jae return-1/movzx ecx,di/push ebp/mov ebp,[eax+ecx*4+0x24de4]/test ebp/pop ebp/je return-1 0x47fb31-0x47fb4a -- dying slot value in callee-saved ebp push/pop while eax=pool/edx=net/esi=params/ebx=style/edi=playerid live. Named register e mirrors that dying claimant instead of getter int return folding to memory compare. Frame/EH unchanged (e dead before bs ctor). Confirm: push ebp/mov ebp,slot/test/pop ebp, size 333; refute: memory compare persists, size stays 335. Same slot/checks/return. */
    /* B20R35: retained pool eax, see above */ /* B20R110: redundant e retest dropped, assignment-condition test sole (orig push ebp/mov ebp,[eax+ecx*4+0x24de4]/test ebp/pop ebp/je done, edx=[g] before SEH pushes; confirm 8b1538c44f00 before 6aff, single ebp test, size toward 333; refute unchanged/size 335) */
    {
        /* B20R52: player local split from store. Asm:
           eax=[edx+8] reload, eax=[eax+ecx*4+0x25d84]
           player (ecx=movzx di retained), lea ecx,bs,
           mov [eax+0x3020],bl, call ctor -- player is
           a named eax claimant before bs. Obj +2 under
           ushort playerid (R51 inert) with chained
           net->m_8->m_25d84[playerid]-> store. */
        /* B20R79: inline SetStyleW59 setter, named
           player local dropped. Asm: eax=[edx+8]/
           eax=[eax+ecx*4+0x25d84]/lea ecx,bs/mov
           [eax+0x3020],bl/call ctor -- player is
           transient eax, ecx index retained, bl
           style store, bs claimed before store.
           Named player (R52) is an extra claimant
           ahead of bs/write temp homes (+2 config);
           setter ushort/uchar params mirror di/bl
           claimants and transient player. Untried
           with R56/R59 registers, R76 uint Write16,
           R77 ushort playerid, R78 typed inits.
           Same reload/index/store/bits/order. */
            register CPlayerW59 * const player(net->m_8->m_25d84[playerid]); /* R157: register added to const direct-init player (R154 const no-register, register+const only pre-plain R99, never with R153/R155/R156 set; obj334 vs orig333, orig eax player dead after mov [eax+0x3020],bl 0x47fb53-5e). Confirm size 333, 8b1538c44f00 before 6aff; refute inert/size stays 334 or grows. */ /* R154: const added to direct-init player claimant, no register (plain direct-init since R134, const+register player only pre-plain R99, const+direct-init combo never; twin F9D0 const player R149); orig mov eax,[eax+ecx*4+0x25d84] 0x47fb53, lea ecx,bs 0x47fb5a before mov [eax+0x3020],bl store 0x47fb5e, eax dead after, obj 334 vs orig 333; confirm=size 334 toward 333 with 8d4c2414 before 889820300000; refute=inert 334 or player takes callee-saved seat */ /* R134: player load via shared idx, see above */ /* B20R119: g-chain reload, CSE edx */ /* B20R118: player loaded via net-chain pool reload, pool local not retained for this load (pool-local since R109, never combined with nested pool switch R117 + e direct-init R115 + style direct-init R116). Orig edx=net retained across style chain and slot test to mov eax,[edx+8] pool reload 0x47fb50, mov eax,[eax+ecx*4+0x25d84] player, lea ecx,bs, mov [eax+0x3020],bl, size 333. Pool-local claimant lets VC7.1 keep eax=pool and skip the reload; net-chain mirrors orig. Confirm 8b4208 reload before player load and store before ctor, size 333; refute inert, reload CSEd, or size moves. Same player/index/store/order. */ /* B20R113: player born by direct-init, copy-init dropped (claimant-birth syntax; player copy-init in every named form -- split R52/named const R99/pool-local load R109/const-drop R111 through bs-ref R100, Send receivers R101/R104, goto R105, e-birth R106, Write16/8 R107/R108, e-retest drop R110, net const-drop R112 -- direct-init never in FAC0; orig mov edx,[g] 0x47fac6 before SEH pushes, eax=[edx+8] pool, bl=[esi+8], di=[esi+4], ebp slot push/pop test, eax=[edx+8] reload, eax=[eax+ecx*4+0x25d84] player, lea ecx,bs, mov [eax+0x3020],bl before ctor, size 333 obj 335 class, player transient eax claimant). Confirm 8b1538c44f00 before 6aff, lea ecx,bs plus byte store before ctor, size toward 333; refute inert, size stays 335, or store sinks below ctor) */ /* B20R111: const dropped from register player (const-drop axis, twin pool R89/style-playerid R90 const drops; const player added R99 and retained through bs-ref R100, fresh-g first Send R101, register amx R103, net second Send R104, goto R105, e-birth R106, implicit Write16 R107, Write8 lvalue R108, pool-local player load R109, e-retest drop R110 -- plain register player under this skeleton never tried; plain player only R52-era skeleton). Orig mov eax,[edx+8]/mov eax,[eax+ecx*4+0x25d84]/lea ecx,bs/mov [eax+0x3020],bl before ctor, player eax transient dead after store, mov edx,[g] before SEH pushes, size 333 (obj 335 class). Removing the write-once const claimant reseeds colouring aiming edx net seating and lea/store-before-ctor order. Same reload/index/store/order, unchecked player. Confirm: 8b1538c44f00 before 6aff, lea ecx,bs plus byte store before ctor, size toward 333; refute: inert, size stays 335, or store sinks below ctor. */
            /* B20R113: player init grouped above */ /* B20R109: pool local vs net-chain orig pool eax retained [eax+ecx*4+0x25d84] */
        player->m_3020 = style; /* B20R99: named const register player for direct store (orig eax player retained across lea ecx,bs to mov [eax+0x3020],bl before ctor; direct chain R98 unnamed, setter param home R79-R97). Same reload/index/store/order, unchecked player, size 333; refute store sinks below ctor or player spills. */ /* B20R98: direct chained store inline setter dropped (orig pool reload/player eax ecx=movzx di, lea ecx,bs, mov [eax+0x3020],bl, ctor; direct chain only pre-R52, setter R79/R88, current R91-R97 set never with direct chain). Removing setter param-copy claimants untried axis. Same reload/index/store/order unchecked player. Confirm lea+store before ctor 333; refute sinks/size moves. */ /* B20R88: style-first setter params (asm mov bl,[esi+8] 0x47faef before mov di,[esi+4] 0x47faf3, ecx=movzx di retained through slot test to eax=[edx+8]/eax=[eax+ecx*4+0x25d84] player load, lea ecx,bs, mov [eax+0x3020],bl, call ctor; id-first setter params since R79 through switch R86/negated guard R85/send asymmetry R84). Style-first param homes mirror the bl-before-di claimant order so the index stays in ecx and the byte store seats before the ctor lea/call as in orig. Same reload/index/store/bits/order. Confirm: lea ecx,bs + mov [eax+0x3020],bl before ctor call, size 333. Refute: store sinks below ctor call or size moves. */
        } { /* R139: player scope closes after m_3020 store, bs in fresh block (orig eax=player dead after mov [eax+0x3020],bl 0x47fb5e, lea ecx,bs ctor next; player at block scope over bs/Writes/Sends in every form thru e-scope R137/const-idx R138, scope-close applied EDF0/F7E0/F9D0 R137 but never FAC0 player; orig mov edx,ds:g 0x47fac6 before SEH pushes, size 333 vs obj 335). Ending player claimant at orig death reseeds colouring aiming edx=[g] before 6aff, size toward 333. Confirm: 8b1538c44f00 before 6aff, single player load/store, size toward 333; refute: inert or size stays 335. Same load/store/order. */
        CBitW59 bs; /* R140: plain bs ctor */ /* B20R126: bs copy-init-from-temporary construction form (EH claimant-birth axis; bs plain default-declared in every FAC0 form through net-drop R119, playerid direct-init R120, pool direct-init R121, x pragma R122, register-unnamed amx R123, a R124, w R125; twin F9D0 bs copy-init R121 inert there, never FAC0). Orig mov edx,ds:g 0x47fac6 before SEH pushes retained to [edx+8] reload 0x47fb50, lea ecx,bs 0x47fb5a, mov [eax+0x3020],bl before ctor, size 333 vs obj 335. Construction-from-temporary makes bs EH birth a distinct region after the store, reseeding colouring aiming edx=[g] in prologue gap and lea/store-before-ctor; elided copy, same single ctor/dtor/frame/order. Confirm: 8b1538c44f00 before 6aff, lea+store before ctor, size toward 333; refute: inert, size stays 335, copy not elided, or store sinks below ctor. */
        /* B20R38: Write16 via member by-value overload.
           Asm: push 1, push 0x10, lea eax,temp, push eax,
           lea ecx,bs, mov [temp],edi -- full dword temp
           store of di local. Write16UW59 helper temp is a
           word store plus movzx reload (+2, obj 335 vs
           orig 333, SEH tail shifted); member overload
           temp slot is dword (EDF0 Write16 shape: mov
           [temp],edi). Same 16 bits written. */
        /* B20R40: explicit ushort cast of uint playerid
           (see decl): member temp dword-stored from edi
           as orig mov [temp],edi, lea eax,temp. */
        /* B20R41: Write16 via explicit dword wtemp direct
           sink. Asm: push 1/push 0x10/lea eax,temp/push eax/
           lea ecx,bs/mov [temp],edi -- full dword store of
           di local into named temp slot below bs. Helper
           (word temp), member overload R38 and uint+member
           R40 all obj 335 vs orig 333; direct wtemp coupled
           assignment mirrors lea eax + dword store exactly. */
        /* B20R43: Write16 via local-struct static helper
           taking unsigned int by value. Asm: push 1,
           push 0x10, lea eax,temp, push eax, lea ecx,bs,
           mov [temp],edi full dword store. Obj +2
           (335 vs 333) under ushort helper/member and
           R41 named wtemp direct sink; by-value uint
           param temp home slot mirrors dword store. */
        /* B20R46: int+byte wrapper temps declared after
           bs (matched w50 x/b shape). Asm: Write16 push
           1/push 0x10/lea eax,temp/push eax/lea ecx,bs/
           mov [temp],edi (temp esp+0x10), Write8 push 1/
           push 8/lea ecx,temp/push ecx/lea ecx,bs/mov
           [temp],bl (temp esp+0xc), bs esp+0x14. Obj +2
           (335 vs 333) under ushort helper/member, named
           wtemp and uint-helper forms; two wrapper temps
           in decl order wt,bt seat at +0x10/+0xc. */
        /* B20R47: coupled wrapper assignments +
           byte wrapper padded to dword. Asm: Write16
           lea eax,temp/push eax/lea ecx,bs/mov
           [temp],edi; Write8 lea ecx,temp/push ecx/
           lea ecx,bs/mov [temp],bl -- both stores
           interleaved after call setup, temps are
           full dword slots esp+0x10/+0xc below bs
           esp+0x14. Obj +2 (335 vs 333), one per
           separate assignment statement; 1-byte bt
           also seats at slot top. Coupling both +
           _pad[3] mirrors orig. Same bits. */
        /* B20R48: both write temps in one struct.
           Asm: bs esp+0x14, Write16 temp esp+0x10
           lea eax,mov [temp],edi; Write8 temp esp+0xc
           lea ecx,mov [temp],bl -- two adjacent dword
           slots below bs, bt below wt. Obj +2 (335 vs
           333) with two separate wrapper locals (R46/
           R47 coupled+padded inert): each address-taken
           local is its own claimant. One struct
           (bt first = lower slot, wt second) is a
           single claimant with exact slot order.
           Same bits/order. */
        /* B20R50: Write16/Write8 via member by-value
           overloads, Temps48 struct dropped. Asm:
           Write16 push 1/push 0x10/lea eax,temp/push
           eax/lea ecx,bs/mov [temp],edi (temp esp+0x10);
           Write8 push 1/push 8/lea ecx,temp/push ecx/
           lea ecx,bs/mov [temp],bl (temp esp+0xc) --
           asymmetric lea eax vs lea ecx is the member
           WORD/BYTE template shape (EDF0 lea eax, F9D0
           lea ecx). Obj +2 (335 vs 333) under struct
           direct-sink temps (R48) + register net (R49);
           member overloads were last tried before
           register net existed. Same bits/order. */
        /* B20R53: Write16 via explicit dword temp,
           Write8 member retained. Asm: lea eax,
           temp/push eax/lea ecx,bs/mov [temp],edi
           FULL dword store of di local; Write8 lea
           ecx,temp/mov [temp],bl byte store. Obj
           +2 under member overloads (R50-R52
           inert): ushort param home word store
           (66 89..) is +1 vs dword edi store.
           uint t=v in local helper forces dword
           store, lea eax temp; same bits/order. */
        /* B20R57: Write16 helper param widened to
           unsigned int. Asm: push 1/push 0x10/lea eax,
           temp/push eax/lea ecx,bs/mov [temp],edi FULL
           dword store of the di/edi playerid local. Obj
           +1 (334 vs 333) under R53 ushort-param dword-
           temp helper, R54 uint playerid and R56 register
           style/playerid (inert): passing uint playerid
           to a ushort param truncates, keeping a word
           home/store encoding (+1). Uint param makes
           t=v a dword copy stored mov [temp],edi exactly
           as orig (EDF0 R55 shape). Same 16 bits/order. */
        /* B20R73: Write<T> parameter home (twin of
           matched 47b650/47b730/485db0 R59/R71/R72:
           drop named temp claimant, member by-value
           ushort home is the bs-4 slot, Write8 home
           bs-8 below it). Asm: Write16 push 1/push
           0x10/lea eax,temp/push eax/lea ecx,bs/SEH=0/
           mov [temp],edi; Write8 lea ecx,temp/mov
           [temp],bl. Obj +2 (335 vs 333) under R57
           uint-param helper with named t; member
           overloads last tried R50, before R52 player
           split, R56 register style/playerid and R59
           register pool. Param homes should seat
           lea eax/lea ecx + dword edi/byte bl stores
           in distinct slots. Same bits/order. */
        /* B20R76: Write16 via the new unsigned int
           member overload, playerid passed uncast.
           Asm: push 1/push 0x10/lea eax,temp/push
           eax/lea ecx,bs/SEH=0/mov [temp],edi FULL
           dword store. Obj +2 (335 vs 333) through
           R75 uint playerid + explicit ushort cast
           into the ushort param home: the cast can
           keep a word home store (66 89, +1) and a
           truncation temp. A uint by-value home is
           stored mov [temp],edi exactly as orig;
           Write8 style home below unchanged. Same
           16 bits/order. */
        /* B20R91: Write16 via const-reference uint
           temporary binding (twin of F9D0 R90 const-
           ref dose, never dosed in FAC0: every Write16
           form R38-R90 passed the value BY VALUE --
           member ushort/uint overload, helper, named
           temp, wrapper struct -- obj stuck 335 vs
           orig 333). Asm: push 1, push 0x10, lea eax,
           [esp+0x18] temp, push eax, lea ecx,bs, SEH
           state 0, mov [esp+0x1c],edi FULL dword store
           of the di local -- a dword temporary
           materialised into its slot, address claimed
           in eax (not ecx as Write8 below). Const-ref
           binding of the uint rvalue forces exactly
           that temporary: edi stored as dword before
           the lea eax address claim, unlike the
           by-value param home whose address lea can
           claim first and shift seating (+2). Local
           struct keeps dose in-function: no TU-shared
           overload, no mangling change, same 16 bits
           and order; Write8 member form untouched.
           Confirm: lea eax,temp plus mov [temp],edi
           dword store, size 333; refute: size/seating
           unchanged 335 or word store appears. */
        /* B20R100: bs by reference in both const-ref
           write helpers, value const-ref retained
           (twin F9D0 R93 bs-reference dose, never
           FAC0: W16Ref91/W8Ref92 helpers took bs as
           pointer claimant since R91/R92, obj stuck
           335 vs orig 333). Orig Write16 push 1/push
           0x10/lea eax,[esp+0x18] temp/push eax/lea
           ecx,[esp+0x20] bs/SEH=0/mov [esp+0x1c],edi
           0x47fb69-0x47fb81, Write8 push 1/push 8/lea
           ecx,[esp+0x14] temp/push ecx/lea ecx,bs/mov
           [temp],bl 0x47fb8a-0x47fb97 -- bs address
           claimed last into ecx (this) at both sites,
           temp address claimed before it (eax Write16,
           ecx Write8). Reference bs binds the object
           itself, so its lea is the this-load after
           the temp lea, not an early pointer claimant
           shifting temp seating (+2). Same bits/order/
           frame/EH, Sends untouched. Confirm: lea
           eax,temp + mov [temp],edi, lea ecx,temp +
           mov [temp],bl, size 333; refute: size stays
           335 or temp lea seating unchanged. */
        /* R142: W16Ref91 dropped, member uint overload below */
        bs.Method0044DF40((unsigned int)playerid); /* B20R107: Write16 implicit-conversion temp, cast dropped (twin EDF0 R105; cast since R91). Orig push 1/push 0x10/lea eax,temp/push eax/lea ecx,bs/mov [temp],edi dword, edx=[g] before SEH, size 333. Confirm 8b1538c44f00 before 6aff dword store size toward 333; refute inert/word store/335. */
        /* B20R92: Write8 via const-reference byte
           temporary binding (twin F9D0 R90; FAC0 R91
           dosed only Write16 const-ref, Write8 stayed
           member by-value uchar overload R38-R91, obj
           335 vs orig 333). Orig push 1, push 8, lea
           ecx,[esp+0x14] temp, push ecx, lea ecx,bs,
           mov [temp],bl at 0x47fb8a-0x47fb97: byte
           temporary materialised from bl style local
           into its slot below bs, address claimed in
           ecx, mirroring Write16 lea eax temp plus
           dword edi store above. Cast rvalue forces
           the temporary (style lvalue would bind its
           home); local struct keeps dose in-function,
           no TU-shared overload, no mangling change,
           same byte/order/bits, Sends untouched.
           Confirm: 6a01 6a08 lea ecx,temp push ecx lea
           ecx,bs mov [temp],bl, size 333; refute: size
           stays 335 or temp lea seats in eax. */
        /* R142: W8Ref92 dropped, member uchar overload below */
        unsigned char w8_167(style);
        bs.Method0044DF40((char *)&w8_167, 8, 1); /* R167: Write8 helper body expanded inline with named byte temp, member by-value overload dropped; confirm size 333, lea ecx,temp/push ecx/lea ecx,bs/mov [temp],bl; refute inert 334. */ /* B20R108: Write8 cast dropped, style lvalue binds const-ref directly (cast-rvalue temp since R92 through goto R105/e-birth R106/Write16-implicit R107; lvalue binding never tried). Orig push 1/push 8/lea ecx,temp/push ecx/lea ecx,bs/mov [temp],bl, edx=[g] before SEH pushes, size 333. Register bl style has no home, so lvalue binding materialises the temp home from bl as orig, without the cast-rvalue claimant. Same byte/bits/order. Confirm: lea ecx,temp + mov [temp],bl, size 333; refute: inert, temp lea seats eax, or size moves. */
        /* B20R84: second Send id via cast-of-int-cell,
           first keeps typed lvalue. Asm asymmetry:
           SendA40 loads ecx=[g] first then xor edx/
           mov dx,[esi+4]; SendC10 forms xor ecx/
           mov cx,[esi+4] BEFORE reloading ecx=[g]
           (id claimant ecx, then this reload).
           Identical typed-lvalue args let VC7.1
           schedule both the same way; cast form on
           the second only is the untried call-form
           axis (send-id form never dosed here).
           Same value/order/bits. */
        /* B20R93: first Send through the register
           const net local, second stays direct-g
           (twin F7E0 R91; FAC0 both Sends direct-g
           through R92, net dead after SetStyle).
           Orig SendA40 mov ecx,[g] BEFORE xor edx/
           mov dx,[esi+4], push 2, lea eax,bs; then
           SendC10 xor ecx/mov cx,[esi+4] BEFORE
           mov ecx,[g] -- receiver rematerialised
           from g ahead of the id at the first site
           only. Extending net's live range to the
           first Send forces that ecx=[g] claim
           order; same receiver/args/order.
           Confirm: 8b0d38c44f00 33d2 668b5604 at
           A40, 33c9 668b4e04 before 8b0d at C10,
           size 333; refute: net takes a callee-
           saved seat, size moves, or order inert. */
        /* B20R101: first Send receiver via fresh g_
           reload, net local liveness ends at the player
           store reload (callee-identification axis:
           orig A40 mov ecx,[g] 0x47fba0 before xor edx/
           mov dx,[esi+4], C10 xor ecx/mov cx,[esi+4]
           before mov ecx,[g] -- receiver rematerialised
           from the global at both sites, edx=net dead
           after mov eax,[edx+8] player reload; net->
           first Send since R93 through R95-R100
           explicit-check/direct-slot/bs-ref skeleton,
           direct-g never combined with that skeleton).
           Ending net liveness earlier frees the edx
           claimant ahead of the Write16/Write8 temp
           seating. Same receiver/args/order. Confirm:
           8b0d38c44f00 33d2 668b5604 at A40, size 333;
           refute: net retained in callee-saved seat,
           size stays 335, or order inert. */
        g_004FC438->Send00493A40(g_sz004BE97C, &bs, *(unsigned short *)&params[1], 2);
        g_004FC438->Send00493C10(g_sz004BE97C, &bs, *(volatile unsigned short *)&params[1], 2); /* R159: volatile ushort-lvalue second Send id (volatile never in FAC0; cast-of-cell since R84, first Send keeps lvalue; orig xor ecx/mov cx,[esi+4] 0x47fbbe-c0 before ecx=[g] reload 0x47fbcb, obj 334 vs orig 333). Volatile fresh-load claimant seats cx ahead of this reload. Confirm 33c9 668b4e04 before 8b0d38c44f00, size 333; refute inert 334 or movzx. Same id/order, mangling unchanged. */ /* B20R119: fresh g as orig */ /* B20R104: second Send receiver through register-const net, first stays direct-g (callee-identification axis; first receiver direct-g since R101, second direct-g in every prior form -- net liveness extended to the second site only, twin of F7E0 R103 mirrored, never tried here). Orig A40 mov ecx,[g] before xor edx/mov dx,[esi+4], C10 xor ecx/mov cx,[esi+4] before mov ecx,[g], mov edx,[g] before SEH pushes, size 333. Extending net liveness across the A40 call reseeds entry colouring aiming edx net seating in the prologue gap. Same receiver/args/order. Confirm: 8b1538c44f00 before 6aff, size toward 333; refute: net takes callee-saved seat/push-pop or inert. */
    }
done105:
    return 1;
}
#pragma optimize("", on) /* B20R122: restore defaults after Func0047FAC0, matched FC10 below unaffected */

// 0x0047fc10 (SelectTextDraw): pool/id/connected failure
// returns 0; a missing player object still returns 1;
// otherwise WriteBit(1) plus the hover colour dword.
int Func0047FC10(void *amx, int *params)
{
    // Fix3: orig re-cmp ax,1000 / jae return-1 before
    // the m_25d84 load and push/pop edi for the slot
    // load; the flat chain CSE'd the getter re-check
    // away (obj -6).  Pool local (a1 g load, ecx=pool
    // retained) + GetSlotState guard, then GetPlayer
    // with the same inline cast (w14 pattern: bound
    // re-check not CSE'd against GetSlotState).
    CPlayerPoolW59 *pool = g_004FC438->m_8;
    if (pool &&
        pool->GetSlotState((unsigned short)params[1])) {
        if (pool->GetPlayer((unsigned short)params[1])) {
            CBitW59 bs;
            bs.Method0044DE90();
            Write32W59(&bs, params[2]);
            g_004FC438->Send00493C10(
                g_sz004BE980, &bs,
                (unsigned short)params[1], 2);
        }
        return 1;
    }
    return 0;
}
