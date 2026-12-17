// TU split (batch 19 round 2) from src/smallfuncs10.cpp:
// PAWN natives 0x00471c40 / 0x004774c0 moved verbatim into
// their own TU.  Both are entry-scheduling coin flips in
// the big TU (orig push ecx len slot / edx=amx / push ebx
// / ebx=params / ecx=params[k] / push esi / push edi /
// lea eax,[ebp+0xc]; obj loads params first in both,
// 471c40 obj 132 vs orig 130, 774c0 same size 135 byte
// mismatch at +0x5) after many in-TU copy/register/decl-
// order doses.  Fresh TU context is the new lever; body
// text unchanged this round so the dose is measurable.
// COORDINATOR units.csv rows (file column only):
// samp-server,0x00471c40,?Func00471C40@@YAHPAXPAH@Z,src/split10_natives.cpp,
// samp-server,0x004774c0,?Func004774C0@@YAHPAXPAH@Z,src/split10_natives.cpp,
#include <string.h>

extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)
extern int Helper00403100(void *amx, int addr, int *phys);
extern int Helper004031D0(int phys, int *len);
extern int Helper00403350(char *str, int phys, int a, int len);

struct CNetGameShared {
    void *m_0;
    void *m_4;
    void *m_8;
    void *m_c;
    void *m_10;
    void *m_14;
    char _pad[0x28 - 0x18];
    void *m_28;
    char _pad2[0x40 - 0x2c];
    void *m_40;
};

extern CNetGameShared *g_pNetGame;
extern void *g_pConsole;

// 0x00471c40
extern char g_buf00471C40[];

extern void Helper00495CC0(void *net, int v, const char *str);

struct CNet00471C40 {
    /* R139: authentic __cdecl varargs member tail
       (units.csv 0x495cc0 ?Wrap@@QAAXHPBDZZ; orig
       mov eax,[ebx+4] 0x471c9f, mov ecx,[g_pNetGame]
       0x471ca2, push esi/eax/ecx, call, add esp,0xc;
       obj 127 vs orig 130, len coalesces into dead amx
       home [ebp+8] dropping push ecx len slot 0x471c43/
       lea-mov [ebp-4]). Free-function Helper00495CC0
       mimic and thiscall member tail R80 both tried;
       __cdecl varargs member (hidden this pushed last)
       never. Hidden-this claimant reseeds frame coloring
       toward len claiming [ebp-4]. Confirm push ecx at
       +0x3, lea/mov [ebp-4], size 130; refute inert 127.
       Semantics/mangling unchanged, twin untouched. */
    void __cdecl Helper(int v, const char *str, ...);
};

/* R86: aggregate by-value amx parameter (top-level const
   params R85 rejected, obj 128 vs orig 130; len still
   coalesces into the dead scalar amx slot [ebp+8],
   dropping orig push ecx len slot at +0x3, lea
   eax,[ebp-4] for &len, mov eax,[ebp-4] reload and the
   lea esp,[ebp-0x10]/mov esp,ebp epilogue).  Every prior
   dose changed the len local (plain/volatile/array/ctor/
   functor/derived/block-scope/align/register) or the
   scalar amx home (volatile/const); none changed the
   amx home's kind.  A 4-byte POD struct by value keeps
   the identical stack layout (amx.p load mov edx,[ebp+8],
   params [ebp+0xc], lea eax,[ebp+0xc]) but makes
   [ebp+8] an aggregate parameter home (cf. regr16
   B19R10 aggregate-home seating), which len should not
   coalesce into, forcing its own [ebp-4] slot via
   push ecx.  Rejected top-level consts dropped.
   Mangling QAXPAH -> USAmx00471C40@@PAH, units.csv row
   must update in the same commit.  Twin untouched. */
struct SAmx00471C40 {
    void *p;
};

// B19R3: volatile amx parameter.  R2 TU-split was
// inert (obj 132 vs orig 130, entry loads params->eax /
// params[2]->edx first, mov ebx,eax extra).  Orig entry:
// mov edx,amx / push ebx / mov ebx,params / mov
// ecx,[ebx+8] / push esi,edi / lea eax,[ebp+0xc] / push
// eax,ecx,edx.  The volatile amx read is observable, so
// it should evaluate first into edx and rotate the arg
// registers to orig (ecx=params[2], eax=&params),
// dropping the mov ebx,eax.  Mangling PAX -> RAX.
// B19R4: plain amx again (volatile amx inert: obj
// entry still params->eax / params[2]->edx / lea
// ecx,&params / mov ebx,eax / mov eax,amx, obj 132
// vs orig 130 = the extra mov ebx,eax).  Named temps
// declared in orig load order (a=amx, p=params,
// addr=p[2]) as separate statements, plus a cptr
// local for the GetAddr out-pointer (orig lea
// eax,[ebp+0xc]: cptr shares the dead params slot,
// then mov ecx,[ebp+0xc] / mov edx,[ebp+0xc] reload
// it for StrLen/GetString) and the matched-twin
// nested if/else str shape (identical str=g_buf
// arms cross-jump to the single fail mov esi,buf).
// Separate statements should seat edx=a / ebx=p /
// ecx=addr / eax=&cptr in orig order and drop the
// mov ebx,eax.  Mangling RAX -> PAX (coordinator row).
// B19R7: top-level volatile params (goto shape R6 obj
// 129 vs orig 130; orig reloads the params slot for
// StrLen mov ecx,[ebp+0xc] and GetString mov
// edx,[ebp+0xc] after GetAddr overwrites it -- plain
// params may cache the phys value in a register and
// save a byte; volatile reads force the slot reloads,
// +1). Mangling: volatile ptr-to-int = plain PAH, no
// units.csv row change.
// R34: const amx parameter (obj 127 vs orig 130;
// len shares dead amx slot [ebp+8], dropping orig
// push ecx len slot + lea esp,[ebp-0x10]/mov
// esp,ebp epilogue; plain/volatile/array/ctor/
// functor/derived/block-scope len homes all
// slot-shared).  A top-level const parameter home
// is read-only in the symbol table, so the mutable
// address-taken len cannot coalesce into [ebp+8]
// and must claim [ebp-4] via push ecx (+3), while
// cptr still shares the non-const params slot
// [ebp+0xc] as orig.  Top-level const is dropped
// from the mangling: ?Func00471C40@@YAHPAXPAH@Z
// unchanged, no units.csv change.  Twin untouched.
// B19R9: twin-copy verbatim of matched 0x004774c0 (exact
// match R8, same TU): plain params (R7 volatile regressed
// 129 -> 127 vs orig 130), plain str (register str in
// every 127-129 form; twin plain str=ESI), cptr local
// sharing the dead params slot (orig lea eax,[ebp+0xc],
// mov ecx,[ebp+0xc] / mov edx,[ebp+0xc] reloads), nested
// if/else fallback arms cross-jumping to the single
// mov esi,g_buf label instead of goto fail/done. R4
// temps+cptr+nested was 127 but with register str and
// the member-call tail; free-function tail + plain str
// is the untried twin combination. Mangling RAH -> PAH,
// units.csv row in report.
/* R85: top-level const params too (const amx R34/R75 +
   align-len + register p + amx?str:str R83 still zero-gain;
   len slot-shares a dead param home, dropping orig push
   ecx len slot at +0x3, lea eax,[ebp-4], lea esp,[ebp-0x10]/
   mov esp,ebp epilogue). Const params was never tried: with
   BOTH parameter homes read-only in the symbol table, the
   mutable address-taken len cannot coalesce into either
   [ebp+8] or [ebp+0xc] and must claim [ebp-4] via push ecx,
   while &params still encodes lea eax,[ebp+0xc] and the
   phys reloads mov ecx/edx,[ebp+0xc], ebx=p for [ebx+4]/[ebx+8].
   Top-level const drops from mangling, no units.csv change. */
