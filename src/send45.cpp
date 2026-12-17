// Decompiled function from samp-server.exe (SA-MP 0.3.DL-R1).
// Batch 17 round 9: TU-split of ReliabilityLayer::Send out of
// src/smallfuncs45.cpp.  Send was compiled /Ob2 (no flag on
// its units.csv row) but in a TU shared with the two SQLite
// transcriptions, their anchors and ~25 shaped dummy bodies;
// orig Send lived in the RakNet ReliabilityLayer TU.  Obj was
// 1590 vs orig 1595, frame 0x28 vs orig 0x2c, no EBX zero
// register (adc edx,0 vs orig mov ebx,0 / adc edx,ebx, xor
// ebx,ebx in the needWrite0 arm, cmp eax,ebx / mov [edi+4],ebx
// wrap stores through the resend loop, i spilled only at
// priority-loop entry).  Eight rounds of i/ackBits source
// shapes in the shared TU never produced the EBX zero or the
// i slot, so round 9 tests TU context alone: body below is
// byte-identical source to the round-8 smallfuncs45.cpp
// version.  Coordinator: point the 0x0045e610 units.csv row
// at src/send45.cpp (no flag, default /Ob2); the two SQLite
// rows stay on src/smallfuncs45.cpp with /Ob1.
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)
#pragma intrinsic(strlen)
#pragma intrinsic(strcmp)
#pragma intrinsic(strncmp)
#pragma intrinsic(memcmp)

extern void Helper004A1368_45(void *p);          // 0x004a1368 free

// =====================================================================
// 0x0045e610 RakNet ReliabilityLayer::Send
// =====================================================================
struct CPacket45 {
    unsigned short m_0;      // sequence number
    char _pad[2];
    int m_4;                 // datagram sequence when sent
    char _pad2[0xc - 0x8];
    int m_c;                 // reliability type
    char _pad3[0x20 - 0x10];
    __int64 m_20;            // creation time (priority queues)
    __int64 m_28;            // next resend time (resend queue)
    unsigned int m_30;       // data length in bits (batch 16:
                             // orig adc 0, not cdq, on += m_30)
    void *m_34;              // data
    int m_38;                // resend count epoch
};

struct CBit45 {
    int m_0;                 // bits written
    void Write0();           // 0x0044de70
    void Write1();           // 0x0044de90
};

struct CRange45 {
    char _pad[0xc];
    unsigned int Size();                           // 0x0045c5e0
    // Batch 16: unsigned return (orig adc with a zeroed reg,
    // not cdq, when adding to m_368).
    unsigned int Serialize(CBit45 *out, int maxBits,
                           unsigned char clear);   // 0x0045d560
};

struct CQueue45 {
    CPacket45 **m_0;         // data
    unsigned int m_4;        // head
    unsigned int m_8;        // tail
    unsigned int m_c;        // capacity
    // B19R9: upstream Queue::Peek() mirror (DS_Queue.h
    // array[head]); orig second Peek() in the resend
    // loop reloads head+array+packet in full, obj CSEd
    // the direct m_0[m_4] spelling into a lea reuse.
    /* B20R91: forceinline Peek (obj ~1593 vs orig
       1595; inlining axis varied for Pop R85 and
       Size R90, both rejected, and const Size/Peek
       R88, volatile isBuffered R87, explicit m_368
       add R89 left obj short -- Peek is the one
       queue helper never forceinlined). Orig emits
       the full Peek reload sequence at both resend
       sites with site-specific load order: first
       Peek 0x45e709 ecx=[edi] array / eax=[edi+4]
       head / eax=[ecx+eax*4] / packet slot store,
       second Peek 0x45e750 eax=[edi+4] head /
       ecx=[edi] array / eax=[ecx+eax*4] feeding
       the m_28 hi compare, no CSE sharing between
       sites. Plain implicit in-class inline under
       Ob2 lets VC7.1 apply its expansion heuristic
       to Peek; forceinline removes that heuristic
       for exactly this helper, without touching
       Size, Pop or any statement. Confirm: obj
       moves to 1595 with both Peek reloads in
       orig order. Refute: inert or overshoot. */
    __forceinline CPacket45 *Peek() const /* B20R88: const Size/Peek upstream DS_Queue trait (Peek/Size const upstream, Pop non-const; mirror dropped const; orig reloads head/tail/array fresh at resend 0x45e6e7/0x45e709 and priority 0x45e970/0x45e750; const-this changes alias/CSE of those loads, obj ~1593 vs orig 1595) */ { return *(m_0 + m_4); }
    // B19R10: upstream DS_Queue.h member Size()/Pop()
    // mirrored as members (was free QueueSize45/
    // QueuePop45 register-arg helpers; R9 obj 1577
    // vs orig 1595, frame 0x30 vs 0x2c, packet in
    // EAX/slot + &packet->m_30 slot, Pop head via
    // lea eax,[edx+1] and array direct [ebx-4];
    // orig packet in EBP/EDI, Pop ebp=head/inc/
    // eax=ebp with lea+mov array reloads).  The
    // this=q member boundary is the upstream shape
    // and may reseat queue/packet allocation.
    /* B20R90: forceinline Size (obj ~1593 vs orig
       1595; inlining axis was varied only for Pop
       R85, rejected, and const Size/Peek R88 plus
       explicit m_368 add R89 left obj short; Size
       and Peek were never forceinlined). Orig
       duplicates the full plain/wrapped Size arms
       at every inline site: resend 0x45e6e7 and
       priority 0x45e970 both emit edx=head,
       ecx=tail, cmp edx,ecx, ja wrapped, plain
       sub ecx,edx fallthrough, wrapped cap-head
       plus tail, with no shared tail between
       sites. Plain implicit in-class inline under
       Ob2 lets VC7.1 apply its expansion heuristic
       to Size at its four sites; forceinline
       removes that heuristic for exactly the
       helper whose duplicated-arm layout orig
       shows, without touching Peek, Pop or any
       statement. Confirm: obj moves to 1595 with
       Size arms duplicated at all sites. Refute:
       inert or overshoot. */
    __forceinline unsigned int Size() const /* B20R88: const Size/Peek, see Peek above */
    {
        /* B20R16: upstream DS_Queue::Size() CFG --
           wrapped arm first under tail<head
           (m_8 < m_4), plain tail-head fallthrough
           (obj 1586 vs orig 1595, need +9; Size
           algebra B20R15 and Pop split B20R14 inert,
           member mirror B19R10 kept head<=tail-first
           form). Inverting which arm is branch-target
           vs fallthrough at all four inline sites
           (ACK Size tests, resend while, priority
           while) changes compare/jump layout and
           head/tail register seating toward orig
           cmp eax,ebx resend test and ebx zero.
           Algebra and semantics unchanged. */
        /* B20R37: orig Size inline CFG/algebra at both
           sites (resend 0x45e6e7: edx=head, ecx=tail,
           cmp edx,ecx / ja wrapped, plain tail-head;
           wrapped eax=cap / sub eax,head / add eax,tail;
           priority 0x45e970 identical). Prior form
           tested m_8<m_4 (cmp tail,head/jb) and computed
           m_c-(m_4-m_8); mirror head>tail test and
           cap-head+tail evaluation order. */
        /* B20R38: upstream plain-first Size (obj 1627
           vs orig 1595 after R37 wrapped-first m_4>m_8;
           B20R16 was wrapped-first m_8<m_4). Orig both
           sites: edx=head/ecx=tail/cmp edx,ecx/ja wrapped,
           plain sub ecx,edx/mov eax,ecx fallthrough, jmp
           merge; wrapped eax=cap/sub eax,edx/add eax,ecx.
           head<=tail plain-first is that exact layout;
           wrapped-first forces inverted layout/jmps. */
        /* B20R39: upstream wrapped algebra under the
           orig plain-first test (obj 1627 vs orig
           1595; R37 cap-head+tail spelling added +17
           over the 1610 base, R38 plain-first test
           inert at 1627). Orig both Size sites:
           edx=head/ecx=tail/cmp edx,ecx/ja wrapped,
           plain sub ecx,edx fallthrough; wrapped
           eax=cap/sub eax,edx/add eax,ecx -- that is
           VC7.1's algebra transform of upstream
           capacity-(head-tail), not the source
           spelling. Keep m_4<=m_8 plain-first layout
           (orig cmp/ja) but restore m_c-(m_4-m_8) so
           the transform happens with the pre-R37
           allocation at all four inline sites. */
        /* B20R40: wrapped-first test with direct
           cap-head+tail algebra (plain-first test
           R37/R38 + algebra restore R39 all inert
           obj 1627 vs orig 1595, +17 over the 1610
           wrapped-first base; direct algebra was
           only tried under plain-first R37). Orig
           wrapped block 0x45e6fa: eax=[edi+0xc] cap /
           sub eax,edx head / add eax,ecx tail --
           direct m_c-m_4+m_8 spelling; wrapped-first
           m_8<m_4 layout is the known 1610 base.
           Combo untried. Semantics identical. */
        /* B20R50: plain-first Size test in the current
           allocation (obj 1577 vs orig 1595; R49 volatile
           sent and R48 sizeP split/j placement inert or
           shrinking, not repeated). Orig both inline
           Size sites are plain-first CFG: resend
           0x45e6e7 edx=head/ecx=tail/cmp edx,ecx/ja
           wrapped, plain sub ecx,edx/mov eax,ecx
           fallthrough, jmp merge, wrapped eax=cap/
           sub eax,edx/add eax,ecx; priority 0x45e970
           identical. Current wrapped-first if (m_8<m_4)
           inverts which arm is fallthrough vs branch
           target at both sites. Plain-first was only
           tried in the 1627 overshoot allocation
           (R38/R39, inert there), never after plain
           ackBits (R44) brought obj to ~1593/1577.
           Keep direct cap-head+tail algebra (orig
           wrapped block). Semantics identical. */
        if (m_4 <= m_8)
            return m_8 - m_4;
        return m_c - m_4 + m_8;
    }
    /* R85: __forceinline Pop (inlining axis never
       varied; every prior dose was i/j zero provenance,
       volatile/register locals, Size/Pop/Peek statement
       shape, guard/addr forms, decl order, optimize x
       R78, register bitStream R81, volatile needWrite0b
       R82, do-while plugin R83, m_318 form R84). Orig
       Pop is inlined with duplicated return arms at
       both sites: resend 0x45e772-0x45e79a head in EBP,
       wrap store mov [edi+4],ebx, two array reload arms;
       priority 0x45e98e-0x45e9c5 three cloned arms
       (wrap array[cap-1] with imm head store, head==0
       array[cap-1], normal array[head-1]). Plain
       implicit in-class inline under /Ob2 lets VC7.1
       apply its expansion heuristic to Pop's body and
       tail; __forceinline removes that heuristic for
       exactly the one inline whose duplicated-arm
       layout orig shows, without touching Size/Peek
       (single-expression, already exact shape) or any
       statement. Same element returned, mangling of
       Send unchanged. Confirm: obj moves to 1595 /
       Pop arms clone as orig; refute: inert. */
    __forceinline CPacket45 *Pop()
    {
        /* B20R14: split the preincrement out of the
           wrap test (obj 1586 vs orig 1595, need +9;
           i/zero-register, volatile-slot, register-hint
           and decl-order axes all inert or overshot).
           Member Size()/Pop()/Peek() shapes landed in
           B19R9/R10 but Pop's internal statement form
           was never varied: separate m_4++ then compare
           changes the head inc/cmp/store scheduling at
           both inline sites (resend + priority), where
           orig keeps head in EBP with lea+mov array
           reloads and mov [edi+4],ebx wrap stores --
           the fused ++m_4 lets obj fold the increment
           into the compare operand and skip reloads. */
        /* B20R18: head held in a named local across
           the increment/wrap/index (obj 1586 vs orig
           1595, need +9). Prior Pop axis was only the
           B20R14 statement split of ++m_4, and Size
           axes were algebra B20R15 / CFG B20R16, all
           inert; member accesses here still reload
           m_4 at every step. A named head local live
           across both inline sites (resend + priority)
           is the claimant orig shows (head in EBP,
           inc/cmp, mov [edi+4],ebx wrap store, lea+mov
           array reloads) and adds the missing register
           pressure toward the ebx zero. The local is
           written back before either return, so the
           queue state and semantics are identical. */
        if (++m_4 == m_c)
            m_4 = 0;
        /* B20R23: Pop tail as a ternary index select
           (obj 1584 vs orig 1595, need +11; prior Pop
           axes were the B20R14 ++m_4 statement split
           and B20R18 named head local, both inert,
           and every other axis was i/zero provenance,
           volatile/register hints, Size CFG/algebra,
           size-sum split B20R21, priority loop form
           B20R20). The if/return/return tail lets obj
           fold the wrap index into the two return
           addressing modes with m_4/m_c CSEd; the
           conditional-expression index forces the
           m_4 test, both index arms and the m_0 base
           reload to materialise as a select at both
           inline sites (resend + priority), matching
           orig's lea+mov array reloads and head-in-
           EBP pressure toward the ebx zero. Same
           element returned in all cases. */
        /* B20R75: upstream DS_Queue::Pop if/else tail
           (obj ~1593 vs orig 1595; ternary index select
           B20R23 was installed in the 1584 allocation
           and never retested after plain ackBits R44,
           volatile sent R49, guard forms R53/R59 and
           function-scope timeMs R74). Orig priority
           Pop 0x45e98e: head in EBP/EAX, wrap arm
           clones the array[cap-1] load directly
           (lea eax,[edi-4] / mov eax,[eax] / mov
           [edi],0 / mov edi,[eax+ecx*4-4]), then
           test eax,eax / jnz normal arm, head==0 arm
           duplicates array[cap-1], normal arm
           array[head-1] -- three duplicated return
           arms, the if(head==0) return / else return
           shape, not a single index select. Resend
           Pop 0x45e785 likewise reloads head, cmp
           eax,ebx, two return arms. Restore the
           upstream if/else returns; same element. */
        if (m_4 == 0)
            return m_0[m_c - 1];
        return m_0[m_4 - 1];
    }
    void Insert(CPacket45 **packet, int pos);      // 0x00450f10
    void InsertSequenced(unsigned short seq,
                         CPacket45 **packet);      // 0x0045e4b0
};

struct CSec45 {
    char _pad[0x258];
    unsigned char m_258;
    unsigned char Get();                           // 0x00463810
};

