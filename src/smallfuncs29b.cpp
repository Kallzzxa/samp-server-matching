// Batch 17 round 9 TU-split: 0x00404150 / 0x00404910 /
// 0x00404DF0 moved verbatim from src/smallfuncs29.cpp for an
// /Ob1 trial against the cleanup-batching wall (R8 obj
// batches add ESP,8/0xC/0x18 across consecutive calls where
// orig cleans each call separately: 404150 add ESP,4 + pop
// ECX, 404910 add ESP,8 then push/call/add ESP,4 in the
// error path and tail, 404DF0 add ESP,0x10 after getstring
// and add ESP,8 after strchr). /Oi was rejected: every
// callee here is an extern Helper, so intrinsics cannot
// change the scheduling. Static callees that stayed in
// smallfuncs29.cpp are mirrored by shaped noinline dummies
// below (renamed, not units) so the register conventions at
// the call sites survive the split: Dummy004047D0 addr=EDI,
// Dummy00404530 head=EAX/str=EBX, Dummy00404480 headp=ESI,
// Dummy004044D0 node=EBX/str=EDI, Dummy00404BE0 buf=ESI
// with port/cell/size on the stack (variadic tail).
//
// CSVROWS (coordinator: repoint these three rows here,
// flags /Ob1)
// samp-server,0x00404150,?Func00404150@@YAXHPAH@Z,src/smallfuncs29b.cpp,/Ob1
// samp-server,0x00404910,?Func00404910@@YAHPAX0@Z,src/smallfuncs29b.cpp,/Ob1
// samp-server,0x00404df0,?Func00404DF0@@YAHPAX0@Z,src/smallfuncs29b.cpp,/Ob1
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)
extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)

extern void *Helper0049F654(unsigned int n);        // malloc
extern void Helper0049F666(void *p);                // free
extern int Helper00403100(void *amx, int addr, int **out);
extern int Helper004031D0(int addr, int *len);
extern int Helper00403350(char *buf, int addr, int pack, unsigned int size);
extern int Helper004030F0(void *amx, int code);
extern int Helper004A12FF(const char *a, const char *b); // strcmp
extern int Helper0049F565(int c, ...);              // putchar-ish
// Round 7 (0x00404150): fflush plain, putchar variadic
// only (orig add ESP,4 after putchar, col load/inc/push/
// store, fflush, pop ECX -- the variadic putchar cleanup
// is emitted at its call, the plain fflush cleanup is
// the 1-byte pop at the epilogue; both-variadic obj 90
// vs orig 93, cleanups batched into add ESP,8).
// Round 9 (0x00404150): fflush variadic as well (see
// Func00404150 note; Dummy00404BE0 below also calls it,
// argument form unchanged).
extern int Helper0049F334(void *f, ...);            // fflush-ish
// B19R1 (0x00404DF0): strchr variadic (obj 212 vs
// orig 216; orig add ESP,0x10 after getstring, then
// push ':'/push buf/strchr/add ESP,8 -- separate
// cleanups.  Plain strchr lets the compiler batch
// getstring+strchr into one add ESP,0x18).
extern char *Helper0049F8C0(char *s, int c, ...);   // strchr
extern int Helper0049F7F5(int c);                   // isdigit-ish
extern int Helper0049F7F0(const char *s);           // atoi

extern char g_004EBE38[];
extern char g_004ED050[];

struct CNode29 { CNode29 *m_0; int m_4; char *m_8; int m_c; int m_10; };
struct CParams29 { int m_0; int m_4; int m_8; int m_c; int m_10; };

// Shaped dummy for 0x004047D0 (edi = addr in orig).
// Batch 18 r1: volatile dummy params + register
// aliases throughout this TU pin the static register
// conventions at call sites (orig 404910 edi=addr,
// eax=head/ebx=name, esi=headp, ebx=node/edi=name;
// 404DF0 esi=buf; plain dummies obj -33/-5).
static char *Dummy004047D0(volatile int addr0)
{
    register int addr = addr0;
    int len;
    Helper004031D0(addr, &len);
    char *buf = (char *)Helper0049F654(len + 4);
    Helper00403350(buf, addr, 0, 0x7fffffff);
    return buf;
}