/* B20R88: const aggregate amx parameter (orig dedicated len slot push ecx 0x471c43, lea eax,[ebp-4] 0x471c5e; amx [ebp+8] dies after GetAddr 0x471c56; len coalesces into dead home). Const scalar void* amx R34/R85 rejected, aggregate by-value no const R86/R87 zero-gain; combination never tried: read-only aggregate home mutable address-taken len cannot coalesce into, forcing push ecx/[ebp-4]. Top const dropped from mangling. */
/* B20R100: register hint on the aggregate amx parameter, orig evidence push ecx len slot 0x471c43 before mov edx,[ebp+8] amx load 0x471c44, lea eax,[ebp-4] &len 0x471c5e, mov eax,[ebp-4] reload 0x471c68, lea esp,[ebp-0x10] epilogue (obj 127 vs orig 130, len coalesces into dead amx home [ebp+8]; every prior dose changed the len home -- plain/volatile/array/ctor/functor/derived/block-scope/align/register/union, copy/aggregate-init, __assume -- or the amx home kind -- volatile/const/aggregate/const-aggregate/const-ref wrapper -- but register was only ever hinted on locals str/len/p, never on the amx parameter itself). A register-hinted parameter is an enregister candidate with its own home in VC7.1's allocator, so the address-taken len should no longer coalesce into [ebp+8] and must claim [ebp-4] via push ecx, while amx.p still loads mov edx,[ebp+8] for GetAddr. Confirm: push ecx at +0x3, lea/mov [ebp-4], size 130; refute: inert at 127 (hint ignored for aggregate parameter) or amx enregistered changing the entry loads. Semantics/mangling unchanged (register not mangled), twin untouched. */
/* B20R106: register hint on the params parameter
   (orig 130B: push ecx len slot 0x471c43, mov
   edx,[ebp+8] amx, push ebx / mov ebx,[ebp+0xc]
   params in ebx body-wide, ecx=[ebx+8], tail
   eax=[ebx+4], params slot lea/reloaded as phys
   home lea eax,[ebp+0xc] / mov ecx,edx,[ebp+0xc];
   obj 127, len coalesces into dead amx home
   [ebp+8], dropping push ecx / lea eax,[ebp-4] /
   mov eax,[ebp-4] / lea esp,[ebp-0x10] epilogue;
   register hinted on amx R100 and on the p copy,
   never on the params parameter itself, and every
   len/amx home kind R95-R105 inert). A register-
   hinted parameter claimant reseeds entry
   colouring against register amx/p, aiming len
   onto its own [ebp-4]. Confirm: push ecx at +0x3,
   lea/mov [ebp-4], size 130; refute: inert at 127
   (hint ignored for address-taken parameter) or
   params enregistered dropping the slot reloads.
   Semantics/mangling unchanged (register not
   mangled), twin 0x004774c0 untouched. */
