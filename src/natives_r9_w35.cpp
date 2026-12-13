// Batch 20 round 9 worker 35: PAWN natives
// 0x00476360 TextDrawSetProportional,
// 0x004763b0 TextDrawSetSelectable,
// 0x004763f0 TextDrawSetPreviewModel,
// 0x00476430 TextDrawSetPreviewRot,
// 0x004764b0 TextDrawSetPreviewVehCol.
// Placeholder names encode addresses. Static analysis only.
// B20R10 (CI 49082603437: Model 59/64, Rot 139/125
// prefix+3 8b vs a1, VehCol 82/77 prefix+0xa 75 vs 56):
// Model = w34 template verbatim (own pool struct,
// __forceinline register-temp GetSlotState, no local id,
// inline casts) for orig push/pop esi index + re-movzx
// eax,ax (+5).  Rot = volatile int locals declared
// before pool + int setter/fields + inline id: int-wise
// frame copies (x reusing params arg slot, sub 0xc),
// copies between test ecx and je, a1 g load, lea-slot
// element reload per store; float locals overshot +14,
// plain int locals aliased away in round 3.  VehCol =
// register int *p=params first (orig push esi before
// pool je, params in esi) + inline id casts (ax kept,
// edx slot index, re-movzx eax, dx/si value words),
// killing the fail-inline layout flip (+5).
// Fix round 4 dose (CI 49081239590: Proportional/
// Selectable MATCH, Model obj -5, Rot obj -27, VehCol
// same size, params/index registers rotated): all three
// mismatches move to the w34 direct-writer template --
// local unsigned short id, guard via inline
// GetSlotState(id), store via inline pool setter, on a
// duplicated writer pool struct so the matched siblings'
// CPoolW35 is untouched.  Flat guard indexing m_pp in the
// caller let VC widen id to eax once for both indices
// (Model -5: push/pop esi + second movzx CSEd away) and
// put params in edx / index in esi (VehCol rotation);
// with id only ever a ushort argument it stays in ax,
// params takes esi when two value words are live
// (VehCol dx/si), and the slot index uses the free
// scratch (esi Model, edx VehCol/Rot).  Rot also goes
// back to float locals + float setter args + float
// fields: int locals were pure aliases (no frame, no
// copies, element loaded once, -27), while float locals
// materialise as stack slots (int-wise copies hoisted
// between test ecx,ecx and its je, x reusing the params
// arg slot) and the setter reloads m_2000[id] per store
// via the lea'd slot, as in orig.
// Fix round 3 dose (CI 49079888636: Proportional/Model
// obj -5, Rot +21, VehCol +2, Selectable MATCH):
// direct writers keep the inline pool setter (this=ecx
// blocks the pool->eax/params->ecx/id->dx rotation plain
// inline-cast writes showed in w33/w34) but drop the
// local id: a local let VC CSE one movzx eax,ax for the
// slot test and the element index (-5 = push/pop esi +
// second movzx). Inline (unsigned short)params[1] at the
// guard and as the setter arg keeps id in ax across the
// slot test (push/pop esi scratch, movzx eax,ax after),
// as in the matched method-call setters (0x00476220).
// VehCol same drop (nested shape kept: push esi before
// the pool je, params in esi, value words dx/si from
// right-to-left setter arg evaluation). Rot: element
// rot fields are int (bits of the floats) and the setter
// assigns int args directly -- *(float*)&int forced x87
// fld/fstp per store (+21); int locals declared before
// the pool local so sub esp,0xc leads (orig), copies
// hoisted between test ecx,ecx and its je, frame 0xc
// with x reusing the params arg slot. Selectable
// untouched (matched alignment shape 0x00476150).

#pragma pack(push, 1)
struct CElemW35 {
    unsigned char _lo : 4;
    unsigned char m_b4 : 1; // proportional flag, bit 4 of byte 0
    unsigned char _hi : 3;
    char _pad[0x28];
    unsigned short m_29;    // preview model
    int m_2b;               // preview rot x bits (B20R10)
    int m_2f;               // preview rot y bits
    int m_33;               // preview rot z bits
    int m_37;               // preview zoom bits
    unsigned short m_3b;    // preview vehicle colour 1
    unsigned short m_3d;    // preview vehicle colour 2
};
#pragma pack(pop)