// Shaped dummy for 0x00404480 (esi = head ptr in orig).
static void *Dummy00404480(void **volatile headp)
{
    register CNode29 **head = (CNode29 **)headp;
    CNode29 *node = (CNode29 *)Helper0049F654(0x10);
    if (!node)
        return 0;
    node->m_8 = 0;
    node->m_4 = 0;
    node->m_c = 0;
    node->m_0 = *head;
    *head = node;
    return node;
}

// Shaped dummy for 0x004044D0 (ebx = node, edi = str in orig).
static void Dummy004044D0(void *volatile nodep,
                                               const char *volatile str0,
                                               int a, int b)
{
    register CNode29 *node = (CNode29 *)nodep;
    register const char *str = str0;
    int len = (int)strlen(str) + 1;
    char *copy = (char *)Helper0049F654(len);
    if (!copy)
        return;
    if (node->m_8)
        Helper0049F666(node->m_8);
    strcpy(copy, str);
    node->m_8 = copy;
    node->m_4 = a;
    node->m_c = b;
}

// Shaped dummy for 0x00404530 (eax = head ptr, ebx = str).
static void *Dummy00404530(void **volatile headp,
                                                const char *volatile str0,
                                                int type, int code,
                                                void **outp)
{
    register CNode29 **head = (CNode29 **)headp;
    register const char *str = str0;
    CNode29 **out = (CNode29 **)outp;
    CNode29 *prev = (CNode29 *)head;
    CNode29 *node = *head;
    int len = (int)strlen(str);
    if (len) {
        while (node) {
            if (node->m_4 == type && Helper004A12FF(node->m_8, str) == 0)
                break;
            prev = node;
            node = node->m_0;
        }
    } else {
        while (node) {
            if (node->m_4 == type && node->m_c == code)
                break;
            prev = node;
            node = node->m_0;
        }
    }
    if (out)
        *out = prev;
    return node;
}

// Shaped dummy for 0x00404BE0 (esi = buf, port/host/size on
// stack in orig; variadic tail forces them to the stack).
// B19R6: shaped dummy mirrors the real 0x00404BE0
// signature/body use (buf=ESI, port/host/size on the
// stack, all consumed in that order; the old
// variadic dummy ignored port/host/size entirely,
// so the caller's arg setup/custom convention for
// this static callee never matched orig, obj 210
// vs orig 216). Dummy-side steering: explicit
// named params + variadic tail keep them stack-
// passed while the body uses force orig arg
// materialisation/scheduling at the tail call.
static int Dummy00404BE0(void *volatile buf0, int port,
                         void *host, int size, ...)
{
    register void *buf = buf0;
    if (!buf || !((char *)buf)[0])
        return -1;
    if (port && host && size)
        return Helper0049F334(buf);
    return Helper0049F334(host);
}

// B19R2: forceinline tail for 0x00404150 (see below).
static __forceinline int Tail00404150(int *col, int delta)
{
    *col += delta;
    return Helper0049F334(g_004EBE38);
}