#pragma pack(push, 1)
struct CAddr45 {
    int m_0;                 // ip
    unsigned short m_4;      // port
    /* R138: user-defined forceinline copy ctor, memberwise
       (obj 1580 vs orig 1595 since by-value addr r128; const/
       field/aggregate addrCopy, direct forward r135, explicit
       CAddr45(addr) temp r136, member Dispatch137 r137 all
       inert -- CAddr45 stayed trivial POD, VC coalesces by-value
       arg into pushes). Orig builds V9 arg memberwise in
       outgoing stack slot per iteration: sub esp,8 / mov
       eax,esp / mov [eax],ebx / mov bx,word port / mov
       [eax+4],bx at 0x45e7fe-0x45e80a, twin 0x45eac3 -- shape
       of non-trivial copy ctor (upstream RakNet PlayerID has
       ctors) inlined into arg slot, ~7-8B/site = 15B deficit.
       Mangling UCAddr45@@ unchanged, sole unit in TU. Confirm
       obj toward 1595 sub esp,8 slot fill both V9 sites;
       refute inert 1580 or double-copy overshoot. */
    __forceinline CAddr45(const CAddr45 &o138)
    {
        /* R143: memcpy body (obj 1580 vs orig 1595;
           memberwise body r138 inert, const-ref
           Dispatch r141 inert, dtor r142 regressed
           1503 -- not repeated). Orig fills the V9
           arg slot via dest address: sub esp,8 /
           mov eax,esp / mov [eax],ebx / mov bx,word
           port / mov [eax+4],bx 0x45e7fe-0x45e80a,
           twin 0x45eac3. Memberwise assignments
           scalarise to field pushes; memcpy(this,...)
           forces eax=dest materialisation + dword/
           word stores, ~7B/site = the deficit.
           Confirm obj->1595 slot fill both sites;
           refute inert 1580 or overshoot. */
        /* R158: copy ctor body via implicit copy
           assignment (obj 1584 vs orig 1595; memberwise
           field body r138 inert, memcpy body r143 kept
           since, implicit ctor r145 reverted, named and
           const addrCopy153 inside Dispatch137 r153/r154
           inert -- assignment-operator node inside the
           copy ctor never tried). Orig fills the V9 arg
           slot through a materialised destination: sub
           esp,8 / mov eax,esp / mov [eax],ebx ip / mov
           bx,word port / mov [eax+4],bx at
           0x45e7fe-0x45e80a, twin 0x45eac3, ecx=plugin
           and edx=vtable held to call [edx+0x24].
           Memcpy intrinsic lets VC7.1 scalarise the
           6-byte copy back into field pushes; spelling
           it as copy assignment gives the inliner an
           operator node whose this-destination must be
           materialised before the dword and word member
           stores, at both Dispatch137 inline sites.
           Same 6 bytes copied (m_0 then m_4, pack 1, no
           padding), same order, Send mangling unchanged.
           Confirm: size toward 1595 with sub esp,8 slot
           fill at both V9 sites; refute: inert 1584 push
           form retained or overshoot. */
        *this = o138;
    }
};
#pragma pack(pop)

#define V45(n) virtual void V##n();
struct CPlugin45 {
    V45(0) V45(1) V45(2) V45(3) V45(4) V45(5) V45(6) V45(7) V45(8)
    virtual void V9(CPacket45 *packet, int seq, CAddr45 addr,
                    int timeMs, int flag);         // slot 0x24
};

struct CPlugins45 {
    /* B20R25: volatile plugin array base, plain count
       (obj 1572 vs orig 1595; B20R24 volatile count
       regressed 1584->1572, so that axis is reverted
       here). Prior axes: i/zero provenance, Size/Pop/
       Peek shape, volatile/register locals, loop form,
       size split, volatile count. The array base m_0
       was always a plain member, so VC caches it in a
       register across both plugin loops; orig reloads
       through the list object at each V9 dispatch
       (upstream messageHandlerList[i] operator[]).
       A volatile m_0 forces a fresh base load at
       every iteration of BOTH plugin loops from one
       declaration, adding reload bytes and register
       pressure toward orig, without the count-volatile
       cascade. m_0/m_4 only read in Send; semantics
       unchanged. */
    CPlugin45 * volatile *m_0;
    unsigned int m_4;
    __forceinline void Dispatch137(unsigned int j137, CPacket45 *packet137,
                                   int seq137, CAddr45 addr137, /* R149: Dispatch137 addr by value again, now with memcpy copy ctor r143 + plugin147 claimant r147 (obj 1584 vs orig 1595, deficit -11; by-value helper r137-r140 only with implicit/memberwise ctor inert 1580, const-ref r141 inert, memcpy ctor alone +4, open-code r148 1575 reverted -- combination never tried). Orig V9 arg outgoing slot sub esp,8/mov eax,esp/[eax]=ebx/bx/[eax+4]=bx 0x45e7fe-0x45e80a twin 0x45eac3; second memcpy-ctor invocation needs dest address, may materialise slot fill both sites. Confirm toward 1595; refute inert 1584/overshoot. Mangling unchanged. */ /* R141: Dispatch137 addr by const-ref + lvalue addr at both call sites (obj 1580 vs orig 1595; temp->by-value Dispatch->by-value V9 chain r136-r138 scalarizes to push form, direct dispatch r139 -7, volatile r140 +32). Orig one copy/site: ebx=[esp+0x54] ip, sub esp,8/mov eax,esp/[eax]=ebx/bx=word[esp+0x68]/[eax+4]=bx 0x45e7fe-0x45e80a, twin 0x45eac3. Const-ref leaves single r138 copy-ctor invocation param-slot->arg-slot, Dispatch boundary kept, Send/V9 mangling unchanged. Confirm obj->1595 slot fill both sites; refute inert 1580 or frame-temp overshoot. */
                                   int time137, int flag137)
    /* R137: plugin dispatch as member method of the list, this=plugins
       (obj 1580 vs orig 1595 since by-value addr r128; direct
       plugins->m_0[j]->V9 in every dose, forceinline boundaries only
       on queue Size/Pop/Peek, dispatch boundary never tried). Orig
       ebx=plugins reloaded at guard and loop tail, ecx=m_0 base,
       ecx=m_0[j] plugin, edx=vtable, addr built in the outgoing
       sub esp,8 slot from param slots ebx=[esp+0x54] ip and
       bx=word[esp+0x58] port at both sites. This-claimant born at
       each dispatch reseeds backward priority so plugins seats ebx
       and addr fields load per iteration as orig instead of the
       shorter coalesced copy. Confirm obj toward 1595 with param-slot
       ip/port loads at both V9 sites; refute inert 1580. Same call,
       args and order; Send mangling unchanged. */
    {
        /* R147: named plugin-pointer claimant in
           Dispatch137 (obj 1580 vs orig 1595; addr
           axes exhausted -- memberwise r138, direct
           r139, const-ref r141, dtor r142 regressed,
           memcpy r143, implicit r145 and unpack r146
           reverted, none repeated). Orig pins the
           plugin in ECX across arg construction at
           both sites: resend 0x45e7f0 ecx=[ebx] base /
           ecx=[ecx+edi*4] / edx=[ecx] vtable, then
           push 1 / push ebp / sub esp,8 slot fill /
           push seq / push packet / call [edx+0x24]
           with ECX untouched; priority twin
           0x45eab1-0x45eadf. The direct m_0[j137]->V9
           chain gives VC7.1 no claimant for that
           pointer, so it can rematerialise through
           the volatile base and coalesce the addr
           copy into pushes. A named local born before
           arg construction mirrors the orig ECX
           lifetime at both inline sites and may
           reseat the copy into the sub esp,8 slot
           fill (~7B/site = the deficit). Volatile
           base read once, same plugin/args/order,
           mangling unchanged. Confirm obj toward
           1595 with slot fill both sites; refute
           inert 1580. */
        register CPlugin45 *const plugin147 = m_0[j137]; /* R152: register-const plugin claimant (obj 1584 vs orig 1595; plain R147, register R151, const never on plugin147; orig ecx=plugin pinned across arg construction both V9 sites). Confirm toward 1595 slot fill both sites; refute inert 1584. */ /* B20R151: register plugin claimant in Dispatch137 (obj 1584 vs orig 1595; plain named claimant R147, by-value addr R149, register never on plugin147). Orig pins plugin in ecx across arg construction both sites: mov ecx,[ebx]/mov ecx,[ecx+edi*4]/mov edx,[ecx] 0x45e7f0-f9 then push flag/time, sub esp,8 addr slot fill, call [edx+0x24] 0x45e81a; register hint strengthens ecx claimant so base reload/slot-fill bytes materialise. Confirm size toward 1595, plugin ecx through pushes; refute inert 1584. Same values/order, Dispatch137 sole caller this unit. */
        const CAddr45 addrCopy153 = addr137; /* R154: const addr copy inside Dispatch137, completion of R153 plain named copy (orig sub esp,8/mov eax,esp/[eax]=ebx ip/bx=port/[eax+4]=bx slot fill 0x45e7fe-0x45e80a, twin 0x45eac3, ecx=plugin/edx=vtable held to call [edx+0x24] 0x45e81a; const addrCopy only at pre-Dispatch call sites, const inside Dispatch137 after plugin147 R152 never). Const lvalue identity may force materialised destination for memcpy copy ctor into outgoing slot at both inline sites; confirm=size toward 1595, sub esp,8 slot fill both sites; refute=inert 1584 field pushes retained or double-copy overshoot. Same value/args/order, copy ctor takes const ref. */ /* R153: named addr copy inside Dispatch137, after plugin147 claimant (obj 1584 vs orig 1595; call-site addrCopy/aggregate/field forms R135 and explicit CAddr45(addr) temp R136 were pre-Dispatch137, pre-memcpy-ctor R143, pre-plugin claimant R147-R152, and pre-by-value-again R149; a named copy inside Dispatch137 in the current combination never tried). Orig both sites: ecx=plugin/vtable edx held across push flag/time, then sub esp,8/mov eax,esp/[eax]=ebx ip/bx=port/[eax+4]=bx slot fill 0x45e7fe-0x45e80a, twin 0x45eac3, call [edx+0x24]. A named local copy needs a materialised destination for the memcpy copy ctor, which may force the outgoing-slot fill at both inline sites instead of field pushes; confirm=size toward 1595 with sub esp,8 slot fill both sites; refute=inert 1584 push form retained or frame-temp/double-copy overshoot. Same value/args/order, mangling unchanged. */
        plugin147->V9(packet137, seq137, addrCopy153, time137, flag137);
    }
};

struct CPool45 {
    void Release(CPacket45 *packet);               // 0x0044eb60 stdcall
};

struct CUnk0045E610 {
    char _pad[0x1c];
    CRange45 m_1c;           // pending ACKs (0xc bytes)
    // Batch 16: m_28 is at +0x28 in orig; the old _pad2[8]
    // after the 0xc-byte m_1c put it at +0x30 (and m_38 stayed
    // at +0x38 only by accident of the same shift).
    __int64 m_28;            // last ACK time
    char _pad2[0x38 - 0x30];
    __int64 m_38;            // packet timeout (0 = none)
    CQueue45 m_40;           // sequenced queue (insert by seq)
    char _pad4[0x58 - 0x50];
    CQueue45 m_58;           // resend queue
    CQueue45 m_68[4];        // priority queues
    char _pad5[0x2f8 - 0xa8];
    int m_2f8[4];            // packets sent per priority
    int m_308[4];            // reliable packets per priority
    __int64 m_318[4];        // data bits per priority
    __int64 m_338[4];        // total bits per priority
    char _pad7[0x368 - 0x358];
    __int64 m_368;           // ACK bits sent
    int m_370;               // resends
    int m_374;               // packets sent from resend queue
    __int64 m_378;           // resend data bits
    __int64 m_380;           // resend total bits
    char _pad8[0x448 - 0x388];
    __int64 m_448;
    int m_450;
    char _pad9[0x458 - 0x454];
    int m_458;
    char _pad10[0x484 - 0x45c];
    CSec45 m_484;            // security flag at +0x6dc
    char _pad11[0x6f8 - (0x484 + 0x259)];
    int m_6f8;               // datagram sequence
    char _pad12[0x700 - 0x6fc];
    __int64 m_700;           // resend delay
    char _pad13[0x728 - 0x708];
    CPool45 m_728;           // packet pool

    int GetPacketSize(CPacket45 *packet);          // 0x0045b1f0
    int WritePacket(CBit45 *bs, CPacket45 *packet); // 0x0045be90
    // Orig pushes currentTime as one __int64 (push hi / push
    // lo); split int lo/hi made obj recompute hi with sar.
    void AddResend(CPacket45 *packet, __int64 time,
                   int c, unsigned char flag);     // 0x0045c490
    int Send(CBit45 *bitStream, int mtuSize,
             unsigned char *isBuffered, __int64 currentTime,
             CAddr45 addr, CPlugins45 *plugins); /* B20R128: by-value PlayerID (upstream GenerateDatagram(..., PlayerID playerId, ...); caller Send46 in smallfuncs46 already passes CAddr46 by value; decomposed addrIp/addrPort int pair through R127 obj ~1593 vs orig 1595; orig reads the param slots ebx=[esp+0x54] / bx=word[esp+0x58] into the V9 by-value slot each plugin iteration). Confirm obj 1595 / param-slot reads at both V9 sites; refute inert ~1593. Mangling HH -> UCAddr45@@, units.csv updated. */
};