struct CPoolW35 {
    void *m_pp[0x800];      // slot state
    CElemW35 *m_2000[0x800];
    void Method00466EB0(unsigned short id, unsigned char v);
    void SetProportional(unsigned short id, bool v)
    {
        m_2000[id]->m_b4 = v;
    }
};

struct CPoolW35M {
    void *m_pp[0x800];      // slot state
    CElemW35 *m_2000[0x800];
    __forceinline int GetSlotState(unsigned short id)
    {
        if (id >= 0x800) {
            return 0;
        }
        register void *e = m_pp[id];
        if (!e) {
            return 0;
        }
        return 1;
    }
    void SetPreviewModel(unsigned short id, unsigned short v)
    {
        m_2000[id]->m_29 = v;
    }
};

struct CPoolW35W {
    void *m_pp[0x800];      // slot state
    CElemW35 *m_2000[0x800];
    int GetSlotState(unsigned short id)
    {
        if (id >= 0x800) {
            return 0;
        }
        if (!m_pp[id]) {
            return 0;
        }
        return 1;
    }
    void SetPreviewRot(unsigned short id, const int &x,
                       const int &y, const int &z,
                       const int &zoom)
    {
        m_2000[id]->m_2b = x;
        m_2000[id]->m_2f = y;
        m_2000[id]->m_33 = z;
        m_2000[id]->m_37 = zoom;
    }
    void SetPreviewVehCol(unsigned short id, unsigned short c1,
                          unsigned short c2)
    {
        m_2000[id]->m_3b = c1;
        m_2000[id]->m_3d = c2;
    }
};

struct CNetW35 {
    char _pad[0x1c];
    CPoolW35 *m_1c;
};

extern CNetW35 *g_004FC438;

// 0x00476360 TextDrawSetProportional
int Func00476360(void *amx, int *params)
{
    CPoolW35 *pool = g_004FC438->m_1c;
    if (!pool) {
        return 0;
    }
    if ((unsigned short)params[1] >= 0x800 ||
        !pool->m_pp[(unsigned short)params[1]]) {
        return 0;
    }
    pool->SetProportional((unsigned short)params[1],
                          (bool)(unsigned char)params[2]);
    return 1;
}

// 0x004763b0 TextDrawSetSelectable
int Func004763B0(void *amx, int *params)
{
    CPoolW35 *pool = g_004FC438->m_1c;
    if (pool) {
        unsigned short id = (unsigned short)params[1];
        if (id < 0x800 && pool->m_pp[id]) {
            pool->Method00466EB0(id, (unsigned char)params[2]);
            return 1;
        }
    }
    return 0;
}

// 0x004763f0 TextDrawSetPreviewModel
int Func004763F0(void *amx, int *params)
{
    CPoolW35M *pool = (CPoolW35M *)g_004FC438->m_1c;
    if (!pool) {
        return 0;
    }
    // B20R10F: positive-if layout (w34 proven); obj was
    // same size but fail block sat mid-function (je/jae
    // to +0x25, jne over xor/ret), orig je/jae to fail
    // at end after success fallthrough.
    if (pool->GetSlotState((unsigned short)params[1])) {
        pool->SetPreviewModel((unsigned short)params[1],
                              (unsigned short)params[2]);
        return 1;
    }
    return 0;
}