// 0x00404150: console putchar with column tracking (eax = ch, esi = col)
// Round 8: postfix (*col)--/++ (R7 obj 90 vs orig 93 batched
// add ESP,8 cleanup; orig add ESP,4 after putchar, col load
// EAX,[ESI] before it, pop ECX after fflush -- separate
// cleanups a postfix update may schedule).
// Round 7: switch form with *col = *col +- 1 and no optimize
// pragma (R6 if/else chain obj 90 vs orig 93; orig compares
// 8 then 13 up front, lays default/13/8 blocks out in that
// order, and cleans each call separately, pop ecx after
// fflush -- the switch layout, without the /Ot cleanup
// batching that sank the earlier switch attempt).
// Batch 18 r1: register params + volatile col update
// (orig eax=ch/esi=col, col load after putchar,
// add esp,4, push imm, store, fflush, pop ecx --
// separate cleanups; r9 obj batched, 90 vs 93).
// Batch 18 r2: /Os shape (orig pop ecx cleanup after
// fflush, add esp,4 after putchar, col load between,
// eax=ch/esi=col, separate ret per case, 93 B; r1
// register params + volatile col update batched).
// Batch 18 r3: return per case, no optimize pragma
// (r2 /Os obj 56 vs orig 93: the three case tails
// cross-jumped into one shared putchar/col/fflush
// block; orig duplicates the full tail per case with
// its own pop ecx / ret, default fallthrough then
// 13 then 8 blocks -- the /Ot switch layout with a
// return ending each case instead of a break to a
// common epilogue).
// Round 8: speed optimisation off for this function only
// (obj 90 vs orig 93: both call cleanups batched into one
// add ESP,8 per case; orig add ESP,4 after putchar and
// pop ECX after fflush, 1 byte more per case x3).
// Round 9: optimize("t",off) dropped (obj collapsed to
// 56 vs orig 93, case tails cross-jumped into one shared
// block), both callees variadic and the col update
// volatile per case (orig per case: push arg / putchar /
// mov EAX,[ESI] / add ESP,4 / inc-or-dec EAX / push
// stream / mov [ESI],EAX / fflush / pop ECX / ret --
// separate cleanups, full tail duplicated per case).
// Round 10: int return, fflush result returned per case
// (orig per case add ESP,4 after putchar, col load/inc,
// push stream, store, fflush, pop ECX, ret -- separate
// cleanups; void form obj 90 vs orig 93, cleanups batched
// into add ESP,8 despite variadic callees + volatile col).
// Symbol: ?Func00404150@@YAXHPAH@Z -> ?Func00404150@@YAHHPAH@Z.
// B19R4: __declspec(noinline) on the static function
// itself (reference col R3 inert obj 90 vs orig 93;
// comma/volatile/named-temp/forceinline-tail forms
// all 90, cleanups batched add ESP,8 per case).
// Orig per case putchar / mov EAX,[ESI] / add ESP,4
// / inc-or-dec EAX / push stream / mov [ESI],EAX /
// fflush / pop ECX. With a single anchor call site
// the compiler can specialise/clone this static
// body (col known to point at a plain local),
// enabling the cleanup deferral; noinline should
// force standalone codegen with each call cleaned
// at its site (+1 per case, +3 total). Mangling
// unchanged (YAHHAAH).
// B19R6: extern linkage, static dropped (anchor
// 4-site R5, noinline/reference/forceinline-tail/
// comma/volatile/named-temp R1-R4 all inert obj 90
// vs orig 93, cleanups batched add ESP,8 per case;
// orig add ESP,4 after putchar, col load/inc, push
// stream, store, fflush, pop ECX). A static body
// with all call sites visible lets VC7.1 clone/
// specialise and defer both cleanups into one add
// ESP,8; extern linkage forces the standalone
// orig codegen with each call cleaned at its site
// (+1 per case, +3 total). Mangling unchanged.
__declspec(noinline) int Func00404150(int ch, int &col)
{
    // B18R4: putchar/fflush declared variadic (obj 90
    // vs orig 93; orig add esp,4 after putchar, col
    // load/inc, push stream, store, fflush, pop ecx
    // -- each call cleaned separately.  Plain cdecl
    // declarations let the compiler batch both
    // cleanups into one add esp,8; variadic calls are
    // cleaned at the call site).
    // B18R5: compound assignment (obj 90 vs orig 93;
    // orig mov eax,[esi] after putchar, add esp,4,
    // inc/dec eax, push stream, mov [esi],eax,
    // fflush, pop ecx -- load/inc/store scheduled
    // around the two separate cleanups.  Postfix
    // (*col)++ batched both cleanups).
    // Round 12: fflush result via a named ret per case
    // (orig per case add ESP,4 after putchar, col load/
    // inc-or-dec, push stream, store, fflush, pop ECX,
    // ret -- separate cleanups; direct return obj 90 vs
    // orig 93, cleanups batched into add ESP,8).
    // Round 11: putchar result assigned back to ch per
    // case (orig per case putchar / mov EAX,[ESI] /
    // add ESP,4 / inc-or-dec EAX / push stream /
    // mov [ESI],EAX / fflush / pop ECX -- separate
    // cleanups; discarded result obj 90 vs orig 93,
    // cleanups batched into add ESP,8).
    // B18R13: named col temp load/update/store per case
    // (orig mov EAX,[ESI] after putchar / add ESP,4 /
    // inc-or-dec EAX / push stream / mov [ESI],EAX /
    // fflush / pop ECX; volatile compound update obj 90
    // vs orig 93, cleanups batched into add ESP,8).
    // B18R14: col store inside the fflush argument via
    // comma operator (orig push stream / mov [ESI],EAX
    // store scheduled inside the fflush call setup;
    // separate store statement obj 90 vs orig 93,
    // cleanups batched into add ESP,8).
    // B19R1: compound update inside the fflush argument
    // comma, putchar result discarded, no v/ret temps
    // (obj 90 vs orig 93; orig per case putchar /
    // mov EAX,[ESI] / add ESP,4 / inc-or-dec EAX /
    // push stream / mov [ESI],EAX / fflush / pop ECX.
    // The side-effecting argument expression should
    // flush the putchar cleanup before the stream
    // push instead of batching add ESP,8).
    // B19R2: per-case tail factored into a __forceinline
    // helper (B19R1 comma-compound in fflush arg inert,
    // obj 90 vs orig 93, cleanups still batched add
    // ESP,8; orig add ESP,4 after putchar, col load/inc,
    // push stream, store, fflush, pop ECX per case).
    // The inline boundary between putchar and the col
    // update/fflush should flush the putchar cleanup
    // before the stream push.
    // B19R3: col as int& reference, direct tails
    // (forceinline Tail R2 inert obj 90 vs orig 93,
    // cleanups batched add ESP,8; comma/volatile/
    // named-temp forms all 90). Orig per case putchar
    // / mov EAX,[ESI] / add ESP,4 / inc-or-dec EAX /
    // push stream / mov [ESI],EAX / fflush / pop ECX:
    // a reference col is bound in ESI at entry and
    // its update is a plain load/inc/store through
    // the bound address, which may flush the putchar
    // cleanup before the stream push instead of
    // batching. Mangling YAHHPAH -> YAHHAAH (report).
    switch (ch) {
    case 8:
        Helper0049F565(8);
        col--;
        return Helper0049F334(g_004EBE38);
    case 13:
        Helper0049F565(10);
        col++;
        return Helper0049F334(g_004EBE38);
    default:
        Helper0049F565((signed char)ch);
        col++;
        return Helper0049F334(g_004EBE38);
    }
}

