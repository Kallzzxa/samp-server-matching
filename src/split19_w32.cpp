// TU-split isolation (batch 19 round 2, W32) for
// 0x0040f100 Fill: every in-place form in the
// 2472-line smallfuncs6 TU stuck at obj 77 vs orig 71
// (register/const/reference arr, register i/v,
// guarded do-while, member fastcall; B19R1 register
// i + plain arr inert, diff +0x22 second loop 6 bytes
// long, arr in a callee-saved register instead of
// orig ecx=arr / edx=p / eax=i with esi shrink-wrapped
// only inside loop 2). Body below is the current best
// form verbatim -- the ONLY new variable is TU
// context mass/neighbors.
// VC7.1 /O2 /Ob2 /GF /Gy /MT /EHsc; CI is the judge.
//
// CSVROWS
// samp-server,0x0040f100,?Fill@CUnk0040F100@@QAIXPAU1@@Z,src/split19_w32.cpp,

// B19R11: _ReadWriteBarrier declaration removed
// (R10 barrier inert, reverted below).

// 0x0040f100
struct CUnk0040F100 {
    char _pad[4];
    int m_4;
    char _pad2[0xc - 8];
    int *m_c;
    char _pad3[0x18 - 0x10];
    unsigned char m_b18;
    void __fastcall Fill(CUnk0040F100 *p);
};

