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
    void Helper(int v, const char *str);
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
int Func00471C40(void *amx, int *params)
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
    char *str; /* B20R31: str declared first, twin 0x004774c0 order (orig push ecx len slot first, esi=str) */
    /* B20R32: plain int len + plen=&len taken HERE, before
       a=amx/addr temps and GetAddr (obj 127 vs orig 130;
       derived-ctor lg B20R29-R31 still slot-shared dead amx
       [ebp+8]). Orig: push ecx len slot at +0x3, lea
       eax,[ebp-4] for &len after GetAddr, mov eax,[ebp-4]
       reload, lea esp,[ebp-0x10]+mov esp,ebp epilogue.
       Address-taking len while amx is still live for
       a=amx/GetAddr makes len's live range overlap amx's,
       so it cannot reuse [ebp+8]; plen is rematerialised
       as lea eax,[ebp-4] at the StrLen call. Early plain
       pointer-to-len never tried (B20R28 bound a reference
       to lg.l, not &plain-len). */
    int len;
    int *plen = &len;
    /* B20R28: bind int &len = lg.l HERE, before the
       a/p/addr temps kill amx (obj 129 vs orig 130,
       -1 = orig push ecx len slot; lg declared first
       B20R27 still slot-shared dead amx [ebp+8]
       because lg.l was first address-taken inside
       operator() after GetAddr, when amx/a were
       dead -- same for every len home B19R10-B20R27).
       Binding the reference at the top address-takes
       lg.l while amx is still live for a = amx below,
       so lg's live range overlaps amx's and cannot
       reuse [ebp+8]: lg claims its own [ebp-4] slot
       (push ecx at entry, lea eax,[ebp-4] for &len),
       exactly +1 -> 130.  StrLen now called directly
       with &len (== &lg.l); functor call after
       GetAddr dropped, semantics identical.  Early
       reference binding never tried (B20R25 bound
       len after GetAddr).  Twin untouched. */
    /* B20R32: len is the plain local above; plen aliases it. */
    /* B20R12: actually instantiate the SLen aggregate
       for len under the current a/p/addr temps +
       &params-direct + combined-&& shape (obj 129 vs
       orig 130).  Prior SLen doses ran under direct-
       params/member-tail shapes (137 with the v(0)
       store); here the struct is defined but len is
       still a plain int, so it can slot-share the
       dead amx slot and drop orig's 1B push ecx len
       slot.  An aggregate with a ctor node must claim
       its own [ebp-4] slot (push ecx, lea eax,[ebp-4],
       frame -0x10), restoring exactly +1; len.v
       accesses encode identically to plain len. */
    void *a = amx;
    register int *p = params;
    int addr = p[2];
    int *cptr; /* B20R31: cptr local homes in dead params slot [ebp+0xc] as orig lea eax,[ebp+0xc]; reloads mov ecx,[ebp+0xc]/mov edx,[ebp+0xc] are cptr, not overwritten params (matched twin 0x004774c0 shape, never combined with lg len home) */
    /* B20R15: SLen len declared after the a/p/addr
       temps, just before GetAddr (SLen aggregate
       and amx-liveness ternary both inert at obj
       129 vs orig 130: len still shares the dead
       amx slot [ebp+8], dropping orig's push ecx
       len slot). Declaration placement after the
       temps changes slot-assignment order in the
       aggregate shape and may claim len its own
       [ebp-4] slot (push ecx, lea eax,[ebp-4]),
       exactly +1; decl order was only tried with
       plain int len. */
    /* B20R18: len produced by a forceinline functor
       whose address-taken local l lives inside the
       inlined call (obj 127 vs orig 130; plain/volatile/
       array/SLen-aggregate len B19R11-B20R17 all shared
       the dead amx slot [ebp+8], dropping orig push ecx
       len slot + mov ebp,esp epilogue, and amx/a liveness
       extensions were inert or regressed).  A local born
       inside an inlined helper body is homed by the
       inliner's frame layout, not by parameter-slot
       reuse: l should claim its own [ebp-4] slot (push
       ecx, lea eax,[ebp-4], mov eax,[ebp-4] for the
       return value, frame -0x10), exactly +3 -> 130,
       with n still seating edi via lea edi,[eax+1].
       Helper-shape len never tried; SLen definition
       above now unused. */
    Helper00403100(a, addr, (int *)&cptr);
    /* B20R22: stateful functor -- len storage is a
       member of the temporary object itself, not a
       scalar local inside the inlined body (obj 129
       vs orig 130, missing orig's 1B push ecx len
       slot; scalar/volatile/array/aggregate len and
       the B20R18 scalar-local functor all slot-shared
       the dead amx slot [ebp+8]).  A temporary object
       whose member address is taken must be homed in
       frame storage by the inliner, claiming its own
       [ebp-4] slot: push ecx at entry, lea eax,
       [ebp-4] for &l, mov eax,[ebp-4] for the return
       value, exactly +1 -> 130.  Member-storage
       temporary never tried; all other shape (temps,
       twin statement form, amx?str:str tail) kept. */
    /* B20R21: matched-twin 0x004774c0 statement
       shape under the functor-len form: len named
       separately, n born as len + 1 inside the
       branch, str assigned then tested (obj 129 vs
       orig 130, -1). The in-place ++n plus
       assignment-in-condition (B20R20) never ran
       with a separate len/n pair; the twin's
       n = len + 1 is orig's lea edi,[eax+1] with
       edi retained for push edi at GetString, and
       assign-then-test seats esi=str across the
       alloca as in the twin. Prior n=len+1 forms
       predated the functor len and ran under
       direct-params/member-tail shapes. Twin
       untouched. */
    /* B20R25: named functor object + reference len
       (B20R24 return-by-reference from a temporary
       was inert, obj 136 vs orig 130, prefix +0x3
       orig 51 push ecx vs obj 8b). Binding the
       returned int& to a plain int len still copies
       out of the temporary's member home into a
       second len home -- the +6. A named object lg
       lives for the whole scope, so its member l
       is a real frame local claiming its own
       [ebp-4] slot (orig push ecx at +0x3), and
       int& len aliases that home directly: no
       temporary, no by-value copy, len reads encode
       as the orig [ebp-4] reload. Prior shapes were
       scalar-local functor (127, slot-shared),
       by-value member temp (136) and by-ref temp
       copied to int (136); named-object + reference
       alias never tried. */
    Helper004031D0((int)cptr, plen); /* B20R32: orig lea eax,[ebp-4] */
    if (len > 0) {
        int n = len + 1;
        str = (char *)_alloca(n);
        if (str) {
            Helper00403350(str, (int)cptr, 0, n); /* B20R31: orig mov edx,[ebp+0xc] reload is cptr */
        } else {
            str = g_buf00471C40;
        }
    } else {
        str = g_buf00471C40;
    }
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
    Helper00495CC0(g_pNetGame, p[1], str);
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