/* R144: optimize pragma dropped, plain-form completion (x scoped R108, g added R129, a layered, all inert on pre-plain skeleton; body plainified under xga: R140 plain macro, R141 goto, R142 plain locals, R143 plain formals; letter list leaves unlisted optimizations off, so unit still runs a reduced opt set vs orig). Orig 130: push ecx len slot 0x471c43, lea eax,[ebp-4] 0x471c5e, mov eax,[ebp-4] 0x471c68, lea esp,[ebp-0x10] epilogue; obj 127 len coalesces into dead amx [ebp+8]. Dropping pragma restores default opt set for this unit only (restore pragma before matched twin below remains, twin unaffected). Confirm: 130, push ecx at +0x3, lea/mov [ebp-4]; refute: inert 127 or size moves otherwise. */ /* B20R129: add g, x alone since R108 (obj 127 vs orig 130 len coalesces into dead amx [ebp+8], orig push ecx 0x471c43 len slot [ebp-4]; claimant axes inert, g never scoped). Confirm 130 push ecx +3; refute inert. */ /* B20R108: Pentium-Pro scheduling scoped to this unit (obj 127 vs orig 130, len coalesces into dead amx [ebp+8] dropping push ecx 0x471c43/lea-mov [ebp-4]/lea esp,[ebp-0x10]; claimant/home/condition axes R95-R107 inert, no optimize pragma ever in this TU). Entry is a scheduling coin flip: orig push ecx/mov edx,[ebp+8]/push ebx/mov ebx,[ebp+0xc]/mov ecx,[ebx+8]. Confirm push ecx +3, size 130; refute inert 127/size moves. Restored below, matched twin unaffected. */
int Func00471C40(const SAmx00471C40 amx, /* R143: plain params, register hints dropped (register amx R100 / register params R106 inert singly on pre-plain skeletons; plain macro R140 + goto R141 + plain locals R142 kept; obj127 len coalesces dead amx [ebp+8] vs orig push ecx len slot 0x471c43, lea eax,[ebp-4], lea esp,[ebp-0x10], ebx=params, edi=len+1). Unhinted formals reseat entry claimant colouring, may force len onto own [ebp-4]. Confirm 130 push ecx +0x3; refute inert 127. Const kept, mangling unchanged. */
                 int *params)
{
    // B18: direct amx/params, str declared before len
    // (matched 0x00473d50 shape; orig push ecx len slot,
    // edx=amx, ebx=params live for the tail params[1],
    // ecx=params[2], lea eax,[ebp+0xc]; a/p copies were
    // obj 129 vs orig 130).
    // R2: p copy only (orig ebx=params retained for
    // the tail [ebx+4] despite &params being written
    // by Helper00403100, edx=amx direct) plus nested
    // n=len+1 alloca form of matched 0x00477550 (orig
    // lea edi,[eax+1] retained for push edi; B18
    // direct params + combined && was obj 129/130
    // scheduling, a/p copies 129 vs orig 130).
    // R3: playerid scalar saved before GetAddr
    // overwrites params, no p copy (orig ebx=params,
    // ecx=[ebx+8], tail eax=[ebx+4]; p copy was
    // obj 132 vs orig 130).
    // R4: direct params with the nested n=len+1 form
    // (orig ebx=params retained for tail [ebx+4] despite
    // &params written by Helper00403100; playerid scalar
    // was same size 130, byte mismatch; direct+combined
    // && was 129, p copy+nested was 132).
    // R6: register str + free-function tail below (orig
    // ebx=params, esi=str, eax=[ebx+4], ecx=g, push
    // esi/eax/ecx, call; member-call tail obj 127/130).
    // R7: plain str with the free-function tail
    // (orig ebx=params, edi=n, esi=str, eax=[ebx+4],
    // ecx=g, push esi/eax/ecx; register str + free
    // tail same size 130, byte mismatch).
    // R8: len declared before str (orig push ecx len
    // slot, ebx=params, edi=n, esi=str, eax=[ebx+4],
    // ecx=g, push esi/eax/ecx; str-before-len free-
    // tail form same size 130, byte mismatch).
    // B18R9: register str initialized to the fallback
    // buffer up front, no else assignments (orig ebx=
    // params, edi=n, esi=str, mov esi,buf at the shared
    // fail label, eax=[ebx+4], ecx=g, push esi/eax/ecx;
    // plain str + else assignments same size 130, byte
    // mismatch).  The initializer should sink to the
    // fail path in ESI.
    // R10: goto fail label shape, plain str (orig ebx=
    // params, edi=n, esi=str, mov esi,0x4fc400 only at
    // the shared fail label, jmp over it on success,
    // eax=[ebx+4], ecx=g, push esi/eax/ecx; register
    // str pre-initialized to the buffer obj 131 vs
    // orig 130).  The explicit label may place the
    // fallback store exactly at the fail target.
    // R11: register str with the goto fail shape (orig
    // ebx=params, edi=n, esi=str, mov esi,0x4fc400 at
    // the fail label, eax=[ebx+4], ecx=g, push
    // esi/eax/ecx; plain str + goto same size 130,
    // byte mismatch).  The hint may claim the ESI
    // home across the alloca and the tail call.
    // B18R12: str declared before len under the
    // register+goto shape (orig push ecx len slot,
    // edx=amx, push ebx, ebx=params, ecx=params[2],
    // push esi, push edi, lea eax,[ebp+0xc]; R11
    // len-first same size 130, byte mismatch).
    // Declaration order may fix the push scheduling.
    // B18R13: p copy of params + plain str in the
    // matched-neighbor nested if/else shape (orig
    // push ecx len slot, edx=amx, push ebx, ebx=
    // params retained for tail eax=[ebx+4] despite
    // &params being overwritten by Helper00403100,
    // ecx=[ebx+8], edi=n, esi=str, mov esi,0x4fc400
    // at the shared fail label, push esi/eax/ecx;
    // R12 register str + goto shape reading the
    // overwritten params[1] same size 130, byte
    // mismatch).  The p copy is the ebx home orig
    // reads the tail playerid from; the nested else
    // assignments are the matched 0x00477550 shape
    // with the buffer as the fallback.
    // B18R14: revert the R13 p-copy + nested
    // if/else (obj 132 vs orig 130, regression from
    // same-size) to the R12 register str + goto
    // shape, str declared before len, direct params
    // (orig push ecx len slot, edx=amx, push ebx,
    // ebx=params retained for tail eax=[ebx+4]
    // despite &params being overwritten by
    // Helper00403100, ecx=[ebx+8], edi=n, esi=str,
    // mov esi,0x4fc400 at the shared fail label,
    // jmp over it on success, push esi/eax/ecx).
    // B19: p copy of params under the retained R12/R14
    // register str + goto shape (R14 direct params same
    // size 130, byte mismatch at +0x5: obj loads params
    // into ECX first; orig push ecx len slot / edx=amx /
    // push ebx / ebx=params / ecx=[ebx+8] / push esi /
    // push edi / lea eax,[ebp+0xc], tail eax=[ebx+4]
    // despite &params overwritten; R13 p copy + nested
    // else was 132, p copy + goto never tried).  The
    // copy is the ebx home orig reads params[2]/[1]
    // from and should fix the entry push scheduling.
    // B19R6: register str + goto fail/done shape under
    // the R5 named temps + &params direct (nested
    // if/else cross-jump R5 obj 129 vs orig 130; goto
    // shape was 130 same-size in R14 but with direct
    // params entry rotation -- temps fix the entry,
    // explicit fail label + jmp over it is the orig
    // layout: jle fail / jz fail / GetString / jmp
    // tail / fail mov esi,buf, and may restore +1).
    // B19R10: len declared before str (R9 twin-copy
    // obj 127 vs orig 130; entry/body/tail identical
    // except len shares the dead amx slot [ebp+8] --
    // lea eax,[ebp+8] / mov eax,[ebp+8] -- so obj
    // drops orig push ecx len slot at +0x3 and the
    // exit mov ebp,esp, lea -0xc vs orig -0x10).
    // Twin 0x004774c0 keeps len in its own slot only
    // because its tail reloads amx; here amx is dead
    // after GetAddr, so declaration order is the
    // lever: len first should claim [ebp-4] with
    // push ecx before mov edx,amx (+3 to 130).
    // B19R11: volatile len, single read into n
    // (R10 len-before-str inert, obj 127 vs orig
    // 130; R9 diagnosis: len shares the dead amx
    // slot [ebp+8], dropping orig push ecx len
    // slot and the exit mov ebp,esp with lea
    // esp,[ebp-0x10]).  A volatile len must claim
    // its own [ebp-4] slot (push ecx at entry,
    // lea eax,[ebp-4] for &len, mov eax,[ebp-4]
    // reload after StrLen -- all orig shapes) and
    // restores the -0x10 frame + mov ebp,esp
    // epilogue: +1 +2 = +3 to 130.  Single read
    // (n = len, test n, ++n) avoids a second
    // volatile load orig does not have; n should
    // seat in edi as lea edi,[eax+1].  Twin
    // 0x004774c0 below untouched.  No mangling /
    // units.csv change (local only).
    // B19R12: plain len again + amx live-range
    // extension at the tail (R11 volatile len
    // REGRESSED 127 -> 125 vs orig 130: len STILL
    // shares the dead amx slot [ebp+8] -- lea
    // eax,[ebp+8] for &len, mov esi,[ebp+8] -- and
    // the volatile read flipped n/str to esi/edi
    // vs orig edi/esi; volatile does not claim a
    // slot in VC7.1).  Root cause is slot sharing
    // with the dead amx param, so instead keep
    // amx nominally live until the tail call via
    // a comma use in the str argument: len's live
    // range then overlaps amx's and cannot reuse
    // [ebp+8], forcing orig push ecx len slot,
    // lea eax,[ebp-4], mov eax,[ebp-4], lea
    // esp,[ebp-0x10] + mov ebp,esp epilogue (+3
    // to 130), with plain len restoring n=edi /
    // str=esi as in R9.  The comma use should emit
    // no code; risk VC7.1 front-end drops it
    // before liveness (then inert at 127, next
    // dose len[1] array / amx?str:str).  Twin
    // 0x004774c0 below untouched.  No mangling /
    // units.csv change.
    // B19R14: len as a 1-element array (R12 comma amx
    // liveness inert, obj 127 vs orig 130; len shares
    // dead amx slot [ebp+8], dropping orig push ecx
    // len slot + mov ebp,esp epilogue). An array
    // local is address-taken aggregate storage that
    // cannot share a parameter slot, forcing its own
    // [ebp-4] slot: push ecx, lea eax,[ebp-4], frame
    // -0x10, +3 to 130. Twin 0x004774c0 untouched.
    // B20R2: len as ctor-initialized struct temp
    // (len[1] array B19R14 inert, obj 127 vs orig
    // 130; len still shares dead amx slot
    // [ebp+8], dropping orig push ecx len slot +
    // mov ebp,esp epilogue). An array local could
    // still slot-share; a ctor call node is
    // sequenced at the declaration like a real
    // call, so the aggregate must claim its own
    // [ebp-4] slot: push ecx, lea eax,[ebp-4],
    // frame -0x10, +3 to 130. Twin untouched.
    struct SLen00471C40 {
        volatile int v; /* B20R17: volatile member (see below) */
        // Dose: empty ctor again (B20R5 direct params
        // finally claimed len's own [ebp-4] slot --
        // push ecx, lea eax,[ebp-4], frame -0x10 --
        // but obj overshot 137 vs orig 130, sole
        // non-reloc diff mov DWORD PTR [ebp-4],0,
        // the 7B v(0) store from B20R3, dead because
        // Helper004031D0 overwrites &len.v). Dropping
        // only the member initializer keeps the
        // aggregate/ctor node, direct params and
        // amx?str:str liveness that seat the slot,
        // and should remove exactly those 7B. Twin
        // 0x004774c0 untouched.
        SLen00471C40() {}
    };
    /* B20R27: SLenGet struct + lg declared as the
       FIRST local, before str and the a/p/addr temps
       (obj 129 vs orig 130, -1 = orig's 1B push ecx
       len slot at +0x3; the empty-ctor lg B20R26 was
       declared after GetAddr, when amx/a were already
       dead, so lg still slot-shared the dead amx slot
       [ebp+8] -- as did every len home declared after
       the temps: plain/volatile/array/SLen/functor
       forms B19R10-B20R25).  A ctor node sequenced at
       the very first declaration point, before any
       temp copy kills amx, ties lg to the first frame
       slot in declaration order: push ecx at entry,
       lea eax,[ebp-4] for &l, exactly +1 -> 130.
       Declaration placement of the ctor object at
       function top was never tried (B20R15 moved only
       a plain SLen after the temps).  Body, temps,
       twin statement form and tail unchanged. */
    struct SLenGet00471C40 {
        int l;
        /* B20R26: empty user-defined ctor on the named
           functor object (obj 129 vs orig 130, -1 =
           orig's 1B push ecx len slot).  The named lg
           (B20R25) still slot-shares the dead amx slot
           [ebp+8] because it is a trivially-constructed
           aggregate whose first use is after GetAddr.
           A user ctor node is sequenced at the lg
           declaration like a real call (the mechanism
           that seated SLen at [ebp-4] under B20R5,
           minus its v(0) store), so lg must claim its
           own frame slot: push ecx at entry, lea
           eax,[ebp-4] for &l, exactly +1.  Empty body
           emits no store; prior functor shapes (scalar
           local, by-value/by-ref temporary, named
           trivial object) never had a ctor node. */
        SLenGet00471C40() {}
        /* B20R24: return-by-reference functor -- the
           stateful member-storage temp (B20R22) finally
           homed len in frame storage but overshot obj
           136 vs orig 130 (+6, prefix +0x3 orig 51 push
           ecx vs obj 8b), and dropping the amx ternary
           (B20R23) was inert, so the +6 is the by-value
           return copy out of the temporary (reload l,
           store to a second len home, extra entry mov)
           on top of the member slot claim. Returning
           int& to the member lets len alias the
           temporary's own [ebp-4] home directly: same
           member-storage claim that seats push ecx at
           +0x3, no second copy. Prior helper shapes were
           scalar-local functor (B20R18, slot-shared,
           127) and by-value member functor (B20R22/23,
           136); reference return was never tried. The
           temporary lives to the end of the full
           expression, so the int& read is valid C++03. */
        __forceinline int &operator()(int phys)
        {
            Helper004031D0(phys, &l);
            return l;
        }
    };
    /* B20R29: lg via a derived struct (obj 129 vs orig 130, -1 = orig push ecx len slot; plain/volatile/array/SLen/functor/named-ctor-object len homes B19R10-B20R28 all slot-shared dead amx [ebp+8]). Inheritance layout never tried: lg is now a derived-class object whose ctor chain (derived + base SLenGet) is sequenced at the first declaration, and len binds to the inherited member lg.l at offset 0, so accesses encode identically. The base-subobject construction node may make VC7.1 home lg in its own [ebp-4] frame slot (push ecx at entry, lea eax,[ebp-4] for &len) instead of reusing the dead amx parameter slot, exactly +1 -> 130. Empty ctors emit no store; body/temps/tail unchanged, twin untouched. */
    struct SOuter00471C40 : SLenGet00471C40 { SOuter00471C40() {} };
    /* B20R93: len copy-initialized from amx.p (orig 130B: push ecx len slot at 0x471c43 before mov edx,[ebp+8] amx, lea eax,[ebp-4] for &len, mov eax,[ebp-4] reload, lea esp,[ebp-0x10]/mov esp,ebp epilogue; obj 127, len coalesces into dead amx home [ebp+8] because its first write is Helper004031D0 after amx dies). Every prior dose changed len/amx home kind (plain/volatile/array/ctor/functor/derived/align/register, const/aggregate/const-ref amx, wrapper R89-R92) but len was always uninitialized, so its live range started after amx ended. Copy-init writes the len home while amx is still live for GetAddr, and the initializer is observable to the &len callee so it cannot be deleted: len interval now overlaps amx, forcing its own [ebp-4] slot, ideally push edx reusing the amx load for the slot claim. Confirm: own len slot at [ebp-4], size toward 130, lea/mov [ebp-4] shapes; refute: initializer deleted/inert at 127, or extra store overshoots. Value is overwritten by Helper004031D0 before any read here; mangling unchanged, twin untouched. */
    /* B20R103: pointer-typed len home (orig 130B: push ecx len slot 0x471c43 before mov edx,[ebp+8] amx load, lea eax,[ebp-4] &len 0x471c5e, mov eax,[ebp-4] reload 0x471c68, lea esp,[ebp-0x10]/mov esp,ebp epilogue; obj 127, len coalesces into dead amx home [ebp+8]). Prior claimant types for the len home: int scalar/volatile/array, ctor/functor/derived aggregates, union-with-int-member R95-R99, align/register hints, copy/aggregate init, __assume, register/const/aggregate amx R100, direct calls R101 -- a pointer-typed home was never tried (pointer only as wrapper parameter R94). The union's first member is now void* initialized directly from amx.p (same init store), len binds via (int&) cast, all uses unchanged. A pointer claimant may be homed as an address-valued local that cannot merge with the aggregate amx parameter home, forcing its own [ebp-4] slot via push ecx. Confirm: push ecx at +0x3, lea/mov [ebp-4], size 130; refute: inert at 127 (claimant type ignored by slot sharing). Semantics/mangling unchanged, twin untouched. */
    union ULen00471C40 { void *v; char b[4]; }; /* B20R95: len homed in a union, bound via reference (obj 127 vs orig 130, len coalesces into dead amx home [ebp+8], dropping orig push ecx len slot at 0x471c43, lea eax,[ebp-4] at 0x471c5e, mov eax,[ebp-4] reload and -0x10 frame; plain/volatile/array/ctor/functor/derived/block-scope/align/register len, copy-init R93 and pointer-wrapper R94 all inert). A union is an aggregate home kind never tried, and the reference bind ties len to that aggregate's storage from the first declaration, before amx dies at GetAddr, so it should claim its own [ebp-4] slot via push ecx instead of reusing [ebp+8]. Confirm: push ecx at +0x3, lea/mov [ebp-4], size 130; refute: inert at 127 or reference materialises a pointer store. Semantics/mangling unchanged, twin untouched. */
    register int len; /* R157: register hint on address-taken len under plain skeleton (obj 129 vs orig 130, len coalesces dead amx home; register str R153, register n R154, direct-init p R155, const direct-init p R156 inert, register len only pre-plain; orig push ecx len slot 0x471c43, lea eax,[ebp-4] and-len 0x471c5e, mov eax,[ebp-4] reload 0x471c68, lea esp,[ebp-0x10] epilogue, ebx=params, edi=len+1). Address-taken register local must home in memory but claims own frame slot. Confirm size 130 with push ecx and ebp-4 traffic; refute inert 129 or size moves. Same calls/order, mangling unchanged. */ /* R140: plain amx_StrParam macro form (obj 127 vs orig 130 len coalesces dead amx home; plain macro only pre-aggregate-amx/pre-varargs-tail, combo with R86 aggregate + R139 varargs tail untried). Orig push ecx len slot 0x471c43 [ebp-4], cell overwrites params home, edi=len+1, ebx=params tail. Confirm 130 push ecx +0x3 lea esp,[ebp-0x10]; refute 127/132. */
    register char *str; /* R142: plain locals */ /* R153: register str restored under plain skeleton (plain locals R142 dropped hints; register str only pre-plain B20R111 inert127, never with register p R151 + amx-ternary R152 that reached obj129 vs orig130). Orig MOV ESI,ESP 0x471c82, TEST ESI/JZ fail, MOV ESI,0x4fc400 fail arm, PUSH ESI tail -- str=ESI no slot. Confirm=129->130, push ecx len slot +0x3, lea/mov [ebp-4], lea esp,[ebp-0x10]; refute=inert129/str spills. Twin untouched. */ /* B20R111: register str claimant under current base (orig 130B push ecx len slot, lea/mov [ebp-4], obj 127 len coalesces into dead amx home; len/amx/params/p/n claimants R95-R110 inert, str plain throughout, register str only pre-aggregate shapes). Orig homes str in esi no slot: mov esi,esp 0x471c82, test esi/jz fail, mov esi,0x4fc400 fail arm, push esi tail; remaining unhinted callee-saved home reseeds colouring aiming len onto [ebp-4]. Confirm push ecx, lea/mov [ebp-4], esi=str, size 130; refute inert 127 or str spills/rotates n off edi. Twin untouched. */
    /* B20R76: register len (R75 const-amx + exact twin
       shape still zero-gain; every prior len home --
       plain/volatile/array/ctor/functor/derived/block-
       scope -- slot-shared the dead amx slot [ebp+8],
       dropping orig push ecx len slot at +0x3, lea
       eax,[ebp-4] for &len, mov eax,[ebp-4] reload and
       the lea esp,[ebp-0x10]/mov esp,ebp epilogue).
       A register-hinted local whose address is taken
       for Helper004031D0 must be homed in memory, but
       the hint marks it as an enregistered candidate
       with its own frame slot in VC7.1's allocator,
       unlike a plain address-taken local that coalesces
       into a dead parameter slot; register len was
       never tried in any prior shape.  If CI gains
       push ecx at +0x3 / size 130, confirmed; if inert
       at the R75 size, the hint is ignored for
       address-taken locals and refuted.  Body, temps,
       cptr, tail and twin 0x004774c0 unchanged. */
    /* w67: align(4) len declaration moved above str */ /* B20R78: align-spec len (register hint R76 + &params R77 zero-gain; len still slot-shares dead amx [ebp+8], dropping orig push ecx len slot at +0x3, lea eax,[ebp-4] for &len, mov eax,[ebp-4] reload, lea esp,[ebp-0x10]/mov esp,ebp epilogue). R77 proved __declspec(align) on a local forces explicit ebp-anchored frame allocation (RunUpdateCycle); align(4) is len's natural alignment so no and esp,-8 should emit, but an align-specified local cannot coalesce into a parameter slot, aiming push ecx at +0x3 / size 130. Align-spec on len never tried (plain/volatile/array/ctor/functor/derived/block-scope/register all slot-shared). Twin 0x004774c0 untouched. */
    /* R79: direct amx/p[2] in the GetAddr call, a/addr/
       cptr temps dropped (matched 0x00473090/0x00477550
       shape; temps killed amx early so align-len still
       slot-shared [ebp+8], dropping orig push ecx len
       slot; unreferenced cptr also colored the frame).
       register p retained for tail [ebx+4]. */
 /* R154: register n restored on plain skeleton (plain n since R142, register n only pre-plain R109, never with register p R151 + amx-ternary R152 + register str R153); orig lea edi,[eax+1] 0x471c72, edi=n live across alloca/GetString to push edi 0x471c8b, push ecx len slot 0x471c43; confirm=130, push ecx +0x3, lea/mov [ebp-4], lea esp,[ebp-0x10]; refute=inert 129 or n leaves edi */ /* R148: n declared with len/str/p before the helper calls, assigned after StrLen below (obj 127 vs orig 130, len coalesces into dead amx home [ebp+8]; n born before branch R104, register/unsigned/const n and every len/amx home kind inert, but n declaration position was always after both calls). Orig edi=n (lea edi,[eax+1] 0x471c72) is a distinct claimant overlapping len/str across alloca/GetString to push edi 0x471c8b; declaring n in the entry claimant set reseeds slot colouring before amx dies, aiming len onto its own [ebp-4]. Confirm push ecx +0x3, lea/mov [ebp-4], size 130; refute inert 127. Semantics/mangling unchanged, twin untouched. */
    register int *const p(params); /* R156: const direct-init p (129 vs orig 130; const p only pre-plain R112, direct-init R155, never combined with register str R153/register n R154/amx-ternary R152). Orig push ecx len slot 0x471c43, mov ebx,[ebp+0xc] 0x471c48 params held body-wide, ecx=[ebx+8] 0x471c4b, tail eax=[ebx+4] 0x471c9f despite &params overwritten, lea/mov [ebp-4] 0x471c5e/68, lea esp,[ebp-0x10] epilogue. Confirm=130, push ecx +0x3, lea/mov [ebp-4]; refute=inert 129. Semantics identical (p write-once), mangling unchanged, twin untouched. */ /* R155: direct-init register p (obj129 vs orig130, copy-init every form direct-init never; orig push ecx 0x471c43 mov ebx,[ebp+0xc] 0x471c48 lea eax,[ebp-4] 0x471c5e). Confirm 51 at +3 8d45fc size130; refute inert129. Semantics identical. */ /* B20R151: register p restored under plain-form skeleton R142-R150 (obj 127 vs orig 130, len coalesces into dead amx [ebp+8]; register/const p only pre-plain R112). Orig ebx=params body-wide 0x471c48, ecx=[ebx+8] 0x471c4b, tail eax=[ebx+4] 0x471c9f, push ecx len slot 0x471c43, lea/mov [ebp-4] 0x471c5e/68, lea esp,[ebp-0x10] epilogue. Confirm 130 push ecx +0x3, lea/mov [ebp-4]; refute inert 127. Same values/order, mangling unchanged, twin untouched. */ /* B20R112: const p claimant, register kept (orig 130B: push ecx len slot 0x471c43, mov ebx,[ebp+0xc] params 0x471c48 held body-wide, ecx=[ebx+8] 0x471c4b, tail eax=[ebx+4] 0x471c9f despite &params overwritten; obj 127, len coalesces into dead amx home [ebp+8] dropping push ecx/lea-mov [ebp-4]/lea esp,[ebp-0x10]; register str R111, const n R110, register/const amx+params all inert, p itself only ever register-hinted). Write-once const pins the single ebx home and reseeds claimant colouring against len/str/n, aiming len onto its own [ebp-4]. Confirm: push ecx at +0x3, lea/mov [ebp-4], size 130; refute: inert at 127. Semantics/mangling unchanged (local), twin 0x004774c0 untouched. */
    /* R33: authentic amx_StrParam macro shape --
       do { cell *amx_cstr_; int amx_length_; ... }
       while (0) with cptr/len declared inside the
       block (obj 127 vs orig 130; plain/volatile/
       array/ctor/functor/derived/early-ref/early-
       plen len homes all slot-shared the dead amx
       slot [ebp+8], dropping orig push ecx len
       slot + lea esp,[ebp-0x10]/mov esp,ebp
       epilogue).  Block-scope locals are homed by
       the block frame layout at entry, not by
       parameter-slot reuse, so len should claim
       its own [ebp-4] slot (push ecx at +0x3, lea
       eax,[ebp-4] for &len, mov eax,[ebp-4]
       reload) while cptr still shares the dead
       params slot [ebp+0xc] (orig lea
       eax,[ebp+0xc], mov ecx/edx,[ebp+0xc]
       reloads).  Nested if/else str shape, temps
       and tail unchanged; twin untouched. */
    /* B20R74: cptr homed in the params parameter slot
       inside the R33 do-block (drop the separate cptr
       local). Orig: lea eax,[ebp+0xc] for the GetAddr
       out-pointer, then mov ecx,[ebp+0xc] reload for
       StrLen and mov edx,[ebp+0xc] for GetString --
       the phys pointer lives in the dead params slot,
       while ebx=p copy preserves params[1] for the
       tail [ebx+4] and len claims [ebp-4] via push ecx.
       &params forms predate the do-block macro shape
       (R14 same-size byte mismatch, direct params);
       a separate block-scope cptr local can claim its
       own slot / share the amx slot instead. Passing
       &params here mirrors the authentic amx_StrParam
       macro (cell *amx_cstr_ written over params)
       under the current a/p/addr temps. Same values. */
    /* R75: exact matched-twin 0x004774c0 shape (str;len;
       a/p/addr temps; cptr local; nested if/else) with
       the R34 const amx retained.  Twin-copy plain-amx
       form was obj 127 vs orig 130 (len shared dead amx
       slot [ebp+8], dropping push ecx len slot + lea
       esp,[ebp-0x10]/mov esp,ebp epilogue); the R33
       do-block + R74 &params stacking never matched.
       Const amx home is read-only, so len cannot
       coalesce into [ebp+8] and must claim [ebp-4]
       (push ecx at +0x3, lea eax,[ebp-4]), while cptr
       shares the dead params slot exactly as in the
       matched twin (orig lea eax,[ebp+0xc], mov
       ecx/edx,[ebp+0xc] reloads, ebx=p for tail
       [ebx+4]).  Twin below untouched. */
    /* B20R77: &params direct instead of the cptr local
       (matched 0x00477550/0x00473090 shape: address-taken
       parameter, len claims [ebp-4] via push ecx despite
       dead amx; here cptr local let len pack into [ebp+8]).
       Orig lea eax,[ebp+0xc], mov ecx/edx,[ebp+0xc]; p copy
       keeps tail [ebx+4].  cptr decl above now unreferenced. */
    /* B20R89: both helper calls via a forceinline wrapper
       taking amx by value and len by reference (orig 130B:
       push ecx len slot at +0x3, lea eax,[ebp-4] for &len,
       mov eax,[ebp-4] reload, lea esp,[ebp-0x10] plus
       mov esp,ebp epilogue; const aggregate amx B20R88
       still zero-gain, len coalesces into the dead amx
       home [ebp+8] for obj 127).  Every prior dose changed
       only the len home kind or the amx home kind in this
       frame.  In the wrapper frame amx and the len
       reference are both parameters whose ranges overlap
       across the GetAddr call, so after inlining len
       should keep its own [ebp-4] slot instead of reusing
       [ebp+8], restoring push ecx and the -0x10 frame.
       params by reference keeps lea eax,[ebp+0xc] and the
       mov ecx,[ebp+0xc] reload; p by value keeps ebx and
       ecx=[ebx+8].  StrLen-only functor forms B20R24-26
       never carried amx into the same inline frame. */
    /* B20R90: both-helper wrapper returns len by value,
       outer len assigned from the call (orig 130B: push
       ecx len slot at 0x471c43, lea eax,[ebp-4] at
       0x471c5e, mov eax,[ebp-4] reload at 0x471c68,
       lea esp,[ebp-0x10] plus mov esp,ebp epilogue; obj
       127, len coalesces into the dead amx home [ebp+8]).
       Already rejected through R89: every len home kind
       (plain, volatile, array, ctor, functor, derived,
       block-scope, align, register), amx volatile, const,
       aggregate and const-aggregate homes, params const
       and volatile, a/p/addr/cptr temps and direct
       &params, nested-if and goto shapes, member and free
       tails, comma and same-arm-ternary amx liveness, and
       the void both-helper wrapper R89. Return-by-value
       was only tried as the StrLen-only stateful functor,
       which overshot on the temporary copy, and
       by-reference; a both-helper inline wrapper
       returning the already-homed len was never tried.
       The return load is exactly orig mov eax,[ebp-4]
       feeding test eax,eax and lea edi,[eax+1], the outer
       store should eliminate, and len interval now
       spans the wrapper boundary as a returned value,
       which may claim its own [ebp-4] slot instead of
       reusing [ebp+8]. Confirm: push ecx at +0x3, size
       130. Refute: inert at 127, or an emitted outer
       store overshoots. Semantics and mangling unchanged,
       twin 0x004774c0 untouched. */
    /* B20R91: wrapper parameter order, len reference
       first (R89 void wrapper and R90 return-by-value
       wrapper both kept order amx, p, params, len and
       stayed obj 127 vs orig 130, len coalescing into
       dead amx home [ebp+8]). Orig claims the len home
       before anything else: push ecx at 0x471c43, then
       mov edx,[ebp+8] amx, ebx=params, ecx=[ebx+8],
       lea eax,[ebp-4] for &len at 0x471c5e. Putting
       the len reference first in the inline frame
       mirrors that claim order: len interval opens
       before the amx parameter claimant, so it should
       take its own [ebp-4] slot via push ecx instead
       of reusing [ebp+8], restoring the -0x10 frame
       and mov esp,ebp epilogue. Body, return form,
       homes and mangling unchanged; twin untouched.
       Confirm: push ecx at +0x3, size 130. Refute:
       inert at 127, parameter order canonicalised. */
    /* B20R92: wrapper takes amx by const reference (obj 127 vs orig 130, len coalesces into dead amx home, dropping orig push ecx len slot, lea eax len slot, reload and frame epilogue). Wrapper doses R89-R91 all passed amx by value, outer aggregate home never address-taken, interval ended at GetAddr load freeing slot for len. Const reference makes amx home address-taken at wrapper call, overlapping len reference interval across both helper calls, len should claim own slot via push ecx restoring frame; amx.p still loads after inlining. Confirm: push ecx early, size 130; refute: inert 127 or materialised lea grows function. */
    /* B20R94: wrapper takes len by pointer (B20R89-R92 reference/return/order/const-ref wrappers and B20R93 copy-init all inert, obj 127 vs orig 130, len coalesces into dead amx home [ebp+8], dropping orig push ecx len slot, lea eax,[ebp-4], reload and -0x10 frame). Explicit &len at the call site materialises len's address before GetAddr while amx is still live, and the pointer parameter overlaps the const-ref amx across both helper calls, so len should claim its own [ebp-4] slot via push ecx. Confirm: push ecx at +0x3, lea/mov [ebp-4], size 130; refute: inert 127 or hoisted lea grows function. Semantics/mangling unchanged, twin untouched. */
    struct SGet00471C40 {
        static __forceinline int Run(int *len,
                                      const SAmx00471C40 &amx,
                                      int *p, int *&params)
        {
            Helper00403100(amx.p, p[2], (int *)&params);
            Helper004031D0((int)params, len);
            return *len;
        }
    };
    /* B20R101: direct GetAddr/StrLen calls, forceinline
       wrapper dropped (wrapper forms R89-R94 all inert at
       obj 127 vs orig 130, len coalescing into dead amx
       home [ebp+8] and dropping push ecx len slot at
       0x471c43 / lea eax,[ebp-4] / mov eax,[ebp-4] reload /
       lea esp,[ebp-0x10] epilogue; direct calls were only
       tried pre-aggregate-amx/union-len/align/register-amx
       shapes). Removing the inline frame and its len=return
       assignment changes claimant order at entry: &len now
       escapes directly to StrLen and len is reloaded for
       the <=0 test as orig. Confirm push ecx at +0x3 and
       size toward 130; refute inert at 127. Same semantics,
       mangling unchanged, twin 0x4774c0 untouched. */
    Helper00403100(amx.p, *(p + 2), (int *)&params);
    int phys167 = (int)params; /* R167: named phys temp for StrLen arg, inline cast arg in every direct-call dose; confirm 130 push ecx len slot +0x3, lea/mov [ebp-4]; refute inert 129. */
    Helper004031D0(phys167, &len);
    /* B20R87: explicit goto fail/done shape under the
       current aggregate-amx + align-len + register-p
       shape (nested if/else cross-jump in all recent
       doses; goto was only tried pre-aggregate in
       R10/R11/R14/B19R6 shapes). Orig layout is
       literally a fail label: test eax,eax / jle
       0x471c9a at 0x471c6e, test esi,esi / jz
       0x471c9a at 0x471c84, GetString, jmp 0x471c9f
       at 0x471c98 over the single mov esi,0x4fc400
       at 0x471c9a, tail push esi at 0x471ca8. The
       explicit labels remove the cross-jump
       synthesis the nested arms require and may
       reseat the entry scheduling coin flip (push
       ecx len slot at 0x471c43, edx=amx, ebx=params,
       ecx=[ebx+8]). Semantics identical. */
    /* B20R104: n born before the len branch (obj 127 vs
       orig 130, len coalesces into dead amx home [ebp+8],
       dropping orig push ecx len slot 0x471c43, lea
       eax,[ebp-4] 0x471c5e, mov eax,[ebp-4] reload,
       lea esp,[ebp-0x10] epilogue; len/amx home kinds,
       union/align/register/pointer claimant R95-R103,
       wrappers R89-R94, direct calls R101 all inert).
       Orig keeps edi=n (lea edi,[eax+1] 0x471c72) live
       across alloca/GetString to push edi, a distinct
       claimant overlapping len/str; n was always born
       inside the success block after the branch, so its
       interval never overlapped the len test. Birthing
       n before the branch opens its interval across the
       test/fail edge, perturbing slot coloring toward
       len claiming its own [ebp-4]. Confirm: push ecx
       at +0x3, lea/mov [ebp-4], size 130; refute: inert
       127 (n rematerialised after branch) or lea edi
       hoisted ahead of jle changing prefix. Semantics/
       mangling unchanged, twin untouched. */
    /* B20R150: n assignment moved into alloca arg below (obj 127 vs orig 130 len coalesces dead amx slot; n separate statement every dose). Orig jle then lea edi,[eax+1] 0x471c72 inside alloca probe, edi=n to push edi. Confirm push ecx +0x3 lea/mov [ebp-4] size 130; refute inert 127. */ /* R140: plain macro n */ /* B20R113: unsigned n claimant, register+const kept (orig 130B push ecx len slot 0x471c43, lea eax,[ebp-4] &len 0x471c5e, lea edi,[eax+1] 0x471c72 n live across alloca/GetString to push edi 0x471c8b; obj 127 len coalesces into dead amx home [ebp+8]; register/const on amx/params/p/str/n R100-R112 inert, n signedness never varied, lea no sign evidence). Unsigned n distinct claimant class for EDI value, reseeding entry colouring toward len claiming [ebp-4]. Confirm push ecx +0x3, [ebp-4], size 130, edi=n; refute inert 127 or n leaves EDI. n used only len>0, semantics/mangling unchanged. */ /* B20R110: const n claimant, register kept (orig lea edi,[eax+1] 0x471c72, edi=n live across alloca probe/GetString to push edi 0x471c8b, push ecx len slot 0x471c43/lea eax,[ebp-4] 0x471c5e, size 130; obj 127 len coalesces into dead amx [ebp+8]; register n R109, n-born-before-branch R104, const claimants on amx/params never n). Write-once const pins the single edi home and reseeds claimant colouring against len/str, aiming len onto own [ebp-4]. Confirm push ecx +3, lea/mov [ebp-4], size 130; refute inert 127. Semantics/mangling unchanged, twin untouched. */
    /* B20R109: register n claimant (orig push ecx len slot 0x471c43, lea eax,[ebp-4] &len, lea edi,[eax+1] n live to push edi, size 130; obj 127 len coalesces into dead amx [ebp+8], register hinted amx/params/p/str/len never n, pragma-x R108 kept). Confirm push ecx +3, [ebp-4], 130; refute inert 127. */
    /* B20R107: compound short-circuit condition with
       assignment-in-condition (obj 127 vs orig 130,
       len coalesces into dead amx home [ebp+8],
       dropping orig push ecx len slot 0x471c43,
       lea eax,[ebp-4] 0x471c5e, mov eax,[ebp-4]
       reload, lea esp,[ebp-0x10] epilogue; len/amx
       home kinds, union/align/register/pointer
       claimant R95-R106, wrappers R89-R94, direct
       calls R101, n-born-before-branch R104 all
       inert). Orig is one short-circuit test:
       test eax,eax / jle fail 0x471c6e, lea
       edi,[eax+1], alloca probe, mov esi,esp /
       test esi,esi / jz fail 0x471c82, GetString,
       jmp done over mov esi,0x4fc400 -- both jumps
       to the same fail label with str born inside
       the second test (authentic amx_StrParam macro
       shape). Current source splits it into two
       separate if/goto tests plus a nested block.
       Combined && was only tried B18-era direct-
       params; the || goto form with assignment-in-
       condition under the current aggregate-amx /
       align-union-len / register-params shape was
       never tried. Str interval opening inside the
       condition, spanning the fail edge, perturbs
       claimant colouring toward len claiming its
       own [ebp-4] via push ecx. Confirm: push ecx
       at +0x3, lea/mov [ebp-4], size 130; refute:
       inert at 127. Semantics/mangling unchanged,
       twin 0x004774c0 untouched. */
    /* R141: goto fail-label layout (orig 471c6e jle fail / 471c84 jz fail / jmp over single mov esi,0x4fc400 at 471c9a; nested if/else R140 cross-jumps, goto only tried pre-aggregate/pre-varargs R10-R14). Confirm one fail label + push ecx len slot, size 130; refute inert 127. */
    /* R158: explicit goto fail/done layout restored under full register claimant set (obj 129 vs orig 130, len coalesces dead amx home; goto last tried R141 before register p R151, amx-ternary R152, register str R153, register n R154, const direct-init p R156, register len R157, and combined-if R146 replaced it). Orig is literally two jumps to one fail label: test eax,eax, jle fail 0x471c6e, lea edi,[eax+1] 0x471c72, alloca probe, mov esi,esp, test esi,esi, jz fail 0x471c84, GetString, jmp over single mov esi,0x4fc400 at 0x471c9a; push ecx len slot 0x471c43, lea eax,[ebp-4] 0x471c5e, mov eax,[ebp-4] 0x471c68, lea esp,[ebp-0x10] epilogue. Removing cross-jump synthesis under current claimants may reseat len onto own slot. Confirm size 130, push ecx at +0x3, lea and mov [ebp-4]; refute inert 129 or layout grows. Same calls, order and values, mangling unchanged, twin untouched. */
    if (len < 1) /* B20R160: commuted len guard, zero operand first (obj 129 vs orig 130, len coalesces dead amx home dropping push ecx len slot 0x471c43, lea eax,[ebp-4] 0x471c5e, lea esp,[ebp-0x10] epilogue; len-first guard in every dose, commuted alloca size R159 and goto layout R158 inert, register len/str/n/p set complete). Orig test eax,eax, jle fail 0x471c6e is a len-vs-zero compare whose operand order in source is an untried input to len claimant colouring against the dead amx home. Confirm 130, push ecx at +0x3, lea/mov [ebp-4]; refute inert 129 or jge polarity flip. Semantics identical, twin untouched. */
        goto fail00471C40;
    register int n = len; /* R165: n sunk to birth point (obj 129 vs orig 130). Confirm 130 push ecx +0x3; refute inert 129. */ /* B20R162: n born by assign plus compound increment, nested
       assignment inside alloca arg since R150 (obj 129 vs orig 130, len
       coalesces dead amx home, push ecx len slot dropped). Orig lea
       edi,[eax+1] 0x471c72 births n in edi, retained to push edi 0x471c8b.
       Confirm 130 with push ecx at +0x3 and lea/mov [ebp-4] len slot;
       refute inert 129 or size moves, restore nested form. */
    n += 1;
    str = (char *)_alloca(n); /* R159: commuted alloca size, 1 + len (obj 129 vs orig 130, len coalesces dead amx home; len + 1 in every dose, register len R157 and goto layout R158 inert). Orig push ecx len slot 0x471c43, lea eax,[ebp-4] 0x471c5e, mov eax,[ebp-4] 0x471c68, lea edi,[eax+1] 0x471c72, push edi 0x471c8b, lea esp,[ebp-0x10] epilogue. Confirm size 130 with push ecx at +0x3 and ebp-4 traffic; refute inert 129. Same value, calls, order; mangling unchanged, twin untouched. */ /* B20R150: see n note above */
    if (str != 0) /* R164: positive if/else alloca guard, goto-fail+goto-done before, len goto-fail kept into else label (obj 129 vs orig 130; orig test esi/jz fail arm 0x471c9a, Helper fallthrough, jmp over fail). Confirm 130 push ecx len slot; refute inert 129/grows. Same three paths. */ /* B20R161: explicit equality null test on str (obj 129 vs orig 130, len coalesces dead amx home dropping push ecx len slot 0x471c43, lea eax,[ebp-4] 0x471c5e, lea esp,[ebp-0x10] epilogue; negated test in every dose, commuted len guard B20R160 and commuted alloca size R159 inert, register len, str, n and p set complete). Orig mov esi,esp 0x471c82, test esi,esi and jz fail 0x471c84 to 0x471c86, mov esi,0x4fc400 fail arm, push esi tail: str is an esi value tested against zero with no slot. Confirm size 130 with push ecx at plus 3 and lea and mov [ebp-4]; refute inert 129 or a compare against a materialised zero register appears. Same branch, values and order, semantics and mangling unchanged, twin untouched. */
        Helper00403350(str, (int)params, 0, n);
    else
    fail00471C40:
        str = g_buf00471C40;
    /* B20R16: comma use of the a copy in the tail str
       argument, return ternary dropped (obj 129 vs orig
       130; SLen aggregate B20R12, decl placement B20R15
       and return amx?1:1 B20R14 all inert -- len still
       shares dead amx slot [ebp+8], dropping orig push
       ecx len slot). Comma amx in the tail argument was
       the one lever that seated len at [ebp-4] (B20R5,
       overshoot solely the v(0) store, since removed);
       here applied to the a temp under the current
       temps+SLen shape, keeping a live across every
       call so len cannot reuse [ebp+8]: push ecx, lea
       eax,[ebp-4], exactly +1, no emitted code. */
    /* B20R23: plain str tail, amx-liveness ternary
       dropped (obj 136 vs orig 130, +6, prefix +0x3
       orig 51 push ecx vs obj 8b). The ternary was
       added to keep amx live so len could not share
       [ebp+8], but the B20R22 stateful-functor len
       now homes len in the temporary object itself,
       making that liveness redundant; under the
       a/p/addr temps the same-arm ternary instead
       reloads/tests the dead amx parameter at the
       tail (the +6 overshoot) and rotates the entry
       away from orig push ecx. Plain str under the
       functor-len shape was never tried (every
       recent shape kept amx?str:str); dropping it
       should remove exactly the test, seat
       esi=str / eax=p[1] / ecx=g_pNetGame, and let
       the functor slot claim push ecx at +0x3. */
    /* R80: authentic member-call tail under the R79 shape
       (align len + direct amx/p[2] + const amx + register p;
       free-function tail still zero-gain, len slot-shares dead
       amx [ebp+8], dropping orig push ecx len slot at +0x3 and
       lea esp,[ebp-0x10]/mov esp,ebp epilogue). Orig tail is
       thiscall-shaped: mov eax,[ebx+4] / mov ecx,[g_pNetGame] /
       push esi / push eax / push ecx / call -- ecx=this loaded
       before the arg pushes, unlike the free 3-arg form. The
       this-pointer liveness/register pressure is the new lever
       under this shape (member tail was only tried in the old
       direct-params form, obj 127); CNet00471C40::Helper already
       declared above. Twin 0x004774c0 untouched, no mangling /
       units.csv change. */
    /* R83: amx-liveness same-arm ternary in the member-tail
       str argument (align-len-before-str R82 inert; len still
       slot-shares dead amx [ebp+8], dropping orig push ecx
       len slot at +0x3, lea eax,[ebp-4], lea esp,[ebp-0x10]/
       mov esp,ebp epilogue).  The str-argument amx?str:str
       was the one lever that seated len at [ebp-4] (B20R5,
       no test emitted); it was only tried under direct-params
       free-tail and temps shapes, never under the current
       align-len + register p + member-tail shape.  Keeping
       amx nominally live to the tail makes len's range
       overlap amx's, forcing its own [ebp-4] slot. */
    ((CNet00471C40 *)g_pNetGame)->Helper(p[1], amx.p ? str : str); /* R152: amx-liveness same-arm ternary in tail str arg under plain skeleton (obj 127 vs orig 130, len coalesces dead amx [ebp+8]; orig push ecx len slot 0x471c43, lea/mov [ebp-4] 0x471c5e/68, lea esp,[ebp-0x10]; ternary seated len [ebp-4] no test emitted B20R5, only pre-plain shapes). Keeping amx nominally live to tail forces len own slot. Confirm 130 push ecx +0x3 lea/mov [ebp-4]; refute inert 127 or test materialises. Same values/order, mangling unchanged, twin untouched. */ /* R140: plain tail */
    /* B20R14: amx liveness extended to the return
       expression (obj 129 vs orig 130 with the SLen
       aggregate inert: len still shares the dead amx
       slot [ebp+8], dropping orig's 1B push ecx len
       slot).  Prior amx?str:str sat in the tail str
       argument under the direct-params shape and did
       seat len at [ebp-4] (B20R5, overshoot was solely
       the v(0) store), but that shape was replaced by
       the current a/p/addr temps + SLen form, losing
       the liveness.  Putting the same-arm ternary in
       the return instead keeps amx nominally live
       across every call -- so len cannot reuse
       [ebp+8] and must claim [ebp-4] via push ecx,
       exactly +1 -- without disturbing the tail
       argument scheduling (ecx=g_pNetGame, eax=p[1],
       esi=str) that the str-argument placement touched.
       Same-arm ternary emitted no test in B20R5. */
    return 1;
}
#pragma optimize("", on) /* B20R108: restore defaults, matched twin below unaffected */