// 0x00476430 TextDrawSetPreviewRot
int Func00476430(void *amx, int *params)
{
    // B20R10F: volatile locals declared at top but
    // assigned after the pool load (w39 Rot placement);
    // initialized-before-pool scheduled the frame copies
    // ahead of the a1 g load (+0x3 8b vs a1, obj +13).
    // Orig: sub 0xc, a1, pool->ecx, test ecx, copies
    // x/y/z/zoom to frame (x reusing params arg slot),
    // then je to fail at end.
    /* B20R17: struct-wrapped int locals replace the
       volatile int locals (prior: float locals +14, plain
       int locals aliased away -27, volatile locals at top
       / initialized before pool / comma condition /
       volatile g read / B20R16 dropping the p alias -- all
       obj 134 vs orig 125 with prefix +0x3 8b vs orig a1,
       i.e. the volatile frame copies still hoist ahead of
       the g load and drag params into a register).  Struct
       members force the four frame slots to materialise
       (as struct tov/idv do elsewhere) without volatile
       side-effect scheduling, so the copies should sink
       back between test ecx,ecx and its je after the a1
       g load, x reusing the params arg slot, sub 0xc --
       targeting both the prefix byte and the +9. */
    /* B20R18: asymmetric volatile frame copies -- x plain
       struct, y/z/zoom volatile struct members (obj 97 vs
       orig 125 after B20R17 all-plain struct locals aliased
       away like plain int locals -27; all-volatile locals
       overshot to 134, float locals +14).  Orig frame is
       sub 0xc with x reusing the params arg slot and only
       y/z/zoom owning frame slots, copies between test
       ecx,ecx and its je; making exactly those three
       volatile materialises three slot copies + reloads
       (+28 target) while plain x keeps aliasing params[2]
       into the params slot, matching the 0xc frame.  Prior
       axes always gave all four locals the same type. */
    /* B20R20: plain int locals declared after the pool
       load, passed by const-ref to the inline setter
       (obj 134 vs orig 125, prefix +0x3 8b vs a1: every
       volatile form hoists the frame copies ahead of the
       g load; plain/struct int locals by value aliased
       away, obj ~97).  Address-taken ref args force the
       four locals to materialise as frame slots (sub
       0xc, x reusing the params arg slot) with int-wise
       copies sequenced after the a1 pool load and before
       the pool je, as in orig; no volatile anywhere. */
    /* B20R21: single aggregate frame local, members
       bound to the setter's const-ref args (obj 97 vs
       orig 125: plain/struct-wrapped int locals and
       plain const-ref locals all aliased straight to
       params, while every volatile form overshot to
       134 and hoisted copies ahead of the a1 g load).
       One address-taken aggregate cannot alias member
       by member: VC7.1 must materialise the 0xc frame
       (x reusing the params arg slot) with int-wise
       copies sequenced after the pool load, then
       reload each member for the setter stores --
       the missing +28 -- with no volatile scheduling
       side effects.  Aggregate-by-member-ref was
       never tried; prior struct locals were separate
       wrappers passed by value. */
    /* B20R24: asymmetric float frame locals for y/z/zoom
       only, x read straight from params (obj 97 vs orig
       125, -28: plain/aggregate/const-ref int locals and
       volatile-read-only all alias to params and delete
       the sub 0xc frame; all-volatile overshot to 134
       hoisting copies ahead of the a1 g load; all-float
       locals with a float setter overshot +14 via x87
       fld/fstp at every store).  Here exactly the three
       members that own frame slots in orig (x reuses the
       params arg slot) are float locals bit-cast in from
       params[3..5] after the pool load and bit-cast back
       to int for the existing int setter: the type-pun
       read cannot forward params, so y/z/zoom must
       materialise as the 0xc frame with a copy between
       test ecx,ecx and its je plus an int reload per
       store (+28 target), while the stores themselves
       stay int-wise as in orig.  Asymmetric float/int
       mix was never tried; the prior float form made
       all four locals and the setter float. */
    /* B20R25: symmetric float frame locals, int setter
       kept (obj 120 vs orig 125, -5 after B20R24's
       asymmetric y/z/zoom float locals recovered +23
       of the missing frame; all-float was only ever
       paired with a float setter, +14 via x87 stores,
       and plain/volatile/aggregate int locals aliased
       or overshot).  Orig copies all four values to
       the frame, x reusing the params arg slot under
       sub 0xc; the current form reads x straight from
       params[2], so exactly that one frame copy/reload
       sequence is missing.  Adding float x bit-cast
       in from params[2] and back to int for the
       existing int setter should materialise the x
       copy in the params slot (+5 target) while y/z/
       zoom and the int-wise stores stay as in the
       near-miss B20R24 form. */
    CPoolW35W *pool = (CPoolW35W *)g_004FC438->m_1c;
    float x = *(float *)&params[2];
    float y = *(float *)&params[3];
    float z = *(float *)&params[4];
    float zoom = *(float *)&params[5];
    if (pool) {
        if (pool->GetSlotState((unsigned short)params[1])) {
            pool->SetPreviewRot((unsigned short)params[1],
                                *(int *)&x, *(int *)&y,
                                *(int *)&z, *(int *)&zoom);
            return 1;
        }
    }
    return 0;
}

