// TU split of 0x0049dcc0 out of src/smallfuncs25.cpp
// (batch 19 round 2): Wrap body verbatim from
// smallfuncs25 B18R13 form (int-tmp copies + retval=1,
// obj 163 vs orig 166, retval never claimed esi --
// orig push esi / xor esi,esi / mov eax,esi tail).
// B19R1 optimize("g",off) in the old TU exploded to
// 277 and is reverted; every source form in the mixed
// TU rematerialized the known-zero retval, so the
// hypothesis is TU context alone (cf. lzma33 split).
// Struct + Method0049D8D0 copy below are not
// unit-checked; same-TU Method body keeps orig
// this-in-ECX / flag-in-DL across the call.
//
// CSVROW (coordinator: repoint this row from
// src/smallfuncs25.cpp to src/smallfuncs25_49dcc0.cpp)
// samp-server,0x0049dcc0,?Wrap@CUnk0049DCC0@@QAEHM@Z,src/smallfuncs25_49dcc0.cpp,

extern "C" double sqrt(double v);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// 0x0049dcc0 (interpolate toward target)
#pragma pack(1)
struct CUnk0049DCC0 {
    char _pad[0x3a];
    float m_3a;
    float m_3e;
    float m_42;
    char _pad2[0x86 - 0x46];
    float m_86;
    float m_8a;
    float m_8e;
    char _pad3[0x96 - 0x92];
    volatile unsigned char m_96;
    char _pad4[1];
    float m_98;
    __declspec(noinline) float Method0049D8D0();
    int Wrap(volatile float t);
};
#pragma pack()

float CUnk0049DCC0::Method0049D8D0()
{
    return (float)sqrt((m_3a - m_86) * (m_3a - m_86) +
                       (m_3e - m_8a) * (m_3e - m_8a) +
                       (m_42 - m_8e) * (m_42 - m_8e));
}