// B18R12: register hint on the mtuSize parameter
// (i re-zeroed in for-init R11, >i test R10, QueuePop
// zero-param R9 all inert 1590/1595, frame 0x28, no
// ebx zero).  Orig seats mtuSize in ebx, then reuses
// ebx for the zero materialized in the ACK arms (mov
// ebx,0 before adc edx,ebx / xor ebx,ebx), kept
// through the resend loop (cmp eax,ebx, mov
// [edi+4],ebx) and spilled to the i slot at priority
// entry (frame 0x2c); hinting mtuSize speaks to that
// ebx seating directly.  Mangling unchanged.
// B18R13: optimize("w",off) scoped to Send (register
// mtuSize R12, i re-zero R11, >i test R10, QueuePop
// zero-param R9 all inert 1590/1595, frame 0x28, no
// ebx zero).  Dropping the no-alias-across-calls
// assumption forces orig's reloads (packet slot,
// queue heads, plugins count) and breaks the zero
// proof that keeps ebx free, so the zero materializes
// in ebx (mov ebx,0 / xor ebx,ebx in the ACK arms,
// cmp eax,ebx + mov [edi+4],ebx in the resend loop)
// and spills to the i slot at priority entry (0x2c).
// B18R14: optimize("a",off) scoped to Send replacing
// w-off (w-off R13 inert 1590/1595, frame 0x28, no ebx
// zero; a-off never tried here).  Dropping the
// assume-no-aliasing assumption forces orig's reloads
// (packet slot, queue heads, plugins count) and breaks
// the zero proof, so the zero materializes in ebx (mov
// ebx,0 / xor ebx,ebx in the ACK arms, cmp eax,ebx +
// mov [edi+4],ebx in the resend loop) and spills to
// the i slot at priority entry (frame 0x2c).
// B19: literal zero throughout the resend loop, i only
// in the priority for-init, optimize("a",off) dropped
// (a-off R14/w-off R13/register mtuSize R12/i-as-zero
// R3-R11 all inert 1590/1595, frame 0x28, adc edx,0, no
// ebx zero).  Orig mov ebx,0 in the Serialize arm / xor
// ebx,ebx in the needWrite0 arm and at the resend
// backedge, cmp eax,ebx, mov [edi+4],ebx wrap stores,
// cmp ecx,ebx for m_34, ebx spilled to the i slot at
// priority entry (frame 0x2c): the shape of a hoisted
// zero-constant register, not a variable the compiler
// proves zero.  Spelling every resend zero use as a
// literal makes that hoist profitable; i then owns its
// slot from the for-init alone.
// B19R6: upstream GenerateDatagram shape mirrored
// (ReliabilityLayer.cpp): decl order internalPacket /
// maxDataBitSize / nextPacketBitLength / unsigned
// i, messageHandlerIndex / bool isReliable / bool
// writeFalseToHeader / unsigned messagesSent = 0,
// plain types, for (i = 0; ...) priority init,
// literal-zero resend tests. R5 half-dose i =
// ackBits overshot 1590 -> 1606 vs orig 1595 (full
// dose R4 1608), so i = 0 literal restored; volatile
// needWrite0 R2 and register i/mtuSize hints were
// inert, dropped for the upstream plain forms.
// ackBits volatile slot kept (orig slot traffic).
// Expected: upstream allocation (ebx zero/i slot,
// frame 0x2c) instead of the steered forms.
#pragma optimize("x", on) /* B20R78: Pentium Pro
   scheduling model scoped to Send (sole unit in
   this TU, definition runs to EOF so no restore
   needed). Orig asm func_0045e610.s shows dense
   interleaved scheduling throughout (entry zero
   stores interleaved with lea/call, mov ebx,0
   sunk into the m_368 adc at 0x45e6ad, mov edi,0
   sunk into the m_318 adc at 0x45ea84, loop-head
   alignment pad at 0x45e7ea); obj sits a few
   bytes short after R74-R77 (timeMs function-
   scope, Pop if/else tail, maxBits/ackBits decl
   swap, plain j). Every source axis is closed
   (i/j zero provenance, volatile/register locals,
   Size/Pop/Peek shape, guard/addr forms, decl
   order; optimize a/w-off tried B18 in the old
   shared TU, inert). "x" was never scoped to
   Send; it flipped 0x40fda0 per-unit in this
   project. Confirm: obj moves to 1595 / diff
   past the ACK arms; refute: inert or overshoot
   reshuffle, revert the one line. */
/* B20R81: register hint on the bitStream parameter
   (obj a few bytes short of orig 1595 after R78
   optimize x, R79 register size, R80 unified size;
   register hints were tried on i/mtuSize/packet/j/
   size, never on bitStream). Orig seats bitStream
   in callee-saved EBP across the resend loop body:
   mov ebp,[esp+0x40] after GetPacketSize
   (0x45e7a9), Write0 with ecx=ebp (0x45e866),
   WritePacket push ebp (0x45e877), and reloads it
   from its param slot at priority sites
   (mov ecx,[esp+0x40] 0x45ea36). The hint claims
   that callee-saved home for the parameter itself,
   reseating packet/queue allocation toward orig
   EBP/EDI seating. Mangling unchanged (register
   is not part of the decorated name). Confirm: obj
   moves to 1595 / first diff past the resend
   WritePacket site. Refute: inert or shrink. */
/* B20R87: volatile isBuffered parameter (obj ~1593
   vs orig 1595; volatile axes tried: ackBits/
   reliable/needWrite0b R82/size/sent R49/plugin
   base+count, addrIp/addrPort reads R36 harmful
   inside the plugin body -- a volatile parameter
   never tried). Orig never caches isBuffered:
   pointer reloaded from param slot at all three
   stores -- entry mov eax,[esp+0x48] / mov byte
   [eax],0 (0x45e63c), resend tail mov eax,
   [esp+0x48] (0x45e894) to mov byte [eax],1
   (0x45e8b5), priority reliable arm mov eax,
   [esp+0x48] / mov byte [eax],1 (0x45ebaf).
   Volatile pointer forces exactly those slot
   reloads; only three stores, none in the plugin
   loops, so no R36-style per-iteration tax.
   Top-level volatile on the definition parameter
   only: mangling unchanged, declaration untouched.
   Confirm: obj 1595 / eax reload at both =1
   sites; refute: inert or overshoot. */