/* B20R29: cloned pool struct matching the MATCHED
   Model twin 0x004763f0's CPoolW35M access shape --
   __forceinline GetSlotState with a register void *e
   slot-state temp -- instead of CPoolW35W's plain
   inline guard with anonymous m_pp[id] test (obj
   exact-size, params/index swapped edx/esi at
   +0xe/+0x13/+0x1d/+0x20 through B20R28; every prior
   axis kept the W guard shape while varying p/id/
   slot/colour locals).  The register e temp claims a
   scratch register inside the guard exactly as in
   the matched twin, reseating the slot index into
   edx and params into esi; clone keeps Rot's shared
   CPoolW35W untouched.  Same layout/offsets/values. */
struct CPoolW35V {
    void *m_pp[0x800];
    CElemW35 *m_2000[0x800];
    /* B20R33: __fastcall guard (obj exact-size 77,
       params/index still swapped edx/esi at
       +0xe/+0x13/+0x1d/+0x20 after B20R32 register
       param; orig mov esi,[esp+0xc] params,
       ax=word[esi+4], cmp ax,0x800, movzx edx,ax
       index, cmp [ecx+edx*4],0, then dx=word[esi+0xc],
       si=word[esi+8]).  Every prior axis varied
       locals/aliases/casts/guard shape, never the
       inline guard's calling convention: member
       __fastcall seats this=ecx and the first arg
       id in edx, so the inlined guard claims edx
       for the slot index exactly as orig and leaves
       esi for params (live for both colour words).
       Clone V is VehCol-only, matched siblings
       untouched; semantics identical. */
    /* B20R40: plain thiscall guard, matched w39 twin shape (orig ecx=pool, ax=id, movzx edx,ax index, esi=params; fastcall guard R33/R34/R39 inert, params/index still swapped edx/esi). */
    /* B20R44: guard returns the slot pointer itself, not int 0/1 (R43 const-ref colours inert, diffs identical +0xe/+0x13/+0x1d/+0x20 params edx/index esi; orig esi=params, ax=word[esi+4], movzx edx,ax, cmp DWORD [ecx+edx*4],0, je fail -- the slot word is tested in memory and no 0/1 result is ever materialised in the guard, success is pure fallthrough to dx=word[esi+0xc]/si=word[esi+8]). Every prior dose kept an int-returning guard (register e / plain / fastcall / manual split all return 0/1), so the allocator colours a guard result value and seats the short-lived index in callee-saved esi, params in scratch edx. Returning register e directly makes the guard a pointer test exactly as orig cmp/je, removing the int result claimant; params (live for both colour words after the test) should take esi and the index scratch edx. V clone is VehCol-only, matched Model twin's int guard untouched; same checks/order/semantics. */
    __forceinline void *GetSlotState(unsigned short id)
    {
        if (id >= 0x800) {
            return 0;
        }
        register void *e = m_pp[id];
        return e;
    }
    /* B20R31: __forceinline setter on the V clone,
       mirroring the matched PlayerTextDraw twin
       0x00476fc0 (w39 CSubW39): orig loads c2 into dx
       then c1 into si (right-to-left ushort arg eval),
       lea eax,[ecx+eax*4+0x2000] slot in eax, element
       reloaded per store -- the inlined member-setter
       shape, this=ecx=pool. */
    /* B20R34: __fastcall setter (obj exact-size 77,
       params/index still swapped edx/esi at
       +0xe/+0x13/+0x1d/+0x20 after B20R33 __fastcall
       guard; orig mov esi,[esp+0xc] params,
       ax=word[esi+4], movzx edx,ax index,
       cmp [ecx+edx*4],0, dx=word[esi+0xc],
       si=word[esi+8], lea eax,[ecx+eax*4+0x2000]).
       R33 fastcalled only the guard; the setter --
       where id is re-read and params stays live for
       both colour words -- kept thiscall arg order,
       so the allocator still homes params in edx
       and the guard index in esi.  Member
       __fastcall seats this=ecx and id in edx,
       claiming edx for the id/index exactly as
       orig and leaving esi for params through the
       colour loads.  Clone V is VehCol-only,
       matched siblings untouched; semantics
       identical. */
    /* B20R39: setter parameter order mirrors orig load order
       (dx=word[esi+0xc] c2 first, si=word[esi+8] c1 second,
       ax=id kept, movzx eax,ax last); __fastcall first arg
       seats c2 in edx, leaving esi for params and ax for id,
       instead of id-first claiming the widened index in esi. */
    /* B20R40: plain thiscall setter id,c1,c2 as matched w39 twin; right-to-left arg eval loads dx=c2, si=c1, ax=id kept (orig order). Fastcall+reorder R34/R39 inert. */
    /* B20R43: colour args by const-ref (R42 register c2 inert, diffs identical +0xe/+0x13/+0x1d/+0x20 params edx/index esi; orig esi=params, movzx edx,ax index, dx=word[esi+0xc], si=word[esi+8]). By-value ushort setter args were only ever anonymous/cast/local/fastcall/reordered; const-ref binding (the Rot setter shape in this file) makes params the base for two address bindings evaluated right-to-left, claiming callee-saved esi for params and leaving scratch edx for the guard index. Inlined derefs fold to the same word loads. */
    __forceinline void SetPreviewVehCol(unsigned short id,
                                        const unsigned short &c1,
                                        const unsigned short &c2)
    {
        m_2000[id]->m_3b = c1;
        m_2000[id]->m_3d = c2;
    }
};