// 0x00404910: register/find public variable
// Round 5: orig inlines strlen (byte loop + len slot store);
// obj called it (215 vs 231).  Intrinsic only for this body.
#pragma intrinsic(strlen)
int Func00404910(void *volatile amx, void *nodep)
{
    // B19R4: register node (len-comma R3 obj 221 vs
    // orig 231; variadic free casts R2 also 221).
    // Orig push EBX/EBP/ESI/EDI with EBP=node held
    // across every call (mov ECX,[EBP+8] setup,
    // [EBP+4]/[EBP+0xc] at the 404530/4044d0 sites,
    // [EBP+0x10] empty-name arm), EBX=found,
    // ESI=old, EDI=name, plus the 6-byte lea EBX,
    // [EBX] loop-alignment pad before the strlen
    // loop. A register node declared first should
    // claim EBP in orig push order and shift the
    // strlen loop head onto its alignment pad.
    register CParams29 *node = (CParams29 *)nodep;
    // Round 9: cell uninitialised, separate len = 0 local
    // (R8 obj &cell = push-ECX slot, len stored into that
    // same slot, 213 vs orig 231; orig &cell reuses the
    // dead nodep arg slot [ESP+0x1C] lea / [ESP+0x28] load,
    // len slot is the push-ECX slot zeroed inside the first
    // call setup, lea EDX,[name+1] before the strlen loop,
    // sub EAX,EDX / mov [len slot],EAX after it).
    // Batch 18 r2: len declared first (orig push ecx
    // len slot zeroed inside first call setup, &cell
    // reuses the nodep arg slot; dummy noinline dropped
    // TU-wide for the register conventions edi=addr,
    // eax=head/ebx=name, esi=headp, ebx=node/edi=name).
    // Batch 18 r3: volatile cell (obj 213 vs orig 231;
    // orig lea eax,[esp+0x1c] &cell in the dead nodep
    // arg slot, mov edi,[esp+0x28] cell reload after
    // the first 403100, lea eax,[esp+0x20] / mov edi,
    // [esp+0x2c] again in the empty-name arm -- cell
    // is homed in a stack slot and reloaded at every
    // use, never register-resident across the calls).
    // B18R4: cell is a volatile int (not int*), len
    // volatile, amx volatile parameter (obj 213 vs
    // orig 231; orig push ecx len slot zeroed inside
    // the first call setup, &cell in the dead nodep
    // arg slot with cell reloaded into edi after each
    // 403100, len stored to its slot after the strlen
    // loop, amx reloaded from its arg slot in the
    // error and empty-name arms -- all three homed
    // in stack slots, none register-resident).
    // Round 10: len plain uninitialised (orig len slot
    // is the push-ECX slot, stored after the strlen loop
    // and tested in EAX, never zeroed/reloaded; volatile
    // len = 0 with the R9 ret local obj 233 vs orig 231).
    // Round 11: plain len, volatile accesses only (orig
    // len slot zeroed mov [ESP+0x1c],0 inside the first
    // call setup, mov [len slot],EAX after the strlen
    // loop, jnz on EAX with no len reload; plain len
    // obj 211 vs orig 231, loop folded to a name[0]
    // test, volatile len = 0 obj 233).
    // B19R1: len = 0 at declaration, cell NOT zeroed
    // (obj 234 vs orig 231, prefix 8b vs orig 51 push
    // ECX.  Re-reading orig offsets: lea EAX,[ESP+0x1c]
    // before the arg pushes is &cell in the nodep slot,
    // but mov [ESP+0x1c],0 AFTER the three pushes is
    // the push-ECX len slot -- the zero is len, cell is
    // only written by 0x403100.  The cell = 0 store is
    // bytes orig does not have and its slot addressing
    // hoists a mov ahead of push ECX).
    // B19R2: free called through a variadic cast at
    // all three sites in this function (B19R1 len=0 /
    // cell-not-zeroed overshot 234 -> 221 vs orig 231;
    // orig add ESP,8 after 0x4030f0 then push EDI/free/
    // add ESP,4, add ESP,0x10 batched in the empty-name
    // arm, add ESP,8 after 0x4044d0 then push EDI/free/
    // add ESP,4 -- free cleanup separate each time,
    // plain cdecl free lets it batch into neighbours).
    // B19R3: variadic free casts reverted (dose
    // overshot 234 -> 221 vs orig 231, cleanups
    // still batched add ESP,0xc in obj, frame became
    // sub ESP,8 with the len zero store eliminated);
    // len = 0 moved into the first call argument
    // comma below, evaluated last (RTL) after the
    // arg pushes, matching orig push ECX / lea/push
    // &cell / push ECX / push EDX / mov [ESP+0x1c],0
    // / call, instead of hoisting a mov ahead of
    // push ECX (R1 prefix 8b vs orig 51).
    int len;
    // Round 7: cell lives in the nodep parameter slot
    // (orig lea EAX,[ESP+0x1c] &cell in the dead nodep
    // slot, mov EDI,[ESP+0x28] cell reload after each
    // 0x403100, len alone in the push-ECX slot; volatile
    // cell local obj 225 vs orig 231).
    int *&cell = *(int **)&nodep;
    // B18R5: register locals in orig allocation order
    // (same-size diff; orig ebx=found, edi=name,
    // esi=old, ebp=node, push ebx/ebp/esi/edi).
    // B19R4: register declaration order found/old/
    // name (orig push EBX=found, ESI=old, EDI=name
    // allocation order; found/name/old order was
    // B18R5, before the volatile amx / len-comma
    // doses changed the frame).
    register CNode29 *found;
    register int old;
    register char *name;
    // B19R5: volatile len = 0 store as its own
    // statement before the first call (register node
    // R4 inert obj 221 vs orig 231; len-comma R3 also
    // 221, the zero store eliminated as dead).  Orig
    // push ECX len slot, arg pushes, then mov
    // [ESP+0x1c],0 inside the call setup, the 6-byte
    // lea EBX,[EBX] pad before the strlen loop, and
    // separate free cleanups.  A volatile store cannot
    // be eliminated and should schedule into the call
    // setup as orig, +7, shifting the strlen loop
    // head onto its alignment pad.  (Plain len = 0 at
    // declaration R1 overshot to 234 with the store
    // hoisted ahead of push ECX; the volatile
    // statement form is the untried scheduling.)
    // B19R6: volatile len = 0 store moved into the
    // first call's last argument comma (volatile
    // statement R5 overshot 221 -> 232 vs orig 231
    // with prefix sub ESP vs orig push ECX; plain
    // comma R3 inert 221, store eliminated). The
    // volatile comma cannot be eliminated and is
    // evaluated inside the call setup after the arg
    // pushes, exactly orig push ECX / lea+push
    // &cell / push ECX / push EDX / mov [ESP+0x1c],0
    // / call; expected frame back to push-ECX len
    // slot and -1 toward orig 231.
    Helper00403100((void *)amx, node->m_8,
                   (*(volatile int *)&len = 0, (int **)&cell));
    name = Dummy004047D0((int)cell);
    found = (CNode29 *)Dummy00404530((void **)g_004ED050, name, node->m_4, node->m_c, 0);
    if (!found) {
        found = (CNode29 *)Dummy00404480((void **)g_004ED050);
        if (!found) {
            // Round 9: return value homed in a named local
            // loaded between the error call and the free
            // (orig mov EDX,amx / push 0x10 / push EDX /
            // call 0x4030f0 / mov ESI,amx / add ESP,8 /
            // push EDI / call free / add ESP,4 / mov
            // EAX,ESI; direct return (int)amx obj 225 vs
            // orig 231, cleanups batched).
            Helper004030F0(amx, 0x10);
            {
                int ret = (int)amx;
                Helper0049F666(name);
                return ret;
            }
        }
    }
    old = found->m_c;
    // Round 7: manual strlen loop (obj 215 vs orig 231 in R5
    // and R6: #pragma intrinsic(strlen) never inlined here,
    // the 16-byte gap is exactly orig's inline loop
    // mov cl,[eax]/inc eax/test cl/jnz with lea edx,[eax+1]
    // before and sub eax,edx + len slot store after).
    {
        // Round 8: pointer-only strlen loop (orig mov EAX,EDI /
        // lea EDX,[EAX+1] / mov CL,[EAX] / inc EAX / test CL /
        // sub EAX,EDX / len slot store; ch-temp loop obj 225
        // vs orig 231).
        char *p = name;
        // B18R14: named end = name + 1 formed before the
        // loop (orig lea EDX,[EAX+1] before the strlen
        // loop, sub EAX,EDX after it; inline name + 1 in
        // the len expression obj 235 vs orig 231).
        char *end = name + 1;
        do {
            p++;
        } while (p[-1]);
        // B18R14: R13 plain len store reverted (obj
        // 235 -> 219 vs orig 231; volatile len store
        // restored, orig mov [len slot],EAX / jnz EAX).
        *(volatile int *)&len = (int)(p - end);
        if (len == 0) {
            Helper0049F666(name);
            Helper00403100(amx, node->m_10, (int **)&cell);
            name = Dummy004047D0((int)cell);
        }
    }
    Dummy004044D0(found, name, node->m_4, node->m_c);
    Helper0049F666(name);
    return old;
}
#pragma function(strlen)