// B18R14: optimize("s",on) scoped to Wrap only,
// restored after (int-tmp copies + retval=1 R13
// 163/166; retval never claimed esi).  Favor-size
// should seat retval in esi (orig push esi / xor
// esi,esi, copies through edx, mov eax,1 between the
// third copy load and store, mov eax,esi tail)
// instead of rematerializing the known zero.
// B18R15: s-on 163->158/166, pragma reverted
// B19R1: optimize("g",off) scoped to Wrap (orig push
// esi / xor esi,esi retval live across the Method call,
// copies through edx, mov eax,1 between third load and
// store, mov eax,esi tail; every source form 158-163
// vs orig 166 because global opt rematerializes the
// known-zero retval instead of seating esi. g-off is
// the untried lever for this function -- s-on was the
// only pragma tried).
// B19R3: volatile float t param (TU split R2
// inert, obj 163 vs orig 166 = missing push esi /
// xor esi,esi; every source form rematerializes
// the known-zero retval). Volatile t forces the
// orig stack-home fld/fstp t accesses and may
// seat register retval in esi across the Method
// call (+3, tail mov eax,esi). Top-level volatile
// float is not mangled (plain M), no row change.
// B19R4: R3 volatile t inert (obj 163 vs orig
// 166).  Compiler barrier right after the retval
// init (see below), volatile t kept.
int CUnk0049DCC0::Wrap(volatile float t)
{
    // Orig: flag in DL, retval in ESI (push esi / xor esi),
    // three float copies through EDX after the flag store.
    // Flag declared before retval + plain field assignments
    // (the vec struct copy addressed through EAX/ECX+0x3a
    // and retval never got a callee-saved register).
    // Batch 18 R2: plain flag + plain int tmp copies, no
    // union and no volatile (orig flag in DL, copies
    // strict load/store through EDX x3 once DL is dead,
    // mov eax,1 between the third load and store; R1
    // flag/copy union with volatile copies still copied
    // through EAX, 2-byte diff).  Single return kept.
    // B18R3: early return 1 in the t >= d branch (same
    // size, byte diff).  Orig has two epilogues: mov
    // eax,1 scheduled between the third copy load and
    // store, then pop esi / ret 4 directly -- no mov
    // eax,esi on that path.  That is an early return,
    // not retval = 1 feeding a merged epilogue; it also
    // frees EAX so the copies can go through EDX.
    // B19R5: retval declared BEFORE flag, barrier
    // dropped (volatile t B19R3 and barrier B19R4
    // both inert, 163 vs orig 166 = push esi +
    // xor esi,esi missing). Declaration order is
    // the untried steering lever here: flag-first
    // was chosen in B18 and kept through every
    // form. Seating retval as the first claimant
    // should claim callee-saved esi at entry
    // (orig push esi / xor esi,esi, mov eax,esi
    // tail) instead of rematerializing the known
    // zero; volatile t kept.
    // B19R7: register volatile retval (R6 comparison
    // assignment regressed obj 163 -> 161 vs orig
    // 166, copies reordered through eax around the
    // flag store; every plain form rematerialises
    // the known-zero retval as xor eax,eax at the
    // tail).  Orig retval is a callee-saved zero:
    // push esi / xor esi,esi at entry, mov eax,esi /
    // pop esi tail, and the copy arm returns literal
    // 1 in eax between the third copy load and
    // store.  A volatile retval cannot be remater-
    // ialised, so its zero must take the esi home
    // (+3 = push/xor/pop esi, landing 166) while
    // the copy arm below early-returns 1, freeing
    // eax and leaving the copies to edx after the
    // flag store.  Volatile t kept.
    // B19R8: dose trim on the volatile retval
    // overshoot (B19R7 obj 163 -> 172 vs orig 166,
    // +6 over; first byte push ecx vs orig mov
    // dl,[ecx+0x96]).  Two trims, volatile retval
    // kept: (1) flag declared/initialised BEFORE
    // retval, restoring the orig entry order (flag
    // load in DL first, then the retval zero home);
    // R5 retval-first was inert on plain retval but
    // with the volatile slot it puts push ecx ahead
    // of the flag load.  (2) 12-byte struct vec copy
    // in the copy arm below instead of int-tmp
    // copies (struct copy was -4 vs int copies in
    // the plain forms, 159 vs 163).  Expected
    // 172 -> ~166.
    // B20R10: flag/tmp int union (float/int union
    // tmp B20R6 regressed obj 166 -> 178, jz disp
    // +0xe orig 8e obj 9a; every separate-tmp form
    // at 166 copies copy1 through eax, copies 2/3
    // edx, orig all three edx right after the dl
    // flag store).  One union home for the byte
    // flag and the dword copy tmp should seat the
    // tmp in the flag's own edx (dl just stored)
    // for copy1 too, restoring the 166 base with
    // mov eax,1 still split into copy3.  (B18R1
    // flag/copy union had volatile copies, which
    // confounded it; no volatile here.)
    // B20R10F: register on the flag/tmp union
    // itself (union alone left copy 1 through eax,
    // +0x3e/+0x44, copies 2/3 edx).  A register
    // claimant for the union home should seat it in
    // edx outright -- flag in dl at entry, tmp in
    // edx for copy 1 right after the dl flag store,
    // as orig -- instead of colouring copy 1's tmp
    // into the then-free eax.
    register union { unsigned char flag; unsigned int tmp; } u; // B20R11: unsigned tmp
    u.flag = m_96;
    // B19R9: register self alias + int-tmp copies
    // below (R8 flag-first + struct copy obj 170
    // vs orig 166: volatile retval took a stack
    // slot push ecx / mov [esp],0 / mov eax,[esp]
    // instead of orig push esi / xor esi,esi /
    // mov eax,esi, +8, and the struct copy
    // addressed lea eax,[ecx+0x86] / add ecx,0x3a
    // instead of orig [ecx+disp] dword copies
    // through edx).  A register self alias is the
    // untried claimant: self must stay live in
    // ecx across the Method call (orig ecx/dl
    // preserved), seating the next callee-saved
    // claimant -- volatile retval -- in esi, and
    // int-tmp copies through self keep the orig
    // [ecx+0x86]->[ecx+0x3a] edx shape with mov
    // eax,1 between the third load and store.
    // Expected 170 -> ~166 if retval seats esi;
    // if volatile still slots, int copies may
    // overshoot to ~172 (informative wall).
    register CUnk0049DCC0 *self = this;
    // B19R10: plain register retval + retval=1
    // fallthrough in the copy arm below (R9 self
    // alias + volatile retval + early return 1:
    // obj 172 vs orig 166, volatile retval homed
    // in a stack slot push ecx/mov [esp],0/mov
    // eax,[esp] instead of orig push esi/xor
    // esi,esi/mov eax,esi).  The self alias is
    // kept as the ecx claimant; a plain retval
    // assigned 1 on one arm and returned at the
    // merged tail cannot be rematerialised as a
    // known constant on every path, so it should
    // take the callee-saved esi home (orig push
    // esi/xor esi,esi, mov eax,1 cloned epilogue
    // in the copy arm, mov eax,esi tail).  This
    // combo (self alias + fallthrough retval=1)
    // is untried: B18R10/R13 retval=1 forms had
    // no self alias and stayed 163.  Expected
    // 172 -> ~166 if retval seats esi, ~163 if
    // it still rematerialises (informative).
    register int retval = 0;
    // B18R7: plain retval + plain float field copies
    // (register retval + struct copy R5 and explicit
    // retval=0 else R6 both 159/166, memcpy R4 159,
    // int tmp copies R2/R3 161; retval never claimed
    // esi).  Orig push esi / xor esi,esi after the flag
    // load, copies through edx, mov eax,1 between the
    // third load and store, mov eax,esi epilogue: the
    // unadorned form lets retval stay live across the
    // Method call in esi and the float copies lower to
    // dword load/store pairs through edx.
    // B18R8: register retval WITH the R7 plain float
    // copies (register retval + struct copy R5 was
    // 159/166; plain copies + plain retval R7 161/166,
    // retval never claimed esi).  The combo should seat
    // retval in esi (orig push esi / xor esi,esi) while
    // copies go through edx.
    // B18R9: retval scoped inside the flag branch
    // (register retval outside R8 161/166, plain R7
    // 161, explicit else retval=0 R6 159; retval never
    // claimed esi because the compiler rematerializes
    // the known zero at the merged tail).  A branch-
    // scoped retval live across the Method call must
    // take a callee-saved register (orig push esi /
    // xor esi,esi, mov eax,esi epilogue), with the
    // outer path returning literal 0 into the same tail.
    // B18R10: retval=1 in the t>=d arm + single return
    // retval, with the R7 plain float copies (early
    // return 1 forms R3/R7-R9 all 161/166 = orig minus
    // push esi/xor esi/mov eax,esi; compiler rematerializes
    // the known zero).  B17 single-return retval=1 claimed
    // esi but copies interleaved; plain copies + retval=1
    // merged tail is the untried combo -- retval live
    // across the Method call and assigned 1 cannot be
    // rematerialized, so it must take esi, while the
    // known-1 path still emits mov eax,1 between the
    // third copy load and store as in orig.
    if (u.flag & 1) { // B20R10: flag/tmp union
        t *= self->m_98; // B19R9: self alias
        float d = self->Method0049D8D0();
        // B19R6: retval assigned the comparison
        // result and returned directly from the
        // copy arm (R5 decl-order inert, obj 163
        // vs orig 166 = push esi / xor esi,esi /
        // pop esi missing, copies through eax with
        // the flag store interleaved; every form
        // where retval only ever holds known 0/1
        // constants rematerialises it).  A retval
        // born from the t>=d materialisation is a
        // genuinely unknown value at the merge, so
        // it needs the callee-saved home orig has
        // (push esi / xor esi,esi at entry, mov
        // eax,1 in the copy arm where retval is
        // known 1, mov eax,esi / pop esi tail);
        // with eax reserved for that 1 the copies
        // go through edx after the flag store.
        // Volatile t kept.  Expected 163 -> 166.
        // B19R7: comparison assignment reverted (see
        // retval note above); plain t>=d test with
        // early return 1 in the copy arm.
        if (t >= d) {
            u.flag &= ~1; // B20R10: flag/tmp union
            self->m_96 = u.flag; // B19R9: self alias
            // B18R4: single 12-byte memcpy for the vec copy
            // (int tmp copies R2/R3 161/166, copies through
            // eax, retval never claimed esi).  The intrinsic
            // expansion is one block sequenced after the
            // flag store; with eax reserved for the return
            // 1 it should copy through edx (orig three
            // load/store pairs through edx, mov eax,1
            // between the third load and store) and leave
            // esi for retval.
            // B18R13: REVERT R12 early return 1 (163 ->
            // 161/166) back to retval=1 single return,
            // fresh lever is int-tmp dword copies (int
            // copies were only judged in the early-
            // return forms R2/R3 161; plain float
            // copies + retval=1 R10/R11 163/166).  Orig
            // copies are dword load/store pairs through
            // edx with mov eax,1 between the third load
            // and store and retval in esi (push esi /
            // xor esi,esi, mov eax,esi tail); spelling
            // the copies as int assignments forces that
            // dword form instead of x87 float copies.
            // B19R8: struct vec copy (trim (2) above).
            // B19R9: int-tmp dword copies through
            // self (orig mov edx,[ecx+0x86] / mov
            // [ecx+0x3a],edx x3, mov eax,1 between
            // third load and store; struct copy
            // addressed through eax/ecx+0x3a).
            // B19R11: barriers + single tmp + retval=1
            // split into the third copy (R10 obj = orig
            // 166 and retval finally seats esi -- push
            // esi / xor esi,esi / mov eax,esi tail all
            // match -- but the copy arm is rescheduled:
            // obj mov eax,[ecx+0x86] / fstp / and dl,0xfe
            // / mov [ecx+0x3a],eax / mov eax,[ecx+0x8e] /
            // mov [ecx+0x96],dl / mov edx,[ecx+0x8a] /
            // mov [ecx+0x42],eax / mov [ecx+0x3e],edx /
            // mov eax,1 vs orig and dl,0xfe / fstp / mov
            // [ecx+0x96],dl / three edx load/store pairs
            // in order, mov eax,1 between the third load
            // and store).  _ReadWriteBarrier (declared
            // above, unused since R4) pins the flag store
            // and each copy pair in source order; one
            // tmp variable for all three copies should
            // colour to edx, the register dl just freed;
            // retval=1 between the third load and store
            // reserves eax for the 1 exactly where orig
            // materialises it.  Same size expected.
            // B19R12: retval=1 moved BEFORE the first
            // copy (R11 barriers + single tmp + split
            // retval=1: same size 166, esi seated, copy
            // order/schedule orig, only 2 bytes off --
            // first copy through eax, orig edx; copies
            // 2/3 already edx).  With retval=1 split
            // into the third copy, eax is free during
            // copy 1 and the allocator colours tmp
            // there; copies 2/3 go edx because eax is
            // being reserved for the imminent 1.
            // Assigning retval=1 up front makes eax
            // live holding the 1 across all three
            // copies, forcing tmp to edx for copy 1
            // too, while the scheduler can still sink
            // the mov eax,1 to orig's slot between the
            // third load and store.  Same size
            // expected; risk inert (compiler
            // rematerialises the 1 at the tail and
            // copy 1 stays eax) or mov eax,1 stays
            // early (diff moves, size unchanged) --
            // then a register-tmp / decl-order
            // claimant is the remaining lever.
            // B19R14: register tmp + retval=1 back split
            // into the third copy (R12 retval=1 before
            // copies: same size, mov eax,1 stayed early
            // at +0x3d vs orig mov edx,[ecx+0x86] copy 1
            // -- eax reserved but the 1 did not sink).
            // R11 split form had only copy 1 through eax;
            // a register tmp claimant (dl just freed)
            // should colour edx for copy 1 while eax
            // stays free for the late mov eax,1.
            // B20R2: third-copy tmp3 declared FIRST,
            // before copy 1's tmp (register tmp
            // B19R14 inert: same size, copy 1 still
            // through eax +0x3e/+0x44, copies 2/3
            // edx). Decl-order is the allocator's
            // seating order: tmp3 as first claimant
            // should reserve eax for the third load
            // (orig mov eax,1 between that load and
            // its store), colouring tmp to edx for
            // copy 1 too. Assignment order and
            // barriers unchanged, size unchanged.
            // B20R4: register claimant swapped to
            // tmp below, tmp3 plain (tmp plain +
            // register tmp3 B20R3; copy1 still eax
            // vs orig edx). Sole register tmp may
            // colour edx while plain tmp3 loads
            // edx too, mov eax,1 between load/store.
            /* B20R15: register tmp3 in its copy-1 role
               (assignment-expression tmp3 B20R14 still
               colours copy 1 eax +0x3e/+0x44 vs orig edx,
               copies 2/3 edx; register was only ever on
               tmp3 back in B20R3 when tmp3 did copy 3
               alone and plain tmp did copy 1, and on the
               single-tmp form B19R14). Now tmp3 is the
               copy-1 claimant: a register hint should
               seat it in the just-freed edx (dl flag
               store) instead of the free eax, same size,
               barriers/retval split unchanged. */
            register int tmp3;
            _ReadWriteBarrier();
            // B20R3: tmp plain, register only on
            // tmp3 (tmp3-declared-first B20R2 inert:
            // copy1 still eax +0x3e/+0x44, copies
            // 2/3 edx). Sole register claimant tmp3
            // should reserve eax for third load /
            // mov eax,1, colouring plain tmp edx.
            // B20R5: pointer-typed tmp (register
            // int tmp B20R4, copy1 still eax vs
            // orig edx, same size). A void* claimant
            // is a different allocator class; dl
            // just freed by flag store, tmp should
            // colour edx for all copies.
            // B20R6: float/int union tmp (void* tmp
            // B20R5 inert: same size 166, copy 1
            // still eax vs orig edx, copies 2/3
            // edx). A tmp born as float (m_86/m_8a
            // load) and consumed as int (dword
            // store) is a different allocator
            // class from every int/void* form
            // tried; dl just freed by the flag
            // store, so the union tmp should
            // colour edx for copy 1 too, with
            // mov eax,1 still split into copy 3.
            // Risk: fld/fstp float copy (size
            // regress, informative) or inert.
            // B20R10: copies 1/2 through u.tmp, the
            // flag's union home (see u decl above).
            // B20R11F: copies 1/2 as assignment-
            // expression stores (unsigned u.tmp
            // B20R11 inert: copy1 still eax vs orig
            // edx +0x3e/+0x44, copies 2/3 edx). The
            // value-of-assignment store form is an
            // untried expression shape for the copy
            // tmp; it may colour u.tmp to the just-
            // freed edx (dl flag store) for copy 1
            // too, same size, barriers/retval split
            // unchanged.
            /* B20R12: copy 1 through tmp3, not u.tmp
               (assignment-expression u.tmp B20R11F
               inert: copy 1 still eax vs orig edx,
               copies 2/3 edx; tmp3's third-copy
               range already colours edx).  Giving
               tmp3 the first copy too extends that
               edx claimant profile to copy 1, while
               u.tmp keeps copy 2 only.  Same size. */
            /* B20R14: copy 1 as an assignment-expression
               store through tmp3, mirroring copy 2's
               form below (two-statement tmp3 B20R12
               still colours copy 1 eax +0x3e/+0x44 vs
               orig edx, copies 2/3 edx; assignment-
               expression was only tried through u.tmp
               B20R11F, never through tmp3).  Copy 2's
               value-of-assignment shape colours edx;
               giving copy 1 the same shape with the
               tmp3 claimant should colour it edx too,
               same size, barriers/retval split kept. */
            /* B20R16: retval=1 hoisted before copy 1
               with the inter-copy barriers removed --
               B19R12 hoisted retval=1 but kept the
               barriers, so mov eax,1 stayed pinned
               early; split-retval forms (incl. register
               tmp3 B20R15) leave EAX free during copy 1
               and it colours EAX (obj 81/41 vs orig
               91/51), copies 2/3 EDX once EAX is
               reserved for the 1.  Hoisting without
               barriers reserves EAX across all three
               copies (tmp to EDX for copy 1 too) while
               letting the scheduler sink mov eax,1 to
               orig's slot between the third load and
               store; the barrier after the flag store
               above still pins that store first, and
               int-store/float-load aliasing keeps the
               copy order.  Same size expected. */
            retval = 1;
            *(int *)&self->m_3a =
                (tmp3 = *(int *)&self->m_86);
            *(int *)&self->m_3e =
                (u.tmp = *(int *)&self->m_8a);
            tmp3 = *(int *)&self->m_8e; // B20R2
            *(int *)&self->m_42 = tmp3; // B20R2
            // B19R7: literal early return 1 (orig mov
            // eax,1 between the third copy load and
            // store, pop esi / ret 4; retval esi stays
            // the zero home for the other tails).
            // B19R10: retval=1 fallthrough to the
            // merged return (see retval note above);
            // compiler should clone the known-1
            // epilogue as orig mov eax,1 between the
            // third copy load and store + pop esi.
            // B19R12: retval=1 moved before copy 1 (above).
        } else {
            // B18R11: explicit retval=0 in the else arm
            // with the R10 retval=1 single-return form
            // (R10 same size, byte diff; explicit else
            // alone R6 was the early-return form,
            // 159/166).  Assigning retval on both arms
            // keeps it live across the Method call in
            // esi (orig push esi / xor esi,esi, mov
            // eax,1 between the third copy load/store,
            // mov eax,esi tail) instead of rematerial-
            // izing the known zero.
            float r = 1.0f / (d / t);
            // B19R9: self alias in the lerp arm too.
            self->m_3a = (self->m_86 - self->m_3a) * r + self->m_3a;
            self->m_3e = (self->m_8a - self->m_3e) * r + self->m_3e;
            self->m_42 = (self->m_8e - self->m_42) * r + self->m_42;
        }
    }
    return retval;
}