// 0x004764b0 TextDrawSetPreviewVehCol
int Func004764B0(void *amx, register int *params) /* B20R41: register param isolated, sp alias removed below */ /* B20R40: plain params; register param R32 was layered under register sp alias R38, double register claim never isolated -- sp alone claims esi */ /* B20R32: register param claims esi for params (orig mov esi,[esp+0xc], ax=word[esi+4], movzx edx,ax index; obj swaps params/index edx/esi at +0xe/+0x13/+0x1d/+0x20, exact size; register p aliases/assignment-in-guard/named id/slot/colour locals all inert or +1/+2, register parameter never tried) */
{
    CPoolW35V *pool = (CPoolW35V *)g_004FC438->m_1c;
    /* B20R18: early-return pool guard, mirroring the
       matched Model twin 0x004763f0 in this file (obj
       78 vs orig 77, prefix +0x5 obj 56 push esi vs
       orig 8b mov ecx,pool; B20R17 moving register p
       inside the nested if(pool) branch was inert --
       the nested shape has a single shared return-0
       tail, so VC7.1 hoists the esi push to entry and
       the fail path pays the pop, +1).  Model's shape
       (if(!pool) return 0; positive guard; return 1;
       return 0;) is the proven shrink-wrap form in
       this TU: the pool load/test/je come first, push
       esi seats after the je on the success path only,
       and the two return-0 tails merge at the end.
       Nested-positive was kept since B20R10F and never
       replaced by the twin's early-return shape here;
       id width, manual guard and setter conversion
       are unchanged.  Semantics identical. */
    /* B20R21: nested-positive guard restored with a
       direct element local below (obj 82 vs orig 77,
       prefix +0xa orig 56 push esi vs obj 75 jne:
       early-return + dropped p pushed the branch
       ahead of any esi claim and inflated the body).
       Template-shaped At() access -- guard, then one
       named element pointer -- was never tried here;
       every prior form stored through the inline
       setter, which lea's the m_2000 slot and reloads
       the element per colour store.  One elem load
       deletes the lea + second reload (-5 target)
       and the live elem/params pair claims esi
       shrink-wrapped after the pool test, as orig. */
    if (pool) {
        /* B20R17: register p declared inside the pool
           branch (obj 78 vs orig 77, prefix +0x5 obj 56
           push esi vs orig 8b mov ecx,pool; prior axes
           id width/register, guard shape and setter
           conversion all kept p declared first, so esi
           is claimed before the pool load/test/je and
           the fail tail must pop it).  Orig loads/tests
           pool and je's to fail before push esi; moving
           p's declaration inside the branch shrink-wraps
           the esi push/pop onto the success path only,
           deleting the fail-path pop (-1) and seating
           push esi after the je as in orig. */ 
        /* B20R20: p alias dropped entirely (obj 78 vs
           orig 77, prefix +0x5 56 push esi vs 8b mov
           ecx,pool; every prior form kept p=params, so
           esi is claimed at entry and the fail tail pays
           the pop, +1).  With params read directly and a
           plain ushort id, the pool load/test/je come
           first and push esi shrink-wraps onto the
           success path where the colour words need it;
           implicit ushort conversion of the colour args
           kept from B20R14. */
        // B20R11F: manual id/m_pp guard split (orig params
        // esi, slot index edx; GetSlotState inline seated
        // params edx / index esi, 4 byte diffs same size)
        // B20R12: register id (manual guard B20R11F obj +2,
        // only the pool-je displacement differs at +0xc, so
        // the extra 2 bytes sit in the body).  A plain local
        // seats id in ax (accumulator cmp ax,0x800) and then
        // needs movzx edx,ax to index m_pp/m_2000; a register
        // hint should seat it in dx via movzx edx,word[p+4]
        // so edx indexes directly -- cmp dx,0x800 costs +1
        // over cmp ax but the movzx edx,ax (3) dies, net -2.
        /* B20R15: plain (non-register) id combined with
         * the B20R14 implicit argument conversion
         * (register id + implicit still obj +2, je
         * displacement at +0xc 0x3e vs orig 0x3c, so the
         * body is 2B long).  Register id seats in dx,
         * which the c1 dword load then needs, forcing
         * id into a callee-saved register with a
         * push/pop pair (+2) that cancels the implicit
         * conversion saving; plain id seats in ax
         * (cmp ax,0x800 is 1B shorter than cmp dx),
         * indexes via movzx edx,ax, and leaves dx/si
         * free for the colour words -- plain id was
         * only ever paired with explicit casts, never
         * with implicit conversion. */
        /* B20R16: int-width id with signed range guard
         * (plain/register ushort id + explicit/implicit
         * setter conversion all obj +2, je disp at +0xc
         * 0x3e vs orig 0x3c). A ushort id materialises
         * movzx eax,word[p+4] then needs movzx edx,ax to
         * index m_pp/m_2000; an int id loads mov eax,[p+4]
         * and indexes eax directly, deleting the second
         * movzx (-2 net after the wider cmp), while the
         * signed >=0 half keeps semantics identical and
         * dx/si stay free for the colour words. */
        /* B20R23: template-shaped guard+setter with inline
           id casts and implicit colour conversion, nested
           pool guard kept (obj 67 vs orig 77: the B20R21
           elem local deleted the lea-slot + per-store
           element reload and overshot the shrink by 10;
           setter forms before it sat at 78-82 but always
           paired with a register p=params alias, an
           early-return pool guard, a manual id/m_pp guard,
           or explicit colour casts).  GetSlotState(id)
           plus SetPreviewVehCol(id, params[2], params[3])
           with id only ever an inline ushort argument
           keeps id in ax, lets right-to-left setter arg
           evaluation seat the colour words in dx/si and
           params in esi (push esi after the pool je, as
           orig), and restores the lea m_2000 slot with an
           element reload per colour store (+10 target)
           without the p alias that cost the extra byte.
           This exact combination was never tried. */
        /* B20R24: named ushort id local inside the pool
           branch, fed to both GetSlotState and the setter
           (same size, 4 ModRM diffs: +0xe/+0x13 orig
           reg/rm = esi vs obj edx, +0x1d/+0x20 orig edx
           vs obj esi -- params and the slot index/lea are
           swapped; orig params=esi, index=edx).  B20R23's
           inline id casts re-read params[1] for the
           setter, so params stays live through the guard
           and VC seats it in edx, pushing the index into
           esi.  A named id local (the matched Selectable
           twin's shape, but here with the template
           guard+setter and implicit colour conversion --
           plain id was only ever paired with the manual
           m_pp guard, B20R15, obj +2) lets the index
           derive from id in edx while params is only
           needed for the colour words and takes esi,
           flipping exactly those four register fields
           with no size change. */
        /* B20R25: register p bound by assignment inside
           the guard argument, inline id casts restored
           (obj 79 vs orig 77, je disp at +0xc 0x3e vs
           orig 0x3c: B20R24's named ushort id fixed the
           params/index register swap in intent but cost
           the extra movzx index widening, +2, as plain
           id did under the manual guard in B20R15;
           B20R23 inline casts were exact-size 77 with
           only params/index swapped edx/esi).  Binding
           register p=params as a subexpression of the
           GetSlotState argument -- never tried; p was
           only declared-and-initialised before the pool
           test or dropped entirely -- claims esi for
           params after the pool je without a named id
           local, forcing the slot index/lea into edx
           and the colour words into dx/si as in orig,
           at B20R23's exact size. */
        /* B20R26: named slot-pointer local replaces the
           inline setter (obj exact-size 77 but params/index
           still swapped edx/esi: +0xe/+0x13 orig esi vs obj
           edx, +0x1d/+0x20 orig edx vs obj esi; B20R25's
           assignment-in-guard did not claim esi for p, and
           every setter form leaves the lea'd m_2000 slot as
           an anonymous temporary coloured after p).  Naming
           the slot (CElemW35 **slot = &pool->m_2000[id]) --
           never tried; B20R21 named the element pointer and
           overshot -10 by deleting the lea+reloads, while a
           slot pointer keeps lea edx,[ecx+eax*4+0x2000] and
           the per-store element reload exactly as orig --
           gives the slot local first claim on edx for the
           lea, forcing p (live across both colour loads)
           into esi.  Guard, implicit colour conversion and
           nested pool shape unchanged; semantics identical. */
        /* B20R27: named ushort colour locals c1/c2 read
           before the slot lea (obj exact-size 77, params/
           index still swapped edx/esi at +0xe/+0x13/+0x1d/
           +0x20; colour words were only ever anonymous
           setter args or implicit-conversion store RHS
           values, never named locals).  Materialising c1/c2
           first claims dx/si for the colour words while p
           is still live for both loads, forcing p into
           callee-saved esi; the slot lea then takes the
           remaining scratch edx, as in orig.  Guard, slot
           local and nested pool shape unchanged. */
        /* B20R31: orig-asm reconstruction -- guard +
           __forceinline setter with explicit ushort
           casts, params read directly (asm: push esi
           between test ecx,ecx and its je, esi=params,
           ax=word[esi+4] cmp ax,0x800 jae, movzx edx,ax
           index, cmp [ecx+edx*4],0; then dx=word[esi+0xc]
           c2, si=word[esi+8] c1, movzx eax,ax,
           lea eax,[ecx+eax*4+0x2000], [ecx+0x3b]=si,
           reload, [eax+0x3d]=dx).  Prior forms: named
           slot/c1/c2 locals + register p bound in the
           guard (B20R25-R29) seat params in edx and the
           index/slot in esi (CI diffs +0xe/+0x13/+0x1d/
           +0x20); B20R23 setter form used the plain
           (non-forceinline) W setter, W guard without
           register e, and implicit colour conversion.
           The matched w39 twin 0x00476fc0 combines
           register-e GetSlotState + __forceinline
           setter + explicit casts and seats params in
           esi, index in edx; that exact combination
           was never tried here. */
        /* B20R35: colour locals read before the guard,
           c2 declared/read first then c1 (orig: params
           esi, ax=word[esi+4], movzx edx,ax index,
           cmp [ecx+edx*4],0, dx=word[esi+0xc] c2 loaded
           BEFORE si=word[esi+8] c1, movzx eax,ax,
           lea eax,[ecx+eax*4+0x2000]; obj through R34
           exact-size 77 with params edx / index esi at
           +0xe/+0x13/+0x1d/+0x20 -- the Model-twin
           coloring, where the guard index claims esi
           and params stays scratch edx).  Every prior
           form read the colours only inside/after the
           guard (setter args R23/R31, named locals
           before the lea R27, assignment-in-guard R25),
           so params had no live range across the guard
           index.  Materialising c2 then c1 ahead of
           GetSlotState, in orig's load order, makes
           params and both colour words live across the
           guard: params must take callee-saved esi
           (dx is overwritten by c2 while c1 is still
           read through params), the guard index falls
           to scratch edx, and the pure colour loads
           sink to their orig slots after the slot test.
           Params array always carries [2]/[3]; values,
           guard and stores unchanged. */
        /* B20R38: word-pointer alias for params (obj exact-size 77, params/index swapped edx/esi at +0xe/+0x13/+0x1d/+0x20 through R37 register param + register c1 declared-first; orig esi=params and EVERY params access is a word load: ax=word[esi+4] id, dx=word[esi+0xc] c2, si=word[esi+8] c1 -- params is never read as int[]). Viewing params through a register unsigned short* (sp[2]=id, sp[4]=c1, sp[6]=c2) is the faithful type shape and was never tried; every prior form cast int params[i] down per access. The alias claims esi for the word array, leaving scratch edx for movzx edx,ax slot index. */
        /* B20R41: direct params reads, no sp alias */
        if (pool->GetSlotState((unsigned short)params[1])) {
            /* B20R36: register c1 local inside the guard
               branch, c2 read first (R35 colours-before-
               guard obj 82 vs orig 77, je disp +0xc 0x41
               vs 0x3c: pre-guard colour locals spill +5;
               exact-size forms through R34 swap params/
               index edx/esi).  Orig: esi=params, ax=id,
               movzx edx,ax index, cmp [ecx+edx*4],0, then
               dx=word[esi+0xc] c2 and si=word[esi+8] c1 --
               c1 shares esi's low word with the now-dead
               params pointer.  Named colours were only
               plain locals (R27/R35) or anonymous setter
               args; a register c1 claims si explicitly,
               forcing params into esi to share it and the
               guard index into scratch edx, with loads in
               orig order c2 then c1 after the slot test. */
            /* B20R37: register c1 DECLARED first but
               ASSIGNED after c2's load (obj exact-size
               77, params/index swapped edx/esi at
               +0xe/+0x13/+0x1d/+0x20 through R36; orig
               esi=params, ax=word[esi+4], movzx edx,ax
               index, cmp [ecx+edx*4],0, dx=word[esi+0xc]
               c2, si=word[esi+8] c1 sharing esi's low
               word). R36 declared/read c2 first, so the
               allocator coloured params/index before
               c1's register claim existed; splitting
               declaration from assignment gives c1 the
               first register claim (si) while keeping
               orig load order c2-then-c1, forcing
               params into esi to share it and the guard
               index into scratch edx. */
            /* B20R42: register c2 local, c1 stays anonymous setter arg (orig dx=word[esi+0xc] c2 loaded FIRST into dx -- the same edx that held movzx edx,ax slot index -- then si=word[esi+8] c1, esi=params throughout; obj exact-size 77, params/index swapped edx/esi at +0xe/+0x13/+0x1d/+0x20 through R41 register-param isolation). Register c1 (si claim, R36/R37), plain c1/c2 (R27), colours-before-guard (R35) and anonymous args (R40/R41) all inert; a register claim on c2/dx -- the contested index register -- was never tried. Materialising c2 first in orig load order claims dx for the colour word while params stays live for the c1 load, forcing params into callee-saved esi and the guard index into scratch edx, mirroring orig register reuse dx=index then c2. */
            /* B20R43: bind colour refs directly to params words, register c2 local dropped (inert R42) */
            /* B20R45: volatile colour reads (R44 pointer guard inert, diffs identical +0xe/+0x13/+0x1d/+0x20 params edx/index esi; orig esi=params, movzx edx,ax index, dx=word[esi+0xc] c2 loaded BEFORE si=word[esi+8] c1). Plain/register/const-ref colour forms all let the scheduler load c1 into si first and c2 into dx last, clobbering params-in-edx only after its final use. Volatile word reads cannot be reordered, so right-to-left arg evaluation must materialise c2 in dx while params is still live for the c1 read: params cannot sit in edx, takes callee-saved esi (shared with si once c1 loads), and the guard index falls to scratch edx. Same word loads/stores/values. */
            /* B20R46: sequenced volatile colour locals, c2 read
               first then c1, as separate statements (R45 volatile
               reads as anonymous setter args inert, diffs identical
               +0xe/+0x13/+0x1d/+0x20 params edx/index esi; orig
               esi=params, movzx edx,ax index, cmp [ecx+edx*4],0,
               then dx=word[esi+0xc] c2 loaded BEFORE si=word[esi+8]
               c1). Anonymous arg evaluation let VC load c1 into si
               first and c2 into dx last, clobbering params-in-edx
               only after its final use. Named locals with volatile
               reads in statement order cannot be reordered: c2
               materialises (dx) while params is still live for the
               c1 read and the id re-read, so params cannot sit in
               edx and takes callee-saved esi (shared with si once
               c1 loads), leaving scratch edx for the guard index.
               Plain named colours (R27) and register c2 (R42) were
               reorderable; sequenced volatile locals untried.
               Same word loads/stores/values. */
            unsigned short c2 = *(volatile unsigned short *)&params[3];
            unsigned short c1 = *(volatile unsigned short *)&params[2];
            pool->SetPreviewVehCol((unsigned short)params[1], c1, c2);
            return 1;
        }
    }
    return 0;
}