// 0x00404DF0: parse "host:port" and register
int Func00404DF0(void *amx, void *nodep)
{
    // B18R4: volatile port, locals
    // declared cell2/port/len/cell (obj 211 vs orig
    // 216; orig slots cell2=[ebp-4], port=[ebp-8]
    // homed and stored after atoi, len=[ebp-0xc],
    // cell=[ebp-0x10], node reloaded from [ebp+0xc]
    // at the tail after edi is reused for size/colon,
    // amx in esi reused for buf).
    // B19R4: register node + register amx alias
    // (buf seeded from amx R3 size-inert obj 212 vs
    // orig 216; variadic casts R2 inert 212). Orig
    // ESI=amx then buf=ESI (xor ESI,ESI nobuf tail),
    // EDI=node then size/colon=EDI, add ESP,0x10
    // after getstring / add ESP,8 after strchr:
    // explicit register homes for node (EDI) and
    // amx (ESI, tied to buf) should reproduce the
    // orig allocation and the separate cleanups
    // that follow from it (+4).
    register CParams29 *node = (CParams29 *)nodep;
    register void *amxr = amx;
    // Round 7: volatile cell2/len/cell too (orig slots
    // cell2=[EBP-4] reloaded for 0x4031d0 and getstring,
    // len=[EBP-0xc] loaded for the test, cell=[EBP-0x10]
    // loaded at the tail, port=[EBP-8] stored after
    // atoi; plain locals obj 209 vs orig 216).
    int *volatile cell2;
    volatile int port = 0x26ca;
    volatile int len;
    int *volatile cell;
    // B18R14: register buf (orig buf=ESI, the amx
    // register reused, xor ESI,ESI on the nobuf tail;
    // plain buf obj 212 vs orig 216).
    // B19R3: buf seeded from amx (variadic casts R2
    // inert obj 212 vs orig 216; obj buf=EDI/size=
    // ESI/colon=ESI, extra mov EAX,EDI at the tail
    // call, getstring+strchr cleanups batched add
    // ESP,0x18, nobuf arm inlined). Orig buf=ESI
    // (the amx register reused), size/colon=EDI,
    // shared xor ESI,ESI nobuf tail, add ESP,0x10
    // after getstring / add ESP,8 after strchr:
    // seeding buf with amx ties it to ESI so size
    // and colon take EDI and the tail call needs
    // no buf move.
    // B19R5: upstream buf = 0 shape, goto nobuf
    // dropped (buf seeded from amx + goto R3/R4 inert
    // obj 212 vs orig 216, nobuf arm inlined, cleanups
    // batched).  Orig test EAX=len / jle shared
    // xor ESI,ESI tail, test ESI,ESI after alloca /
    // jz same xor, jmp back to the BE0 setup: that is
    // the sunk form of buf = 0 with the zeroing moved
    // to the two paths where buf is never assigned and
    // merged into one shared block.  Writing it that
    // way (if len > 0 { buf = alloca; if buf {...} })
    // on the current register node/amxr base should
    // reproduce the shared xor tail and the separate
    // getstring/strchr cleanups, +4 toward orig.
    // B19R6: buf seeded from amxr + goto nobuf
    // restored (buf = 0 sunk form R5 hurt 212 ->
    // 210 vs orig 216; seeded/goto was the 212
    // base). Orig buf=ESI (amx register reused),
    // len<=0 and alloca-null both jump to the
    // shared xor ESI,ESI nobuf tail, then jmp back
    // to the BE0 setup. Combined with the shaped
    // Dummy00404BE0 above, expected +2 revert plus
    // dummy-steering gain toward orig 216.
    register char *buf = (char *)amxr;
    Helper00403100(amxr, node->m_4, (int **)&cell);
    Helper00403100(amxr, node->m_c, (int **)&cell2);
    Helper004031D0((int)cell2, (int *)&len);
    // Round 5: buf assigned by ternary first, then tested
    // (orig len<=0 / alloca-null both fall to xor esi,esi at
    // the tail; obj 209 vs orig 216).
    // Round 8: named size=len+1 live across alloca/getstring
    // (R7 obj len=EDI inc EDI, batched add ESP,0x18 cleanup,
    // 211 vs orig 216; orig test EAX=len / lea EDI,[EAX+1],
    // add ESP,0x10 after getstring, add ESP,8 after strchr).
    // Batch 18 r2: ternary alloca + plain locals
    // (orig size=EDI, buf=ESI=esp, add esp,0x20 batched
    // over the three setup calls, add esp,0x10 after
    // getstring, add esp,8 after strchr, esi=buf into
    // the variadic tail; r1 register locals mismatched,
    // dummy noinline dropped TU-wide).
    {
        // Batch 18 r3: buf = 0 / if form instead of the
        // ternary (obj 215 vs orig 216; orig test eax,
        // eax / jle to the shared xor esi,esi tail,
        // lea edi,[eax+1] size only on the taken path,
        // test esi,esi / jz to the same xor tail).
        // B18R5: size computed only on the len>0 path
        // (obj 212 vs orig 216; orig test eax,eax /
        // jle shared xor esi,esi tail, lea edi,[eax+1]
        // only after the test, test esi,esi / jz to
        // the same tail).
        // Round 9: goto nobuf/tail layout (orig test EAX /
        // jle to the shared xor ESI,ESI at the function
        // tail, test ESI,ESI / jz to the same xor, then
        // jmp back to the BE0 call setup; buf=0-upfront
        // if form obj 210 vs orig 216).
        if (len <= 0)
            goto nobuf29b;
        {
            // B18R13: register size (orig size=EDI lea
            // [EAX+1] live across alloca/getstring, pushed
            // to getstring; plain size obj 212 vs orig 216).
            register int size = len + 1;
            buf = (char *)_alloca(size);
            if (!buf)
                goto nobuf29b;
            {
            // Round 10: register colon/rest (orig colon=EDI
            // from strchr, rest=EBX lea [EDI+1] live across
            // isdigit into atoi; plain locals obj 212 vs 216).
            // B19R2: getstring/isdigit/atoi also called
            // through variadic casts (B19R1 strchr
            // variadic decl inert, obj 212 vs orig 216;
            // orig add ESP,0x10 after getstring, add
            // ESP,8 after strchr, add ESP,4 after
            // isdigit, add ESP,4 after atoi -- every
            // cleanup separate, plain decls batch).
            register char *colon;
            ((int (*)(char *, int, int, unsigned int, ...))Helper00403350)(buf, (int)cell2, 0, size);
            colon = Helper0049F8C0(buf, ':');
        // Round 7: named rest = colon + 1 (obj 211 vs orig
        // 216; orig lea ebx,[edi+1] before the isdigit call
        // and pushes EBX to atoi, keeping rest live across
        // the call in a callee-saved register).
            if (colon) {
                // Round 8: rest local dereferenced for isdigit
                // (orig movsx ECX,byte [EDI+1] / lea EBX,[EDI+1]
                // / push ECX isdigit / push EBX / mov byte
                // [EDI],0 / atoi; colon[1] form obj 210 vs
                // orig 216).
                register char *rest = colon + 1;
                if (((int (*)(int, ...))Helper0049F7F5)((signed char)*rest)) {
                    *colon = 0;
                    port = ((int (*)(const char *, ...))Helper0049F7F0)(rest);
                }
            }
            }
        }
    }
    // Round 11: node reloaded from nodep at the tail
    // (orig mov EDX,[EBP+0xc] / mov EAX,[EDX+8] /
    // shl EAX,2 after EDI is reused for size/colon;
    // node local obj 212 vs orig 216).
    // Round 12: explicit ternary return (orig xor ECX,
    // ECX / test EAX,EAX / setg CL / mov EAX,ECX after
    // the BE0 call; plain > 0 bool obj 212 vs orig 216).
    goto tail29b;
nobuf29b:
    buf = 0;
tail29b:
    return Dummy00404BE0(buf, port, cell,
                         ((CParams29 *)nodep)->m_8 << 2) > 0
               ? 1 : 0;
}


// B19R5: anchor mirrors the orig caller 0x00404200 --
// four call sites, ch a live variable in EAX, col the
// address of a caller local in ESI, result ignored,
// col reloaded/used after every call.  Every in-body
// form (comma/volatile/named-temp/forceinline-tail/
// reference/noinline, R1-R4) was inert at obj 90 vs
// orig 93 with cleanups batched add ESP,8 per case;
// the single-site anchor is the one context that
// never matched orig, where the static convention
// and any cloning/specialisation are fixed from four
// sites.  Expected: standalone codegen with each
// call cleaned at its site (add ESP,4 + pop ECX,
// +1 per case, +3 total).
extern "C" int anchor29b(void *p)
{
    int col = (int)p;
    int ch = col + 1;
    Func00404150(ch, col);
    ch += col;
    Func00404150(ch, col);
    ch += col + 1;
    Func00404150(ch, col);
    ch += col + 2;
    Func00404150(ch, col);
    return ch + col;
}