int CUnk0045E610::Send(register CBit45 *bitStream, register const int mtuSize, /* R156: register+const mtuSize parameter, definition only (obj 1584 vs orig 1595; register mtuSize inert in old shared TU, const alone R155, combination never tried). Orig seats mtuSize write-once in ebx at entry mov ebx,[esp+0x38] 0x45e614, lea edi,[ebx-0x1c] 0x45e62d maxBits, lea edx,[ebx*8-0xe1] 0x45e681 Serialize bit count, then ebx dead and reused as zero mov ebx,0 0x45e6ad/adc edx,ebx. Register hint on the const claimant may pin the ebx seat through both lea forms and free the zero reuse, materialising slot-fill bytes toward 1595. Confirm=ebx entry seat + both lea forms + ebx zero reuse, size toward 1595; refute=inert 1584 or mtuSize homed/reloaded. Same values/order, mtuSize never assigned, top-level const+register: mangling unchanged, declaration untouched. */ /* R155: const mtuSize parameter, definition only (obj 1584 vs orig 1595; register mtuSize B18R12 inert in old shared TU, const addr R129 is a different claimant, mtuSize constness never varied). Orig seats mtuSize in ebx at entry mov ebx,[esp+0x38] 0x45e614, lea edi,[ebx-0x1c] 0x45e62d maxBits, lea edx,[ebx*8-0xe1] 0x45e681 Serialize bit count, then ebx dead and reused as zero mov ebx,0 0x45e6ad/adc edx,ebx -- a write-once ebx claimant dying at Serialize. Confirm=ebx entry seat + both lea forms + ebx zero reuse, size toward 1595; refute=inert 1584 or mtuSize homed/reloaded from param slot. Same values/order, mtuSize never assigned, top-level const: mangling unchanged, declaration untouched. */
                       unsigned char * volatile isBuffered,
                       register __int64 currentTime, /* B20R127: register hint currentTime parameter (obj ~1593 vs orig 1595; register hints i/mtuSize/packet/j/size/bitStream/timeMs/addrIp/addrPort R117-R126, volatile isBuffered/plugins, explicit load-add-store R84-R121, assignment-in-guard R124/j-addend R121 -- currentTime param itself never hinted, twin of timeMs R117). Long-lived 64-bit claimant read across both plugin loops; top-level register on definition parameter only, mangling unchanged, declaration untouched. Confirm obj 1595; refute inert ~1593 or overshoot. */
                       CAddr45 addr, /* B20R129: const by-value PlayerID param, definition only (obj 1580 vs orig 1595, by-value adopted r128; addr only forwarded/read, never reseated; qualifier claimant untried on new by-value node). Confirm obj->1595; refute inert 1580/size moves. */ /* B20R128: by-value PlayerID, see declaration */ /* B20R126: register hint on addrPort parameter, twin of addrIp R123 (obj ~1593 vs orig 1595; register hints tried i/mtuSize/packet/j/size/bitStream/timeMs/addrIp, volatile addr reads R36 harmful, i=0 addend R122 shrank obj and was reverted -- not repeated). Orig reads addrIp/addrPort from arg slots at each per-iteration addr construction in both plugin loops, addrPort a long-lived claimant spanning both loops whose priority renumbering may reseat a neighbouring claimant and recover missing 2B. Top-level register on definition parameter only: mangling unchanged, declaration untouched, same values/order. Confirm obj 1595; refute inert ~1593 or addr construction moves. */ /* B20R123: register hint on addrIp parameter (obj ~1593 vs orig 1595; register hints tried i/mtuSize/packet/j/size/bitStream/timeMs R117, volatile addr reads R36 reverted, explicit load-op-store series R84-R121 exhausted -- addrIp itself never hinted). Orig reads addrIp/addrPort from their arg slots at each per-iteration addr construction in both plugin loops, so addrIp is a long-lived claimant spanning both loops whose priority renumbering may reseat a neighbouring claimant and recover the missing 2 bytes. Top-level register on definition parameter only: mangling unchanged, declaration untouched, same values/order. Confirm: obj 1595; refute: inert at ~1593 or addr construction moves. */
                       CPlugins45 * volatile plugins) /* B20R95: volatile plugins parameter (obj ~1593 vs orig 1595; volatile axes tried: ackBits/reliable/needWrite0b/size/sent/plugin base+count/addr reads/isBuffered R87, ushort seq R94 -- a volatile plugins parameter never tried). Orig never caches plugins: pointer reloaded from its arg slot at both guards and every plugin-loop iteration (mov ecx,[esp+0x5c] class at 0x45e7c4 resend guard, 0x45ea8e priority guard, loop tails 0x45e8xx/0x45eae2), exactly the slot-reload pattern volatile isBuffered forced at its three stores. Top-level volatile on the definition parameter only: mangling unchanged, declaration untouched. Confirm: obj 1595 with arg-slot reload at both guards; refute: inert or per-iteration reload overshoot. */
{
    // B19R7: full upstream GenerateDatagram mirror
    // (ReliabilityLayer.cpp): ackBits volatile slot
    // dropped -- upstream has no such local; the
    // slot traffic is nextPacketBitLength (size
    // below, now header+dataBitLength in both
    // loops). Decl order packet/maxDataBitSize/
    // nextPacketBitLength/i,messageHandlerIndex/
    // isReliable/writeFalseToHeader/messagesSent.
    // R6 partial mirror was inert obj 1590 vs orig
    // 1595 (frame 0x28 vs 0x2c, no ebx zero); the
    // remaining steered forms (ackBits, i = 0 in
    // ACK arms, sent = 1, size without m_30) are
    // what kept the allocation off upstream.
    // B19R11: register packet (member Size()/Pop()
    // R10 improved 1577 -> 1586 vs orig 1595, but
    // packet still lives in its slot with reloads
    // and Pop head in EAX, currentTime hi keeping
    // EBP; orig Pop head=EBP / packet=EBP through
    // the resend loop, packet=EDI in the priority
    // loop, time hi reloaded from its slot). The
    // register hint on packet itself was never
    // tried (register i/mtuSize were, inert): it
    // should claim a callee-saved home (EBP resend
    // / EDI priority as orig), seat Pop's head
    // there, and drop the slot reloads toward 1595.
    CPacket45 *packet; /* B20R32: plain packet, orig slot [esp+0x14] stored at Peek/Pop and reloaded at every use (mov eax,[esp+0x14] class); register hint fights that home */
    // B19R8: volatile ackBits restored (R7 removal
    // regressed 1590 -> 1573, frame 0x28 -> 0x24).
    // Orig slot [esp+0x28] zeroed at entry beside
    // sent and load/add/stored only in the reliable
    // priority arm (ackBits += packet->m_30 below):
    // a real dead accumulator local, not steering.
    /* B20R76: maxBits declared before ackBits (obj
       1589 vs orig 1595 after R74 function-scope
       timeMs + R75 Pop if/else tail, -4 net from
       the 1593 form; decl-order axes were only
       inert in the pre-member-Size/Pop allocation).
       Orig frame slots: packet [esp+0x14], sent
       [0x18], maxBits [0x24], ackBits [0x28], i
       [0x2c], timeMs [0x34] -- maxBits owns the
       lower slot, but source declared ackBits
       first, so VC7.1 slot coloring starts from
       the opposite order and the induction-pointer
       slots ([0x1c]/[0x20]/[0x30]) interleave
       differently, plausibly folding ~6 bytes of
       slot traffic. Swapping only these two
       declarations (maxBits uninitialised, ackBits
       init unchanged, entry store order in code
       unchanged) mirrors the orig slot order.
       Confirm: obj grows toward 1595 / maxBits
       traffic via [esp+0x24] with ackBits at
       [0x28]; refute: inert or shrink, then slot
       order is coloring-driven, not decl-driven. */
    register int maxBits; /* R157: register maxBits claimant (obj 1584 vs orig 1595; hints swept packet/i/j/size/timeMs/seq, maxBits plain since B20R76 decl swap, never hinted; orig lea edi,[ebx-0x1c] 0x45e62d/sub edi,8/shl edi,3/mov [esp+0x24],edi 0x45e64f, slot compares after). Confirm edi birth plus slot store, size toward 1595; refute inert 1584 or slot traffic lost. */
    /* B20R44: plain ackBits (obj 1610 vs orig 1595,
       __alldiv reloc +0x1e3 vs orig call +0x1cd; addr
       construction axes R42/R43 inert). Orig stores
       the __alldiv quotient hi into the ackBits slot
       itself at both plugin sites (mov [esp+0x38],edx
       after the 4 division pushes = [esp+0x28]
       pre-push, 0x45e7e4 and 0x45eaad), quotient lo
       kept in EBP for the V9 push -- the timeMs
       __int64 hi overlaps the dead ackBits slot,
       which only a plain (non-volatile) dead
       accumulator permits; volatile ackBits forces a
       separate timeMs slot and extra hi/lo traffic
       ahead of the division. Entry zero and the
       reliable-arm += slot traffic stay as orig. */
    register int ackBits; ackBits = 0; /* B20R162: assign-after-declaration ackBits zero, decl-init in every prior dose (obj short of orig 1595; R161 sumBits claimant reverted, register ackBits R159 inert). Orig xor eax,eax 0x45e61c, mov [esp+0x28],eax ackBits zero 0x45e625 beside sent zero, before lea edi/Get call 0x45e62d-30: entry zero is a plain store statement, not folded decl-init. Confirm size toward 1595, ackBits/sent zero stores before Get; refute inert or zero sinks past Get. Same value/order/mangling. */ /* R159: register ackBits claimant (obj 1584 vs orig 1595; ackBits volatile in old allocations, plain since B20R44, register never on ackBits -- last plain function-scope local in Send never hinted, after register maxBits R157 and register+const mtuSize R156). Orig ackBits is slot traffic: entry zero store mov [esp+0x28],eax 0x45e625 beside the sent zero store, reliable-arm load/add/store mov edx,[esp+0x28] 0x45eb51 / add edx,ecx / store 0x45eb61, dead slot reused for timeMs quotient hi at both plugin sites. Register claimant on the dead accumulator renumbers packet/maxBits/size/i/j seats and may materialise that slot sequence toward 1595. Confirm size toward 1595, entry store + reliable-arm load/add/store kept; refute inert 1584 or ackBits eliminated/frame shrinks. Same value/order, address never taken, mangling unchanged. */
    /* B20R27: volatile size (obj 1572 vs orig 1595,
       need +23; B20R25 volatile plugin base and
       B20R26 priority plugin while-form both inert
       at 1572). Prior volatile axes were ackBits,
       reliable, needWrite0b, i and plugin base/count;
       size was only ever varied by statement form
       (B19R9 local restored, B20R21 split sum in the
       resend loop). Orig nextPacketBitLength is a
       real slot local with load/add/store traffic in
       both loops; plain size lets VC7.1 keep it in a
       register across GetPacketSize/WritePacket and
       fold the m_30 adds. Volatile forces the slot
       reload/store at both size sites and both
       maxBits compares, adding reload bytes and
       packet register pressure toward orig EBP/EDI
       seating. Same values, same compares. */
    register int size; /* B20R79: register size -- orig nextPacketBitLength lives only in EAX in the resend loop (0x45e7a1 call GetPacketSize, 0x45e7a6 mov ebx,[ebp+0x30], add eax,ebx / add eax,edx bits, cmp eax,ecx maxBits slot), packet in EBP, no size slot traffic. Plain size since B20R32; volatile size overshot B20R27 (1572->1610), and register hints were only tried on i/mtuSize/packet/j (j reverted plain R77), never on size itself in the current R74-R78 allocation. The hint claims the EAX home orig shows and may reseat packet to EBP through the resend loop. Same values, same compares. */
    // B19R12: i zero-initialized at declaration and
    // the priority for-init dropped (R11 register
    // packet obj 1586 vs orig 1595, frame now 0x2c
    // but no EBX zero: adc edx,0 in the Serialize
    // arm, xor ebx,ebx only at resend Size, i a
    // countdown slot mov [slot],4/dec/jne; orig mov
    // ebx,0 before adc edx,ebx, xor ebx,ebx in the
    // needWrite0 arm, cmp eax,ebx through resend,
    // mov [i slot],ebx at priority entry, inc/cmp
    // 4/jb tail).  i=0-at-declaration was inert in
    // the pre-R9 allocation (1590, frame 0x28, no
    // member Size/Pop/Peek, no volatile reliable,
    // no register packet); in the current context
    // the sunk i=0 materialization has nowhere to
    // go but the dead mtuSize register EBX in each
    // ACK arm, exactly orig's two zero sites, and
    // the priority loop becomes orig's count-up
    // form instead of the countdown.  Expect
    // 1586 -> ~1595.
    unsigned int i; /* B20R32: no decl init -- orig entry stores only ackBits [esp+0x28]=0 and sent [esp+0x18]=0; i zero materialises in EBX in the ACK arms (mov ebx,0 / xor ebx,ebx) */
    // B20R10F: register j (B20R10 i-as-resend-zero
    // inert, obj 1586 vs orig 1595, need +9; obj adc
    // edx,0 in the Serialize arm, no xor ebx,ebx at
    // the needWrite0/resend-backedge entry).  Orig
    // seats j in EDI in both plugin loops and
    // materialises its zero as mov edi,0 inside the
    // m_318 adc (0x45ea84, adc ecx,edi) in the
    // priority loop and xor edi,edi before the
    // resend plugin loop -- a register-resident zero
    // sunk into the 64-bit add, the same shape as
    // the missing EBX zero (mov ebx,0/adc edx,ebx).
    // Register hints on i, mtuSize and packet are
    // recorded inert here; j was never hinted.
    // Hinting j speaks to that EDI seating and the
    // sunk zero materialisation, and the reshuffle
    // may free EBX for the hoisted zero.  Decl order
    // unchanged (i then j, both function scope; j
    // consumed by both plugin for-loops below).
    // R165: reliable declared before j, declaration-order swap (orig 1595, reliable byte slot [esp+0x13], j in EDI; B20R5 recorded no declaration-order change). Confirm toward 1595 slot traffic + j=EDI; refute inert or slot shift.
    // B19R10: volatile reliable (R9 plain bool
    // seated in BL with a slot store, cmp chain
    // xor bl,bl/mov bl,1; orig byte-slot traffic
    // mov byte [esp+0x13],0/1, reload cl, test cl,
    // like needWrite0b's slot).  Volatile forces
    // the orig slot form at all three test sites.
    // B20R5: volatile unsigned char reliable
    // (baseline 1586 vs orig 1595, need +9;
    // needWrite0b unsigned char B20R4 kept).
    // Orig reliable traffic is pure byte slot
    // (mov byte [slot],0/1, reload cl, test cl);
    // volatile bool can still carry bool
    // normalisation (setne/test al,al) at the
    // three test sites where a plain byte local
    // reloads and tests directly.  Assignments
    // below stay true/false (convert to 1/0).
    // Bounded: 2 assigns, 2 tests, no slot-order
    // or declaration-order change.
    volatile unsigned char reliable;
    unsigned int j;
    // B20R2: volatile needWrite0b (i = ackBits
    // B19R14 overshot hard 1586 -> 1648 vs orig
    // 1595, reverted below; back at the 1586
    // baseline, need +9). Orig needWrite0 is byte
    // slot traffic at every site (mov byte
    // [slot],0/1, reload at both loop tests);
    // volatile needWrite0 was inert at the old
    // 1590 allocation but untried with member
    // Size()/Pop()/Peek + register packet +
    // volatile reliable. Bounded: 3 assigns,
    // 2 test+assign sites.
    // B20R3: volatile needWrite0b REVERTED to plain
    // (B20R2 overshot hard 1586 -> 1648 vs orig 1595,
    // same cascade class as i=ackBits; volatile bool
    // route closed in this allocation). Fresh dose:
    // plain needWrite0b zero-initialised at decl --
    // orig byte slot is materialised before the ACK
    // arms, and an init store here may seat the slot
    // / zero register without volatile traffic.
    // Expected back ~1586 plus init-store reshuffle
    // toward 1595.
    // B20R4: needWrite0b as unsigned char
    // (plain bool init B20R3, baseline 1586 vs
    // orig 1595, need +9). Orig is byte slot
    // traffic (mov byte [slot],0/1, reload at
    // both loop tests); unsigned char matches
    // that slot form without volatile bool's
    // cascade (B20R2 1648).
    volatile unsigned char needWrite0b; /* B20R82: volatile unsigned char, twin of reliable (B20R5) -- orig pure byte-slot [esp+0x44] traffic at every site (imm stores 0x45e6cf/0x45e6e0/0x45e86d/0x45eb07, reload+test al 0x45e83d/0x45eaf6); volatile bool overshot B20R2 but volatile uchar untried since B20R4 type change; no init, all arms assign */
    volatile unsigned int sent = 0; /* B20R49: volatile sent -- orig sent is pure slot [esp+0x18] traffic at every site (entry store 0 beside ackBits, imm store 1 in ACK arm, load/inc/store in both loop tails 0x45e8ad/0x45eb3d, load at return); plain sent was never varied (prior volatile axes: ackBits/reliable/needWrite0b/size/plugin base-count) and lets VC cache it across calls, shrinking obj 1577 vs orig 1595 */
    /* B20R74: timeMs as one plain function-scope
       local, declared last (obj 1593 vs orig 1595).
       Orig timeMs owns the top frame slot
       [esp+0x34/0x38]: the __alldiv quotient hi is
       stored to [esp+0x38] at BOTH plugin sites
       (0x45e7e4 resend, 0x45eaad priority), lo kept
       in EBP for the V9 push -- one persistent
       __int64 local spanning both loops, in orig
       slot order after i [0x2c] / m338ptr [0x30].
       Source had two separate block-scope __int64
       timeMs temps inside the plugin guards
       (B20R33 form), whose lifetimes end at each
       guard and which need not claim the 0x34 home
       slot. Declaring it once here, last, mirrors
       the orig frame layout; both sites below now
       assign instead of declare, still only under
       their count guards, so values are identical. */
    register __int64 timeMs; /* B20R117: register hint on timeMs (obj ~1593 vs orig 1595; register hints tried i/mtuSize/packet/j/size/bitStream, volatile axes incl isBuffered/plugins, explicit load-add-store series R84-R116 exhausted, timeMs itself only scope-hoisted R74). Orig homes quotient lo in EBP for the V9 push at both plugin sites (0x45e7e2 mov ebp,eax, push ebp 0x45e7fd; priority sibling) with hi stored to the top frame slot [esp+0x38] 0x45e7e4 -- a register-pair claimant, not a plain slot local. Hinting the __int64 claims that lo-register home and reseats allocation around both __alldiv sites, plausibly the -2. Confirm obj 1595 with ebp lo at both sites; refute inert 1593 (hint ignored for 64-bit) or overshoot. Semantics/mangling unchanged. */
    // B19R2: volatile needWrite0 (B19 literal-zero
    // inert 1590/1595). Orig byte slot traffic at
    // every site: mov byte [slot],0/1 stores, mov
    // al,[slot] reload at both tests; obj caches
    // it. Volatile forces the slot reloads, ~+5
    // toward 1595 and the 0x2c frame.
    // Orig i is unsigned: it lives in ebx as the zero
    // register through the resend loop (mov ebx,0 / adc
    // edx,ebx on the Serialize add, xor ebx,ebx, cmp
    // eax,ebx), is spilled to its slot at the priority
    // loop (mov [esp+0x2c],ebx) and compared unsigned
    // (cmp eax,4 / jb). int i gave a countdown slot and
    // adc edx,0 (frame 0x28 vs orig 0x2c).
    // Round 4 volatile i made it WORSE (1586 vs orig 1595,
    // frame shrank to 0x20; round 3 plain was 1590/0x28).
    // Round 5 i initialized at declaration also failed
    // (1590, frame 0x28 vs orig 0x2c): the compiler proved
    // i zero, so no EBX zero register (adc edx,0), no i
    // slot, and QueuePop stored the wrapped head with a
    // c7 imm32 instead of mov [edi+4],ebx.  Orig
    // materializes the zero twice: mov ebx,0 in the
    // Serialize arm (before adc edx,ebx) and xor ebx,ebx
    // in the needWrite0=1 arm.  Round 6: i declared
    // uninitialized and assigned i = 0 inside each arm of
    // the ACK branch (see below), so the zero is
    // materialized per-arm in EBX and i owns a slot.
    // Batch 18: i zeroed at declaration AND the priority
    // for-loop has no init, so i is live across the ACK
    // branch and resend loop (round 5 i-init with for-init
    // re-zeroing, and round 7 i=0 before the resend loop
    // with for-init, both let the compiler prove the zero
    // dead until priority entry: obj 1590, frame 0x28, no
    // EBX zero).  Orig materializes mov ebx,0 in the
    // Serialize arm / xor ebx,ebx in the needWrite0 arm,
    // keeps EBX=0 through the resend loop (cmp eax,ebx,
    // mov [edi+4],ebx wrap stores) and spills it to the
    // i slot at priority entry (frame 0x2c).  TU split
    // (round 9) alone was inert: still 1590 vs orig 1595.
    // Batch 18 R2 for-scoped i was inert (1590 vs orig
    // 1595, frame 0x28 vs 0x2c, no EBX zero).  R3:
    // function-scope i, zeroed inside the ACK arms at
    // the exact orig materialization points (mov ebx,0
    // interleaved in the m_368 64-bit add after the
    // Serialize call; xor ebx,ebx after the shared
    // needWrite0=1 store), then live as the zero
    // register through the resend loop (cmp eax,ebx,
    // mov [edi+4],ebx wrap stores) and spilled to the
    // i slot at priority entry.  Priority loop has no
    // init (see below).
    // B18R5: register hint on i (zero-test spelling R4,
    // arm zeroing R3, for-scoped R2 all inert 1590/1595,
    // frame 0x28, adc edx,0).  Orig i/zero lives in ebx
    // through the resend loop and spills at priority
    // entry (frame 0x2c); the hint speaks directly to
    // that callee-saved seating.
    // B19R3: separate register zero, assigned in
    // each ACK arm below and consumed in the resend
    // loop (volatile needWrite0 R2 inert 1590/1595,
    // frame 0x28 vs orig 0x2c, no EBX zero; i-as-zero
    // R3-R11 inert because i was never consumed in
    // the resend loop). Orig mov EBX,0 in the
    // Serialize arm / xor EBX,EBX in the needWrite0
    // arm, cmp EAX,EBX + mov [EDI+4],EBX wrap stores
    // through the resend loop, EBX spilled to the i
    // slot at priority entry: a zero value live
    // across both loops in a callee-saved register.
    // B19R4: separate zero was inert (1590/1595,
    // frame 0x28, no EBX zero -- every literal-0
    // assignment is constant-provable, so the
    // allocator never materializes it).  New route:
    // i itself is assigned from the volatile
    // ackBits slot in each ACK arm below (ackBits
    // is 0 there, but a volatile read cannot be
    // constant-folded), so i must materialize in a
    // callee-saved register (orig EBX: mov ebx,0 /
    // xor ebx,ebx in the arms, cmp eax,ebx + mov
    // [edi+4],ebx + cmp ecx,ebx in the resend loop)
    // and spill to its slot at priority entry
    // (frame 0x2c).  Resend tests/QueuePop consume
    // i; priority for has no init.
    // B19R5: R4 all-arms i = ackBits OVERSHOT
    // 1590 -> 1608 vs orig 1595 (frame stayed
    // 0x28, i seated in ebp with slot reloads).
    // Half dose: volatile ackBits read only in
    // the Serialize arm, where orig materializes
    // mov ebx,0 before adc edx,ebx; literal i = 0
    // in both needWrite0 arms (orig xor ebx,ebx
    // there is the literal-zero shape).  Mixed
    // provenance still forces i to materialize,
    // at roughly half the R4 cascade.

    unsigned char sec137 = m_484.Get(); maxBits = mtuSize - (sec137 ? 0x24 : 0x1c); /* R167: Get result named before maxBits ternary, inline-in-subtraction R160 before (obj 1584 vs orig 1595; orig lea edi,[ebx-0x1c] before call, test al, sub edi,8); confirm size toward 1595, ebx=mtuSize entry seat + lea/test/sub order; refute inert 1584. */ /* B20R160: ternary guard folding Get adjustment into maxBits birth (obj 1584 vs orig 1595; two-statement form in every dose, explicit load-sub-store R110, register maxBits R157/ackBits R159 inert). Orig lea edi,[ebx-0x1c] 0x45e62d, Get test, sub edi,8, shl edi,3, slot store [esp+0x24] 0x45e64f -- maxBits born in edi across the Get call. Single-expression birth with the conditional constant may seat that edi claimant at declaration and materialise slot-fill bytes toward 1595. Confirm edi birth plus shl/slot store, size toward 1595; refute inert 1584 or lea -0x24 branch form shrinking further, then restore two statements. Get called once, same values/order, mangling unchanged. */ /* B20R110: explicit load-sub-store at maxBits site (orig lea edi,[ebx-0x1c] 0x45e62d, test al,jz, sub edi,0x8 0x45e639, shl edi,3, slot store [esp+0x24] 0x45e64f, size 1595; obj ~1593; explicit form dosed at adds/increments R84-R109, never this entry subtraction). Naming maxBits as value operand may seat the edi node across Get() call vs fused -= folding into slot. Confirm sub edi,8 + shl edi,3, size 1595; refute inert 1593. Same value/order. */
    /* B20R56: *isBuffered = 0 BEFORE maxBits <<= 3
       (obj 1593 vs orig 1595; R55 literal i = 0 before
       Serialize inert, and every prior axis was i/j
       zero provenance, volatile/register locals, Size/
       Pop form or plugin guard/addr -- entry statement
       order was never varied). Orig entry 0x45e63c-
       0x45e64f: eax = isBuffered, ebp = currentTime
       hi, mov byte [eax],0, eax = m_28 hi, shl edi,3
       (maxBits in EDI), cmp ebp,eax, mov [maxBits
       slot],edi -- the isBuffered store precedes the
       shift and the maxBits slot store, interleaved
       with the currentTime/m_28 hi loads for the
       entry compare. Source shifted and stored
       maxBits before the isBuffered store, reversing
       that order. Independent locations, same values
       at the compare below. */
    *isBuffered = 0;
    maxBits = maxBits << 3; /* B20R111: explicit load-shift-store at maxBits shift (obj ~1593 vs orig 1595; explicit form at adds/increments/subtraction R84-R110, never this shift, R56 moved isBuffered store). Orig 0x45e639 sub edi,8, 0x45e64a shl edi,3, 0x45e64f mov [esp+0x24],edi, maxBits EDI value across isBuffered store, slot store last; fused shift-assign can fold toward slot. Confirm obj 1595, shl edi,3 before slot store; refute inert 1593. Same value/order. */

    if (currentTime > m_28) {
        if (m_1c.Size() > 0) {
            bitStream->Write1();
            sent = 1; /* B20R49: orig imm store mov [sent slot],1 at 0x45e68c sunk before Serialize call; sent is 0 here so identical, and with volatile sent a ++ would load/inc/store instead of the imm store */
            /* B20R12: i = mtuSize - mtuSize moved BEFORE
               the Serialize call (B20R11F placed it after
               the m_368 add: obj 1586 vs orig 1595, adc
               edx,0, no ebx zero -- post-call the computed
               zero is rematerialisable, so nothing forces
               it into a callee-saved register).  Computed
               before the call, i is live across Serialize
               and must materialise in a callee-saved home:
               mtuSize already rides ebx, so sub ebx,ebx
               seats i=0 in ebx across the call, feeding
               adc edx,ebx in the m_368 add (orig mov
               ebx,0/adc edx,ebx) and staying live as the
               resend-loop zero (cmp eax,ebx, mov
               [edi+4],ebx) to the i-slot spill at priority
               entry.  mtuSize is by-value, semantics
               unchanged; other arms keep literal i=0. */
            i = 0; /* B20R55: literal i = 0 BEFORE the
               Serialize call (obj 1582 vs orig 1595 after
               harmful R54 j placement, reverted below;
               1593 baseline -2). Orig 0x45e699-0x45e6b2:
               ebx/edx = m_368 lo/hi, add ebx,eax, store lo,
               mov ebx,0 (5 bytes), adc edx,ebx -- i's zero
               materialises inside the 64-bit add because
               carry is live, and ebx=0 then serves the
               resend loop (cmp eax,ebx, mov [edi+4],ebx)
               to the i-slot spill at priority entry. With
               i = 0 after the Serialize statement (R32)
               the zero is rematerialisable post-call, so
               obj can emit adc edx,0 (3) + xor ebx,ebx (2)
               = 5 vs orig mov+adc-reg = 7, exactly the -2.
               Assigning before the call makes i live across
               Serialize, forcing a callee-saved home whose
               materialisation sinks into the adc as orig.
               Literal form only: computed mtuSize-mtuSize
               before the call was B20R12 in the old 1586
               allocation, never literal-before-call in the
               current near-exact allocation. Same value. */
            /* B20R89: explicit load-add-store for the
               m_368 ACK-bits add (obj ~1593 vs orig
               1595; explicit form was only tried at
               the m_318 site R84, never here, and
               const Size/Peek R88 plus volatile
               isBuffered R87 left obj short). Orig
               0x45e699-0x45e6b6 loads m_368 lo/hi
               AFTER the Serialize call returns, add
               ebx,eax, stores lo, then mov ebx,0
               sunk before adc edx,ebx and the hi
               store -- the i=0 zero materialising
               inside the 64-bit add (7 bytes) rather
               than adc edx,0 plus xor ebx,ebx (5),
               exactly the -2. The fused += lets VC7.1
               bind the m_368 address before the call
               and keep the add in imm-adc form;
               spelling m_368 = m_368 + Serialize(...)
               forces the post-call lo/hi reload
               sequence orig shows and may sink the
               zero into the adc. Same value stored. */
            m_368 = m_368 + m_1c.Serialize(bitStream,
                                    mtuSize * 8 - 0xe1, 1); /* B20R112: Serialize bit-count in orig lea form (obj ~1593 vs orig 1595; explicit load-op-store series R84-R111 exhausted at adds/increments/maxBits sub+shift, this argument never respelled). Orig 0x45e681 lea edx,[ebx*8-0xe1] with ebx=mtuSize seated at entry 0x45e614, pushed directly 0x45e688 -- the folded scale-plus-displacement form, not a sub/shl/sub chain off a mtuSize-0x1c temp. Spelling mtuSize*8-0xe1 hands VC that exact lea node and may reseat the entry ebx/edi scheduling toward the missing 2B. Confirm: obj 1595 with lea edx,[ebx*8-0xe1]; refute: inert 1593 (already lea, canonicalised). Same value for every mtuSize, no frame/EH/mangling change. */
            // B19R14: i = ackBits in the Serialize arm
            // only (R12 i=0-at-decl inert, obj 1586 vs
            // orig 1595, still no EBX zero/adc edx,0).
            // Half-dose volatile-read provenance was
            // tried pre-member-Size/Pop (B19R5); in the
            // current allocation the un-foldable zero
            // should materialise in EBX at orig's mov
            // ebx,0 site and live through the resend
            // loop to the i slot spill. ackBits is 0
            // here, semantics unchanged.
            // B20R2: i = ackBits REVERTED (1648 vs
            // orig 1595); i stays 0 from declaration.
            if (m_1c.Size() == 0)
                m_28 = currentTime;
            needWrite0b = false;
        } else {
            m_28 = currentTime;
            needWrite0b = true;
            /* B20R22: computed zero in BOTH needWrite0
               arms (prior: computed mtuSize-mtuSize only
               in the Serialize arm B20R12, literal i=0
               here; i=ackBits volatile provenance B19R14/
               B20R2 overshot/reverted, separate zero and
               j-as-zero inert; obj 1584 vs orig 1595,
               need +11, no ebx zero). Orig xor ebx,ebx
               sits in the needWrite0 arm / shared resend
               entry-backedge, exactly where these literal
               i=0 stores are constant-provable and get
               rematerialised instead of seating a zero
               register. mtuSize rides ebx and is dead
               after maxBits in these arms, so
               i = mtuSize - mtuSize should emit
               sub ebx,ebx here, keeping i=0 live in ebx
               through the resend loop (cmp eax,ebx,
               mov [edi+4],ebx) to the priority-entry
               i-slot spill. Semantics unchanged. */
            i = 0; /* B20R32: literal zero, orig xor ebx,ebx at shared needWrite0 arm 0x45e6e5 */
        }
    } else {
        needWrite0b = true;
        /* B20R34: literal i = 0 (was mtuSize - mtuSize).
           Orig both needWrite0 arms share ONE tail:
           mov byte [esp+0x44],1 / xor ebx,ebx at
           0x45e6e0, reached by fallthrough from the
           Size()==0 arm and by jump from the
           currentTime <= m_28 test.  The computed zero
           in this arm alone blocks that tail sharing,
           duplicating the store+zero (obj 1610 vs orig
           1595, first division reloc +0x1df vs orig
           call +0x1cd).  Literal zero in both arms
           restores the shared xor ebx,ebx. */
        i = 0;
    }
    // Round 8: i = 0 in the priority for-init below, after
    // the resend loop.  Round 7 i = 0 before the resend
    // loop still gave obj 1590/frame 0x28, no EBX zero
    // register, countdown slot at priority entry.  Orig
    // materializes the zero in EBX inside the ACK arms
    // (mov ebx,0 before adc edx,ebx in the Serialize arm,
    // xor ebx,ebx in the needWrite0=1 arm), keeps EBX=0
    // through the resend loop (cmp eax,ebx, mov [edi+4],ebx
    // wrap stores, jmp back to xor ebx,ebx), and spills
    // EBX to the i slot only at priority-loop entry
    // (mov [esp+0x2c],ebx, then inc/cmp 4/jb at the tail)
    // -- the shape of a for-init assignment after the
    // resend loop whose constant the allocator hoists into
    // the dead mtuSize register EBX across both loops.
    // B18R4: unsigned queue/plugin counts tested != 0
    // instead of > 0 (i-zero shapes rounds 4-9/R1-R3 all
    // inert 1590/1595, frame 0x28, adc edx,0).  Orig ebx=0
    // is a hoisted zero-constant register serving cmp
    // eax,ebx (QueueSize), mov [edi+4],ebx wrap stores and
    // packet->m_28 == 0 through the resend loop, spilled
    // as i at priority entry; spelling every zero test in
    // the loop as an equality makes the zero register
    // profitable enough to materialize (mov ebx,0 in the
    // Serialize arm / xor ebx,ebx in the needWrite0 arm).
    // Drain the resend queue.
    // B18R6: resend-loop test against i itself (register
    // hint R5, zero-test spelling R4, arm zeroing R3,
    // for-scoped R2 all inert 1590/1595, frame 0x28, no
    // EBX zero).  i is zero here; testing QueueSize
    // against i makes the zero a live loop value, so it
    // materializes in EBX (orig cmp eax,ebx, mov
    // [edi+4],ebx wrap stores) and spills to the i slot
    // at priority entry (frame 0x2c).
    // B18R10: resend test spelled > i (QueuePop zero-param
    // R9 inert 1590/1595).  Orig cmp eax,ebx / jbe exit is
    // an unsigned greater-than against the ebx zero, not
    // != (je exit); the > spelling also keeps i as the
    // loop bound value live in ebx through the loop.
    // B20R10: i as the resend-loop zero (j-as-zero
    // B20R6 inert, obj 1586 vs orig 1595, need +9:
    // obj adc edx,0 in the Serialize arm, no xor
    // ebx,ebx at the needWrite0 arm / resend
    // backedge; orig mov ebx,0/adc edx,ebx, xor
    // ebx,ebx at 0x45e6e5 -- shared entry/backedge
    // target -- cmp eax,ebx Size test, mov
    // [edi+4],ebx Pop wrap stores, cmp ecx,ebx for
    // m_34, cmp eax,ebx Pop head test, ebx spilled
    // to the i slot at priority entry).  j failed
    // because the plugin loop clobbers it in-body,
    // so its zero is rematerialised, never hoisted.
    // i-as-zero was only tried pre-member-Size/Pop/
    // Peek (B18R6/R10, inert at 1590); in the
    // current allocation i is zeroed at declaration,
    // unclobbered through this loop, and consumed
    // by the priority for -- spelling the Size and
    // m_34 tests against i makes that exact value
    // live at the loop head and both zero sites, so
    // it should materialise in EBX (mov ebx,0 at
    // the Serialize adc, xor ebx,ebx at the shared
    // entry/backedge) and spill to the i slot at
    // priority entry as orig.  Semantics unchanged:
    // i is 0 at every test.
    while (m_58.Size() > i) {
        packet = m_58.Peek(); // B19R9: upstream Peek()
        /* B20R17: 64-bit m_28 zero test spelled
           against i (obj 1586 vs orig 1595, need +9,
           no ebx zero). B20R10 spelled the Size and
           m_34 tests against i but left this __int64
           test as == 0, which the compiler proves
           with immediate compares; == i forces both
           halves compared against the live zero
           register (orig cmp eax,ebx class through
           the resend loop), making the ebx zero
           profitable at the loop head/backedge.
           i is 0 here, semantics identical. */
        /* B20R34: literal 0 test (was == i, B20R17).
           Orig is the 64-bit or-test: mov edx,[eax+0x28]
           / or edx,[eax+0x2c] / jnz -- == i forces two
           cmp-vs-ebx halves instead, extra bytes ahead
           of the plugin division.  i stays live as the
           Size() bound and m_34 test above/below, so
           the ebx zero materialisation is kept. */
        if (packet->m_28 == 0) {
            m_58.Pop();
            if (packet->m_34 != (void *)i) // cast for host check; cmp ecx,ebx form kept
                Helper004A1368_45(packet->m_34);
            m_728.Release(packet);
            continue;
        }
        // B19R8: upstream second Peek() + strict <
        // (was packet->m_28 > currentTime break, i.e.
        // proceed on <= with the first Peek reused).
        // Orig reloads queue head packet here and
        // proceeds iff nextActionTime < time (jg exit
        // / jl proceed / jae exit). Expected reload
        // bytes toward 1595, packet-slot pressure.
        /* B20R103: direct >= polarity at the resend
           second-Peek time test (obj ~1593 vs orig
           1595 through R101 const seq; the !( < )
           spelling was installed B19R8/R9 replacing a
           wrong packet->m_28 > currentTime form, and
           the direct >= spelling was never tried --
           polarity/operand axes elsewhere were delete
           test R45, plugin guards R46/R53, Size CFG
           R16/R37-R40/R50). Orig 0x45e750-0x45e76c:
           second Peek reload head/array/packet, edx =
           packet->m_28 hi, cmp edx,ebp (currentTime
           hi), jg exit 0x45e94a, jl proceed 0x45e772,
           lo cmp eax,[esp+0x4c], jnc exit -- a signed
           >= exit test with m_28 as the left cmp
           operand, not a negated <. The negation
           invites VC7.1 to canonicalise to the <
           proceed form with swapped jump senses,
           plausibly folding the 2B deficit; spelling
           >= directly mirrors the orig cmp/jump
           senses. Same signed __int64 semantics,
           exact negation, no frame/EH/mangling
           change. Confirm: obj 1595 with cmp hi /
           jg exit / jl proceed / jnc exit; refute:
           inert 1593 (negation already canonicalised
           to this) or shrink. */
        if (m_58.Peek()->m_28 >= currentTime)
            break;
        packet = m_58.Pop();
        // B19R9: upstream nextPacketBitLength local
        // restored in resend loop (R8 inline sum made
        // the compare unsigned ja; orig cmp ecx,eax /
        // jg signed, eax=header += m_30 += bits).
        /* B20R21: split the fused size sum into
           size = GetPacketSize(packet); then
           size += packet->m_30; (obj 1584 vs orig
           1595, need +11; every prior axis was i/zero
           provenance, Size/Pop/Peek shape, volatile/
           register hints, priority loop form B20R20 --
           the size statement form was never varied
           since B19R9 restored the local). The fused
           add lets the compiler fold packet->m_30
           into the call-return add and keep packet
           cheap; the split forces an m_30 reload
           after the call with packet live across it,
           adding reload bytes and packet register
           pressure toward orig EBP seating. Same
           value, same compare below. */
        size = GetPacketSize(packet);
        size = size + packet->m_30; /* B20R99: explicit load-add-store at resend size site (obj ~1593 vs orig 1595; explicit form dosed/kept at m_318 R84, m_368 R89, m_378 R93, m_380 R96, m_338 R97, ackBits R98, never at this int register-local site; split form R21 only). Orig 0x45e7a1 call GetPacketSize, 0x45e7a6 mov ebx,[ebp+0x30] packet->m_30 loaded after the call, bitStream->m_0/maxBits loads interleaved, 0x45e7b4 add eax,ebx -- size is the left addend/destination in EAX, m_30 the right. Fused += lets VC7.1 fold m_30 into the call-return add and shrink ~2B; spelling size = size + packet->m_30 forces the separate post-call m_30 load-add sequence orig shows. Priority fused site untouched. Same value, no frame/EH change. Confirm: obj toward 1595 with ebx m_30 load + add eax,ebx; refute: inert 1593. */
        if (maxBits < size + bitStream->m_0) { /* B20R113: inverted operand order resend maxBits compare (obj ~1593 vs orig 1595; polarity/operand delete R45, plugin guards R46/R53, Size CFG, resend time >= R103, never this compare; explicit load-op-store R84-R112 exhausted). Orig 0x45e7ad mov edx,[ebp] m_0, 0x45e7b0 mov ecx,[esp+0x24] maxBits interleaved before add eax,ebx/add eax,edx, cmp eax,ecx/jg exit: maxBits materialises ecx right cmp operand while sum builds eax. Left-source spelling gives own DAG node/load scheduling vs fused right-operand slot compare, plausibly -2. Confirm obj 1595 ecx maxBits interleaved cmp eax,ecx/jg; refute inert 1593 or shrink. Same signed compare/branch, no frame/EH/mangling change. */
            m_58.Insert(&packet, 0);
            // Orig jumps straight to the epilogue check here
            // (jmp +0x61e), skipping the priority queues; the
            // goto-into-the-for form also let obj eliminate
            // ackBits, shrink the frame 0x2c -> 0x24, and
            // reverse the priority loop to a countdown.
            goto done;
        }
        // B19R8: division inline in the V9 call
        // (upstream argument form; was timeMs local
        // before both plugin loops). Orig zeroes j
        // (edi) before the division and pushes edi
        // as the __aulldiv high word; obj pushed 0
        // and zeroed edi after. Hoisting the inline
        // division past j = 0 should seat edi=0.
        // B19R9: upstream plugin loop has no Size()
        // guard; orig single test/jbe with edi=j
        // zeroed before the hoisted division, obj
        // double-tested (cmp ebx,eax/je + test/jbe).
        /* B20R28: unsigned 64-bit division at both V9
           sites (obj 1610 vs orig 1595; prefix exact to
           +0x1d2 where obj relocates __alldiv but orig
           bytes imply no such call -- orig division is
           __aulldiv, per B19R8 note: j zeroed and pushed
           as the __aulldiv high word). currentTime is
           signed __int64, so /1000 emits __alldiv;
           upstream time is unsigned. Casting to
           unsigned __int64 at both plugin loops switches
           both relocs to __aulldiv with identical push
           sequence; signedness of the division was never
           varied (prior axes: volatile size R27 overshot
           1572->1610, plugin base/loop form, i/zero).
           Same quotient for all realistic times. */
        {
            /* B20R29: struct-layout -- aggregate-init the
               by-value CAddr45 in the resend plugin loop
               instead of default-decl + member assigns
               (obj 1610 vs orig 1595, +15; reloc diff at
               +0x1d2 in this loop's division/V9 push
               sequence). Member assigns force stack-slot
               stores then reload pushes for the 6-byte
               pack(1) struct argument; aggregate init
               lets VC7.1 push addrIp/addrPort registers
               directly in the V9 argument sequence,
               shrinking this site toward orig. Prior
               axes: volatile size/base, loop forms,
               division signedness -- addr construction
               shape never varied. Same field values. */
            /* B20R35: outer addr decl removed; built
               per iteration in the loop body below. */
            /* B20R33: orig plugin dispatch is count-test
               first (xor edi,edi / test eax,eax / jbe
               skip), then ONE __aulldiv, quotient lo in
               EBP and hi stored to slot [esp+0x38], then
               the loop body (jmp+pad to head). The inline
               division argument inside the for-body lets
               VC place the __aulldiv reloc at +0x1df vs
               orig call at +0x1cd and no hi slot store.
               Hoist it into a guarded unsigned __int64
               local (division only when count nonzero,
               hi materialises in the slot, (int) cast at
               the V9 call) at both plugin sites; the
               unguarded signed timeMs local was dropped
               in B19R8 in a different allocation. */
            /* B20R124: j = 0 moved into the guard condition below */
            /* B20R41: count test-form guard (asm:
               mov ebx,[esp+0x5c] plugins / mov eax,
               [ebx+4] count / xor edi,edi / test eax,
               eax / jbe skip / division pushes -- a
               plain nonzero test on the count with j
               zeroed beside it, not a j<count compare;
               the j< spelling was in place through
               R33-R36 at obj 1610-1627 vs orig 1595,
               division reloc 5+ bytes late). Spelling
               if (plugins->m_4) matches the test/jbe
               shape; j still zeroed for the loop. */
            /* B20R57: resend plugin guard spelled
               count > 0 (obj 1593 vs orig 1595; R56
               entry isBuffered/maxBits order inert,
               prior axes i/j zero provenance, volatile/
               register locals, Size/Pop form, reliable
               form, priority guard form). Orig resend
               guard 0x45e7c4-0x45e7cb: mov eax,[ebx+4]
               count / xor edi,edi / test eax,eax /
               jbe skip -- jbe after test is VC7.1's
               unsigned <= 0 exit, i.e. proceed iff
               count > 0, exactly as the entry
               m_1c.Size() > 0 test/jbe at 0x45e66e.
               Plain if (plugins->m_4) (R41 form)
               emits test/je instead; the > 0 spelling
               was never tried at this site (R41 only
               replaced j < count with the plain test,
               R46/R53 varied the priority guard only).
               Same branch target and semantics. */
            if ((j = 0) < plugins->m_4) { /* B20R124: j zeroed as assignment-in-guard (obj ~1593 vs orig 1595; orig 0x45e7c4 mov eax,[ebx+4] count / xor edi,edi / test eax,eax / jbe skip -- j zero materialises between count load and test, 2B xor = deficit; plain test R41/R59, >0 R57 shrank, plain j<count with pre-zeroed j R33-R36 old allocation, assignment-in-condition never tried in Send). Confirm: obj 1595 with xor edi,edi between count load and test/jbe; refute: inert 1593 (zero folded/shared) or cmp-form guard. */ /* B20R59: plain count guard restored -- B20R57 >0 spelling shrank obj 1593->1591 vs orig 1595 (orig 0x45e7c4 mov eax,[ebx+4]/xor edi,edi/test eax,eax/jbe is the plain unsigned truthiness test; >0 changed scheduling -2), revert to the 1593 form */
                /* B20R34: signed __int64 -- orig call
                   0x4a0d10 is __alldiv, not __aulldiv
                   (0x4a5380); R28's unsigned cast
                   relocated the wrong helper. */
                timeMs = currentTime / 1000;
                /* B20R35: addr built per iteration in
                   the loop body (obj 1610 vs orig
                   1595, __alldiv reloc at +0x1df vs
                   orig call +0x1cd: the aggregate
                   addr declared before the guard is
                   materialised in its slot ahead of
                   the division). Orig xor edi,edi /
                   test count / jbe / push edi,1000,hi,
                   lo / call __alldiv with no addr
                   construction before it; addrIp/
                   addrPort are read from param slots
                   inside the body each iteration
                   (ebx=[esp+0x54], bx=word[esp+0x58],
                   sub esp,8 / [eax]=ebx / [eax+4]=bx).
                   Declaring addr in the body mirrors
                   that placement. */
                do { /* B20R83: resend plugin loop as do-while under the count guard, mirroring the priority site; orig 0x45e7e8 jmp straight to body 0x45e7f0 (alignment pad 0x45e7ea), tail inc edi/cmp edi,eax/jc body -- no loop-head test; for-form here was never varied (guard/addr/division axes only). Guard plugins->m_4 with j=0 makes first iteration unconditional, semantics identical */
                    /* B20R36: volatile addrIp/addrPort
                       reads (obj 1610 vs orig 1595,
                       __alldiv reloc +0x1df vs orig
                       call +0x1cd; R35 moving the addr
                       decl into the body was inert at
                       the same size/reloc, i.e. the
                       loop-invariant aggregate init is
                       hoisted ahead of the division).
                       Orig builds addr inside the body
                       every iteration from the param
                       slots (ebx=[esp+0x54], bx=word
                       [esp+0x58], sub esp,8 / [eax]=ebx
                       / [eax+4]=bx) with nothing addr-
                       related before the __alldiv.
                       Volatile reads cannot be hoisted
                       across the guard/division/V9 call,
                       forcing that per-iteration param-
                       slot construction. Same values. */
                    /* B20R41: plain addr reads restored
                       (R36 volatile reads grew obj
                       1610 -> 1627 and pushed the
                       __alldiv reloc +0x1d2 -> +0x1df
                       vs orig call +0x1cd -- harmful,
                       reverted). Orig body reads are
                       plain param-slot loads ebx=
                       [esp+0x54] / bx=word[esp+0x58]
                       stored into the by-value slot,
                       no extra slot traffic. */
                    /* B20R42: addr as 6-byte copy from
                       &addrIp (obj 1610 vs orig 1595,
                       __alldiv reloc +0x1e3 vs orig call
                       +0x1cd; R41 count-test guard +
                       plain aggregate reads left the
                       loop-invariant aggregate init
                       hoisted ahead of the division,
                       R36 volatile reads overshot).
                       Orig body: ebx=[esp+0x54] addrIp /
                       bx=word[esp+0x58] addrPort low /
                       sub esp,8 / [eax]=ebx / [eax+4]=bx
                       -- a 6-byte struct copy out of the
                       adjacent addrIp/addrPort param
                       slots, built per iteration with
                       nothing addr-related before the
                       __alldiv. memcpy(&addr,&addrIp,6)
                       spells exactly that copy and is
                       not hoisted as an aggregate init
                       is. Same field values. */
                    /* B20R43: addr copy inline as the V9
                       argument, no named local (obj 1610
                       vs orig 1595, __alldiv reloc +0x1e3
                       vs orig call +0x1cd; R42 memcpy to
                       a named local inert, same size and
                       reloc). Orig has no addr temp slot:
                       per iteration sub esp,8 arg slot is
                       filled directly ebx=[esp+0x54] /
                       bx=word[esp+0x58] from the adjacent
                       addrIp/addrPort param slots, with
                       nothing addr-related before the
                       __alldiv. A named local gives VC a
                       loop-invariant temp to materialise
                       ahead of the division; the inline
                       struct-copy argument can only be
                       built in the arg slot at the call.
                       Same 6 field bytes. */
                    plugins->Dispatch137(j, packet, m_6f8, /* R137: member dispatch, see CPlugins45. */ /* R135: forward by-value addr parameter directly at both V9 sites, addrCopy temp dropped (const/drop-const/field-by-field/aggregate-assign addrCopy inert, obj 1580 vs orig 1595); orig sub esp,8 arg slot filled per iteration ebx=[esp+0x54]/bx=word[esp+0x58] 0x45e7f2-0x45e80a and priority twin 0x45eab7-0x45eacf, no addr temp; confirm obj 1595 with per-iteration param-slot arg fill at both sites, refute inert 1580 or temp materialises. */
                                        addr, /* R141: lvalue addr into const-ref Dispatch137, see signature (was R136 explicit copy-construction temporary at both V9 sites (obj 1580 vs orig 1595; forwarding addr directly r135 and const/field-by-field/aggregate-assign addrCopy inert). Orig builds the by-value arg in an 8-byte stack slot per iteration: sub esp,8 / mov eax,esp / mov [eax],ebx (ebx=[esp+0x54]) / mov bx,word [esp+0x68] / mov [eax+4],bx at 0x45e7fe-0x45e80a and priority twin 0x45eac3-0x45eacf, about 7 bytes per site over push-field form, matching the 15-byte deficit. A named temporary object may materialise in that arg slot instead of being pushed field-wise. Confirm obj toward 1595 with sub esp,8 slot fill at both sites; refute inert 1580 push form retained. */
                                        (int)timeMs, 1);
                } while ((j = j + 1) < plugins->m_4); /* R118: explicit load-add-store j increment in resend plugin-loop condition (prev: explicit form exhausted at statement sites R84-R116, register timeMs R117; fused ++j in condition never respelled, obj ~1593 vs orig 1595). Orig tail 0x45e81d-0x45e827: ebx=plugins slot, eax=plugins->m_4, inc edi (j), cmp edi,eax, jc body -- j materialised as edi value node before compare. Naming j as value operand may seat that edi node vs fused preincrement folding into compare. Confirm obj 1595 inc edi/cmp edi,eax; refute inert 1593. Same value/order, priority ++j untouched. */
            }
        }
        m_374 = m_374 + 1; /* B20R106: explicit load-add-store at the resend m_374 increment (obj ~1593 vs orig 1595 through R105 m_2f8[i] explicit increment; explicit form dosed at the 64-bit adds R84-R100, ackBits R98, size sites R99/R100 and m_2f8[i] R105, never at this plain member increment). Orig 0x45e82d-0x45e848: ebx=[esi+0x374] loaded before the packet-slot/m_378-lo/needWrite0b loads, inc ebx, store [esi+0x374],ebx interleaved ahead of the m_30 load -- a register round-trip, unlike m_458++ at 0x45e90d and m_6f8++ at 0x45ec37, which orig emits as bare inc dword ptr memory ops. The fused postfix ++ here lets VC7.1 fold m_374 toward that inc-memory form and lose the interleaved load/store, plausibly the -2; spelling the load-add-store forces the ebx round-trip orig shows. Same value/order, no frame/EH/mangling change. Confirm: obj 1595 with ebx load/inc/store around the m_378 loads; refute: inert 1593 (already register form) or overshoot. */
        m_378 = m_378 + packet->m_30; /* R93: explicit load-add-store at the m_378 resend data-bits site (obj ~1593 vs orig 1595 after R90/R91 forceinline Size/Peek; explicit form was dosed and kept at m_318 R84 and m_368 R89, never here, and no volatile/register twin this round). Orig 0x45e833-0x45e85e: ecx=packet slot, edi=m_378 lo, al=needWrite0b, inc/store m_374, edx=packet->m_30, ecx=m_37c hi, add edi,edx, adc ecx,0, test al, store lo then hi -- both halves materialised in registers around the needWrite0b test. The fused += lets VC7.1 bind the m_378 address once and fold toward direct-memory add/adc, skipping the lo/hi register pair orig shows; spelling the load-add-store forces that pair and its store order, with no call in the RHS to disturb evaluation order. Same value stored. Confirm: obj moves to 1595 / edi+ecx lo-hi pair at this site; refute: inert (already register form) or overshoot. */
        if (needWrite0b) {
            bitStream->Write0();
            needWrite0b = false;
        }
        m_380 = m_380 + WritePacket(bitStream, packet); /* B20R96: explicit load-add-store at resend m_380 site (obj ~1593 vs orig 1595 through R95 volatile plugins; explicit form dosed/kept at m_318 R84, m_368 R89, m_378 R93, never here). Orig after WritePacket call 0x45e87a reloads m_380 lo/hi post-call mov ebx,[esi+0x380]/mov edi,[esi+0x384] at 0x45e87f, cdq, add ebx,eax/adc edi,edx, hi store before lo store 0x45e89e-0x45e8a4; fused += lets VC7.1 bind the m_380 address/value before the call and fold the add, shrinking ~2B. Spelling m_380 = m_380 + WritePacket(...) forces post-call lo/hi reload sequence orig shows. Same value stored, no frame/EH change. Confirm: obj toward 1595 with post-call ebx/edi reloads; refute: inert 1593 or overshoot/reshuffle. */
        packet->m_4 = m_6f8;
        *isBuffered = 1;
        sent = sent + 1; /* B20R108: explicit load-add-store at resend sent increment (obj ~1593 vs orig 1595 through R107 m_370; explicit form dosed at m_2f8[i]/m_374/m_370, never sent). Orig 0x45e8ad-0x45e8cc: ecx=[esp+0x18] sent loaded before packet/isBuffered/m_370/m_700 traffic, inc ecx paired with inc eax (m_370) at 0x45e8ca, sent slot store before m_370 store -- register round-trip, unlike bare inc-memory m_458/m_6f8. Naming sent as value operand may seat that ecx node/scheduling; priority sent++ untouched. Confirm: 1595 with paired inc ecx/inc eax; refute: inert (volatile ++ already round-trips). Same value/order. */
        m_370 = m_370 + 1; /* B20R107: explicit load-add-store at the resend m_370 increment (obj ~1593 vs orig 1595 through R106 m_374 explicit increment; explicit form dosed at 64-bit adds R84-R100, ackBits R98, size sites R99/R100, m_2f8[i] R105, m_374 R106, never at this plain member increment). Orig 0x45e8b8-0x45e8d6: eax=[esi+0x370] loaded before the m_700 lo/hi loads, inc ecx (sent) / inc eax paired at 0x45e8ca-0x45e8cb, sent slot store, then store [esi+0x370],eax interleaved ahead of the packet->m_28 add -- a register round-trip, unlike m_458++ at 0x45e90d and m_6f8++ at 0x45ec37, which orig emits as bare inc dword ptr memory ops. The fused postfix ++ here lets VC7.1 fold m_370 toward that inc-memory form and lose the interleaved load/store, plausibly the -2; spelling the load-add-store forces the eax round-trip orig shows. Same value/order, no frame/EH/mangling change. Confirm: obj 1595 with eax load/inc/store around the m_700 loads; refute: inert 1593 (already register form) or overshoot. */
        packet->m_28 = m_700 + currentTime;
        if (currentTime >= m_448 && packet->m_38 == m_450)
            m_458 = m_458 + 1; /* B20R115: explicit load-add-store at the resend m_458 increment (obj ~1593 vs orig 1595; explicit form dosed at m_2f8[i] R105, m_374 R106, m_370 R107, sent R108/R109, m_6f8 R114 -- m_458 is the last plain member increment never dosed, m_308[i]++ the only other fused increment left). Orig 0x45e90d inc dword ptr [esi+0x458] bare inc-memory, same class as m_6f8 at 0x45ec37 dosed R114; naming m_458 as value operand may seat a load/inc/store node interleaved with the packet->m_38/m_450 traffic at 0x45e902-0x45e921 instead of folding to inc-mem, plausibly the -2. Confirm: obj 1595; refute: inert 1593 (folded back to inc) or overshoot. Same value/order, no frame/EH/mangling change. */
        packet->m_38 = m_450;
        AddResend(packet, currentTime, 0, 0);
    }

    // Drain the 4 priority queues.  i was zeroed in the
    // ACK arms above (R3, see declaration); no for-init,
    // so the zero stays live in EBX across the resend
    // loop and spills to the i slot here (orig mov
    // [esp+0x2c],ebx, frame 0x2c, inc/cmp 4/jb tail).
    // B18R7 explicit m_338 pointer local REGRESSED
    // 1590 -> 1627/1595: reverted to direct m_338[i]
    // below (B18R8, pure revert).
    // B18R11: i re-zeroed in the priority for-init
    // (arm zeroing + >i test + QueuePop zero-param
    // R9/R10 inert 1590/1595, frame 0x28, no ebx zero;
    // for-init alone pre-R9 also inert, but never with
    // i consumed as the resend-loop zero).  The second
    // zeroing is the value orig materializes in ebx
    // (mov ebx,0 / xor ebx,ebx in the ACK arms, cmp
    // eax,ebx + mov [edi+4],ebx in the resend loop)
    // and spills to the i slot at priority entry
    // (frame 0x2c).
    /* B20R20: priority loop spelled while + tail
       i++ (obj 1584 vs orig 1595, need +11). Loop
       form was never varied here -- every prior
       axis was i/zero provenance, Size/Pop/Peek
       shape, volatile/register hints. The while
       form moves the increment off the for-tail
       edge, changing tail inc/cmp layout and the
       q=&m_68[i] addressing across the inner
       while; inner break still lands on i++,
       goto done still exits. Semantics same. */
    /* B20R31: orig-asm reconstruction -- priority
       loop is a for-loop with strength-reduced
       induction pointers, not while+q. Orig at
       priority entry stores i slot [esp+0x2c]=ebx(0),
       &m_338[i] [esp+0x30], &m_308[i] [esp+0x20],
       &m_68[i].m_4 head ptr [esp+0x1c]=esi+0x6c;
       tail increments all four (i+1, m308+4,
       m338+8, queue+0x10), stores them back, cmp
       i,4 / jc loop head. m_2f8[i] accessed via
       [m308ptr-0x10], m_318[i] via [m338ptr-0x20],
       queue array via [headptr-4]. That induction
       set only forms from for(;i<4;i++) with direct
       m_68[i]/m_308[i]/m_338[i] indexing; the
       B20R20 while-form + q local inhibits it
       (obj 1588 vs orig 1595). i still zeroed in
       ACK arms, no for-init. */
    for (; i < 4; i = i + 1) { /* B20R120: explicit load-add-store i increment in priority for-tail, completing R118/R119 j sites (obj ~1593 vs orig 1595; fused i++ never respelled, last fused loop increment in Send). Orig tail 0x45ec03-0x45ec28: eax=[esp+0x2c] i slot, ecx=m308ptr, inc eax, add ecx,4 / add ebx,8 / add edi,0x10 induction pointers, cmp eax,4, then i/induction slot stores interleaved, jc head -- i materialised as eax value node beside the pointer increments. Naming i as value operand may seat that eax node vs fused i++ folding into the slot/compare. Confirm obj 1595 inc eax/cmp eax,4 tail; refute inert 1593. Same value/order, no frame/EH/mangling change. */
        while (m_68[i].Size()) { /* B20R59: plain truthiness priority Size test (orig 0x45e986 test eax,eax/jz exit -- plain exit-on-zero test, no compare; !=0 spelling never varied in current allocation, and plain-vs->0 at resend guard was +2) */
            packet = m_68[i].Pop();
            /* B20R30: split size -- plain priority-loop
               local, volatile size kept for resend loop
               only (obj 1610 vs orig 1595, +15; prefix
               exact to +0x1d2 in resend loop, so excess
               is downstream; volatile size B20R27
               overshot 1572->1610 by taxing BOTH loops
               with slot store/reload traffic). The
               resend volatile traffic is in the exact
               prefix and stays; a plain block local here
               lets VC keep the priority sum in a register
               across the m_38 test and maxBits compare,
               shaving the priority store/reload bytes
               toward orig. size is reassigned before
               every use in both loops, so splitting the
               local is semantics-identical; sizeP may
               reuse the dead volatile slot. */
            /* B20R48: split priority size sum like the
               resend size (B20R21 split, in the exact
               prefix). Orig priority 0x45e9c5-0x45e9d7:
               push packet / call GetPacketSize, then
               mov ecx,[edi+0x30] m_30 load AFTER the
               call (m_38 hi load interleaved), add
               eax,ecx, sum kept in EAX across the
               delete test to add edx,eax at 0x45ea3c.
               The fused init lets VC fold the m_30
               load into the call sequence; the split
               forces the post-call reload with packet
               live across it, as at the resend site
               (0x45e7a6 mov ebx,[ebp+0x30] after call).
               Same value, same compares. */
            /* B20R51: fused priority sizeP restored --
               R48 split (above) was the only net change
               from the R44/R45 1593 form (j=0 placement
               restored to R45 in same dose) yet obj fell
               to 1577, and R49 volatile sent / R50 plain-
               first Size were inert at 1577. Orig sum
               lives in EAX 0x45e9d7-0x45ea3c across the
               delete test; fused init was the 1593 form. */
            /* B20R80: priority sum into the function-scope
               register size, block-local sizeP dropped.
               Orig both sums live only in EAX with no slot
               traffic: resend 0x45e7a1 call GetPacketSize /
               mov ebx,[ebp+0x30] / add eax,ebx / add
               eax,edx / cmp eax,ecx; priority 0x45e9c5
               push edi / call / mov ecx,[edi+0x30] / add
               eax,ecx, held in EAX across the delete test
               to add edx,eax at 0x45ea3c -- one upstream
               nextPacketBitLength variable serving both
               loops. sizeP is an R30 split artifact (plain
               priority local vs then-volatile resend size,
               obj 1610 era); size is now register (R79)
               and the split was never undone in the
               R74-R79 allocation. One variable identity
               across both loops removes a block-local
               claimant and mirrors the orig EAX-only
               lifetime. size is reassigned before every
               use in both loops, so semantics identical.
               Confirm: obj moves toward 1595 / first diff
               past the priority size site. Refute: inert
               or shrink (allocator already merged them). */
            size = GetPacketSize(packet);
            size = size + packet->m_30; /* B20R100: split + explicit load-add-store at priority size site, mirroring resend R99 (obj ~1593 vs orig 1595; R48 split was += on the separate block-local sizeP in the pre-R80 allocation, explicit form on the unified register size never tried here, last fused size sum in the function). Orig evidence 0x45e9cc call GetPacketSize, 0x45e9d1 mov ecx,[edi+0x30] packet->m_30 loaded after the call with ebp=m_38 hi load interleaved, 0x45e9d7 add eax,ecx -- size is the left addend/destination in EAX, m_30 the right, held across the delete test. Fused init lets VC7.1 fold the m_30 load into the call-return add and shrink ~2B; spelling the split explicit form forces the separate post-call m_30 load-add sequence orig shows. Same value/conversion, no frame/EH change. Confirm: obj toward 1595 with post-call ecx m_30 load + add eax,ecx; refute: inert 1593 or overshoot/reshuffle. */
            /* B20R45: delete-test spelled currentTime >
               sum (obj 1593 vs orig 1595 after R44 plain
               ackBits 1610->1593). Orig 0x45e9f9: mov
               ebp,[esp+0x50] currentTime hi / cmp ebp,ecx
               sum hi / jl skip / jg delete / cmp
               [esp+0x4c],edx sum lo / jbe skip -- the
               same currentTime-on-left polarity as the
               entry currentTime > m_28 test, keeping hi
               in EBP for the plugin division/AddResend
               pushes. Obj sum<currentTime emits cmp
               ecx,[esp+0x50] / jg / jl / cmp edi,lo /
               jae, 2 bytes shorter and hi reloaded
               downstream. Flip operand order only. */
            if (m_38 != 0 &&
                (packet->m_c == 6 || packet->m_c == 7) &&
                currentTime > packet->m_20 + m_38) {
                if (packet->m_34)
                    Helper004A1368_45(packet->m_34);
                m_728.Release(packet);
                continue;
            }
            if (bitStream->m_0 + size > maxBits) {
                m_68[i].Insert(&packet, 0); /* B20R31: direct index, orig Insert ecx=headptr-4 */
                break;
            }
            /* B20R52: reliable default-store-first form
               (obj 1593 vs orig 1595; R51 fused sizeP
               restored the 1593 form, R49 volatile sent
               and R50 plain-first Size inert at 1577 in
               the split allocation -- neither repeated).
               Orig 0x45ea48-0x45ea64: cmp eax,8 / jz set1,
               cmp eax,10 / jz set1, cmp eax,9, then mov
               byte [esp+0x13],0 sunk after the third cmp,
               jnz done, set1: mov byte [esp+0x13],1 --
               a default false store with a conditional
               true overwrite, no else arm and no jmp over
               the true store. The if/else spelling gives
               VC an else-arm store plus a jmp, a CFG orig
               does not have; reliable assignment form was
               never varied (only volatile/type axes
               B20R2-R5). Same value at every test site. */
            /* B20R104: reliable classification as switch
               dispatch (obj ~1593 vs orig 1595 through
               R103 resend >= polarity; explicit-add series
               R84-R100, const seq R101 exhausted). Orig
               0x45ea48-0x45ea64: cmp eax,8 / jz set1,
               cmp eax,10 / jz set1, cmp eax,9, mov byte
               [esp+0x13],0 sunk after third cmp, jnz done,
               set1: mov byte [esp+0x13],1 -- a three-way
               dispatch on packet->m_c in 8/10/9 order with
               the false store sunk into the last compare.
               R52 spelled this as default-store + || chain;
               a switch with cases in orig order is a
               distinct CFG/dispatch shape VC7.1 may lay out
               with the sunk default store, plausibly the
               missing 2B. Same value at every test site,
               no frame/EH/mangling change. Confirm: obj
               1595 with cmp 8/10/9 chain + sunk byte-0
               store; refute: inert 1593 (switch canonicalised
               to the || chain) or jump-table/overshoot. */
            switch (packet->m_c) {
            case 8:
            case 10:
            case 9:
                reliable = true;
                break;
            default:
                reliable = false;
                break;
            }
            // Orig zeroes edi (j) inside the m_318 add
            // (mov edi,0 / adc ecx,edi) before the plugin
            // loop; j declared in the for-init gave
            // adc ecx,0 and xor edi,edi after the division.
            /* B20R105: explicit load-add-store at the
               m_2f8[i] increment (obj ~1593 vs orig 1595
               through R104 reliable switch; explicit
               form dosed at the 64-bit adds R84-R100
               and ackBits R98, never at an int array
               increment). Orig 0x45ea64-0x45ea77 is
               asymmetric: m_2f8[i] is load/inc/store
               through the m_308 induction pointer
               (eax=[esp+0x20], edx=[eax-0x10], inc edx,
               reliable cl load/test interleaved, store
               [eax-0x10],edx) while m_308[i] is a bare
               inc dword ptr [eax]. The fused postfix
               ++ lets VC7.1 fold m_2f8[i] toward an
               inc-memory form and lose the interleaved
               reliable test, plausibly the -2; spelling
               the load-add-store forces the register
               round-trip orig shows. m_308[i]++ left
               fused (orig inc-mem). Same value/order,
               no frame/EH/mangling change. Confirm:
               obj 1595 with edx load/inc/store around
               the reliable test; refute: inert 1593. */
            m_2f8[i] = m_2f8[i] + 1;
            if (reliable)
                m_308[i] = m_308[i] + 1; /* B20R116: explicit load-add-store at m_308[i], last fused increment in Send, obj ~1593 vs orig 1595 (orig 0x45ea77 inc dword ptr [eax] beside m_2f8[i] register round-trip; explicit form at m_2f8 R105, m_6f8 R114, m_458 R115, this site left fused). Confirm obj 1595; refute inert 1593 or overshoot */
            /* B20R47: j = 0 moved BEFORE the m_318
               add and priority guard back to count
               test (obj 1589 vs orig 1595; R46 j<
               guard shrank 1593->1589, harmful).
               Orig 0x45ea79-0x45ea98: eax=[edi+0x30]
               packet->m_30, edx/ecx=m_318[i] lo/hi,
               add edx,eax, mov edi,0, adc ecx,edi,
               stores, then cmp [ecx+4],edi / jbe
               guard -- j's zero materialises inside
               the 64-bit add (5-byte mov + adc reg)
               and is the guard's compare operand.
               j=0 after the add lets obj use
               adc ecx,0 + xor edi,edi (2 bytes
               shorter); zeroing j before the add
               makes it live across it, sinking the
               materialisation into the adc as orig.
               Count-test guard restores the R41-R45
               1593 form. Same values throughout. */
            /* B20R48: j = 0 back AFTER the m_318 add
               (inside the plugin block below, as in
               the R44/R45 1593 form). R47 moved it
               before the add hoping to sink mov edi,0
               into the adc (orig 0x45ea84); instead
               obj shrank 1589 -> 1582 vs orig 1595,
               i.e. the early zero let VC fold the
               guard/division zero materialisation
               away. Restoring the R45 placement
               recovers that ground toward 1593. */
            /* B20R55: R54 j = 0 before the m_318 add
               reverted -- it shrank obj 1593 -> 1582 vs
               orig 1595 (zero folded away at guard/
               division, as in R47), so that axis is inert-
               harmful and not repeated. j = 0 restored to
               the R53 placement inside the plugin block
               below, keeping the R53 count > j guard. */
            m_318[i] = m_318[i] + packet->m_30 + (j = 0); /* B20R121: j zeroed as an addend inside the m_318 64-bit add, plugin-block j = 0 removed (obj ~1593 vs orig 1595; separate-statement j = 0 before this add R47/R54 shrank 1593 to 1582, zero folded away at guard/division, and j = 0 after it leaves adc ecx,0 + xor edi,edi, -2 vs orig). Orig 0x45ea79-0x45ea98: eax=packet->m_30, edx/ecx=m_318[i] lo/hi, add edx,eax, mov edi,0 sunk inside the add, adc ecx,edi, hi store, cmp [plugins+4],edi guard, push edi as __alldiv hi word -- j's zero materialisation point is between the lo add and the hi adc, the shape of an assignment whose value feeds the 64-bit sum (zero-extended hi addend in edi), not a neighbouring statement VC can fold or hoist. Assignment-in-expression was never tried in Send (all prior j axes were statement placement R47/R48/R54/R55, register hint, guard spelling). j is 0 for the guard/loop exactly as before and the added value is 0, so semantics unchanged. Confirm: obj 1595 with mov edi,0/adc ecx,edi at 0x45ea84 shape; refute: inert 1593 (addend folded, xor after), shrink, or overshoot from an extra lo add. */
            // B19R9: no plugin Size() guard (upstream);
            // orig mov edi,0 inside the m_318 adc
            // (j zero hoisted), obj adc ecx,0 + double
            // test from the guard.
            {
                /* B20R31: orig V9 dispatch sequences in
                   resend and priority loops are byte-
                   identical in shape: addrIp/addrPort
                   read from param slots each iteration
                   (ebx=[esp+0x54], bx=word [esp+0x58])
                   and built directly in the by-value
                   stack slot (sub esp,8 / [eax]=ebx /
                   [eax+4]=bx), j in edi inc/cmp/jc tail.
                   Mirror the resend loop's aggregate
                   init + for-form here instead of
                   member-assign addr + while j loop
                   (B20R26 dose residue). */
                /* B20R35: outer addr decl removed;
                   built per iteration below. */
                /* B20R33: same guarded __int64 timeMs
                   hoist as the resend site -- orig here:
                   mov edi,0 in the m_318 adc, cmp
                   [ecx+4],edi / jbe skip, __aulldiv, hi
                   stored [esp+0x38], body falls through. */
                /* B20R41: count test-form guard, as
                   resend site (orig priority guard
                   cmp count,edi(0) / jbe skip -- zero
                   test on count; j< spelling kept
                   through R33-R36 overshoot). */
                /* B20R46: priority guard only spelled
                   j < plugins->m_4 (obj 1593 vs orig
                   1595; R45 delete-test operand flip
                   inert at same size). Orig guards
                   differ per site: resend 0x45e7c4 mov
                   eax,[ebx+4] / xor edi,edi / test
                   eax,eax / jbe -- plain count test,
                   kept as-is; priority 0x45ea8e mov
                   ecx,[esp+0x5c] / cmp [ecx+4],edi /
                   jbe, comparing count against j=0
                   already materialised in EDI by the
                   m_318 adc (mov edi,0 / adc ecx,edi
                   0x45ea84). R41 changed BOTH guards
                   to count-test together; priority-
                   only j< spelling was never tried in
                   the current near-exact allocation
                   and makes j the live bound operand
                   orig compares against. j is 0 here,
                   semantics identical. */
                /* B20R121: j = 0 moved into the m_318 add above */
                /* B20R53: priority plugin guard spelled
                   count > j (obj 1593 vs orig 1595; R52
                   reliable default-store inert, R46
                   j < count shrank 1593->1589). Orig
                   guards differ per site: resend
                   0x45e7c7 xor edi,edi / test eax,eax /
                   jbe -- plain count test, kept; priority
                   0x45ea8e mov ecx,[esp+0x5c] plugins /
                   cmp dword ptr [ecx+4],edi / jbe skip --
                   count is the LEFT cmp operand against
                   j=0 in EDI (materialised mov edi,0 in
                   the m_318 adc 0x45ea84), i.e. proceed
                   iff count > j. Neither plain-test
                   (current, symmetric with resend) nor
                   j < count (R46, -4) spells that operand
                   order; count-left makes j the live
                   compare operand as orig. j is 0 here,
                   semantics identical. */
                if (plugins->m_4 > j) {
                    /* B20R34: signed, orig __alldiv
                       0x4a0d10 as at the resend site. */
                    timeMs = currentTime / 1000;
                    /* B20R35: addr per iteration in
                       body, as resend site: orig
                       priority dispatch 0x45ea8e-
                       0x45eaa6 cmp count,edi/jbe,
                       __alldiv, then body reads
                       addrIp/addrPort param slots
                       (ebx=[esp+0x54], bx=word
                       [esp+0x58]) into the by-value
                       slot each iteration; no addr
                       construction before division. */
                    do {
                        /* B20R36: volatile addrIp/
                           addrPort reads, as at the
                           resend site: orig priority
                           dispatch cmp count,edi/jbe,
                           __alldiv, then body reads
                           ebx=[esp+0x54] / bx=word
                           [esp+0x58] into the by-value
                           slot each iteration; the plain
                           invariant aggregate init is
                           hoisted ahead of the division
                           (R35 decl move inert, obj 1610
                           vs orig 1595). Volatile reads
                           block the hoist. Same values. */
                        /* B20R41: plain addr reads, as
                           resend site (R36 volatile
                           harmful: 1610 -> 1627). Orig
                           priority body likewise plain
                           ebx=[esp+0x54] / bx=word
                           [esp+0x58] param-slot reads. */
                        /* B20R42: addr as 6-byte copy
                           from &addrIp, as resend site:
                           orig priority body ebx=
                           [esp+0x54] / bx=word[esp+0x58]
                           into the by-value slot per
                           iteration, nothing addr-related
                           before its __alldiv; aggregate
                           init hoists. Same values. */
                        /* B20R43: addr copy inline as
                           the V9 argument, as resend
                           site (R42 named-local memcpy
                           inert at obj 1610). Orig
                           priority body likewise fills
                           the sub esp,8 arg slot
                           directly from param slots
                           ebx=[esp+0x54] / bx=word
                           [esp+0x58], no addr temp. */
                        plugins->Dispatch137(j, packet, m_6f8,
                                            addr, /* R141: lvalue addr, priority twin, see Dispatch137 signature */
                                            (int)timeMs, 1); /* R137: member dispatch twin */
                    } while ((j = j + 1) < plugins->m_4); /* B20R119: explicit load-add-store j increment in priority plugin-loop condition, completing R118 resend site (obj ~1593 vs orig 1595; fused priority preincrement never respelled). Orig tail 0x45eae2-0x45eaec: ecx=plugins slot, eax=plugins->m_4, inc edi (j) 0x45eae9, cmp edi,eax, jc body -- same edi value node as resend tail 0x45e824. Naming j as value operand at both sites may seat that node vs fused preincrement folding into compare. Confirm obj 1595 inc edi/cmp edi,eax at both tails; refute inert 1593. Same value/order. */
                }
            }
            if (needWrite0b) {
                bitStream->Write0();
                needWrite0b = false;
            }
            m_338[i] = m_338[i] + WritePacket(bitStream, packet); /* B20R97: explicit load-add-store at priority m_338 site (obj ~1593 vs orig 1595 through R96 explicit m_380 and R95 volatile plugins; explicit form dosed/kept at m_318 R84, m_368 R89, m_378 R93, m_380 R96, never here, last fused 64-bit WritePacket add). Orig priority loop reloads m_338[i] lo/hi post-WritePacket-call and stores hi before lo, mirroring resend m_380 sequence mov ebx,[esi+0x380]/mov edi,[esi+0x384] 0x45e87f add/adc hi store before lo 0x45e89e-a4; fused += lets VC7.1 bind m_338[i] induction address before call and fold add, shrinking ~2B. Spelling load-add-store forces post-call lo/hi reload sequence. Same value stored, no frame/EH change. Confirm: obj toward 1595 with post-call lo/hi reloads at priority site; refute: inert 1593 or overshoot/reshuffle. */
            packet->m_4 = m_6f8;
            sent = sent + 1; /* B20R109: explicit load-add-store priority sent increment (obj ~1593 vs orig 1595 thru R108 resend sent explicit; this site untouched). Orig 0x45eb3d-44 ecx=[esp+0x18] sent load/inc ecx/reliable test interleaved/slot store. Confirm 1595 ecx round-trip; refute inert 1593/overshoot. */
            if (reliable) {
                // B19R8: orig ackBits slot load/add/store
                // at exactly this point (see decl).
                ackBits = packet->m_30 + ackBits; /* B20R98: commuted explicit ackBits add (obj ~1593 vs orig 1595; explicit load-add-store dosed at m_318 R84/m_368 R89/m_378 R93/m_380 R96/m_338 R97, never at this int slot site, commutation never tried). Orig 0x45eb4a-0x45eb61: packet slot, ecx=packet->m_30 loaded BEFORE edx=ackBits slot [esp+0x28], add edx,ecx, m_704 load interleaved before ackBits store. Fused += invites ackBits-first load/fold; m_30-first spelling mirrors orig load order. Same unsigned sum converted to int, no frame/EH change. Confirm obj 1595/ecx-before-edx; refute inert 1593. */
                packet->m_28 = m_700 + currentTime;
                packet->m_38 = m_450;
                /* R86: seq widened through int local (cast-width axis never varied; i/j provenance, volatile/register locals, Size/Pop incl R85 __forceinline Pop rejected, Peek, guard/decl/optimize/m_318 axes rejected; obj ~1593 vs orig 1595). Orig xor ecx,ecx/mov cx,[eax] 5B zero-extension of ushort m_0; direct member to ushort param lets VC7.1 emit 3B movzx. Local at call site keeps load after m_38 store. Confirm 1595/xor+mov cx; refute inert movzx or mask added. */
                register const unsigned short seq = packet->m_0; /* B20R150: register+const seq (1584 vs orig 1595; const B20R101, register never on seq). Orig xor ecx,ecx/mov cx,[eax] 0x45eb8a-8c push ecx. Confirm ecx zero-extend chain size toward 1595; refute inert 1584. */ /* B20R101: const ushort seq (obj ~1593 vs orig 1595; int seq R86 and plain ushort seq R94 inert, explicit load-add-store series R96-R100 exhausted). Orig 0x45eb86-0x45eb94: mov eax,[esp+0x14] packet slot reload / xor ecx,ecx / mov cx,[eax] / lea edx,[esp+0x14] / push edx / push ecx -- the zero-extension is materialised in ecx as a write-once value pushed directly, exactly the 2B deficit vs 3B movzx. A plain ushort local can be rematerialised at the push as movzx from [eax]; the const write-once claimant (same axis as smallfuncs46 passLen/cmdLen) aims to pin the xor+mov cx materialisation. Confirm: 1595 with xor ecx,ecx/mov cx,[eax]; refute: inert movzx. Same value/order, no frame/EH change, not mangled. */ /* B20R94: ushort seq local, see above */
                m_40.InsertSequenced(seq, &packet);
                AddResend(packet, currentTime, 0, 1);
                *isBuffered = 1;
            } else {
                if (packet->m_34)
                    Helper004A1368_45(packet->m_34);
                m_728.Release(packet);
            }
        }
    }

done:
    if (bitStream->m_0 > 0)
        m_6f8 = m_6f8 + 1; /* B20R114: explicit load-add-store at final m_6f8 increment (obj ~1593 vs orig 1595; explicit form dosed R84-R109 at m_318/m_368/m_378/m_380/m_338/m_374/m_370/sent, never this tail site). Orig 0x45ec32 cmp dword [ecx],0 / jle skip / inc dword [esi+0x6f8] 0x45ec37, then sent reload. Confirm: size 1593 to 1595 with tail bytes matching; refute: inert ~1593 (folded back to inc) or overshoot. */
    return sent;
}