// Round 9: revert R8 optimize("g",off) -- catastrophic
// (obj 142 vs orig 71: ebp frame, every local on the
// stack).  Back to plain /O2, but restructure: plain
// (non-volatile) arr local and ONE induction variable
// continuing across both loops (orig EAX is the index
// in both, ECX=arr, EDX=p throughout; the R8/R7 j-loop
// + volatile pointee pinned arr in ESI, obj 77).
// while (i >= 1) arr[i] = 11 - i keeps i live into the
// second loop head exactly as orig (cmp eax,1 right
// after the first loop, push esi / mov esi,11 /
// sub esi,eax inside).
// B18R8: __fastcall MEMBER (ref-alias R7 obj 83 vs
// orig 71; free fastcall forms 77). Orig ecx=[edx+c]
// first (ecx overwritten, never read), edx=p / eax=i
// throughout, esi only inside the second loop: ecx
// is an unused this, edx the p argument, so arr
// claims ecx instead of a callee-saved register.
// COORDINATOR mangling ?Fill0040F100@@YIXHPAUCUnk0040F100@@@Z
// -> ?Fill@CUnk0040F100@@QIXPAU1@@Z.
void __fastcall CUnk0040F100::Fill(CUnk0040F100 *p)
{
    // B18R2: const arr local + descending for loops
    // sharing i. No-arr form (R1) reloads m_c through
    // the stores; while+plain-arr was obj 77/71. A
    // const-qualified arr should pin ecx=[edx+c] for
    // the whole body with eax=i, edx=p, esi only
    // inside the second loop (mov esi,11/sub esi,eax).
    // B18R3: reference alias for p (const-arr and
    // plain-arr forms both obj 77/71). Orig keeps
    // edx=p / ecx=arr / eax=i with esi saved only
    // inside the second loop; accessing fields
    // through a reference may pin edx/ecx that way
    // instead of spilling arr to a callee-saved reg.
    // B18R4: register arr/i + while loops (reference
    // alias R3 and const/plain arr for forms obj 77
    // vs orig 71). Orig ecx=arr / edx=p / eax=i for
    // the whole body, esi pushed only inside the
    // second loop (mov esi,11/sub esi,eax): arr and
    // i are the two enregistered locals, p stays in
    // its fastcall EDX for the m_b18/m_4 reloads.
    // B18R5: register arr/i with for loops (register
    // + while R4 obj 77 vs orig 71; const/plain arr
    // for forms also 77). Orig ecx=arr / edx=p / eax=i
    // throughout, esi pushed only inside the second
    // loop (mov esi,11 / sub esi,eax): the for
    // increment placement may keep arr in ecx instead
    // of a callee-saved register.
    // B18R6: guarded do-while loops (register arr/i
    // for R5 and while R4 obj 77 vs orig 71). Orig
    // ecx=arr / edx=p / eax=i throughout, cmp eax,5
    // jl / body / dec eax / cmp eax,5 jge, then cmp
    // eax,1 jl / push esi / mov esi,11 / sub esi,eax
    // / store / dec / cmp eax,1 jge / pop esi: the
    // guard+do-while shape mirrors that rotation and
    // keeps esi shrink-wrapped inside the 2nd loop.
    // B18R7: reference alias for the arr field
    // (register arr/i + guarded do-while R6 obj 77
    // vs orig 71; const/plain arr and reference-to-p
    // forms also 77). Orig ecx=arr / edx=p / eax=i
    // throughout, esi pushed only inside the second
    // loop: binding arr as a reference to p->m_c may
    // keep the field value in ecx with p in edx and
    // no callee-saved spill for arr.
    // B18R12: i declared before arr, assigned after
    // the arr[0] store (register v R11 obj 77 vs
    // orig 71; arr-first in every prior form). Orig
    // ecx=[edx+c] / [ecx]=1000000 / eax=[edx+4] with
    // ecx=arr, edx=p, eax=i throughout and esi only
    // shrink-wrapped in loop 2: i-first declaration
    // may claim eax priority and leave ecx for arr
    // instead of a callee-saved arr.
    // B19R1: register i + plain arr + direct 11-i
    // store, no v local (register const arr R14 obj
    // 77 vs orig 71, diff at +0x22: second loop 6
    // bytes long, arr in callee-saved reg). Orig ecx=
    // arr / edx=p / eax=i throughout, esi shrink-
    // wrapped only for mov esi,11/sub esi,eax: hinting
    // i alone claims eax, leaving ecx for plain arr
    // and esi for the 11-i temporary.
    register int i;
    // B18R13: const arr with member fastcall + i-first
    // + register v (i-first R12 obj 77 vs orig 71;
    // const arr was pre-member R2, also 77). Orig ecx=
    // [edx+c] / [ecx]=1000000 / eax=[edx+4], ecx=arr /
    // edx=p / eax=i throughout, esi only shrink-wrapped
    // in loop 2: a const-qualified arr cannot be reseated,
    // so it may claim caller-saved ecx for the whole body
    // instead of a callee-saved register (+push/pop/mov).
    // B18R14: register const arr (const arr + member
    // fastcall + i-first + register v R13 obj 77 vs
    // orig 71; register arr/i was pre-member R4/R5,
    // also 77). Orig ecx=[edx+c] / [ecx]=1000000 /
    // eax=[edx+4], ecx=arr / edx=p / eax=i throughout,
    // esi only shrink-wrapped in loop 2 for 11-i:
    // register on the const arr in the member form
    // may claim caller-saved ecx for the whole body
    // instead of a callee-saved register (+push/pop).
    // B19R3: arr[0] store through the field before arr
    // is bound (orig ecx=[edx+c] / [ecx]=1000000 /
    // eax=[edx+4], ecx=arr / edx=p / eax=i throughout,
    // esi shrink-wrapped only in loop 2; arr bound
    // before the store in every prior form incl. the
    // inert TU split B19R2, obj 77 vs orig 71, arr in
    // a callee-saved register.  Shortening arr's live
    // range to start after the sentinel store should
    // let the CSE'd m_c load stay in caller-saved ecx
    // instead of claiming a callee-saved seat).
    // B19R4: i loaded before the sentinel store
    // and arr binding (store-first B19R3 inert,
    // obj 77 vs orig 71, obj opens mov eax,[edx+c]
    // at +0x1 vs orig mov ecx,[edx+c]: arr claims
    // eax first and is then spilled callee-saved).
    // Loading i=p->m_4 first claims eax for i, so
    // the m_c load that follows should seat arr
    // in ecx as orig (ecx=arr / edx=p / eax=i,
    // esi shrink-wrapped in loop 2 only), dropping
    // the callee-saved arr push/pop/mov (-6).
    // Scheduler may still reorder the loads to
    // orig ecx-first order once seats are fixed.
    // B19R5: arr bound FIRST, sentinel store, i loaded
    // after (B19R4 i-first inert obj 77 vs orig 71,
    // obj mov eax,[edx+4] first, arr spilled to
    // callee-saved esi with push/pop/mov; orig
    // mov ecx,[edx+c] / [ecx]=1000000 / mov eax,[edx+4],
    // ecx=arr throughout, esi shrink-wrapped in loop 2
    // only).  Arr-first was only tried with the tail
    // reading arr (below); combined with the
    // tail-through-field change arr's live range ends
    // at loop 2, so it should seat in caller-saved ecx
    // and v=11-i in shrink-wrapped esi.  Predict -6
    // toward orig 71.
    // B19R6: arr an array REFERENCE, tail through arr
    // again (B19R5 arr-first + tail-through-field
    // regressed 77->80 vs orig 71, obj push esi at
    // entry; orig mov ecx,[edx+c] / [ecx]=1000000 /
    // mov eax,[edx+4], ecx=arr throughout incl. the
    // tail store, esi shrink-wrapped in loop 2 only).
    // A reference-to-array cannot be reseated and its
    // address is materialised once -- unlike the
    // int*& field alias (B18R7) or register const arr
    // (B18R14), both 77 -- so it should seat in
    // caller-saved ecx with no callee-saved push/pop.
    // Predict -6..-9 toward orig 71.
    // B19R12: identified verbatim upstream --
    // sqlite3DefaultRowEst (src/sqlite/sqlite3.c):
    // unsigned *a = pIdx->aiRowEst; a[0]=1000000;
    // for(i=pIdx->nColumn;i>=5;i--) a[i]=5;
    // while(i>=1){ a[i]=11-i; i--; }
    // if(pIdx->onError!=OE_None) a[pIdx->nColumn]=1;
    // Adoption row reported (sqlite3.c /Ob1, like
    // _utf8ToUnicode neighbours); this mirror is
    // reshaped to the upstream body as fallback:
    // plain unsigned* arr (was int array-reference),
    // for-loop 1 (was guarded do-while), while-loop
    // 2 below (was guarded do-while + post-decrement
    // store, R11 still obj 77 vs orig 71, loop 2
    // IV-reduced +6).  The unsigned pointee + for/
    // while pairing is the untried combination with
    // exact seats; /Ob1 in the adoption TU is what
    // stops the 11-i induction reduction in orig.
    unsigned int *arr = (unsigned int *)p->m_c;
    arr[0] = 1000000;
    for (i = p->m_4; i >= 5; i--) {
        arr[i] = 5;
    }
    // B19R7: second loop as an explicit goto loop
    // (R6 array-reference arr obj 77 vs orig 71 but
    // seats now exact -- ecx=arr, edx=p, eax=i, esi
    // shrink-wrapped in loop 2; the only diff is
    // loop 2 strength-reduced: obj mov esi,11 /
    // sub esi,eax peeled before a jmp+lea pad, then
    // store / dec eax / inc esi induction; orig
    // recomputes mov esi,11 / sub esi,eax at the
    // loop head every iteration, dec/cmp/jge head).
    // A goto loop is not a structured loop for the
    // induction-variable optimizer, so 11-i should
    // recompute at the head as orig.  Predict -6
    // toward orig 71.
    while (i >= 1) { // B19R12: upstream while (see above)
            // B18R10: named v for 11-i (member fastcall +
            // guarded do-while R9 obj 77 vs orig 71; arr
            // took a callee-saved reg). Orig ecx=arr /
            // edx=p / eax=i throughout, esi pushed only
            // inside the second loop (mov esi,11 / sub
            // esi,eax / store / pop esi): a v local live
            // only in this loop body claims shrink-wrapped
            // esi, freeing ecx for arr.
            // B18R11: register v (named v R10 obj 77
            // vs orig 71; register arr/i pre-v also
            // 77). Orig ecx=arr / edx=p / eax=i, esi
            // pushed only inside the second loop for
            // mov esi,11 / sub esi,eax: register on
            // the short-lived v may claim shrink-
            // wrapped esi for v, freeing ecx for arr
            // instead of a callee-saved arr.
            // B19R8: volatile-pointee store in loop 2
            // only (goto loop R7 obj 77 vs orig 71,
            // seats exact ecx=arr/edx=p/eax=i/esi
            // shrink-wrapped, but 11-i strength-
            // reduced: mov esi,11 / sub esi,eax peeled
            // + jmp/lea pad, then store / dec eax /
            // inc esi; orig recomputes mov esi,11 /
            // sub esi,eax at the loop head every
            // iteration). A volatile store is an
            // observable access the induction-variable
            // optimizer should not strength-reduce
            // around, forcing the per-iteration
            // recompute; encoding [ecx+eax*4] is
            // unchanged. Predict -6 toward orig 71.
            // Risk: VC still IV-reduces the value
            // (inert 77) or reloads arr (then volatile
            // route closed; next is i type change).
            // B19R9: volatile store inert (obj 77,
            // IV reduction unchanged) -- dropped.
            // Register v born inside the loop body
            // instead: named/register v (B18R10/R11)
            // was only tried while arr sat in a
            // callee-saved register; with the R6
            // array-reference arr the seats are exact
            // (ecx=arr/edx=p/eax=i, esi shrink-wrapped
            // in loop 2), so an explicit v=11-i local
            // redefined at the loop head may claim
            // shrink-wrapped esi as a plain temp
            // (mov esi,11 / sub esi,eax / store / dec
            // / cmp / jge head) rather than being
            // recognised as a derived induction
            // variable of the bare expression.
            // Predict -6 toward orig 71; if still
            // IV-reduced, this is a wall (next idea
            // would be i type change).
            // B19R10: compiler barrier at the loop-2
            // head, register v kept (R9 register v
            // born in-body still IV-reduced: obj 77
            // vs orig 71, mov esi,11 / sub esi,eax
            // peeled + eb03 jmp / 8d4900 lea pad,
            // then store / dec eax / inc esi; orig
            // recomputes mov esi,11 / sub esi,eax at
            // the head every iteration, store / dec
            // / cmp / jge head, no pad/inc).  Volatile
            // store (R8), goto loop (R7) and named/
            // register v (R9, B18R10/R11) all failed
            // to stop the induction transform; a
            // barrier inside the loop body is an
            // ordering fence the loop optimizer
            // should not strength-reduce or peel
            // across, forcing per-iteration 11-i
            // recompute at the head.  Barrier emits
            // no code.  Predict -6 toward orig 71;
            // if inert, loop-2 IV reduction is a wall
            // (next would be i type change).
            // B19R11: barrier+v+goto REVERTED (R10
            // barrier inert, obj still 77 vs orig 71,
            // same peeled mov esi,11/sub esi,eax +
            // eb03 jmp/8d4900 lea pad + inc esi).
            // New shape: post-decrement inside the
            // store statement, arr[i--] = 11 - i, in
            // a plain guarded do-while.  Every prior
            // form had i updated in the loop
            // condition/increment, a clean induction
            // variable the optimizer strength-reduces
            // 11-i into inc esi; tying i's update to
            // the store address expression should
            // block that recognition (and the peel),
            // forcing orig per-iteration mov esi,11 /
            // sub esi,eax / mov [ecx+eax*4],esi /
            // dec eax / cmp eax,1 / jge head.
            // Predict -6 toward orig 71.  Risk: VC7
            // evaluates the i-- before the RHS
            // (dec before sub, value/bytes off) or
            // still IV-reduces (inert 77, then this
            // is a wall; next would be i type change).
            arr[i] = 11 - i; // B19R12: upstream body
            i--;
    }
    // B19R6: tail store through arr again (orig
    // c7 04 81 .. [ecx+eax*4]=1 reuses ecx=arr, no
    // reload; the B19R5 field tail regressed to 80).
    if (p->m_b18) {
        arr[p->m_4] = 1;
    }
}