// 0x004774c0
struct CConsole004774C0 {
    char *Helper(char *str);
};
extern int Helper0046FCB0(void *amx, int a, void *r, int b);

// B19R3: volatile amx parameter + drop the plain amx
// copy (same entry rotation as 0x00471c40: obj loads
// params->eax / params[1]->edx, lea ecx,&params, mov
// ebx,eax, mov eax,amx; orig mov edx,amx / push ebx /
// mov ebx,params / mov ecx,[ebx+4] / lea eax,[ebp+0xc]).
// Orig also reloads amx from [ebp+8] at the tail (mov
// edx,[ebp+8]), which the direct volatile parameter
// gives; the plain copy coalesced to eax.  Mangling
// PAX -> RAX.
// B19R4: plain amx again (volatile inert, same size
// 135, entry rotation unchanged) + the same named
// temps in orig load order (a=amx, p=params,
// addr=p[1]), cptr local sharing the params slot,
// and the matched-twin nested if/else str shape
// (identical str=0 arms cross-jump to the single
// xor esi,esi fail label; register str=0 up front
// put the xor at entry in obj).  Tail still reads
// amx directly for the orig [ebp+8] reload.
// Mangling RAX -> PAX (coordinator row).
int Func004774C0(void *amx, int *params)
{
    // B18: direct amx/params, str declared before len
    // (matched 0x00473d50 shape; orig push ecx len slot,
    // edx=amx, ebx=params live for tail params[2]/[3],
    // ecx=params[1], lea eax,[ebp+0xc], params[3] pushed
    // before the console Helper call; a/p copies were
    // obj 137 vs orig 135).
    // R2: p copy only (orig ebx=params retained for
    // tail [ebx+0xc] pushed before the console Helper
    // call and [ebx+8], amx reloaded [ebp+8] at tail)
    // plus nested n=len+1 alloca form (matched
    // 0x00477550 shape); B18 direct params + combined
    // &&, a/p copies were obj 137 vs orig 135.
    // R3: params[2]/params[3] scalars saved before
    // GetAddr overwrites params, no p copy (orig
    // ebx=params, [ebx+0xc] pushed before the console
    // Helper call, [ebx+8] after; p copy was
    // obj 137 vs orig 135).
    // R4: direct params with the nested n=len+1 form,
    // tail args read from params in the call expression
    // (orig ebx=params, [ebx+0xc] pushed before the
    // console Helper call, [ebx+8] after; a/b scalars
    // were obj 143 vs orig 135, direct+combined 137).
    // R6: p copy retained in EBX + nested tail below
    // (orig [ebx+0xc] pushed before the console call,
    // [ebx+8] after, add esp,0x10; split-result form
    // same size but params3 pushed after the call).
    // B18R13: register p copy (orig push ebx, ebx=
    // params retained for [ebx+0xc] pushed before
    // the console Helper call and [ebx+8] after,
    // edi=n, esi=str, xor esi,esi at the fail label,
    // add esp,0x10; R12 plain p + register str=0 +
    // len-first same size 135, byte mismatch).  The
    // hint may claim the EBX home and its push
    // scheduling at entry.
    // B19: amx copy declared before the register p copy
    // (R14 register p + str-first same size 135, byte
    // mismatch at +0x5: obj loads params into ECX first;
    // orig push ecx len slot / edx=amx / push ebx / ebx=
    // params / ecx=[ebx+4] / push esi / push edi / lea
    // eax,[ebp+0xc], tail edx=[ebp+8] reload).  Naming
    // the amx copy first should seat edx=amx ahead of
    // the ebx=params load in orig order.
    // B19R4: p declaration moved below with the temps
    // (a before p, orig load order).
    // R7: register str (orig ebx=params, edi=n,
    // esi=str, [ebx+0xc] pushed before the console
    // call, [ebx+8] after, add esp,0x10; plain str
    // obj 137 vs orig 135).
    // R8: str zero-initialized up front, no else
    // assignments (orig xor esi,esi only at the fail
    // label, ebx=params, edi=n, esi=str, [ebx+0xc]
    // pushed before the console call; register str +
    // else assignments obj 137 vs orig 135).  The
    // initializer should sink to the fail path.
    // B18R9: register str with the zero initializer
    // (orig ebx=params, edi=n, esi=str, xor esi,esi at
    // the fail label, [ebx+0xc] pushed before the
    // console call, [ebx+8] after, add esp,0x10; plain
    // zero-init str same size 135, byte mismatch).
    // R10: goto fail label shape, plain str (orig ebx=
    // params, edi=n, esi=str, xor esi,esi only at the
    // shared fail label, jmp over it on success,
    // [ebx+0xc] pushed before the console Helper call,
    // [ebx+8] after, add esp,0x10; register str with
    // zero initializer same size 135, byte mismatch).
    // B18R12: revert R10 goto shape + R11 split result
    // (obj 137 vs orig 135) to the B18R9 register
    // str=0 if-form with the nested tail call (same
    // size 135, byte mismatch), with len declared
    // before str as the new lever (orig push ecx len
    // slot, edx=amx, push ebx, ebx=params, ecx=
    // params[1], push esi, push edi, lea eax,[ebp+
    // 0xc], xor esi,esi at the fail label, [ebx+0xc]
    // pushed before the console Helper call, [ebx+8]
    // after, add esp,0x10; R9 str-first declaration).
    // B18R14: str declared before len again, now
    // under the R13 register p copy (orig push ecx
    // len slot, edx=amx, push ebx, ebx=params, ecx=
    // [ebx+4], push esi, push edi, lea eax,[ebp+
    // 0xc], xor esi,esi at the fail label, [ebx+0xc]
    // pushed before the console Helper call, [ebx+8]
    // after, add esp,0x10; R13 register p + len-first
    // same size 135, byte mismatch, R12 plain p +
    // len-first also same size).  Declaration order
    // under the register-p pressure may fix the
    // push scheduling at entry.
    char *str;
    int len;
    void *a = amx;
    register int *p = params;
    int addr = p[1];
    int *cptr;
    Helper00403100(a, addr, (int *)&cptr);
    Helper004031D0((int)cptr, &len);
    if (len > 0) {
        int n = len + 1;
        str = (char *)_alloca(n);
        if (str) {
            Helper00403350(str, (int)cptr, 0, n);
        } else {
            str = 0;
        }
    } else {
        str = 0;
    }
    return Helper0046FCB0(
        amx, p[2],
        ((CConsole004774C0 *)g_pConsole)->Helper(str),
        p[3]);
}
