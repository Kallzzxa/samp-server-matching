// Decompiled functions from samp-server.exe (SA-MP 0.3.DL-R1),
// batch 10 worker 37: 25 unchecked functions, sizes 306-1455 bytes.
// Class names are placeholders encoding the function address.
// Each function is verified byte-identical against
// asm/text/func_XXXXXXXX.s in CI before it is recorded in
// config/matched.txt.
//
// Families: PAWN AMX console/string natives (0x403aa0-0x406930),
// SQLite 3.7.0.1 LTCG-region functions not mapped from the
// amalgamation (0x40da70-0x4351c0), RakNet Huffman/statistics
// (0x44e430-0x44fae0), ban-list add (0x4519c0). Many take
// register arguments in the original (plain ret); those are
// written in the closest plain C++ form and cannot byte-match
// as-is. See per-part notes at the end of each section.
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)
#pragma intrinsic(strlen)
#pragma intrinsic(strcmp)
#pragma intrinsic(memcmp)
#pragma intrinsic(strncmp)

extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)

void *operator new(unsigned int size);


// ================= part A =================
// Batch 10 worker part A: samp-server 0x00403aa0, 0x00403e00,
// 0x00404200, 0x00404ef0, 0x00405120 (PAWN AMX console / UTF-8 file
// helpers, amxcons/amxfile style). All are free functions (no this,
// no placeholder class needed). 0x00403aa0 / 0x00404ef0 / 0x00405120
// take register arguments in the original (LTCG) and cannot be
// produced byte-identical from plain VC7.1 C++; they are written with
// the closest stack-argument signature. 0x00403e00 / 0x00404200 take
// stack arguments but call register-argument callees. The switch in
// 0x00403aa0 carries a jump table outside the original function size.

extern int Helper00403100_37A(void *amx, int addr, int **out);
static char *Helper004039E0_37A(int value, int hex, int width, ...); // B18R6: buf stack tail
// 0x00403d30: ecx=&state, ebx=&sign, edi=&width, esi=&prec,
// &fill/ch on stack in orig; static shaped dummy at file end.
static int Helper00403D30_37A(int ch, int *state, char *sign,
                              char *fill, int *prec, int *width);
    // B20R4: real matched 0x403d30 seat order (c,state,sign,
    // fill,prec,width; smallfuncs29, mangling D PAH PAD 1 0 0)
    // in decl/def/call -- never tried here (B19R12 upstream
    // c,state,sign,width,prec,fill inert, obj 359 vs orig 333).
    // Orig caller: ecx=&state, ebx=&sign, edi=&width,
    // esi=&prec, stack ch,&fill. Sole caller 0x403e00.
    // B19R12: upstream formatstate param order (c,state,sign,
    // width,digits,filler; old amxcons has no decpoint). Orig
    // ecx=&state, ebx=&sign, edi=&width, esi=&prec, stack
    // ch,&fill (add esp,8); R7-R11 (state,sign,width,prec,ch,
    // fill) order left 0x403e00 obj +12..+17 with the excess
    // before the printvalue call (+0xfa reloc vs orig +0xea),
    // i.e. in the formatstate setup. Sole caller 0x403e00.
extern int Helper004030F0_37A(void *amx, int code);
static void Helper00404150_37A(int ch, int *col);
// 0x004041b0: ebx=count, edi=array, value/amx on stack in orig.
// B18R2: terminator search orig ebx=count, edi=array, stack value/amx.
static int Helper004041B0_37A(int count, int *array, int ch,
                              void *amx);
    // B19R7: orig ebx=count, edi=array, stack ch,amx (push ch,
    // push amx, add esp,8); variadic+globals pushed ch as a
    // third stack arg and claimed ebx/edi for ch/digit in the
    // caller. Sole caller 0x404200 (grep-verified).
extern int Helper0049F565_37A(int c);                    // _fputchar
extern int Helper0049F4EE_37A(const char *fmt, ...);     // printf
extern int Helper004B0AB8_37A(void);                     // __getch
extern int Helper0049FA47_37A(void *f);                  // _getc
extern int Helper0049F9EA_37A(int c, void *f);           // _ungetc
extern int Helper0049FAB9_37A(int c, void *f);           // _putc

struct CPos37A {
    int m_0;
    int m_4;
};
extern int Helper0049FA97_37A(void *f, CPos37A *pos);    // _fgetpos
extern int Helper0049FA2F_37A(void *f, CPos37A *pos);    // _fsetpos

extern int Helper00403E00_37A(void *amx, int *cells, int *params, int max);
extern void Helper00403990_37A(void);
static int Func00403AA0(int addr, char type, char sign, void *amx,
                        int width);
extern char g_sz004B23AC_37A[];   // "%s"
extern char g_sz004B238C_37A[];   // "%"

// ---- 0x00403aa0 (printvalue: eax = addr, ebx = sign, ecx = type;
//      stack amx, width) ----
static int Func00403AA0(int addr, char type, char sign, void *amx, int width)
{
    char buf[40]; // B18R4: decl order buf>phys = orig slots
    int *volatile phys; // B18R9: orig phys slot reload after GetAddr
    // B19R3: plain width/sign params (orig esi=width dec/test
    // pad loops, bl=sign cmp; ws struct slot pair gave frame
    // sub 34 vs orig 2c and slot reloads, -62 with table tail)
    // B18R2: switch on the char param (movsx ecx,cl in orig).
    // B19R6: switch on char param directly (orig movsx ecx,cl,
    // lea edx,[ecx-25] full '%'..'x' table; R5 int copy gave
    // compressed c..x table, -62 = byte-table span). '%' twin
    // arm below keeps min-case entry distinct from default.
    // B19R9: no code change -- R8 obj code+tables are byte-
    // identical to orig for the first 652 bytes (relocs
    // aside); obj +4 is the byte-index table tail for
    // 'u'..'x' (06 06 06 05) at +0x28c, and the next orig
    // function starts at +0x290 (0x403d30). Inventoried orig
    // size 652 cuts the table 4 bytes short; coordinator
    // size fix, not a code lever.
    switch (type) {
    case 'c':
        Helper00403100_37A(amx, addr, (int **)&phys);
        width--;
        if (sign != '-') {
            while (width-- > 0)
                Helper0049F565_37A(' ');
        }
        Helper0049F565_37A(*(char *)phys);
        // B18R10: distinct trailing-pad loop forms per case
        // (orig epilogues/pad loops are not tail-merged).
        if (width > 0) { // B19R7: dec/jne tail (orig 403b1a;
            do {          // guarded >0 form gave test/jg, +2)
                Helper0049F565_37A(' ');
            } while (--width != 0);
        }
        return 1;
    case 'd': { // B18R8: table has no 'i'/'X'; f/q/r share % block
        int v;
        int len = 1;
        Helper00403100_37A(amx, addr, (int **)&phys);
        v = *phys;
        if (v < 0 || sign == '+') {
            len = 2;
            v = -v;
        }
        // B18R2: divide v itself (orig ecx loop, no copy).
        while (v >= 10) {
            v /= 10;
            len++;
        }
        width -= len;
        if (sign != '-') { // B18R15: pad forms uniform again (590->586)
            while (width-- > 0)
                Helper0049F565_37A(' ');
        }
        Helper004039E0_37A(*phys, 0, 0, buf);
        Helper0049F4EE_37A(g_sz004B23AC_37A, buf);
        if (width > 0) { // B19R8: trailing pad uniform with c/x
            do {          // arms (orig test/jle + dec/jne at
                Helper0049F565_37A(' '); // 403bbc; while(width-->0)
            } while (--width != 0);      // kept edi copy + xor
        }                                // esi,esi = obj +4)
        return 1;
    }
    case 'f':
    case 'q':
    case 'r': // B18R8: orig index bytes f/q/r -> this block, % default
        Helper0049F4EE_37A(g_sz004B23AC_37A, g_sz004B238C_37A);
        return 0;
    case 's':
        Helper00403100_37A(amx, addr, (int **)&phys);
        Helper00403E00_37A(amx, phys, 0, 0);
        return 1;
    case 'x': {
        int len = 1;
        unsigned int v;
        Helper00403100_37A(amx, addr, (int **)&phys);
        v = (unsigned int)*phys;
        while (v >= 0x10) {
            v >>= 4;
            len++;
        }
        width -= len;
        if (sign != '-') {
            while (width-- > 0)
                Helper0049F565_37A(' ');
        }
        { char *b = buf; // B18R7: orig lea buf before *phys load
          Helper004039E0_37A(*phys, 1, 0, b); }
        Helper0049F4EE_37A(g_sz004B23AC_37A, buf);
        if (width > 0) { // B19R7: dec/jne tail as 'c' arm
            do {          // (orig jne; test/jg was +2)
                Helper0049F565_37A(' ');
            } while (--width != 0);
        }
        return 1;
    }
    case '%': // B19R6: twin arm, identical body to default but
        Helper0049F565_37A(type); // separate case entry (orig
        return 0;                 // dword table has duplicate
    default:                      // '%' and default targets)
        Helper0049F565_37A(type);
        return 0;
    }
}

// ---- 0x00403e00 (printstring: stack amx, cells, params, max) ----

int Func00403E00(void *amx /* R75: plain amx+cells restore row mangling YAHPAXPAHRAHH (int*volatile params mangle RAH per twin 0x4715d0 exact-match evidence; void*volatile/int*volatile amx/cells mangle RAX/RAH, so R35/R74 volatile doses made the row symbol absent from the obj = guaranteed mismatch). params stays int*volatile (row RAH), max volatile int (not mangled). Orig arg-slot reloads of amx/cells should still occur across calls. */ /* B20R35: volatile amx (obj 328 vs orig 333, -5 after volatile max R34 grew 325->328; volatile amx itself never tried here). Orig never seats amx in a callee-saved register: case 1 loads it from its arg slot (mov eax,[esp+0x90]) amid the width/params/count/sign/ch setup and case 0 reloads the arg slot (mov eax,[esp+0x90]) before push 10/push eax, exactly like max's arg-slot load. Volatile param forces both arg-slot reloads in orig order, growing toward 333. Top-level volatile not in mangling. Semantics identical. */, int *cells /* B20R74: volatile cells param (R35 volatile amx; orig loads cells arg slot in both branches: ecx=[esp+0x90] no-params, eax=[esp+0x90] format entry, never a callee-saved seat; plain cells can claim one beside p walk. Volatile forces arg-slot reloads as orig; top-level volatile not in mangling) */, int *volatile params,
                  volatile int max) /* R34: volatile max (obj 325 vs orig 333, -8 after R33 state-reset/putchar-reload restore; orig loads max from its arg slot in case 0: mov edx,[esp+0x9c]/cmp [count],edx, and amx likewise from arg slot at both call sites, while plain max seats a register and shrinks the case-0 compare. Volatile param forces the arg-slot reload, growing toward orig; top-level volatile on int is not in the mangling. Volatile params+max together overshot in the pre-R33 shape, max alone in current shape untried) */ // B19R6: plain max half-dose (R5
    // volatile params+max overshot +16; max single use)
{
    // B18R4: reverse decl = orig ascending slots; prec overlays buf.
    char buf[100]; // Dose: buf declared before prec (orig
    int prec, width; /* B20R161: grouped prec/width declarators, order kept (orig lea esi,[esp+0x2c] prec slot and lea edi,[esp+0x28] width slot in formatstate setup 0x403e9d/0x403ea1, width slot load mov edx,[esp+0x20] first in case-1 setup 0x403ec7; obj 352 vs orig 333; split declarators in every prior dose, grouped form never judged in this unit). One grouped declaration node may reseat the prec/width slot pair and their claimant order against buf/ch/sign/fill, trimming toward 333. Confirm prec/width lea disps as orig and size toward 333; refute inert or slot swap/growth. Semantics identical: same types, same order, both address-taken at the formatstate call. */
    // B19R4: ch/sign/fill packed in one struct slot (orig byte
    // slots inside frame sub 7c; three separate char locals
    // each took a dword slot, obj +19). Expected frame shrink.
    // B19R14: ch/sign/fill as int fields in one struct
    // (R12 formatstate param order inert, obj +12, frame
    // sub 78 vs orig 7c; orig ch/sign/fill bytes sit in
    // separate dword slots). Three int fields restore
    // the +4 frame and make ch/sign reads full-dword
    // loads instead of byte movzx in the formatstate /
    // printvalue setup where the +12 excess sits;
    // &sign/&fill cast to char* at the call below.
    // B20R2: plain char locals (R14 int-field struct: obj
    // 359 vs orig 333, +26 -- full-dword ch/sign/fill loads
    // and stores in the formatstate/printvalue setup;
    // orig ch/sign/fill are byte slots, movsx/mov bl byte
    // loads. Plain chars were only tried pre-count-slot/
    // pre-switch, obj +19 then; in the current shape the
    // byte accesses should trim the excess).
    int ch; /* B20R32: ch as int local (CI frame sub 0x78 vs orig 0x7c, push ebp early vs orig push esi/edi). Orig slot map: sign/fill bytes packed at E+0xe/0xf, count E+0x10, state E+0x14, ch byte store/load at E+0x18 in its OWN dword slot, width E+0x1c, prec E+0x20, buf E+0x24. Three plain chars pack into one dword, losing 4 frame bytes; an int ch (only sign/fill addresses escape, ch accesses stay byte via cl/al) restores the dword slot and exact ascending order. Semantics identical: ch holds sign-extended char. */
    char sign; /* R79: sign/fill decl order restored, printvalue
       reads fill below (matched 0x403d30: *fill = sign char
       0/' ', *sign = decpoint '.'/','; orig 00403e97 push
       &fill-slot, 00403ea5 lea ebx,decpoint-slot, 00403edd
       mov bl,[fill-slot]). B20R5 decl swap seated sign at the
       fill slot: load disp matched, push/lea disps swapped.
       Sign-then-fill decl + passing fill fixes all three
       disps, same size. Confirm: push/lea/bl disps orig;
       refute: inert or size change. */
    char fill;
    // sign-before-fill + count-before-state decl pairs seat
    // the byte/dword slots in reverse orig order, obj +26
    // class excess. Pair swaps only, assignments unchanged)
    // B19R8: count/state struct slot pair (orig count slot
    // reload/store at printvalue + max check, state slot imm
    // zero store; plain pair held registers, obj +16)
    // B19R9: half-dose -- count struct slot only, state plain
    // (address-taken state slots anyway; R8 pair overshot
    // +16 -> -13 with an ebp frame orig does not have)
    // B19R12: volatile count REVERTED (R11 dose response:
    // obj +12 -> +17; orig in fact has two epilogues --
    // no-params returns edi=0 at 0x403e7d, format path loads
    // count slot at 0x403f41 -- so the duplicated epilogue
    // was not the excess). Plain count slot again; the new
    // lever this round is the formatstate dummy param order.
    // B20R3: plain register count (B20R2 plain chars inert:
    // obj 359 vs orig 333; orig xor edi,edi count zero +
    // count slot stores/reloads, obj struct-slot count pays
    // disp accesses at case-1 add, case-0 max cmp and the
    // return. Plain pair was +16 pre-switch/pre-upstream-
    // param-order; in the current shape a register count
    // should seat edi and trim the slot traffic).
    /* R165: state declaration sunk to format branch below */ /* B20R24: state zeroed at declaration, separate state=0 statement dropped (obj 334 vs orig 333, +1). B20R21 birth-initialised count only and left state as a later assignment; prior axes were decl order, slot/register homes, switch/loop-tail/test forms, i scoping and the addr temp. Initialising state at its declaration merges its zero store into the decl sequence beside count's, shedding the extra byte. Semantics identical: both zero before any use. */
    // B20R10: count plain slot + r plain eax local below
    // (obj 345 vs orig 333, printvalue reloc +0xf0 vs orig
    // +0xea; orig count is a frame slot stored/reloaded at
    // case-1/max/return and r never leaves eax -- cmp -1/
    // test/cmp 1 on the return value. Ours inverted both:
    // register count claims a callee-saved home, rs.r slot
    // pays store+reload per switch compare. Plain pair
    // was only tried pre-switch; in current shape count
    // must spill around the &width edi setup = orig slot)
    int count = 0; /* B20R21: count/state zeroed at declaration
       instead of separate assignment statements (obj 334 vs
       orig 333, +1). Prior axes were decl order, slot/register
       homes, switch/loop-tail/test forms and the addr temp;
       initialized-vs-assigned locals untried. Birth-initialised
       count should seat the xor-zero at its allocator birth
       (orig xor edi count zero at entry) and merge the two
       zero stores into the decl sequence, shedding the extra
       byte. Semantics identical. */
    // B19R3: p/i scoped to no-params branch (orig esi=cells
    // walk, eax=i; hoisted pair held slots/registers across
    // the format branch, +19)
    if (!params) {
        register int i = 0; /* R157: register hint on no-params walk i, never hinted (p R81/c37A R154 hinted; orig xor eax,eax 0x403e26, inc eax/cmp eax,0x63 0x403e36, cmp eax,ebx 0x403e63, i eax-only no slot; obj 352 vs orig 333). Confirm eax i seat, size toward 333; refute inert or callee-saved claim/growth. Semantics identical. */ /* R104: i born before *cells guard, orig xor eax,eax before guard test */
        // B20R6: *cells checked before p is born (orig
        // ecx=cells/edx=*cells/xor eax, esi=cells copy only
        // inside the loop; p-first seated p in esi at entry,
        // obj +12 frame sub 78 vs orig 7c).
        if (* *(int *volatile *)&cells) { /* R86: volatile-cast cells read at no-params guard (R83 cast only at format entry; decl/slot/count/state/i/p/switch/chInt/addr axes rejected, obj 328 vs orig 333 last recorded). Orig no-params arm loads ecx=cells from arg slot [esp+0x90], cells never callee-saved; forcing arg-slot load at this second site should grow toward 333. Confirm disp32 load in no-params arm; refute inert/local home. */ /* B20R22: i born inside the *cells
           guard (obj 334 vs orig 333, +1). i has always
           been zeroed before the guard, an allocator
           claimant live across the *cells test; orig
           loads ecx=cells/edx=*cells first and xors eax
           only inside the loop arm. Scoping i (like
           chInt B20R16, but for the no-params walk)
           defers its birth past the guard and should
           shed the extra byte. Prior axes: decl order,
           count/state homes and zeroing, switch/loop-
           tail/test forms, addr temp. */
            register int *p = cells; /* R81: register hint on no-params walk p (format-branch p hinted R76, this p never hinted); orig seats walk in esi (mov esi,ecx, add esi,4 loop) with i in eax and ebx=0/edi=count, plain p can lose esi seat to count/amx claims */
            do {
                { register unsigned char c37A(*(unsigned char *)p); /* R155: direct-init c37A (orig mov cl,byte ptr [ecx] 0x403e30 / mov [esp+eax+0x24],cl 0x403e32, byte in cl no slot; obj 352 vs orig 333; copy-init every prior dose, const dropped R153/register R154). Confirm=cl load+cl indexed store toward 333; refute=inert/extra slot/growth. Same low byte. */ /* R154: register hint on c37A (const R118/R119, const dropped R153; register never applied to this byte temp; obj 352 vs orig 333). Orig mov cl,byte ptr [ecx] 0x403e30 / mov [esp+eax+0x24],cl 0x403e32, raw byte held in cl across the indexed store with esi=walk/eax=i and no slot; hinting the write-once byte claimant strengthens the cl seat against p/i claim order in the no-params walk. confirm=cl load + cl indexed store, size toward 333; refute=inert or extra slot/growth. */ /* R153: const dropped from c37A (const since R118/R119 unsigned form; orig 00403e30 mov cl,byte ptr [ecx] / 00403e32 mov [esp+eax+0x24],cl, raw byte in cl, esi=walk/eax=i, no slot). Plain unsigned c37A never tried; follows chInt const-drop R151 and r const-drop R152 in current claimant-shed shape. confirm=mov cl,byte [reg] + cl indexed store, size/match toward orig 333; refute=inert or extra slot/growth. Semantics identical: c37A never reassigned, same low byte stored */ /* R119: unsigned byte temp (const char since R118, signedness never varied; orig 00403e30 mov cl,byte ptr [ecx] / 00403e32 mov [esp+eax+0x24],cl -- raw byte in cl, no sign extension anywhere in the walk). Unsigned claimant mirrors the cl seat without a sign node. Confirm mov cl,byte [reg] + cl indexed store toward 333; refute inert or extra slot/growth. Semantics identical: same low byte stored to buf. */ /* R118: named byte temp for no-params walk copy (orig 00403e30 mov cl,byte ptr [ecx] / 00403e32 mov [esp+eax+0x24],cl -- byte held in cl across the indexed store, esi=walk/eax=i; fused buf[i]=*(char*)p in every prior dose, byte-deref R102 only changed load width). Write-once char claimant mirrors the cl seat. Confirm mov cl,byte [reg] + cl store toward 333; refute inert or extra slot/growth. Semantics identical. */
                  buf[i] = c37A; } /* B20R102: byte-pointer deref instead of (char) cast of dword cell (cast form in every prior dose; orig 00403e30 mov cl,byte ptr [ecx] / mov [esp+eax+0x24],cl -- a direct byte load of the cell low byte, no dword load/truncate). Width-explicit source should pin the byte load addressing and change the walk claimant set. Confirm mov cl,byte [reg] at loop head toward 333; refute inert/already byte load. Semantics identical: low byte stored. */ /* B20R23: store and i increment split into separate statements (obj 334 vs orig 333, +1). Prior axes were decl/slot/register homes, count/state zeroing, i scoping, switch and loop-tail/test forms and the addr temp; the fused buf[i++] post-increment index form was never split. Fused form forces VC7.1 to keep the pre-increment index live through the store addressing, costing the extra byte; splitting lets the store use i directly and the inc follow as orig's walk does. Semantics identical. */
                if (++i == 99) { /* B20R25: i increment merged into the flush test as pre-increment (obj 334 vs orig 333, +1). Prior axes were decl/slot/register homes, count/state zeroing, i scoping, switch/loop-tail forms, addr temp and splitting buf[i++] (B20R23); the separate i++ statement before if(i==99) was never merged. Fusing inc+compare lets VC7.1 emit one inc/cmp sequence instead of inc plus a reload compare, shedding the extra byte. Semantics identical. */
                    Helper0049F4EE_37A((buf[99] = 0, g_sz004B23AC_37A), buf); /* B20R103: flush terminator store folded into first printf arg (orig 00403e3c lea edx,buf / push edx / push fmt / 00403e46 mov byte [esp+0x8f],bl / call -- store scheduled AFTER both pushes; separate buf[99]=0 statement R93/absolute and indexed R27 both store before arg setup). First arg evaluates last in right-to-left setup, deferring the disp store to between/after pushes as orig. Prior axes: decl/slot/register homes, volatile casts, const setup temps, if/goto dispatch R101, byte-deref R102 -- flush-store scheduling via arg comma untried (cf ch-store fold R84, different site). Confirm store after push buf/fmt toward 333; refute inert/store still first or growth. Semantics identical: buf[99]=0 before call reads it. */
                    i = 0;
                }
                if (!p[1]) break; /* B20R114: next-cell lookahead
                   tail, both walks (orig mov edx,[esi+4] before
                   add esi,4 at 0x403e57; mov ecx,[ebp+4] before
                   add ebp,4 at 0x403f31; *++p since B20R14 is
                   inc-then-load). Confirm next-cell load ahead
                   of the advance, size toward 333; refute inert
                   or growth. Semantics identical, p dead after. */
                ++p;
            } while (1); /* B20R14: pre-increment in loop-tail test, both walks (obj 343 vs orig 333, printvalue reloc +0xed vs orig +0xea; separate p++/cells++ statements emit inc + reload/test pairs at both loop tails, orig ebp/esi walks inc-and-test the next cell in one form. Merging the increment into the while condition is untried -- prior axes were decl order, slot/register homes for count/state/ch and switch shape) */
            if (i > 0) { /* B20R78: signed >0 flush test restored
               in current short shape (obj 328 vs orig 333 pre-R77
               volatile-amx cast; R20 if(i) shed the cmp byte when
               obj was +1 at 334). Orig 00403e63 cmp eax,ebx
               (ebx=0 from entry xor) / jle 00403e7d -- signed
               compare against the zero register, not test/jz.
               i>=0 always, semantics identical. Confirm: size
               +1..2 toward 333 with cmp/jle at flush tail;
               refute: inert (VC folds to test) or overshoot if
               R77 already closed the -5 gap. */
                buf[i] = 0;
                Helper0049F4EE_37A(g_sz004B23AC_37A, buf);
            }
        }
        return 0; /* B20R115: literal-zero no-params return (return count both paths since B18; orig no-params epilogue mov eax,edi zero-reg 0x403e7d, count slot loaded only on format return 0x403f41; address-taken count via case-0 volatile cast can block const-prop and slot-load here). Confirm zero-reg epilogue toward 333; refute inert. Count never modified in this branch. */
    }
    if (!* *(int *volatile *)&cells) return 0; /* R145: early return 0 on empty format, count provably 0 (orig cmp [eax],ebx/jz 0x403e7d shared edi=0 epilogue before push ebp, no count load; guard polarity at this site untried R107/R115 elsewhere. Confirm shared epilogue no count load toward 333; refute inert/growth) */ /* R83: volatile-cast read of cells arg slot at format entry (orig 00403e86 mov eax,[esp+0x90]/cmp [eax],ebx/push ebp/mov ebp,eax; plain cells can claim a callee-saved seat at entry beside ebx=0/esi/edi, volatile cells param R74 was mangling-fatal RAH, cast form as R77 amx cast untried for cells; address-taken homes cells in arg slot forcing disp32 load, mangling YAHPAXPAHRAHH unchanged) */ /* B20R28: sequential if after the returning no-params branch, else dropped (obj 334 vs orig 333, +1 ahead of printvalue reloc +0xea). Prior axes were decl/slot/register homes, count/state zeroing, i/chInt scoping, switch/loop-tail/test forms, addr temp and flush-store form; the else-if linkage itself was never changed. The no-params arm always returns, so the else only forces VC7.1 to keep a jump over / into the format arm; a plain following if lets the format walk fall through as orig, shedding the extra byte. Semantics identical. */
        /* B20R16: chInt declared inside the loop below
           (obj 343 vs orig 333, printvalue reloc +0xed
           vs orig +0xea; B20R14 pre-increment inert).
           Prior axes were decl order of slots, count/
           state homes, switch shape and loop-tail form;
           chInt has always been hoisted before the do
           loop, giving it a loop-carried claimant seat
           across the formatstate/printvalue calls.
           A per-iteration chInt born from the movsx
           load and dead after the switch should stay
           in eax as orig, shedding the seat/reload
           bytes before the printvalue call. */
        // vs orig 333, printvalue reloc +0xf0 vs orig +0xea;
        // orig movsx eax,byte[ebp] / push eax / mov [ch],al
        // -- one sign-extended eax feeds both the formatstate
        // stack arg and the ch byte slot. Ours loads/stores
        // the char slot then re-extends it for the call arg,
        // excess in the formatstate setup. Named int temp
        // should seat eax as orig; ch slot kept for the
        // case -1/1 reloads)
        int state = 0; /* R165: state born beside format walk */
        register int *p = cells; /* B20R76: register hint on the format-branch walk pointer only (obj 328 vs orig 333, -5 after R75 restored plain amx/cells for the row mangling). Orig seats p in ebp (push ebp at format entry, mov ebp,eax) while amx/cells are never callee-saved: cells reloads from its arg slot at format entry and amx reloads from its arg slot in both case 1 and case 0. Prior axes were volatile amx/cells (mangling-fatal), decl/slot order, count/state homes and loop-tail forms; p itself was never hinted. Reserving ebp for p should evict plain amx from a callee-saved seat and restore its arg-slot reloads, growing toward 333. Confirm: size up toward 333 with amx arg-slot loads in the cases; refute: inert or amx still register-seated. Semantics identical. */ /* B20R32: format walk on branch-local p copy (CI +0xb obj push ebp vs orig push esi, +0xe obj xor vs orig push edi). Orig loads cells into eax, tests *cells, and only inside the format branch push ebp / mov ebp,eax; mutating the cells param itself claims ebp at entry. A p born after the *cells guard defers the ebp push into the branch as orig. Semantics identical: cells param never observed after. */
        do {
            /* R167: chInt claimant dropped, byte load inlined into formatstate arg below; confirm movsx eax,byte [ebp] feeding push eax + byte ch store, size toward 333; refute inert. */ /* R158: register hint dropped from chInt, direct-init kept (register since B20R26, const dropped R151, direct-init R156; plain chInt never in current claimant-shed shape; obj 352 vs orig 333). Orig 0x403e94 movsx eax,byte ptr [ebp] seats chInt in caller-saved eax by use, feeding formatstate push eax and ch byte store, no callee-saved claim; hint priority may rotate claimant order against p/count/r. Confirm movsx eax seat, size toward 333; refute inert or slot/growth. Semantics identical. */ /* R156: direct-init chInt (orig 0x403e94 movsx eax,byte ptr [ebp] feeds formatstate push eax and ch byte store 0x403ead from one eax value, no slot; obj 352 vs orig 333; copy-init in every prior dose, const dropped R151, register kept; mirrors c37A direct-init R155 in this unit). Confirm=movsx eax seat toward 333; refute=inert/extra slot/growth. Same sign-extended byte value. */ /* B20R151: const dropped from chInt, register kept (register since B20R26, const added R116 in a smaller shape; register-only chInt in current claimant-shed shape untried). Orig 00403e94 movsx eax,byte ptr [ebp] feeds formatstate push eax and ch byte store 00403ead from one eax value, no slot. Confirm movsx eax seat, size/match moves toward orig 333; refute = unchanged/regresses. Semantics identical: chInt never reassigned. */ /* R116: register const chInt (register since B20R26, const never applied; orig movsx eax,byte ptr [ebp] 0x403e94 feeding formatstate push eax and ch byte store, write-once). Confirm movsx eax seat toward 333; refute inert or slot/growth. Semantics identical. */ /* R105: byte-pointer deref instead of (signed char) cast of dword cell, parallel R102 no-params walk (cast form in every prior dose; orig 00403e94 movsx eax,byte ptr [ebp] feeding formatstate arg + ch byte store). Width-explicit load node may pin movsx addressing/claimant set toward orig 333. Confirm movsx eax,byte [reg] at loop head; refute inert/size moves. */ /* B20R26: register hint on the per-iteration chInt (obj 334 vs orig 333, +1, excess ahead of the printvalue reloc at +0xea). Prior axes were decl/slot order, count/state homes and zeroing, switch/loop-tail/test forms, i scoping, the addr temp and chInt scoping itself (B20R16); chInt was never hinted. Orig movsx eax,byte[cells] feeds both the formatstate stack arg and the ch byte store from one eax value; a hint at chInt's birth should seat that sign-extended value in eax as orig instead of paying a slot store/reload in the formatstate setup, shedding the extra byte. Semantics identical. */
            /* B20R101: if/goto dispatch in orig compare order
               (cmp eax,-1 jz putchar / test eax jz max-check /
               cmp eax,1 jnz tail, printvalue fallthrough) with
               blocks kept in orig 1/0/-1 layout via labels;
               switch-on-eax B20R11F and switch(r) B19R10 let VC
               choose dispatch order, R9 if-chain reordered the
               blocks (+12). Named r should stay in eax across
               the three compares. Confirm dispatch bytes/order
               toward 333; refute r slot/growth. Semantics same. */
            { enum ER37A { ER37A_M1 = -1, ER37A_0 = 0, ER37A_1 = 1 }; /* B20R110: enum-typed dispatch result r (plain int r in every prior dose; enum claimant never tried in this unit). Orig cmp eax,-1 00403eb9 / test eax,eax 00403ebe / cmp eax,1 00403ec2 with printvalue fallthrough -- three compares on the call result in eax, no r slot. A distinct enum type for the write-once result changes its claimant identity against chInt/count/state without changing values or compare forms, aiming to keep r in eax across dispatch at orig size. Confirm cmp/test/cmp dispatch order, size toward 333; refute inert or r slot/growth. Semantics identical. */
            register ER37A r = (ER37A)Helper00403D30_37A /* R152: const dropped from r, register+enum kept (orig cmp eax,-1/test eax/cmp eax,1 0x403eb9-c2, result eax-only no slot; register-only enum r never tried, const since R111, register const R112; chInt const-drop R151 pattern in current claimant-shed shape). Confirm eax dispatch, size toward 333; refute inert/r slot. Semantics identical: r never reassigned. */ /* B20R112: register const enum dispatch result (orig cmp eax,-1 0x403eb9/test eax,eax 0x403ebe/cmp eax,1 0x403ec2, printvalue fallthrough, result held in eax with no slot; const enum r R111, plain enum R110, plain int r in every earlier dose, register hint never applied to r). Register+const write-once claimant mirrors the orig eax-held result across the three compares, as const setup temps R94-R111 pinned their orig seats in this unit. Confirm cmp/test/cmp dispatch order, size toward 333; refute inert or r slot/growth. Semantics identical, mangling/frame unchanged. */ /* B20R111: const enum dispatch result (orig cmp eax,-1 0x403eb9/test eax,eax 0x403ebe/cmp eax,1 0x403ec2, printvalue fallthrough, result held in eax with no slot; enum-typed r R110 plain, plain int r in every earlier dose). Write-once const claimant mirrors the orig eax-held result across the three compares, as const setup temps R94-R109 pinned their orig seats in this unit. Confirm cmp/test/cmp dispatch order, size toward 333; refute inert or r slot/growth. Semantics identical, mangling/frame unchanged. */((ch = *(signed char *)p, ch), &state, &sign, &fill, /* R84: ch store folded into first call arg (orig 00403e94 movsx eax,byte[p]/push &fill/push eax/lea esi,edi,ebx,ecx setup/00403ead mov [ch],al last before call; separate ch=chInt statement stores before the lea/push setup. First-arg comma evaluates last in right-to-left arg setup, deferring the byte store to just before the call as orig; semantics identical) */
                                   &prec, &width);
            if (r == ER37A_M1) goto caseM1_37A;
            if (!r) goto case0_37A;
            if (r != ER37A_1) goto tail_37A; // B20R11F: switch on eax directly, r temp eliminated (orig cmp eax,-1/test eax/cmp eax,1, no r slot; obj +10, printvalue reloc +3)
            // B19R10: switch(r) form (orig cmp -1 je putchar
            // block at end, test je max-check, cmp 1 jne end,
            // printvalue fallthrough; R9 if-chain put putchar
            // fallthrough first, obj +12). Case order -1/0/1.
            {      // order (printvalue fallthrough, max
                /* B20R17: count = count + call instead of
                   count += call (obj 343 vs orig 333,
                   printvalue reloc +0xed vs orig +0xea).
                   Compound assignment forces the count
                   slot load (and a save across the call)
                   before the printvalue setup; the plain
                   binary form lets VC load count after
                   the call returns, as orig count-slot
                   reload/store at printvalue suggests.
                   Prior axes were decl order, count/state
                   homes, switch and loop-tail shape;
                   assignment form at this site untried.
                   count address never escapes, so the
                   unspecified RHS read order is safe. */
                /* B20R18: named addr temp extracted
                   before the printvalue call (obj 343
                   vs orig 333, printvalue reloc +0xed
                   vs orig +0xea -- 3 excess bytes in
                   the call setup).  Prior axes were
                   slot decl order, count/state homes,
                   switch/loop-tail shape and the
                   count=count+call assignment form
                   (B20R17, inert); params[count] has
                   always been evaluated inline among
                   the right-to-left argument pushes,
                   forcing VC to keep params/count live
                   across the width/amx/sign/ch setup
                   and re-derive the indexed load late.
                   A named temp born first seats the
                   addr value in eax (orig eax=addr for
                   printvalue) before the pushes and
                   frees params/count, trimming the
                   setup excess; semantics identical. */
                /* R33: state reset restored after printvalue call below (obj 324 vs orig 333, -9 after B20R32; orig add esi,eax/mov count,esi/mov [state],0 imm store after call. B20R29 moved it before call to shed +1 in older shape) */
                /* B20R29: state reset moved ahead of the
                   printvalue call (obj 334 vs orig 333, +1, and the
                   printvalue reloc already sits at orig +0xea, so the
                   excess byte is in the tail after the call). Prior
                   axes were decl/slot/register homes, count/state
                   zeroing at declaration, i/chInt scoping, switch/
                   loop-tail/test forms, addr temp and flush-store
                   form; the reset has always sat after the call as
                   its own tail statement. Printvalue never reads
                   state (only formatstate does, next iteration), so
                   resetting before the call is identical and lets
                   the zero store merge into the call setup instead
                   of paying a separate tail store, shedding the
                   extra byte. */
                { /* R80 addr inlined */
                  /* R149: widthVal claimant dropped, volatile width slot direct in call (352 vs 333; orig mov edx,[width] first held to push). Confirm edx first size down; refute inert/sunk. */ /* R143: register+direct-init widthVal, register copy-init R122 / direct-init plain R135 only; orig mov edx,[width] first case-1 load held to push edx 0x403ee1; confirm edx seat, size toward 333, refute inert/growth */ /* R135: direct-init widthVal, copy-init in every prior dose, mirroring countBefore R129/fillVal R132/chVal R134 direct-init (orig 00403ec7 mov edx,[esp+0x20] width slot first case-1 setup load, held to push edx 00403ee1); confirm edx width load first held to push, size toward 333, refute inert/growth. */ /* R122: register const widthVal (const int since B20R100, register hint never applied; orig 00403ec7 mov edx,[width slot] first case-1 setup load, held in edx across amx/params/count/fill loads to push edx 00403ee1; register const chInt R116 / register const r R112 in-unit precedents). Confirm edx width load first held to push, size toward 333; refute inert or callee-saved seat/growth. Semantics identical. */ /* B20R100: const widthVal (orig 0x403ec7 mov edx,[esp+0x20] width slot FIRST case-1 setup load, held in edx across amx/params/count/fill loads to push edx 0x403ee1 before push amx/addr/cl=ch/call 0x403aa0; const chVal R99, const fillVal R98, volatile-cast width read R97, const countBefore R94, widthVal itself plain since R87). Write-once const claimant mirrors orig edx held across setup, may pin first-load point/order toward 333. Confirm width slot load first in edx held to push, size toward 333; refute inert or slot/frame growth. Same value/use, mangling/frame/EH unchanged. */ /* B20R97: volatile-cast width read at widthVal birth (orig 00403ec7 mov edx,[esp+0x20] width slot is FIRST case-1 setup load, ahead of amx/params arg slots, count esi, bl=fill, push width/amx, addr, cl=ch, call; volatile-cast count case0 R95 and ch case-1 R96 single-site reads, widthVal plain since R87). Plain width copy can sink/rematerialise; volatile slot read pins orig first-load point and disp, growing toward 333. Same value, mangling/frame/EH unchanged. Confirm width slot load first in case-1 setup size toward 333; refute inert or overshoot. */ /* B20R87: width materialised before countBefore (orig 00403ec7 mov edx,[esp+0x20] width slot is the FIRST case-1 setup load, ahead of amx/params arg slots, 00403ed9 esi=count slot, bl=fill, push edx/push eax, addr, cl=ch; width read inline as last call arg lets VC sink the load to the push. Prior axes: addr temp, countBefore, volatile-cast amx/cells, ch-store fold -- width temp untried. Semantics identical) */
                  /* R146: amxVal claimant dropped; amx arg slot read direct in call below (orig mov eax,[esp+0x90] 0x403ecb second setup load held to push eax; paramsVal R142/chVal R144 drop pattern). Confirm eax arg-slot load second, size toward 333; refute inert/hoist/growth. */
                  /* R142: paramsVal claimant dropped; params arg slot read direct below (orig ecx=[esp+0x98]) */ /* R125: register paramsVal (const since B20R106, register hint never applied; orig 00403ed2 mov ecx,[esp+0x98] params third in case-1 setup, held in ecx across count/fill loads and push width/push amx to mov eax,[ecx+esi*4] 00403ee3 -- longest-held setup pointer, mirroring register widthVal R122/fillVal R123/chVal R124). Confirm ecx params load third held to SIB, size toward 333; refute inert or callee-saved seat/growth. Semantics identical. */ /* B20R106: const paramsVal (orig mov ecx,[esp+0x98] params third in case-1 setup held across loads/pushes to mov eax,[ecx+esi*4] 0x403ed2; width/count/fill/ch const R94-R100 paramsVal plain since R88). Confirm ecx load third held to SIB size toward 333; refute inert slot/frame growth. Same value. */ /* B20R88: params materialised between widthVal and countBefore (orig 00403ec7 width slot first, 00403ecb amx arg slot, 00403ed2 ecx=params arg slot, 00403ed9 esi=count slot, bl=fill, push width/amx, 00403ee3 eax=[ecx+esi*4] addr, cl=ch; inline params[countBefore] lets VC sink the volatile params load to the addr computation after the pushes. Prior axes widthVal R87/countBefore R82/addr temp/volatile-cast amx -- params temp untried. Semantics identical) */
                  /* B20R150: countBefore claimant dropped, count direct (352 vs 333; orig esi=[count slot] 0x403ed9 held to add esi,eax 0x403ef2, last case-1 claimant after R142-R149 drops). Confirm single esi count load size down; refute inert/reload after call. */
 /* R132 */ /* B20R123: register fillVal (const unsigned char since R120, register hint never applied; orig 00403edd mov bl,byte ptr [fill slot] -- fill is the one case-1 setup value seated in a callee-saved low byte, bl, held across push width/push amx and the params[count] addr load to the 00403aa0 call, while width/amx/params/count/ch sit in edx/eax/ecx/esi/cl. A register hint on this write-once byte claimant mirrors the bl seat directly, as register const widthVal R122 / register const chInt R116 / register const r R112 did for their seats in this unit; countBefore's register form was refuted at R85 but that is the esi dword claimant, not the bl byte. Confirm: mov bl,byte [fill] between count load and pushes, held to call, size toward 333; refute: inert, fillVal takes a slot/frame growth, or seat rotation. Semantics identical: same byte, conversion to char param preserves it. */ /* R120: unsigned fillVal (const char since B20R98, signedness never varied; orig 00403edd mov bl,byte ptr [fill slot] raw byte held across pushes/addr load to printvalue bl=sign arg, no sign extension). Unsigned claimant mirrors the bl seat; conversion back to char param preserves the byte. Confirm mov bl,byte [fill] toward 333; refute inert or extra slot/growth. Semantics identical. */ /* B20R98: const fillVal, orig mov bl,[fill] held across pushes/addr; plain since R90. Confirm bl load toward 333; refute inert/slot. */ /* B20R90: fill materialised after countBefore (orig case-1 setup width, amx slot, params slot, count esi, then mov bl,fill byte before push width/amx, addr, mov cl,ch, call; widthVal R87/paramsVal R88/amxVal R89 pinned first three loads, fill still inline call arg letting VC sink byte load past pushes). Named temp pins bl load between count load and pushes, 328 toward 333. Confirm bl load there; refute inert/sunk/extra slot. fill unmodified, semantics identical. */ /* R85: plain countBefore (born register R82, never plain; R83 cells-cast + R84 ch-store fold changed setup since). Orig 00403ed9 mov esi,[count slot] amid printvalue setup, params[esi], add esi,eax/store; hint may claim a callee-saved seat at block birth rotating setup, plain copy should seat esi at its use point. Semantics identical */ /* B20R82: count preloaded before printvalue call (orig 00403ed9 mov esi,[count slot] amid setup, params[esi] index, add esi,eax/store after call); fused count=count+call left read order unspecified and VC could load count post-call with no esi seat. Semantics identical: count unmodified by the call setup. */
                  /* R144: chVal claimant dropped; (unsigned char)ch read direct in call below (orig 00403ee6 mov cl,byte [ch slot] last case-1 setup load before call; confirm cl load at tail toward 333, refute inert/hoist/growth) */ /* R134: direct-init chVal, mirroring fillVal direct-init R132 (copy-init since R124 register dose; orig 00403ee6 mov cl,byte ptr [ch slot] last case-1 setup load, fill twin mov bl 00403edd). Confirm cl byte load last toward 333; refute inert/growth. Semantics identical. */ /* R124: register chVal (const unsigned char since R121, register hint never applied; orig 00403ee6 mov cl,byte ptr [ch slot] raw byte last in case-1 setup, held to printvalue cl=type arg, mirroring register fillVal R123 at bl). Confirm mov cl,byte [ch] at setup tail toward 333; refute inert or extra slot/growth. Semantics identical: conversion to char param preserves byte. */ /* R121: unsigned chVal (const char since B20R99, signedness never varied; orig 00403ee6 mov cl,byte ptr [ch slot] raw byte last in case-1 setup, no sign extension, mirroring unsigned fillVal R120 at bl). Confirm mov cl,byte [ch] toward 333; refute inert or extra slot/growth. Semantics identical: conversion to char param preserves byte. */ /* B20R99: const chVal (orig case-1 setup width slot, amx/params arg slots, esi=count, bl=fill byte, push width/amx, eax=params[count] addr, mov cl,ch byte slot last before call 0x403aa0; const fillVal R98, volatile-cast width read R97, const countBefore R94, chVal plain since R91). Last plain write-once claimant in the setup set; immutable cl claimant mirrors orig byte held across pushes/addr. Confirm cl load late toward 333; refute inert or slot/frame growth. Same value/uses, mangling unchanged. */ /* B20R91: ch materialised as char temp after fillVal (orig case-1 setup width, amx slot, params slot, count esi, bl=fill byte, push width/amx, eax=params[count] addr, then mov cl,ch byte slot last before call; widthVal R87/paramsVal R88/amxVal R89/fillVal R90 pinned the earlier setup loads, ch still inline int arg letting VC convert/load it amid pushes. Named char temp pins the byte-slot load as the final setup value like fillVal pinned bl, 328 toward 333. Confirm cl byte load at call setup tail; refute inert, sunk past pushes identically, or extra slot. ch unmodified in case, semantics identical. */
                  count = Func00403AA0(params[count], *(unsigned char *)&ch, fill, /* R159: commuted call+count add (count+call since B20R17, compound before; orig esi=count 0x403ed9 held across call, add esi,eax 0x403ef2; obj 352 vs orig 333). Confirm esi count seat + add esi,eax toward 333; refute inert or growth. Semantics identical: count address never escapes. */ /* R139: count assigned from countBefore plus call result, count137 reference alias (R137) dropped (orig 0x403ed9 mov esi,[count slot] held across params load/pushes/call, 0x403ef2 add esi,eax / 0x403ef4 mov [count slot],esi -- the pre-call count copy in esi is the add base, no post-call count reload; compound-assign through count/count137 in every prior dose forces a slot read-modify-write claimant). Binary form mirrors esi add-base exactly and removes the alias claimant. Confirm esi add/slot store, size toward 333; refute inert/growth. Semantics identical: countBefore == count at call, count unmodified by setup. */ /* R79: fill holds the sign char, see decl */
                      *(void *volatile *)&amx, *(volatile int *)&width) + count; /* R159: commuted addend count after call, see above */ /* B20R89: see amxVal birth above */ /* B20R87: see widthVal birth above */ /* B20R77: volatile-cast read of the amx arg slot at
                   both call sites (obj 328 vs orig 333, -5 at
                   R76 register-p dose; plain amx/cells restored
                   R75 because void*volatile/int*volatile params
                   mangle RAX/RAH and break the row symbol
                   YAHPAXPAHRAHH). Orig never seats amx
                   callee-saved: case 1 mov eax,[esp+0x90] amid
                   width/params/count/sign/ch setup, case 0
                   mov eax,[esp+0x90] before push 10/push eax
                   (asm func_00403e00.s). A volatile read through
                   &amx forces the arg-slot reload with orig
                   disp32 encoding at each site without touching
                   the param type/mangling; address-taken also
                   homes amx in its arg slot. Same value.
                   Confirm: size grows 328 toward 333 with
                   [esp+0x90] loads in both cases; refute: inert,
                   amx copied to a local home slot (disp8), or
                   overshoot past 333. */ }
                state = 0; /* R33: orig imm zero store after call */
                goto tail_37A;
            }
            case0_37A: {
                /* R148: maxVal claimant dropped; volatile max param read direct below (orig mov edx,[max slot] 0x403f02 / cmp [count],edx 0x403f09 / jl tail; amxVal0 R147 drop pattern, last case-0 claimant). Confirm single edx arg-slot load before cmp, size toward 333; refute inert/hoist/growth. */
                if (*(volatile int *)&count < max) goto tail_37A; { /* R107: case-0 polarity flip to orig cmp [count],edx/jl tail (00403f09) with RaiseError fallthrough + jmp tail; >=-guard form in every prior dose. Semantics identical. */ // B20R95: single-site volatile-cast count read at case 0 (orig 00403f02 edx=max slot, 00403f09 cmp dword ptr [count slot],edx / jl -- count compared directly from its frame slot, never loaded to a register first; whole-local volatile count was tried/reverted B19R11/R12, but a one-site cast here is untried, cf. align-head cast 0x4066c0 B20R90). Forces the memory-operand cmp as orig while case-1 countBefore/return reads stay plain. Semantics identical.
                    /* R147: amxVal0 claimant dropped; amx arg slot read direct in call below (orig mov eax,[esp+0x90] 0x403f0f, push 10/push eax; amxVal R146 drop pattern). Confirm eax arg-slot load, size toward 333; refute inert/hoist/growth. */ /* R109: const amxVal0, see amxVal (orig eax=amx arg slot 00403f0f, push 10/push eax) */
                    Helper004030F0_37A(*(void *volatile *)&amx, 10);
                }
                goto tail_37A;
            }
            caseM1_37A:
                Helper0049F565_37A(*(volatile signed char *)&ch); /* B20R96: single-site volatile byte-cast ch read at case -1 (orig 00403f23 movsx ecx,byte ptr [ch slot] / push ecx / call putchar -- ch reloaded sign-extended from its byte slot, never the live chInt eax from formatstate setup 00403e94; plain (signed char)ch since R33 lets VC substitute chInt/a dword load, chInt reuse B20R30 shed bytes, volatile-cast count B20R95 was case 0 only). Volatile byte read forces the movsx slot reload at this site only, case-1 chVal untouched. Frame/EH unchanged (no new local). Confirm movsx reg,byte [ch] before push, size toward 333; refute inert (already slot reload) or growth. Semantics identical: ch holds sign-extended char, low byte is the value. */ /* R33: putchar reloads ch byte slot (orig movsx ecx,byte [ch]; obj -9, B20R30 chInt reuse shed bytes in older +1 shape) */ /* B20R30: putchar takes the live sign-extended chInt instead of reloading the ch byte slot (obj 334 vs orig 333, +1). Prior axes were decl/slot/register homes, count/state zeroing, i/chInt scoping and hint, switch/loop-tail/test forms, addr temp, flush-store form and state-reset placement; the case -1 argument source was never changed. Orig movsx eax,byte[cells] feeds formatstate from eax, so the putchar arm reusing that eax value drops the byte-slot reload/sign-extend. Semantics identical: ch == (char)chInt and putchar takes the int. */
            tail_37A: ;
            }
            if (!p[1]) break; /* B20R114: lookahead tail, see above */
            p += 1; /* B20R162: compound-assign pointer advance, format walk only (orig add ebp,4 0x403f34 after next-cell load; ++p since R114 lookahead, obj 352 vs orig 333 at R160). Confirm add ebp,4 tail, size toward 333; refute inert/growth. Semantics identical. */
        } while (1); /* B20R32: p walk, see above */
    return *(volatile int *)&count; /* B20R160: single-site volatile-cast count read at format return (orig 0x403f41 mov eax,[esp+0x14] count slot after loop tail, then pop ebp/edi/esi/ebx; whole-local volatile count reverted B19R11/R12, case-0 cast B20R95, return-site cast untried; obj 352 vs orig 333). Forces the slot load instead of a register/edi substitution. Confirm mov eax,[count slot] at epilogue, size toward 333; refute inert (already slot load) or growth. Semantics identical, mangling/frame unchanged. */
}
#undef state

// ---- 0x00404200 (console getvalue: stack amx, params;
//      params[0] = byte count, params[1] = base, params[2..] =
//      terminator values) ----
int Func00404200(void *amx, int *volatile params) // B18R10: orig params slot reload
{
    // B18R4: reverse decl = orig slots col/value/sign/base.
    volatile int base; // B18R5: orig base slot cmp/imul
    volatile int sign;
    struct { volatile int value; } vs; // B18R14: volatile value slot (grow -15)
#define value vs.value
    int col; // B19R4: plain col (orig esi register, slot only
             // via &col echo arg + reload after call; volatile
             // col forced slot cmp/inc everywhere, obj +9)
    int ch; // B19R1: plain ch/digit (orig ebp/edi; struct
    int digit; // slots overshot to +4)
    // B19R6: flush call first, termCount inline at call site
    // (orig call at +3, ebx=params[0]>>2 dec at terminator
    // check, ebp=ch; R5 entry precompute claimed ebp, +3)
    Helper00403990_37A();
    { int b = params[1]; // B19R2: register copy cmp eax,2/36 with
      base = b;          // slot store between (orig); volatile
      // B19R3: single || return (orig two cmp, one far xor/add/ret
      // block; two returns gave short jl + duplicated epilogue, +3)
      if (b < 2 || b > 36)
          return 0; }
    col = 0;
    value = 0;
    sign = 1;
    ch = Helper004B0AB8_37A();
    if (ch == -1)
        goto done37A;
loop37A:
    if (col == 0) {
        if (ch == '-') {
            sign = -1;
            Helper00404150_37A(ch, (int *)&col);
            ch = Helper004B0AB8_37A();
            goto term37A;
        }
        else {
            sign = 1;
            goto digit37A;
        }
    } else {
term37A:
    if (col > 1 || (col > 0 && value > 0)) {
        int r = Helper004041B0_37A((int)(((unsigned int)params[0] >> 2) - 1),
                                   params + 2, ch, amx); // B19R7: stack ch,amx
        if (r) {
            if (r > 0)
                Helper00404150_37A(ch, (int *)&col);
            return sign * value;
        }
    }
    }
digit37A:
    {
        if (ch >= '0' && ch <= '9')
            digit = ch - '0';
        else
            goto letter37A;
    digitcheck37A:
        if (digit < base) {
            Helper00404150_37A(ch, (int *)&col);
            value = value * base + digit;
        }
    }
next37A:
    ch = Helper004B0AB8_37A();
    if (ch != -1)
        goto loop37A;
done37A:
    return sign * value;
letter37A:
    {
        if (ch >= 'a' && ch <= 'z')
            digit = ch - 'a' + 10;
        else if (ch >= 'A' && ch <= 'Z')
            digit = ch - 'A' + 10;
        else if (ch == 8) {
            if (col > 0) {
                value /= base;
                Helper00404150_37A(ch, (int *)&col);
            }
            goto next37A;
        } else {
            goto next37A;
        }
        goto digitcheck37A;
    }
}
#undef value
// ---- 0x00404ef0 (UTF-8 fgets into cells: edi = dst;
//      stack file, size, utf8) ----
// B18R2: volatile utf8 param (orig stack slot read/modified).
// B19R3: volatile f param (orig arg-slot reload mov ebp,
// [esp+20] per getc; R2 local f struct slot still -17) and
// plain pending/index/c registers (orig ebx/esi/eax; struct
// slots for all three). Mangling row reported to coordinator.
// B19R4: volatile dst param (orig arg-slot reloads feeding
// edi=dst per cell store; R3 volatile f + plain regs only
// grew -17 -> -13). Mangling row reported to coordinator.
static int Func00404EF0(int *dstIn, void *fIn,
                        unsigned int size, volatile int utf8)
    // B19R8: upstream amxfile fgets_cell shape wholesale:
    // plain size -> max local (orig ebp=size, dec, max-1
    // hoisted slot, cmp index,[slot] loop tail; volatile
    // size wrote arg slot), for(;;) with index==max-1 head
    // check, follow/ascii condition chain, dst[index]
    // rereads for lowmark/range (orig [edi+esi*4] cmp).
    // Goto-chain form was obj -31. Mangling unchanged.
{
    int *dst = dstIn;
    void *f = fIn;
    unsigned int max = size;
    // B18R4: reverse decl = orig locals minVal/cr/pos.
    CPos37A pos;
    volatile int cr; // B18R7: orig cr slot cmp/setz store
    volatile int minVal;
    int index; // B19R3: plain (orig esi)
    int pending; // B19R3: plain (orig ebx)
    int c; // B19R3: plain (orig eax)
    if (!(max > 0)) // B19R10: orig test ebp,ebp/ja (R9
        return 0;   // max==0 gave jne, prefix +0xa, obj +1)
    Helper0049FA97_37A((void *)f, &pos);
    index = 0;
    pending = 0;
    minVal = 0;
    cr = 0;
    for (;;) { // B19R8: upstream loop rotation
        if (index == (int)max - 1)
            break;
        c = Helper0049FA47_37A((void *)f);
        if (c == -1) {
            if (!utf8 || pending == 0)
                break;
            index = 0;
            Helper0049FA2F_37A((void *)f, &pos);
            continue;
        }
        if (c < 0)
            c = -c;
        if (utf8) {
            if (pending > 0 && (c & 0xc0) == 0x80) {
                // B19R9: named v for combined cell (orig or
                // eax,edx then cmp eax,minVal / cmp eax,0xd800
                // short forms; R8 dst[index] rereads seated
                // value in ecx, cmp ecx,imm32 long forms, +5)
                int v = dst[index] =
                    (dst[index] << 6) | (c & 0x3f);
                if (--pending == 0) {
                    if (v < minVal)
                        utf8 = 0;
                    if ((v >= 0xd800 && v <= 0xdfff) ||
                        v == 0xfffe || v == 0xffff)
                        utf8 = 0;
                    index++;
                }
            } else if (pending == 0 && (c & 0x80) == 0x80) {
                if ((c & 0xe0) == 0xc0) {
                    pending = 1;
                    minVal = 0x80;
                    c &= 0x1f; // B19R10: and-last + shared
                    dst[index] = c; // store suffix (orig arms
                    // jmp shared store then restart check;
                    // R9 dst[index]=c&mask scheduled and
                    // first, own store+jmp per arm, obj +1)
                } else if ((c & 0xf0) == 0xe0) {
                    pending = 2;
                    minVal = 0x800;
                    c &= 0xf; // B19R10: and-last + shared
                    dst[index] = c; // store suffix (orig arms
                    // jmp shared store then restart check;
                    // R9 dst[index]=c&mask scheduled and
                    // first, own store+jmp per arm, obj +1)
                } else if ((c & 0xf8) == 0xf0) {
                    pending = 3;
                    minVal = 0x10000;
                    c &= 0x7; // B19R10: and-last + shared
                    dst[index] = c; // store suffix (orig arms
                    // jmp shared store then restart check;
                    // R9 dst[index]=c&mask scheduled and
                    // first, own store+jmp per arm, obj +1)
                } else if ((c & 0xfc) == 0xf8) {
                    pending = 4;
                    minVal = 0x200000;
                    c &= 0x3; // B19R10: and-last + shared
                    dst[index] = c; // store suffix (orig arms
                    // jmp shared store then restart check;
                    // R9 dst[index]=c&mask scheduled and
                    // first, own store+jmp per arm, obj +1)
                } else if ((c & 0xfe) == 0xfc) {
                    pending = 5;
                    minVal = 0x4000000;
                    c &= 0x1; // B19R10: and-last + shared
                    dst[index] = c; // store suffix (orig arms
                    // jmp shared store then restart check;
                    // R9 dst[index]=c&mask scheduled and
                    // first, own store+jmp per arm, obj +1)
                } else {
                    utf8 = 0;
                }
            } else if (pending == 0 && (c & 0x80) == 0) {
                dst[index++] = c;
                if (c == '\n')
                    break;
            } else {
                utf8 = 0;
            }
            if (!utf8) {
                index = 0;
                Helper0049FA2F_37A((void *)f, &pos);
            }
        } else {
            dst[index++] = c;
            if (c == '\n')
                break;
            else if (cr) {
                Helper0049F9EA_37A(c, (void *)f);
                break;
            }
            cr = (c == '\r');
        }
    }
    dst[index] = 0;
    return index;
}

// ---- 0x00405120 (UTF-8 fputs from cells: eax = cells, esi = file;
//      stack utf8) ----
static int Func00405120(int *cells, void *f, int utf8)
{
    int count = 0;
    int v = cells[0];
    if (v)
    for (;;) {
        if (utf8) {
        if (v < 0x80) {
            Helper0049FAB9_37A((unsigned char)v, f);
        } else if (v < 0x800) {
                Helper0049FAB9_37A((unsigned char)(((v >> 6) & 0x1f) | 0xc0), f);
                Helper0049FAB9_37A((unsigned char)((v & 0x3f) | 0x80), f);
            } else if (v < 0x10000) {
                Helper0049FAB9_37A((unsigned char)(((v >> 12) & 0xf) | 0xe0), f);
                Helper0049FAB9_37A((unsigned char)(((v >> 6) & 0x3f) | 0x80), f);
                Helper0049FAB9_37A((unsigned char)((v & 0x3f) | 0x80), f);
            } else if (v < 0x200000) {
                Helper0049FAB9_37A((unsigned char)(((v >> 18) & 0x7) | 0xf0), f);
                Helper0049FAB9_37A((unsigned char)(((v >> 12) & 0x3f) | 0x80), f);
                Helper0049FAB9_37A((unsigned char)(((v >> 6) & 0x3f) | 0x80), f);
                Helper0049FAB9_37A((unsigned char)((v & 0x3f) | 0x80), f);
            } else if (v < 0x4000000) {
                Helper0049FAB9_37A((unsigned char)(((v >> 24) & 0x3) | 0xf8), f);
                Helper0049FAB9_37A((unsigned char)(((v >> 18) & 0x3f) | 0x80), f);
                Helper0049FAB9_37A((unsigned char)(((v >> 12) & 0x3f) | 0x80), f);
                Helper0049FAB9_37A((unsigned char)(((v >> 6) & 0x3f) | 0x80), f);
                Helper0049FAB9_37A((unsigned char)((v & 0x3f) | 0x80), f);
        } else {
            Helper0049FAB9_37A((unsigned char)(((v >> 30) & 0x1) | 0xfc), f);
            Helper0049FAB9_37A((unsigned char)(((v >> 24) & 0x3f) | 0x80), f);
            Helper0049FAB9_37A((unsigned char)(((v >> 18) & 0x3f) | 0x80), f);
            Helper0049FAB9_37A((unsigned char)(((v >> 12) & 0x3f) | 0x80), f);
            Helper0049FAB9_37A((unsigned char)(((v >> 6) & 0x3f) | 0x80), f);
            Helper0049FAB9_37A((unsigned char)((v & 0x3f) | 0x80), f);
        }
        } else {
            Helper0049FAB9_37A((unsigned char)*cells, f);
        }
    next37A:
        count++;
        cells++;
        v = *cells;
        if (!v)
            break;
    }
    return count;
}

// CSVROWS
// samp-server,0x00403aa0,?Func00403AA0@@YAHPAXHHDD@Z,src/smallfuncs37.cpp,
// samp-server,0x00403e00,?Func00403E00@@YAHPAXPAH1H@Z,src/smallfuncs37.cpp,
// samp-server,0x00404200,?Func00404200@@YAHPAXPAH@Z,src/smallfuncs37.cpp,
// samp-server,0x00404ef0,?Func00404EF0@@YAHPAHPAXIH@Z,src/smallfuncs37.cpp,
// samp-server,0x00405120,?Func00405120@@YAHPAHPAXH@Z,src/smallfuncs37.cpp,
//
// Notes:
// - Library ID: PAWN AMX (0x401000-0x409fff region). 0x00403aa0 /
//   0x00403e00 / 0x00404200 are the amxcons console printf/getvalue
//   helpers (amx_GetAddr 0x00403100, format state machine
//   0x00403d30, itoa 0x004039e0, echo 0x00404150, terminator search
//   0x004041b0); 0x00404ef0 / 0x00405120 are UTF-8 cell-string
//   fgets/fputs helpers (fgetpos/fsetpos restart in raw mode on
//   invalid UTF-8, 1-6 byte sequences). Not SA-MP/RakNet code.
// - Register-arg (plain ret, caller cleanup, unproducible exactly):
//   0x00403aa0 eax = addr, ebx = sign (bl), ecx = type (cl), stack
//   amx + width; 0x00404ef0 edi = dst cells, stack file + size +
//   utf8; 0x00405120 eax = cells, esi = file, stack utf8.
//   0x00403e00 and 0x00404200 are stack-arg/plain-ret but call
//   register-arg callees (0x00403d30 ecx/ebx/edi/esi ptrs,
//   0x00403aa0, 0x004039e0 eax/edx/ecx, 0x00404150 eax/esi,
//   0x004041b0 ebx/edi), declared plain here, so call setups differ.
// - 0x00403aa0 switch jump table sits outside the 542-byte function
//   (table at 0x00403cc0, index bytes 0x00403cdc); case set inferred
//   from blocks: 'c', decimal, '%', 's', hex, default putchar.
//   Whether decimal is 'd' only or 'd'+'i', and hex 'x' vs 'X' vs
//   both, is not visible without the table bytes; both spellings
//   included. '%' and default return 0, others return 1.
// - 0x00404ef0 faithfully replicates two oddities: pending/minVal
//   are not reset on the raw-mode restart, and the EOF-incomplete-
//   sequence restart does not clear utf8 (would re-read the same
//   bytes). cr/ungetc handling is raw-mode only.
// - Mangling risks: char params mangle D (0x00403aa0 HHDD);
//   0x00403e00 second PAH back-references as 1 because PAX is
//   compound type 0. Helper/global names carry the _37A suffix to
//   avoid collisions when parts are merged; function names are
//   address-unique.

// ================= part B =================
// Batch 10 part B fragment for src/smallfuncs37.cpp: samp-server
// 0x004053d0, 0x00405f60, 0x004063a0, 0x004066c0, 0x00406930.
// PAWN AMX string natives/helpers (0x401000-0x409fff region).
// Assumes the including file has <string.h> with intrinsic
// strlen/memset (smallfuncs31.cpp style). All names are suffixed
// 37B or carry the function address to avoid collisions with the
// other parts. Callees are declaration-only helpers.
//
// Register-arg summary:
// - 0x004053d0: src in eax, dst/size on the stack, plain ret.
// - 0x00405f60: src in eax, dst in ecx, offset in edx, length on
//   the stack, plain ret.
// Both are written with the closest plain cdecl signature (all
// args on the stack, logical order), like batch 29; their own
// prologues/call setups cannot byte-match plain VC7.1 C++.
// - 0x004063a0/0x004066c0/0x00406930: plain cdecl (amx, params),
//   producible signature; only their internal calls to the
//   register-arg helpers below are approximated (__fastcall
//   declarations, closest plain form).

// ---- helpers (declaration only) ----
// 0x004053a0: env-var lookup, returns buffer or 0 (cdecl).
extern char *Helper004053A037B(char *name);
// CRT strrchr 0x0049fb60 / strchr 0x0049f8c0 / strpbrk 0x0049fb20.
extern char *Helper0049FB6037B(char *s, int c);
extern char *Helper0049F8C037B(char *s, int c);
extern char *Helper0049FB2037B(char *s, char *set);
// CRT memcpy 0x004a0850 (called, not intrinsic, in 0x00405f60).
extern void *Helper004A085037B(void *dst, const void *src,
                               unsigned int size);
// amx_GetAddr 0x00403100 / amx_StrLen 0x004031d0 /
// amx_RaiseError 0x004030f0 (all cdecl, stack args in orig).
extern int Helper0040310037B(void *amx, int addr, int **out);
extern int Helper004031D037B(int *cells, int *out);
extern int Helper004030F037B(void *amx, int code);
// 0x004061c0: amx in edi, addr in ecx in orig (static shaped
// dummy at file end mirrors the real body in smallfuncs29).
static int Helper004061C037B(void *amx, int addr);
// 0x00405f60 is Func00405F6037B below (src eax, dst ecx,
// offset edx, length stack); natives call it directly so the
// real callers steer its static convention.
// 0x00406100: src in eax, count in edi, dst in edx in orig.
static int Helper0040610037B(int *src, int count, int *dst);
// 0x00406170: index in eax, base in edx in orig (packed byte addr).
static char *Helper0040617037B(int index, char *base);
// 0x00406190: index in eax, cells in edx, flag on stack in orig.
// B18R2: get-char orig eax=index, edx=cells, flag on stack.
static int Helper0040619037B(int index, int *cells, int flag);
    // B19R5: plain 3-arg dummy (was variadic: caller add esp
    // cleanup at both get-char sites, obj +4; orig flag is a
    // plain stack arg with merged cleanup)

// Env-var name strings referenced by 0x004053d0 (contents unknown,
// addresses only; pushed as immediates in orig).
extern char g_004B258837B[];
extern char g_004B258437B[];
extern char g_004B257C37B[];
extern char g_004B257437B[];

// ---- 0x004053d0 (464 bytes): resolve src path against the first
// set env var, into dst[size]; src in eax in orig. Returns dst or 0.
#pragma intrinsic(strcpy)
#pragma intrinsic(strcat)
static char *Func004053D037B(char *src, char *dst, unsigned int size)
{
    char *env = Helper004053A037B(g_004B258837B);
    if (!env)
        env = Helper004053A037B(g_004B258437B);
    if (!env)
        env = Helper004053A037B(g_004B257C37B);
    if (!env)
        env = Helper004053A037B(g_004B257437B);
    if (!env)
        return 0;
    if (strlen(env) + 1 >= size)
        return 0;
    strcpy(dst, env);
    {
        unsigned int len = strlen(dst);
        if (len == 0)
            return 0;
        if (dst[len - 1] != '\\' && dst[len - 1] != '/' &&
            len + 1 < size) {
            dst[len] = '\\';
            dst[len + 1] = 0;
        }
    }
    {
        char *colon = Helper0049FB6037B(src, ':');
        if (colon) {
            char *bar;
            src = colon + 1;
            bar = Helper0049F8C037B(src, '|');
            if (bar)
                src = bar + 1;
            while (*src == '\\' || *src == '/')
                src++;
        }
        if ((*src == '\\' || *src == '/') &&
            (src[1] == '\\' || src[1] == '/')) {
            char *sep;
            char set[3] = {'\\', '/', 0};
            src += 2;
            sep = Helper0049FB2037B(src, set);
            if (sep)
                src = sep + 1;
        } else if (*src == '\\' || *src == '/') {
            src++;
        }
        {
            char *q;
            for (q = src; *q; q++) {
                if (*q == '.' && (q[1] == '\\' || q[1] == '/'))
                    return 0;
            }
        }
        if (strlen(dst) + strlen(src) >= size)
            return 0;
        strcat(dst, src);
    }
    {
        char *q;
        while ((q = Helper0049F8C037B(dst, '/')) != 0)
            *q = '\\';
    }
    return dst;
}

// ---- 0x00405f60 (401 bytes): pack length chars from src cells
// (packed or unpacked) into dst cells at char offset; src in eax,
// dst in ecx, offset in edx, length on stack in orig. Returns 0.
static int Func00405F6037B(int *src, int *dst, int offset, int length) /* B20R54: plain length param again, R53 copy dropped below (R53 grew obj 402->404, prefix +0x3 push ebx vs orig push ebp; R52 register length inert at 402). Orig loads length straight from stack arg into ebp at entry (mov ebp,[esp+0x14] 00405f64) with no copy claimant; plain length in the current R51 increment-first loop shape is untried (plain last in R49 d-copy shape at 390, before loop restoration). Mangling PAH0HH unchanged. */ /* B20R53: plain lengthIn param + register length copy at body head below (R52 register length inert, obj 402 vs orig 401, prefix mov before sub esp,0xc). Orig first load is mov ebp,[esp+0x14] length stack arg right after sub/push ebp, before esi=src/cmp/push edi/mov edi,dst; an explicit copy birth mirrors that stack-arg load as first statement, forcing frame setup first and ebp seating, shedding the hoisted mov byte. Length alias copy last existed pre-reorder B20R3; current src,dst,offset,length order untried. Mangling PAH0HH unchanged, static. */ /* B20R52: register length in current src,dst,offset,length order (obj 402 vs orig 401, prefix +0x0 obj 8b mov vs orig 83 sub esp,0xc; R51 loop form grew 388->402 overshooting +1, R50/R49 restored convention). Orig entry: sub esp,0xc/push ebp/mov ebp,[esp+0x14] length/push esi/mov esi,eax src/cmp [esi],0xffffff/push edi/mov edi,ecx dst -- length seated ebp first, src/dst/offset register args eax/ecx/edx. Plain length lets a mov schedule ahead of the frame setup and costs the extra byte; register length (last tried B20R3 in pre-reorder dst,src,length,offset order) should claim ebp at entry in orig order. Mangling unchanged, static function. */ /* B20R48: param order src,dst,offset,length plain (obj prefix mov eax,[esp+8] all-stack vs orig sub esp,0xc/push ebp; register dst R47/src R45/plain cell R46 all inert in dst,src,length,offset order). Orig register args are eax=src (mov esi,eax 00405f69), ecx=dst (mov edi,ecx 00405f72), edx=offset (and eax,3 from edx 00405f7a), length stack (mov ebp,[esp+0x14]) -- exactly first-three-params-in-registers for (src,dst,offset,length); the B19R12 upstream (dst,src,length,offset) order makes length the third param yet orig passes it on stack while fourth-param offset is in edx, which the static register-arg convention will not reproduce. Mangling PAH0HH unchanged; callers updated below. */ /* R34: plain offset again in current shape (obj 403 vs orig 401, prefix +0x3 push ebx vs orig push ebp; register offset B20R27 predates slots-struct B20R30, floor4 removal B20R32 and plain keep R33. Orig offset is edx, a caller-saved register arg, never a callee-saved home; a register hint on the param can claim ebx pushed at entry, exactly the symptom. Plain offset should seat edx and let length take ebp, ebx claimed only by nmask late in the packed branch) */ /* B20R27: register hint on offset param (obj 403 vs orig 401, prefix +0x3 push ebx vs orig push ebp). Prior hints covered length, nmask, cell, keep and dst/src (which flipped the static convention); offset was never hinted. Orig seats offset in edx as the third register arg with length in ebp; hinting offset at its birth should steer the static convention toward that assignment and stop an early local claiming ebx pushed at entry. Mangling unchanged. */
    // B19R12: upstream amx_StrPack param order (dest,source,
    // len,offs) -- the order the orig compiler saw. R8-R11
    // (src,dst,offset,length) seated offset in eax and src
    // in edx (0x4066c0 same-size 2-byte swap at +0x140/+0x143:
    // lea edx,[edx+ebx*4]/mov eax,edi vs orig lea eax/mov
    // edx,edi) and push ebx vs orig push ebp at +0x3 here.
    // Orig convention eax=src, ecx=dst, edx=offset, stack
    // length. Mangling unchanged (PAH0HH). Callers updated.
    // B19R7: plain length + plain rem/shift slots (volatile
    // length R6 + volatile rem R5 + volatile shift pair R4
    // stacked to +36: length slot reloads, sar vs orig shr,
    // cl byte-loads from shift slots; orig ebp=length load at
    // entry, shift in ecx, slots store-only). Dose reverted
    // to R3 plain-struct form (+2 then) plus unsigned >>2.
{
    // B19R10: aliases reverted (R9 alias dose flipped the
    // convention to eax=src/ecx=offset/edx=dst, obj +7 and
    // broke 0x4066c0 call setup ecx/edx swap same-size;
    // R8 plain params were obj +2 with orig convention
    // eax=src/ecx=dst/edx=offset). Slots array kept.
    // B19R14: register len (R12 upstream param order
    // left obj +2, prefix push ebx vs orig push ebp at
    // +0x3; orig ebp=length load at entry, plain len
    // took ebx). A register hint at len's birth should
    // claim the ebp callee home orig seats it in.
    // B20R2: slots/cell/mask/keep/v declared before len
    // (R14 register len inert: obj 403 vs orig 401, prefix
    // +0x3 push ebx vs orig push ebp, len in ebx; orig
    // ebp=length loaded first, esi=src, edi=dst. Declaring
    // the other locals ahead changes the allocator claim
    // order so len should seat ebp). Mangling unchanged.
    /* B20R54: length copy removed, plain length param (see signature) */
    struct { int rem; int shift; int shift2; } slots37B; /* B20R42: plain slots again -- R40 volatile members grew obj 403->408 (+5, CI 49134286779), reverting that harmful axis; orig slot reloads in packed loop come from plain struct members as in matched twins */ /* B20R40: volatile rem/shift/shift2 members (obj 403 vs orig 401, prefix +0x3 obj 53 push ebx vs orig 55 push ebp/mov ebp,length; R39 plain cell inert). Orig reloads all three slots every packed-loop iteration (mov ecx,[esp+0x14] shift, mov ecx,[esp+0x18] shift2, dec/mov [esp+0x10] count) with ebp=length/esi=src/edi=mask/ebx=~mask pushed late at 00405fec; plain members let one cache in a callee-saved seat pushed at entry. Volatile members force the orig slot reloads and free that seat; volatile shift pair was only tried stacked with volatile length/rem in B19R4 era. Semantics identical. */ /* B20R30: rem/shift/shift2 as struct fields like the matched twins' ls struct in 0x4063a0/0x406930, instead of an int[3] array (obj 403 vs orig 401, prefix +0x3 push ebx vs orig push ebp: one extra callee-saved push/pop). Prior axes hinted length/nmask/cell/keep/offset, scoped cell/keep/v and reordered the packed loop, but the slot container shape was never changed. An array local is an addressable aggregate claimant born before the branch split; the twin struct-slot form seats the three slots without that claimant, letting length take ebp at entry and ebx be claimed only by nmask late in the packed branch. Semantics identical. */
#define rem slots37B.rem
#define shift slots37B.shift
#define shift2 slots37B.shift2
    /* B20R16: dead function-scope v declaration removed
     * (obj 403 vs orig 401, prefix +0x3 push ebx vs orig
     * push ebp/mov ebp,length).  Both branches now declare
     * their own v (packed B20R11F shadow, unpacked B20R11
     * v=0), so this hoisted v is unused yet still a
     * function-scope allocator claimant born before the
     * branch split -- prior axes added register hints
     * (length B20R14, nmask B20R12) and scoped the other
     * locals (B20R10F) but never deleted this claimant.
     * Removing it should drop the extra ebx push/pop
     * (+2) and let length seat ebp at entry. */
    // B20R10F: cell/mask/keep/nmask scoped into the
    // packed-unaligned block below (obj 403 vs orig 401,
    // prefix +0x3 push ebx vs orig push ebp/mov ebp,length;
    // B20R10 plain length+nmask still seats a hoisted
    // branch local in ebx pushed at entry. Orig ebp=length
    // / esi=src / edi=dst at entry, ebx=~mask pushed late
    // inside the unaligned branch -- declaring those four
    // only where used should defer the ebx claim there
    // and free ebp for length)
    // B20R4: hoisted register nmask (orig
    // ebx=~mask pushed late in packed branch, ebp=length at
    // entry; scoped plain nmask + register length param
    // B20R3 still mismatch, pre-B20R3 obj 403 vs orig 401
    // push ebx vs push ebp at +0x3, len seated ebx. Claiming
    // ebx for nmask at function scope should free ebp for
    // length and move the ebx push into the branch)
    // B20R3: length param itself register, len alias dropped
    // (B20R2 decl reorder inert: obj 403 vs orig 401, prefix
    // +0x3 push ebx vs orig push ebp, len copy seated ebx;
    // orig ebp loaded straight from the stack length arg at
    // entry. A register param should claim ebp directly
    // with no copy). Mangling unchanged (register not in it).
    if ((unsigned int)*src > 0xffffff) {
        rem = offset & 3;
        if (rem == 0) { /* B20R32: floor4 local eliminated, pad only (obj 403 vs orig 401, prefix push ebx vs orig push ebp). Orig aligned arm keeps everything in eax/edi: memcpy size ((len+3)>>2)<<2 pushed, edi=dst+offset, then eax=(len>>2)<<2, edi+=eax, cmp ebp,eax, pad in eax, rep stos memset -- no floor/pad locals at all. Two branch locals are extra allocator claimants behind the entry ebx push; inlining floor4 (CSE'd in eax) and keeping only pad removes one. Semantics identical. */
            /* B20R49: named d copy mutated instead of dst param (obj all-stack prefix mov eax,[esp+8] vs orig sub esp,0xc/push ebp since R44 dst-param mutation; R45-R48 register hints/param reorder inert). Orig edi is a mutated copy of ecx=dst (mov edi,ecx 00405f72, add edi,edx 00405f8f, edi+=floor4 00405fa3) while eax=src/edx=offset stay register args; mutating the dst param itself gives it a stack home and kills the static register-arg convention. A branch-local d copy mirrors edi and leaves dst a pure register arg. Semantics identical: dst unread after. */
            char *d = (char *)dst + offset;
            Helper004A085037B(
                d, src,
                (int)(((unsigned int)(length + 3) >> 2) * 4));
            {
                int pad = length == (int)(((unsigned int)length >> 2) * 4)
                              ? 4
                              : (int)(((unsigned int)length >> 2) * 4) - length + 4;
                if (pad > 0)
                    memset(d +
                               (int)(((unsigned int)length >> 2) * 4), 0, pad);
            }
            return 0;
        }
        { // B20R10F: branch-scoped cell/mask/nmask/keep
            /* B20R56: dst not mutated here; cell derived in one lea-form expression below (orig shr edx,2/lea edx,[edi+edx*4] 00405fd8, edi then reused for mask) */ /* B20R29: cell as a reference alias
               of the dst param instead of a separate pointer local
               (obj 403 vs orig 401, prefix +0x3 push ebx vs orig
               push ebp: one extra callee-saved push/pop pair).
               Prior axes hinted length/nmask/cell/keep/offset and
               scoped cell/keep/v, but cell has always been its own
               allocator claimant beside dst, which is dead in this
               branch (both exits return). Aliasing cell onto dst's
               storage removes that claimant, so length seats ebp
               at entry and ebx is claimed only by nmask late in
               the branch as orig. Semantics identical. */
            int *cell = dst + (offset >> 2); /* B20R56: single-expression lea form, see above */ /* B20R46: plain cell pointer, reference alias dropped (obj prefix mov eax,[esp+0xc] all-stack vs orig sub esp,0xc/push ebp with eax=src/ecx=dst/edx=offset). Orig cell is caller-saved edx (lea edx,[edi+edx*4] 00405fdb, add edx,4 loop, store [edx-4]), dst edi dead after that lea; a reference alias makes dst param addressable, forcing a stack home and killing the static register-arg convention. Plain cell born from mutated dst in current pad/dst-mutate shape untried (pre-R29 plain cell predates it). Semantics identical: dst unread after cell birth, both exits return. */ /* B20R39: plain cell reference alias (obj 403 vs orig 401, prefix +0x3 obj 53 push ebx vs orig 55 push ebp/mov ebp,length). Orig cell is edx, a caller-saved register (lea edx,[edi+edx*4] at 00405fdb, add edx,4 in loop, store [edx-4]); ebx=~nmask is pushed late at 00405fec inside the packed-unaligned branch, ebp=length/esi=src/edi=dst at entry. The register hint on the cell alias (introduced with the alias in B20R29, never plain) claims ebx pushed at entry; dropping it should seat cell in edx, length in ebp, and defer the ebx push to nmask, shedding the extra push/pop pair. Semantics identical. */
            shift = rem * 8;
            /* B20R56: R55 statement-order dose reverted (obj
               402->424, prefix push ebx vs orig push ebp) back to
               nmask-first/keep-initialised form; new axis: mask
               stored in dst (edi) instead of offset param. Orig
               mask lives in edi, dst's register, after lea
               edx,[edi+edx*4] frees it (or edi,-1/shr edi,cl
               00405fe7, and ebp,edi in loop); offset param (edx)
               is cell in orig, never mask. Seating mask in dst
               mirrors edi reuse and frees offset/edx for cell. */
            int nmask = ~(int)(0xffffffffu >> shift);
            int keep = *cell & nmask;
            dst = (int *)(~nmask);
            if (length > 0) {
                shift2 = (4 - rem) * 8; /* B20R50: shift2 computed inside length>0 guard as (4-rem)*8 (obj 390 vs orig 401, -11; R49 d-copy restored convention but undershot). Orig only computes shift2 after test ebp,ebp/jle: reloads rem slot (mov ebp,[esp+0x10] 00405ffb), ecx=4-rem, shl ecx,3, stores shift2 slot [esp+0x18], then rem=count form; 32-shift before the guard is CSE-folded with shift and emitted unconditionally, shrinking. Orig form/placement restores rem reload + sub/shl/store sequence. Semantics identical: rem=offset&3 here, (4-rem)*8==32-shift. */
                /* B20R17: packed v born inside the length>0
                   guard (obj 403 vs orig 401, prefix +0x3
                   push ebx vs orig push ebp/mov ebp,length).
                   R11F split v into the packed branch but it
                   was still declared at the branch head ahead
                   of cell/mask/nmask, an early allocator
                   claimant seated ebx pushed at entry; v is
                   only used in this loop, so deferring its
                   birth here should let length claim ebp
                   first and nmask claim ebx late in the
                   branch, dropping the extra push/pop pair.
                   Prior axes were register hints on
                   length/nmask and scoping cell/mask/keep. */
                rem = (int)(((unsigned int)(length - 1) >> 2) + 1); // B20R13: orig dec/shr/inc count form
                do { /* B20R23: packed-loop stores/loads before pointer increments (obj 407 vs orig 401, prefix +0x3 push ebx vs orig push ebp). Prior axes were register length/nmask, scoping cell/keep/v, and mask placement (local B20R21 / offset param B20R22); the loop body statement order was never changed. Incrementing cell/src first forces cell[-1]/src[-1] disp8 addressing and keeps both pre-increment values live, inflating the loop and the allocator pressure behind the entry ebx push; storing via *cell and reading keep from *src before the increments drops both displacements. Semantics identical: keep still derives from the same src cell just consumed. */
                    /* B20R51: packed loop restored to orig increment-first form with v scratch (obj 388 vs orig 401, -13; R50 shift2-in-guard shrank 390->388). Orig loop 00406020: ebp=*src, sar ebp,shift, edx(cell)+=4, esi(src)+=4, and/or, mov [edx-4],ebp, eax=[esi-4], shl eax,shift2, and eax,nmask, dec count slot. B20R23 store-before-increment merged form (when obj was 407) drops the disp-4 addressing and v scratch orig has; restoring it in current shape grows toward orig. Semantics identical: same cell/src consumed. */
                    int v = *src;
                    cell++;
                    src++;
                    cell[-1] = keep | ((v >> shift) & (int)dst); /* B20R57: loop masks with dst, completing R56 mask-in-dst (orig and ebp,edi mask at 00406032; R56 stored ~nmask in dst but loop still ANDed offset, so mask was dead, offset stayed live, semantics broken and obj grew to 424) */
                    keep = (v << shift2) & nmask;
                } while (--rem); // B18R9: orig dec slot/jnz
            }
            if (((char *)cell)[-4] == 0)
                return 0;
            *cell = keep & (int)0xffffff00;
            return 0;
        }
    }
    {
        int v = 0; // B20R11: branch-local v (orig xor eax,eax
        // at unpacked entry; function-scope v shared with the
        // packed loop claims ebx pushed at entry, obj +2
        // prefix push ebx vs orig push ebp/mov ebp,length.
        // Splitting v's lifetime per branch should defer the
        // ebx claim to the packed branch and free ebp)
        if (offset != 0) {
            dst += offset >> 2;
            offset &= 3;
            // B18R4: stepwise not/and/sar as orig.
            v = (int)~(0xffffffffu >> (offset * 8));
            v &= *dst;
            v >>= (4 - offset) * 8;
        }
        length += offset;
        while (offset < length) {
            v = (v << 8) | (*src & 0xff);
            src++;
            if ((offset & 3) == 3) {
                *dst = v;
                dst++;
                v = 0;
            }
            offset++;
        }
        if (offset & 3) { // B18R11: orig nonzero block first, zero store last
            v <<= (4 - (offset & 3)) * 8;
            *dst = v;
        } else {
            *dst = 0;
        }
        return 0;
    }
}
#undef length
#undef shift
#undef shift2
#undef rem

// ---- 0x004063a0 (313 bytes): strcat native. params[1] = dest,
// params[2] = src, params[3] = maxlength (cells). Returns the
// number of chars appended, or the RaiseError result.
struct CUnk004063A0 {
    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

// B19R3: volatility swap -- orig amx edi + arg-slot reload
// (mov esi,[esp+20] before range check), params esi register
// with no reloads; R2 amx struct slot + volatile params was
// still -3. Mangling row reported to coordinator.
int Func004063A037B(void *amx, CUnk004063A0 *params)
    // B19R6: plain amx (orig edi=amx arg-slot load after params
    // esi; volatile amx preload edx at entry, frame sub 10 vs
    // orig c, +13). Row reported to coordinator.
{
    // B18R4: reverse decl, plain lens (slot store only on clamp).
    struct { int lenSrc; int lenDst; } ls; // B18R9: both len slots (orig)
#define lenSrc ls.lenSrc
#define lenDst ls.lenDst
    int *src;
    int *dst;
    // B19R7: plain packed/cap/total (orig ebx=packed sbb/neg
    // + test, ebp=cap-1 pushed late, edi=total; struct slots
    // seated packed in ebp pushed at entry, obj -13 with the
    // orig test/push/slot-store sequence missing)
    int packed;
    int cap;
    int total;
    int endAddr; // B19R6: plain endAddr register (orig ecx;
                 // volatile slot dose R5 overshot to +13)
    int result;
    Helper0040310037B(amx, params->m_8, &src);
    Helper0040310037B(amx, params->m_4, &dst);
    Helper004031D037B(src, &lenSrc);
    Helper004031D037B(dst, &lenDst);
    // B18R4: branchy packed test + hoisted total (orig edi).
    // B18R6: single sbb/neg packed test (orig ebx).
    { int pv = *dst; // B19R1: branchy load (orig test/jnz, two cmp)
      if (!pv)
          pv = *src;
      packed = 0xffffff < (unsigned int)pv; }
    cap = params->m_c;
    total = lenDst + lenSrc;
    if (packed) {
        cap <<= 2;
        if ((unsigned int)total > (unsigned int)(cap - 1))
            lenSrc = cap - lenDst - 1;
        endAddr = (int)(((unsigned int)(lenDst + lenSrc + 4) >> 2) * 4) +
                  params->m_4 - 1;
    } else {
        if (total > cap - 1)
            lenSrc = cap - lenDst - 1;
        endAddr = params->m_4 + (lenDst + lenSrc) * 4 + 3;
    }
    if (Helper004061C037B(amx, endAddr))
        return Helper004030F037B(amx, 10);
    if (packed) {
        result = Func00405F6037B(src, dst, lenDst, lenSrc); /* B20R48: caller arg order follows src,dst,offset,length signature */
    } else {
        int *d = dst + lenDst;
        result = Helper0040610037B(src, lenSrc, d);
    }
    if (result)
        return Helper004030F037B(amx, result);
    return lenSrc;
}

#undef lenSrc
#undef lenDst
// ---- 0x004066c0 (386 bytes): strmid native. params[1] = dest,
// params[2] = src, params[3] = start, params[4] = end,
// params[5] = maxlength (cells). Returns chars copied.
struct CUnk004066C0 {
    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
};

int Func004066C037B(void *amx /* R80 plain amx */ /* B20R74: register amx in current plain-params/register-start+done shape (R59; register amx R14 predates volatile ptrs/start+done hints and claimed ebx then). Orig push ebp/mov ebp,amx first, esi=params second, ebx=start late; with start/done hints reserving ebx/edi, hinted amx should claim ebp ahead of plain params=esi. Mangling unchanged */, /* B20R16: register hint moved from amx to params (R14 register amx claimed ebx, first callee-saved home, pushed at entry +0x3 obj 53 vs orig 55 push ebp, obj 387 vs orig 386; volatile amx B19R5 overshot, plain amx let an early local claim ebx).  Orig amx=ebp means amx was allocated after params=esi/start=ebx/done=edi, so hinting params instead seats params first and leaves plain amx to be allocated last into ebp, deferring the ebx push to the packed-branch start and shedding the extra byte.  Mangling unchanged) */
                    CUnk004066C0 *params) /* R81 plain params in plain-amx (R80) + register-start + plain-done + char-temp align (R79) shape: orig entry push ebp/mov ebp,amx then push esi/mov esi,params, push edi, ebx=start pushed late in packed branch; a register hint on params claims the first callee-saved seat ebx at entry and rotates amx/params, while plain params seats esi by first use after amx=ebp with start hint reserving ebx. Mangling unchanged; confirm entry ebp=amx/esi=params and size toward 386, refute inert/growth. */ /* B20R77: register params with register amx+start, plain done, align sp split kept (obj 396 vs orig 386 pre-R76, prefix push ebx vs orig push ebp; register params only in R53 triple with register done/plain amx which grew exact->396, and R16 alone pre-volatile-ptrs). Orig allocation amx=ebp loaded first, params=esi second, edi temp/done, ebx=start pushed late in packed branch. Hinting params beside amx/start reserves esi for params so amx seats ebp, start ebx, plain done edi, restoring push ebp/push esi entry and deferring ebx. Mangling unchanged; confirm=size toward 386, entry ebp=amx/esi=params; refute=inert/growth. */ /* B20R59: plain params, register start+done kept (R53 triple-register grew 386 exact->396, pack reloc +0x14a vs orig +0x144; R52 register-start alone was size-exact with amx/params seats rotated). Orig params=esi loaded second at entry after amx=ebp, start=ebx pushed late in packed branch, done=edi; a register hint on params claims the first callee-saved seat ebx at entry and rotates/extra-saves, while start+done hints reserve ebx/edi leaving plain amx/params to seat ebp/esi in first-use order. Mangling unchanged. */ /* B20R53: register params+done with register start (R52 register start alone inert, prefix still obj push ebx=amx vs orig push ebp=amx/push esi=params). Orig allocation order start=ebx late, params=esi, done=edi, amx=ebp last; hinting params (esi) and done (edi) beside start (ebx) reserves all three seats ahead of plain amx, leaving ebp for amx and deferring ebx push to packed branch 004067ae. Register params alone B20R16 / start+done B20R18 predate volatile ptrs shape; triple combination untried. Mangling unchanged. */ /* B20R39: plain params in current shape (obj 387 vs orig 386, prefix +0x3 obj 53 push ebx vs orig 55 push ebp). Orig entry: push ebp/mov ebp,amx, push esi/mov esi,params, push edi, ebx=start pushed late inside packed branch only. A register hint claims ebx, the first callee-saved seat, pushed at entry -- exactly the symptom; register params B20R16 predates endAddr restore B20R32, maxlen hoist R33, plain d R34 and plain start/done R35. Plain params now should seat esi naturally after amx=ebp and defer ebx to start. Mangling unchanged. */
    // B19R6: plain amx (orig ebp=amx arg-slot load at entry;
    // R5 volatile amx preload edx + push ebx, +1 -> +5).
    // Row reported to coordinator.
{
    // B19R1: count/len share one slot in orig (len over params
    // arg slot, count overwrites it; frame sub 8 not 12).
    union { int len; int count; }; /* B20R48: plain len+count locals, cnt union dissolved and volatile count reverted (obj 393 vs orig 386 after R47 volatile count grew +6 from 387). Orig len and count share the params arg slot ([esp+0x1c] count store 00406744, len lea [esp+0x34] over params slot at StrLen call) and count lives in eax through both clamps (cmp eax,edx/lea eax,[ecx-1]/store slot), so plain disjoint-lifetime locals slot-color onto the arg slot; volatile forced reloads at every clamp. Semantics identical. */
    /* B20R40: src+dst as members of one ptrs struct (obj 387 vs orig 386, prefix +0x3 obj 53 push ebx vs orig 55 push ebp; R39 plain params inert). Orig src is a frame slot reloaded at every use (mov ecx,[esp+0xc]/cmp [ecx],0xffffff; mov edx,[esp+0xc] before second packed test; lea eax,[edx+ebx*4]) and dst likewise (mov ecx,[esp+0x14] at pack call, mov edx,[esp+0x10] unpacked), with ebp=amx/esi=params/edi=done and ebx=start pushed late only. Plain src live across three calls claims ebx at entry; volatile src overshot in older shape. Aggregate members (twin 0x406930 dst struct-slot form) keep both addressable in the two frame slots without a callee-saved home, dst member stays volatile. Semantics identical. */
    /* B20R49: src/dst ptrs struct restored, plain len/count kept (obj 358 vs orig 386, -28 after R48 dissolved both structs). Orig src/dst are frame slots reloaded at every use (lea eax,[esp+0xc] &src, mov edx,[esp+0xc] 004067a2 retest, mov ecx,[esp+0x14] dst at pack call 004067f7, mov edx,[esp+0x10] dst unpacked 00406819) with frame sub 0x8 and ebp=amx/esi=params/edi=done; plain locals seat registers and shrink 28 bytes. Struct members force the orig slot homes/reloads; plain len/count (R48) retained as the untried combination. Semantics identical. */
    struct { int *volatile src; int *volatile dst; } ptrs37B; /* B20R51: src member volatile too, continuing R50 dst-volatile direction (obj 359 vs orig 386, -27; R50 moved 358->359 toward orig). Orig src is a frame slot reloaded at every use: mov ecx,[esp+0xc]/cmp [ecx],0xffffff 0040673e, mov edx,[esp+0xc] packed retest 004067a2, align-loop edx=src slot reloads 004067ce/004067e3, lea eax,[edx+ebx*4] pack 004067ff, lea eax,[edx+ecx*4] unpacked 00406816, frame sub 0x8 with ebp=amx/esi=params. Plain src member scalarizes to a register and shrinks; volatile forces orig slot reloads. Semantics identical: src value never changes after GetAddr. */ /* B20R50: dst member volatile, src plain (obj 358 vs orig 386, -28; R49 restored plain ptrs struct and was inert -- plain members scalarize to registers). Orig dst is a frame slot reloaded at every use (mov ecx,[esp+0x14] pack call 004067f7, mov edx,[esp+0x10] unpacked 00406819, align-loop dst slot loads) while src reloads come from the plain struct slot; R40 dst-volatile shape was 387 with the old cnt union, now plain len/count (R48) is the untried combination toward 386. Cast at GetAddr already present. Semantics identical. */
#define src ptrs37B.src
#define dst ptrs37B.dst
    // B19R3: start/done scoped to packed branch, shared result
    // (orig ebx=start pushed late in packed branch, edi=done;
    // R2 plain hoisted start pushed ebx at entry, amx lost ebp, +1)
    /* B20R44: result local eliminated properly, branch-local r at tail (obj 387 vs orig 386, +0x3 push ebx vs orig push ebp; R43 attempt dropped untested for compile-fail, R42 dst-direct moved 388->387). Orig result lives only in eax (call, test eax/jz count tail at 00406822, push eax/call RaiseError), ebx=start pushed late in packed branch 004067ae, ebp=amx/esi=params at entry. Function-scope result live across both calls is a callee-saved claimant seated ebx at entry. */
    /* R147: srcAddr/dstAddr claimants dropped, params fields read direct below (orig ecx=[esi+8] 0x4066cd, eax=[esi+4] 0x4066dd bare loads; srcPack R142/needed R144/countPack R146 drop pattern). Confirm bare loads, size toward 386; refute inert/reseat/growth. */ /* B20R129: direct-init srcAddr/dstAddr pair, copy-init before direct-init never in unit (orig eax=[esi+8]/[esi+4] amx/params seats). Confirm toward 386; refute inert. */ /* R128: register srcAddr+dstAddr pair (const R105, hint never; orig eax=[esi+8]/[esi+4] addr loads feeding GetAddr calls, no slot). Confirm eax loads, size toward 386; refute inert/spill. */ /* B20R105: const srcAddr+dstAddr write-once claimants (plain since materialise R95/R96; const lenReg R97/countPack R100/tail temps R98/R99 all moved claimant graph, address temps never const). Orig ecx=[esi+8] before lea &src, eax=[esi+4] before lea &dst, each dead at its GetAddr call. Confirm loads before lea/pushes toward 386; refute inert. Semantics identical. */ /* B20R95: src address materialised before first GetAddr (orig 004066cd ecx=[esi+8] loaded before push edi / lea eax,&src / push eax,ecx,ebp; inline params->m_8 as middle call arg lets VC evaluate right-to-left, lea/push &src ahead of the m_8 load). Named temp pins the ecx load ahead of the &src lea as orig; entry register/volatile axes and later setup temps tried, this birth untried. Semantics identical. */
    Helper0040310037B(amx, params->m_8, (int **)&src); /* B20R51: cast for volatile src member, mirroring dst cast below */
    /* R147: see srcAddr drop above */ /* B20R129: direct-init, see srcAddr */ /* R128: register, see srcAddr. */ /* B20R105: const, see srcAddr above */ /* B20R96: dst address materialised before second GetAddr (orig 004066dd eax=[esi+4] loaded before 004066e0 lea edx,&dst / push edx,eax,ebp, mirroring first call ecx=[esi+8] before lea &src pinned by srcAddr B20R95; inline params->m_4 as middle call arg lets VC evaluate right-to-left, lea/push &dst ahead of the m_4 load). Named temp pins the eax load ahead of the &dst lea as orig; srcAddr/first call untouched. Frame/EH unchanged if temp seats eax (no slot). Confirm eax=[esi+4] before lea &dst, size toward 386; refute inert/coalesced or extra slot. Semantics identical. */
    Helper0040310037B(amx, params->m_4, (int **)&dst); // B20R2 volatile dst
    Helper004031D037B(src, &len);
    // B20R10F: len register temp for the clamps (obj 394 vs
    // orig 386, pack reloc +0x149 vs orig +0x145; orig loads
    // edx=len slot once after StrLen and cmp/store edx at
    // both clamps, ours reloads the union len slot per
    // clamp. Named temp should seat edx as orig; &len slot
    // kept for StrLen/count overlay)
    { register long lenReg(len); /* B20R151: const dropped from lenReg, register+long+direct-init kept (const since B20R97, register added B20R112, long R148; register-only lenReg never tried). Orig 004066fe mov edx,[len slot] once after StrLen, held across m_c clamp cmp/store 00406712 and m_10 clamp 00406728, no reload, no slot copy. Confirm single edx len load feeding both clamps, size/match moves toward orig 386; refute = unchanged/regresses. Semantics identical: lenReg never reassigned. */ /* R148: long lenReg (register const int since B20R112/R134; long countVal/maxlen/limit/endAddr R110-R122 in this unit, lenReg type never varied; orig mov edx,[len slot] 0x4066fe held across m_c/m_10 clamp cmp/stores). Confirm single edx len load toward 386; refute inert/conversion traffic. Semantics identical: len int-valued, clamp assigns truncate as before. */ /* R134: direct-init lenReg (copy-init since B20R112; srcAddr/dstAddr direct-init B20R129 in this unit; orig 004066fe mov edx,[len slot] once, held across m_c/m_10 clamp cmps/stores). Confirm single edx len load toward 386; refute inert/growth. Semantics identical. */ /* B20R112: register const lenReg clamp temp (orig mov edx,[len slot] 0x4066fe once after StrLen, cmp eax,edx/store edx at m_c clamp 0x406712 and m_10 clamp 0x406728, no reload; const lenReg since R97, register hint never applied to it, register const maxlen R109 is the in-unit combo precedent). Claiming the write-once clamp value should seat the single edx load across both arms as orig. Confirm one len load feeding both clamp cmp/stores, size toward 386; refute inert or extra claimant/growth. Semantics identical, union len slot kept for StrLen/count overlay, mangling/frame unchanged. */ /* B20R97: const lenReg clamp temp (orig edx=len slot loaded once after StrLen, cmp/store edx at both clamps, params m_c/m_10 clamps in order; dstAddr materialise R96 and srcAddr R95, countVal R87, register maxlen R89 all near 386 orig prefix push-order diff; lenReg plain since B20R10F). Write-once const claimant strengthens edx seat across both clamps without frame slot, may reseat entry push order amx=ebp/params=esi. Semantics identical, frame/EH/mangling unchanged. Confirm size 386 prefix orig; refute inert or lenReg spills. */
    /* R159: ternary m_c clamp (if/else-if in every prior dose, ternary only endAddr B20R30/tails; orig eax=m_c 0x4066fb test/jge, store 0 or cmp eax,edx/store len 0x406712; obj 404 vs orig 386). Confirm single eax claimant both arms toward 386; refute inert or extra m_c reloads. Semantics identical. */
    params->m_c = params->m_c < 0 ? 0 : (params->m_c > lenReg ? lenReg : params->m_c);
    params->m_10 = params->m_10 < params->m_c ? params->m_c
        : params->m_10 > lenReg ? lenReg
        : (params->m_c > params->m_10 ? (params->m_c = params->m_10)
                                      : params->m_10);
    /* B20R161: nested-ternary m_10 clamp, third arm folded into the final ternary arm so no else-if is orphaned (orig eax=m_10 0x406719, ecx=m_c 0x40671c, cmp eax,ecx/jge 0x40671f, store ecx or cmp eax,edx/store len 0x406728, else cmp ecx,eax/store eax to m_c 0x406731; obj 404 vs orig 386; ternary m_c clamp R159 kept above, m_10 ternary R160 never judged after the C2181 orphan revert). Single eax claimant through all three arms mirrors orig eax carry and may shed the branch/store duplication. Confirm one m_10 load feeding the three compares, size toward 386; refute inert or extra m_10/m_c reloads. Semantics identical: arm order and assignments unchanged, third arm returns the m_10 value it assigns to m_c. */
    }
    count = (src, params->m_10 - params->m_c); /* R149: countVal claimant dropped, union slot direct (404 vs 386; orig eax carry, slot birth/clamp only). Confirm eax carry size down; refute reloads/inert. */ /* R121: register long countVal (long since B20R110, register hint never applied; orig eax=m_10/sub edi 00406738-42, eax carried through both clamp cmps and endAddr lea forms, slot stored only at birth/clamp). Confirm eax carry toward 386; refute inert or callee-saved seat/extra spill. Semantics identical. */ /* B20R115: sequenced volatile src-slot read ahead of count sub (orig eax=m_10/edi=m_c/ecx=src slot 0x40673e/sub/store count/cmp [ecx],0xffffff -- src pointer claimant live across count compute into packed cmp; current shape loads src only at the test after maxlen). Confirm ecx=src held across sub/store toward 386; refute inert or extra reload. Discarded volatile read, values/order of stores unchanged. */ /* B20R110: long countVal (plain int countVal since its birth B20R87; long claimant never tried in this unit). Orig eax=m_10 00406738 / edi=m_c / sub eax,edi / store count slot, then eax carried through both clamps (cmp eax,edx packed 00406759, cmp eax,ecx unpacked 00406774) into the endAddr lea forms, slot stored only at birth/clamp. A distinct long type for the eax-carried count changes its claimant identity against lenReg/maxlen/limit without changing width or values, aiming to reseat entry allocation amx=ebp/params=esi with ebx=start late. Confirm eax carry + lea endAddr, size toward 386; refute inert or extra slot/conversion traffic. Semantics identical: values fit int. */ /* B20R87: count carried in a named temp through clamps+endAddr (orig 00406738 eax=m_10/edi=m_c/sub eax,edi/store count slot; packed 00406759 cmp eax,edx/lea eax,[ecx-1]/store slot/add eax,4/shr 2/lea endAddr, unpacked cmp eax,ecx/mov eax,ecx/store slot/lea endAddr -- eax carried, slot stored at birth and clamp only, endAddr never reloads the slot. Slot read/write at every clamp/endAddr site untried vs lenReg/maxlen temps. Semantics identical) */
    // Dose: maxlen born before the packed test (orig mov
    // ecx,[esi+14] ahead of the jbe, dec ecx in the unpacked
    // arm; per-arm params->m_14 reads sink the load into
    // each branch)
    { /* B20R46: maxlen/endAddr scoped to clamp+check block (obj 387 vs orig 386, +0x3 push ebx vs orig push ebp; R45 plain dst inert). Orig maxlen/endAddr live only in ecx through clamp arms and check call 00406785, dead before packed retest/start=ebx pushed late 004067ae; function-scope decls are allocator claimants beside amx=ebp/params=esi. Explicit scope ends both lifetimes before start birth, deferring ebx push into packed branch. Semantics identical. */
    /* R167: maxlen claimant dropped, m_14 read inline per clamp arm below; confirm single m_14 load feeding limit lea/dec, size toward 386; refute inert. */ /* R155: direct-init maxlen (orig mov ecx,[esi+0x14] 0x40674e, ecx mutated shl ecx,2 0x406753/dec ecx 0x406773; obj 404 vs orig 386; copy-init every prior dose, const dropped R152). Confirm=ecx maxlen seat toward 386; refute=inert/reseat/growth. Same value. */ /* R152: const dropped from maxlen, register+long kept (orig mov ecx,[esi+0x14] 0x40674e, ecx mutated in place shl ecx,2 packed/dec ecx unpacked; const since R109, register const long R119, register-long alone never judged in current claimant-shed shape; lenReg const-drop R151 pattern). Confirm ecx load before jbe + in-place shl/dec, size toward 386; refute inert/extra copy. Semantics identical: maxlen never reassigned in source. */ /* R119: register const long maxlen (register const int since R109, type never varied; long countVal/countPack/endAddr R110-R116 in this unit; orig 0040674e mov ecx,[esi+0x14] before packed jbe, shl ecx,2 packed / dec ecx unpacked, one ecx claimant feeding both limit forms). Confirm ecx load before jbe + shl/dec in place toward 386; refute inert or conversion traffic/extra slot. Semantics identical: m_14 int-valued, limit arithmetic unchanged. */ /* R109: register const maxlen (register-only since R89; orig ecx=[esi+0x14] 0040674e before packed jbe, shl ecx,2/dec ecx arms, write-once; confirm ecx seat toward 386, refute inert) */ /* B20R89: register maxlen (obj near 386 orig, prefix push-order diff; countVal R87, dst temp R88 kept, maxlen plain since hoist R33, hint never tried). Orig ecx=maxlen through both clamp arms, dead before packed start ebx late push; hinting this short ecx claimant reseats priority beside amx/params so ebx push may defer to packed branch as orig. Semantics identical. */ /* R33: maxlen hoisted before packed test and shifted in packed arm (orig mov ecx,[esi+14] ahead of jbe, shl ecx,2/lea edx,[ecx-1] packed, dec ecx unpacked; CI diff +0x92 obj and/lea form from maxlen*4-1 computed inside packed arm only, unpacked reread params->m_14). Semantics identical. */
    register long endAddr; /* R125: register endAddr (long since B20R111, register hint never applied; orig lea ecx,[ecx+eax*4-1] packed 0040676d / lea ecx,[edx+eax*4+3] unpacked 00406781, ecx carried into check call 00406785 with edi=amx, no frame slot; mirroring register countVal R121/maxlen R119). Confirm lea ecx endAddr both arms held to check call, size toward 386, entry amx=ebp/params=esi ebx=start late kept; refute inert or callee-saved seat/extra spill. Semantics identical. */ /* B20R111: long endAddr (plain int since restore B20R32; type class never varied). Orig lea ecx,[ecx+eax*4-1] packed 0040676d / lea ecx,[edx+eax*4+3] unpacked 00406781, ecx carried into check call 00406785 with edi=amx. Distinct long claimant may reseat ecx beside long countVal R110 without width change. Confirm lea ecx endAddr both arms toward 386; refute inert/conversion traffic. */ /* B20R32: packed materialisation dropped, endAddr local restored (obj 403 vs orig 386, pack reloc mismatch at +0x155). Orig never materialises a packed flag: cmp dword [src],0xffffff / mov ecx,[params+0x14] / jbe unpacked clamp, endAddr built in ecx inside each clamp arm (packed lea ecx,[m_4+eax*4-1], unpacked lea ecx,[m_4+eax*4+3]), then mov edi,ebp / call check; the packed branch re-tests cmp [edx],0xffffff later. The B20R30 int packed plus ternary endAddr added a claimant and a second test shape. Semantics identical: same clamps, same endAddr values. */
    if ((unsigned int)*src > 0xffffffu) { /* R165: unsigned literal suffix */
        /* B20R101: clamp limit materialised once per arm
           (orig packed shl ecx,2 / lea edx,[ecx-1] / cmp
           eax,edx / jbe, lea eax,[ecx-1] on clamp; unpacked
           dec ecx / cmp eax,ecx / mov eax,ecx). Repeated
           maxlen*4-1 / maxlen-1 expressions (R86/R33) let VC
           re-derive the limit for compare and store; a named
           limit seats it in edx/ecx once and feeds both.
           Confirm lea/dec + cmp toward 386; refute inert or
           extra claimant. Semantics identical. */
        register long limit(((long)params->m_14 << 2) - 1); /* R156: direct-init packed-arm limit, register+long kept, unpacked twin untouched (orig shl ecx,2 0x406753 / lea edx,[ecx-1] 0x406756 / cmp eax,edx / jbe, lea eax,[ecx-1] on clamp -- one edx claimant feeding compare+store, no slot; obj 404 vs orig 386; copy-init in every prior dose, const dropped R153; mirrors maxlen direct-init R155 in this unit). Confirm=lea edx,[ecx-1] held across cmp toward 386; refute=inert/reseat/growth. Same value. */ /* R153: const dropped from packed-arm limit, register+long kept, unpacked twin untouched (const since R108, long R122, register R126; orig packed shl ecx,2 / lea edx,[ecx-1] 00406756 / cmp eax,edx / jbe, lea eax,[ecx-1] on clamp -- one edx claimant feeding compare+store, no slot). Register-only limit never tried; follows lenReg const-drop R151 and maxlen const-drop R152 in current claimant-shed shape. confirm=lea edx,[ecx-1] held across cmp to clamp lea, size/match toward orig 386; refute=inert or extra copy/slot. Semantics identical: limit never reassigned */ /* R126: register limit both arms (const long since R122, register never applied; orig packed lea edx,[ecx-1] 00406756 held across cmp eax,edx to lea eax,[ecx-1] clamp, unpacked dec ecx/cmp eax,ecx/mov eax,ecx -- one register claimant per arm, no slot). Confirm edx/ecx limit forms toward 386; refute inert/slot. */ /* R122: long limit both arms (const int since R108, type never varied; long countVal/endAddr/countPack/maxlen R110-R119, maxlen now register const long; orig packed lea edx,[ecx-1] 00406756 feeding cmp eax,edx and lea eax,[ecx-1] clamp, unpacked dec ecx/cmp eax,ecx/mov eax,ecx). Confirm one edx/ecx limit feeding cmp+store both arms, size toward 386; refute inert or conversion traffic/extra slot. Semantics identical. */ /* R108: const limit both arms (plain since R101; orig lea edx,[ecx-1]/cmp eax,edx packed, dec ecx/cmp eax,ecx unpacked -- limit held once feeding compare+clamp store; confirm toward 386, refute inert) */
        if ((unsigned int)count > (unsigned int)limit) /* B20R87: eax-carried compare, see countVal birth */ /* R86: repeated maxlen*4-1 on hoisted local, maxlen unmutated (mutating <<=2 + maxlen-1 since R33; repeated form only pre-R33 with params re-reads). Orig shl ecx,2 / lea edx,[ecx-1] cmp / lea eax,[ecx-1] store, maxlen*4 CSEd in ecx with -1 materialised twice; repeated expression should emit twin lea. Confirm lea pair, size 386; refute dec/temp form remains. */
            count = limit; /* B20R87: lea eax,[ecx-1] feeds slot store + endAddr */
        /* R144: needed claimant dropped; (countVal+4)>>2 inlined into endAddr below (orig 00406767 add eax,4 / 0040676a shr eax,2 / 0040676d lea ecx,[ecx+eax*4-1], value only in eax; confirm add/shr/lea toward 386, refute inert/reseat/growth) */ /* R135: unsigned cast moved ahead of +4 (cast-after-add since R132, cast placement never varied); orig 00406767 add eax,4 / 0040676a shr eax,2 on the eax-carried count, then lea ecx,[ecx+eax*4-1] 0040676d -- cast-first makes the add itself unsigned, mirroring the single eax add/shr with no signed-add claimant; confirm add/shr/lea sequence toward 386, refute inert or extra conversion traffic. Semantics identical modulo 2^32. */
        endAddr = params->m_4 + (long)(((unsigned int)count + 4) >> 2) * 4 - 1; /* B20R102: -1 folded into base operand first (m_4 + scaled - 1 in every prior dose; orig packed lea ecx,[ecx+eax*4-1] with ecx=m_4 -- disp -1 in the SIB, mirroring unpacked lea [edx+eax*4+3]). Base-first form invites the single lea with -1 displacement instead of lea+dec/add sequence. Confirm lea reg,[reg+reg*4-1] toward 386; refute inert/extra dec. Semantics identical. */ /* B20R87: endAddr from eax, no slot reload */
    } else {
        register long limit(params->m_14 - 1); /* R157: direct-init unpacked-arm limit, register+long kept, packed twin direct-init R156 and this twin copy-init in every prior dose (orig dec ecx 0x406773 / cmp eax,ecx 0x406774 / mov eax,ecx 0x406778, limit in ecx no slot; obj 404 vs orig 386). Confirm dec ecx/cmp eax,ecx seat, size toward 386; refute inert or slot/growth. Semantics identical. */ /* R154: const dropped from unpacked-arm limit, register+long kept (packed twin const dropped R153, unpacked twin explicitly untouched; const since R108, long R122, register R126; obj 404 vs orig 386). Orig dec ecx 0x406773 / cmp eax,ecx 0x406774 / mov eax,ecx 0x406778, limit mutated in place in ecx with no slot; plain-form completion of the second limit claimant mirrors the packed arm and reseeds limit-vs-count claim order at the clamp. confirm=dec ecx/cmp eax,ecx/mov eax,ecx, size toward 386; refute=inert or slot reload/growth. */ /* R126: register limit, see packed arm */ /* R122: long limit, see packed arm */ /* R108: const, see packed arm */ /* B20R101: see packed arm */
        if (count > limit) /* R33: dec ecx form */ /* B20R87: eax-carried compare */
            count = limit; /* B20R87: mov eax,ecx feeds slot store + endAddr */
        endAddr = params->m_4 + count * 4 + 3; /* B20R87: endAddr from eax, no slot reload */
    }
    if (Helper004061C037B(amx, endAddr))
        return Helper004030F037B(amx, 10);
    }
    int r; /* R164: shared fallthrough tail, duplicated branch returns dropped (orig packed arm jmp 0x406822 + unpacked fallthrough into one test/jz count-return tail; obj 404 vs orig 386). Confirm toward 386 one test tail; refute inert/r frame slot. */
    /* R142: srcPack137 claimant dropped; volatile src slot read direct (orig edx=[src slot] 0x4067a2) */ /* R137: src claimant born before the packed retest and the retest reads through it (orig 004067a2 mov edx,[src slot] / cmp dword ptr [edx],0xffffff / jbe unpacked, that same edx base feeding lea eax,[edx+ebx*4] at pack setup 004067ff with no src reload there; srcPack born inside the branch after a separate volatile-member retest read in every dose since B20R103, so two src slot reads presented where orig has one claimant). Confirm one src slot load feeding retest cmp and pack lea, size toward orig 386; refute inert (VC coalesces the two reads anyway) or claimant growth/frame change. Semantics identical: src never changes, align loop keeps its own volatile src reads as orig tail reload 004067e3. */
    if ((unsigned int)*src > 0xffffff) {
        // B19R9: done zeroed before start load (orig xor edi
        // after mov ebx,[esi+c], done=edi, ptr temp=esi; obj
        // same-size esi/edi swap only, done reused dead
        // params esi). Zeroing while params live should seat
        // done in edi and the packedptr temp in esi.
        register int start; /* B20R52: register start in current volatile-src/dst shape (CI size now equal, prefix +0x3 obj 53 push ebx/mov ebx,arg vs orig 55 push ebp/mov ebp,amx, +0x8 obj push ebp vs orig push esi=params; R51 volatile src closed the -27 size gap but amx/params now claim ebx first). Orig allocation order is start=ebx (pushed late 004067ae), params=esi, done=edi, amx=ebp last; plain start no longer reserves ebx in this shape, so an entry local takes it. Register hint on branch-born start (R17, inert in pre-volatile-ptrs shape) reserves ebx for start, seating params=esi/done=edi/amx=ebp and deferring the ebx push into the packed branch. Mangling unchanged. */ /* B20R35: plain start+done in current shape (obj 387 vs orig 386, prefix +0x3 push ebx vs orig push ebp; register start B20R17/done B20R18 predate endAddr restore B20R32, maxlen hoist R33 and plain d R34). Orig pushes ebx=start only inside the packed branch (push ebx at 0x4067ae, pop before common tail) with amx=ebp/params=esi at entry; register hints on the branch-born pair force an entry callee-saved save. Plain scoped locals should shrink-wrap the ebx push into the branch as orig, shedding the extra byte. Semantics identical. */ /* B20R17: register hint on
           branch-local start (obj 387 vs orig 386,
           prefix +0x3 push ebx vs orig push ebp;
           register amx B20R14 claimed ebx at entry,
           register params B20R16 inert, decl-order
           swaps B20R5/B19R9 inert).  Orig ebx=start
           pushed late in the packed branch with
           amx=ebp/params=esi; hinting the branch-born
           start reserves ebx for it, so params/amx
           seat esi/ebp and the ebx push defers to
           the branch, shedding the extra byte. */
        /* B20R18: register done alongside register start
           (obj 387 vs orig 386, prefix +0x3 push ebx vs
           orig push ebp; register start alone B20R17 was
           inert, register amx B20R14 claimed ebx at
           entry, register params B20R16 inert). Orig
           seats amx=ebp/params=esi at entry and pushes
           ebx=start / edi=done late inside the packed
           branch. Hinting only start left done free to
           be allocated early and an entry local still
           claims ebx; hinting both branch-born locals
           reserves ebx/edi for the branch pair, so
           params/amx seat esi/ebp first, the ebx push
           defers to the branch, and the extra byte
           (duplicate save) drops. */
        register int done; /* R83: register done in plain-amx/plain-params (R80/R81) + register-start + char-temp align (R79) shape (plain done R75 predates char-temp/plain pair; register done last in R53 triple-register rotation); orig xor edi,edi done at 004067b2 after mov ebx,start, edi pushed at entry, ebx pushed late in packed branch; hint reserves edi for done beside ebx=start leaving ebp=amx/esi=params seats. Mangling unchanged. */ /* R75: plain done, register amx+start kept (R74 register amx zero-gain; register done since R53/R18 in older shapes). Orig edi is a pre-branch temp (start copy, then amx for check call) before done=xor edi in packed branch, so done is not a hinted birth; plain done should still seat edi as the remaining callee-saved reg after ebp=amx/esi=params/ebx=start, without hint priority rotating amx/params seats. */ /* B20R53: register done, see params hint above; orig xor edi,edi at 004067b2 after mov ebx,start. */ /* B20R24: done uninitialized at declaration and zeroed by assignment after the start load (obj 385 vs orig 386, -1). Prior axes were register amx/params/start/done, volatile src/dst, lenReg, endAddr elimination and the flat-&& align loop; done has always been birth-initialised (done=0 decl) ahead of start=params->m_c, letting VC7.1 fold the xor edi into the decl sequence. Orig loads ebx=start first and xors edi=done after it; splitting done's zeroing into a statement after the start load restores that order and the one missing byte. Semantics identical. */
        start = params->m_c; // pushed late, edi=done zeroed
        done = 0;
        /* R137: inner srcPack decl moved above retest as srcPack137 */ /* B20R103: src pointer materialised before align loop and carried into pack address (orig edx=src slot at packed retest 004067a2, reloaded at align tail 004067e3, then pack lea eax,[edx+ebx*4] 004067ff with NO src reload in pack setup -- only count/dst slot loads 004067f3/f7; current &src[...] volatile-member form reloads src slot at pack setup). Prior axes: pack temps born after loop B20R3/R4 (dropped R10), countPack const R100, align dst temp R88, endAddr SIB R102 -- src claimant born before the loop untried. Confirm edx=src carried, no pack-setup src load, toward 386; refute inert (VC reloads anyway) or extra claimant growth. Semantics identical: src never changes. */
        // after start load; done-before-start decl B19R9
        // through B20R4 temps still same-size call-setup
        // diff +0x137. Decl order only; zeroing/load order
        // in statements unchanged)
        if ((unsigned char)start & 3) do { /* R158: byte-width align test, guard and tail below (int start and 3 in every prior dose; obj 404 vs orig 386). Orig 0x4067b4 test bl,3 and 0x4067ea test bl,3 are byte tests on ebx low byte, not dword test ebx,3; explicit unsigned char cast mirrors that width at both sites. Confirm test bl,3 twice, size toward 386; refute inert (already narrowed) or extra movzx growth. Semantics identical: low two bits unchanged. */ /* R85: guarded do-while align loop (orig test bl,3/jz pack 004067b4, loop head cmp count,1/jle pack 004067c0, tail test bl,3/jnz head 004067ea; flat && while R84/B20R23 retests both conditions at head). Initial alignment guard + count break at head + alignment-only tail test mirrors orig CFG exactly. Semantics identical. */
            if (*(volatile int *)&count <= 1) break; /* B20R90: single-site volatile-cast count read at align-loop head (orig cmp dword ptr [esp+0x20],1/jle 004067c0, count slot compared directly, tail/pack/return reload slot; whole-local volatile count R47 +6 reverted R48, countVal R87 carries same value in eax so plain count may substitute register for slot; register claimants/volatile src-dst/lenReg/loop forms tried). One volatile-cast read forces direct slot compare without reloads everywhere. Confirm cmp dword ptr [slot],1, size toward 386; refute inert or growth. */ /* B20R23: flat && align-loop condition (obj 385 vs orig 386, -1 after B20R22 endAddr elimination overshot). Prior axes were register amx/params/start/done, volatile src/dst, lenReg, pack-call temps and the ternary tail; the align loop has only had the for+inner-break form (B18R13). A flat && test is the upstream shape and emits the second condition test at the loop head, restoring the one missing byte. Semantics identical: loop runs only while start is unaligned and count exceeds 1. */
            // B18R14: inline s/d, no locals (shrink +1)
            /* B20R76: align copy split into a named source
               temp evaluated first (obj 396 vs orig 386, +10,
               prefix push ebx vs orig push ebp). Orig calls
               the packed-ptr helper for start/src first and
               seats the result in esi, then calls it for
               done/dst and copies the byte through eax; the
               fused *dstPtr = *srcPtr form leaves evaluation
               order to VC7.1, which can materialise the dst
               pointer first and pay a save across the second
               call. Prior axes were register amx/params/
               start/done, volatile src/dst slots and tail-call
               temps; the align-loop copy itself was never
               split. Naming the source pointer first should
               reproduce the orig call order and shed the
               save. Confirm: size down toward 386, esi=src
               ptr across the done/dst call; refute: inert or
               growth. Semantics identical. */
            *Helper0040617037B(done, (char *)dst) =
                *Helper0040617037B(start, (char *)src); /* R139: fused align copy, sp79/d88 temps dropped (upstream strmid packed-align form; orig 004067c7 eax=start/edx=src call, esi=result held across 004067ce edx=[dst slot]/done call, mov cl,[esi]/mov [eax],cl; split temps stacked R76-R120 in register-amx/params eras, fused only B20R78 pre-plain-pair R80/R81 + register-done R83 + srcPack137 R137 + unsigned-shift R138). Removing both intermediate claimants leaves start=ebx/done=edi/esi src-ptr as orig; helper is pure pointer arithmetic so evaluation order is semantically irrelevant. Confirm esi held across second call, size toward 386; refute dst-call-first reshuffle/growth. */
            /* B20R78: fused align copy restored, superseding the
               R76 named-sp split, in the R77 register amx+params+
               start / plain done shape (obj 396 vs orig 386
               pre-R77; fused form was size-exact 386 in the R52
               shape before the triple-register rotation, and
               fused+register-params is untried). Orig align loop
               004067c7: eax=start call Helper00406170 (edx=src),
               result seated esi across the done/dst call, byte
               copied cl->[eax] -- no named temp claimant; sp is
               an extra live local in an already +10 function.
               Confirm: size down toward 386, src call first with
               esi=src ptr; refute: VC evaluates LHS first
               (done/dst call first) or inert/growth. Semantics
               identical. (R76 comment block above becomes stale.) */
 /* R107: count statement moved ahead of start/done increments (orig 004067df count slot load first, then inc ebx/inc edi, dec/test/store sink after; R84 binary form kept, statement order never varied). Semantics identical: count/start/done independent. */
        } while ((--count, ++start, ++done, (unsigned char)start & 3)); /* B20R162: prefix decrement in align-loop comma tail (orig inc ebx/inc edi/dec ecx/test bl,3 0x4067e7-f1; count-- postfix in every dose, ++start/++done already prefix). Confirm dec ecx + count slot store, size toward 386; refute inert/growth. Value discarded, semantics identical. */ /* R158: byte-width tail test, see guard above */ /* B20R114:
           align tail fused into the loop condition (orig count
           load/inc ebx/inc edi/dec ecx/test bl,3/store/jnz as one
           tail sequence 0x4067df-0x4067f1; three separate tail
           statements in every prior dose, R107 only reordered
           them). Confirm dec/test/store tail order, size toward
           386; refute inert or growth. Order/semantics identical. */
        // B19R14: dst copied to a named local before the
        // call (same size, diff at +0x137: orig mov
        // ecx,[esp+0x14] dst-slot load first, obj shr
        // ebx,2 / push eax src-offset sequence first).
        // Naming d before the call statement forces the
        // dst value to materialise (ecx, the dest
        // register arg) ahead of the start>>2 shr/push.
        // B20R3: count/dst materialised into named temps, in
        // that order, before the call (B20R2 volatile dst
        // inert: same-size diff +0x137 obj shr ebx,2/push eax
        // first vs orig mov eax,count slot / mov ecx,[esp+14]
        // dst slot / push eax / shr ebx,2 / lea eax,[edx+ebx*4]
        // / mov edx,edi). Temp births should seat the two
        // slot loads ahead of the shr/push.
        // B20R4: src/done temps added, all four born in orig
        // setup order (eax=count slot, ecx=dst slot, push eax,
        // shr ebx,2 / lea eax,[edx+ebx*4], mov edx,edi; B20R3
        // cnt/dst temps only, still mismatch, pre-B20R3
        // same-size diff +0x137 shr/push first).
        // B20R10: direct call, temps dropped (obj 394 vs
        // orig 386, pack reloc +0x149 vs orig +0x145; the
        // R3/R4 four-temp materialisation grew the setup
        // +8 -- pre-temp direct form was same-size with
        // shr/push order swapped. Volatile src R6 is new
        // since: its slot reload should now seat lea
        // eax,[edx+ebx*4] after push count as orig)
        /* B20R42: dst passed directly, d temp dropped (obj 388 vs orig 386, pack reloc +0x146 vs orig +0x145). Orig pack setup: mov eax,count / mov ecx,[dst slot] / push eax / shr ebx,2 / lea eax,[src+ebx*4] / mov edx,done / call -- dst loaded straight from its frame slot into ecx register arg; dst is now a volatile ptrs-struct member (R40) so direct use forces that slot load, and the plain d temp (R34) is an extra claimant costing the byte ahead of the call. Direct dst last tried B20R10 in pre-ptrs shape. Semantics identical. */
        /* R146: countPack claimant dropped; count slot read direct in pack call below (orig mov eax,[count slot] 0x4067f3 first pack-setup load held to push eax 0x4067fb; srcPack R142/needed R144 drop pattern). Confirm eax count load first held to push, size toward 386; refute inert/reseat/growth. */
        start = (int)((unsigned int)start >> 2); /* R138: in-place unsigned shift (orig 004067fc shr ebx,2 logical, lea eax,[edx+ebx*4]; signed start>>=2 since R118 emits sar ebx,2, unsigned form only pre-R118 inline in index expression, never in-place). Confirm shr ebx,2 at pack setup, size toward 386; refute inert (VC already proves start>=0) or extra claimant. Semantics identical: start>=0 after clamps/align, dead after call setup. */ /* R118: in-place start shift before pack call (orig 004067f3 eax=count slot / 004067f7 ecx=dst slot / push eax / 004067fc shr ebx,2 in place, start dead after / lea eax,[edx+ebx*4] / edx=done; (unsigned)start>>2 inline in the index expression in every prior dose). Mutating the register start mirrors shr ebx after the count load. Confirm shr ebx,2 + lea [src+ebx*4] toward 386; refute inert or extra claimant/growth. Semantics identical: start>=0 after clamps/align increments, dead after call setup. */
        r = /* B20R113: const r both tails (plain int since B20R44; const lenReg/countPack/countTail/srcStart/dstTail/srcAddr/dstAddr/limit R94-R108, r itself never const). Orig result lives only in eax: pack call 00406804 / unpack call 0040681d, common tail test eax,eax 00406822, push eax/call RaiseError or count-slot return -- no r slot, no reload. Write-once const claimant mirrors that eax-only lifetime in both arms and may reseat entry allocation amx=ebp/params=esi with ebx=start late. Confirm test eax at common tail, size toward 386; refute inert or r slot/frame growth. Semantics identical: r never reassigned. */ Func00405F6037B(&src[start], dst,
                                 done, count); /* B20R48: src,dst,offset,length order */ /* B20R44: branch-local r, eax-only lifetime as orig 00406804 call/test eax; cross-jump should merge the two ternary tails after pop ebx as orig jmp 00406822 */
    } else {
 /* B20R99: const srcStart pointer (orig 0040680f ecx=m_c, 00406812 edi=count slot, 00406816 lea eax,[src+ecx*4], 00406819 edx=dst slot last, call 0x406100; const countTail R98, const lenReg R97, dstAddr materialise R96, const dstTail R94, srcStart plain since R82). Last plain write-once claimant in the tail temp set; immutable lea result held across count/dst loads mirrors orig eax seat. Confirm lea held + edx dst load last toward 386; refute inert or growth. Same value/uses, mangling unchanged. */ /* B20R82: src+start materialised first (orig 0040680f ecx=m_c, edi=count, lea eax,[src+ecx*4], dst slot load last 00406819); fused call args left order unspecified so volatile dst/count could materialise before the lea. Semantics identical. */
 /* R136: direct-init countTail, copy-init in every prior dose, mirroring lenReg direct-init R134 in this unit (orig 00406812 mov edi,[count slot] between m_c load 0040680f and lea 00406816, edx=dst 00406819, call 0040681d; register+long countTail R123/R124, construction form never varied -- may pin edi seat toward orig 386). Confirm edi count load between m_c and lea, size toward 386; refute inert or extra slot. */ /* R124: long countTail (register const int since R123, type never varied; long countVal R110 / long countPack R116 in this unit; orig 0040680f ecx=m_c / 00406812 mov edi,[count slot] / 00406816 lea eax,[src+ecx*4] / 00406819 edx=dst slot / call -- count seated in callee-saved edi across lea and dst load). Distinct long claimant identity against srcStart/dstTail const pointers may pin the edi seat. Confirm edi count-slot load between m_c load and lea, size toward 386; refute inert or conversion traffic/extra slot. Semantics identical: countTail is int-valued, unpack arg truncates as before. */ /* B20R123: register countTail (const int since B20R98, register hint never applied; orig unpacked tail 0040680f ecx=m_c / 00406812 mov edi,[count slot] / 00406816 lea eax,[src+ecx*4] / 00406819 edx=dst slot / call -- count is seated in callee-saved edi across the lea and dst load, the only callee-saved claimant in the tail setup beside eax/ecx/edx. Hinting this write-once claimant mirrors the edi seat, as register const lenReg B20R112 / register const sp79 R120 did in this unit; srcStart/dstTail stay plain const (eax/edx). Confirm: edi count-slot load between m_c load and lea, size toward 386, entry amx=ebp/params=esi with ebx=start late kept; refute: inert, countTail claims ebx at entry, or extra spill/growth. Semantics identical: count unmodified in this arm. */ /* B20R98: const countTail, orig edi=[count] held across lea/dst load; plain since R91, dstTail const R94. Confirm edi load toward 386; refute inert. */ /* B20R91: count materialised after srcStart in unpacked tail (orig 0040680f ecx=m_c, 00406812 edi=count slot, 00406816 lea eax,[src+ecx*4], 00406819 edx=dst slot, call unpack; srcStart R82 pinned lea, count still inline arg letting VC substitute countVal eax-carried R87 or sink slot load past volatile dst load. Named temp pins edi count-slot load between lea and dst load. Prior axes countVal R87/dst align temp R88/register maxlen R89/volatile-cast align count R90. Confirm edi slot load there, size toward 386; refute inert/register substitution. count unmodified in this arm, semantics identical. */
 /* B20R94: const dstTail, coordinator fill-in worker 429 (orig edx=dst slot final load 00406819 before unpack call; plain dstTail R93 pinned load order, write-once const claimant untried). Confirm edx dst load last; refute inert. Semantics identical. */ /* B20R93: dst materialised last in unpacked tail (orig 0040680f ecx=m_c, 00406812 edi=count slot, 00406816 lea eax,[src+ecx*4], 00406819 edx=dst slot final load before unpack call; srcStart R82/countTail R91 pinned lea+count, dst still inline volatile member letting VC load it ahead of lea/count in arg setup. Named temp pins dst slot load as last setup value. Confirm edx dst load after lea; refute inert/sunk identically/growth. dst unmodified, semantics identical) */
        r = Helper0040610037B(&src[params->m_c], count, dst); /* R141: plain unpacked tail, srcStart/countTail/dstTail temps dropped (orig 0x40680f-1d four bare loads mov ecx,[esi+0xc]/mov edi,[count]/lea eax,[edx+ecx*4]/mov edx,[dst]; obj 404 vs orig 386 after r139 sp79/d88 drop). Confirm toward 386; refute inert/growth. */
    }
    if (r)
        return Helper004030F037B(amx, r);
    return count;
}
#undef count
#undef len
#undef src /* B20R40: end ptrs37B aliases */
#undef dst
// ---- 0x00406930 (464 bytes): strins native. params[1] = dest,
// params[2] = src, params[3] = insert position. Returns 1, or
// the RaiseError result.
struct CUnk00406930 {
    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

int Func0040693037B(void *amx, CUnk00406930 *params)
{
    // B19R4: len pair struct slot (orig both lens in frame
    // slots, reload per loop; plain pair held callee-saved
    // homes, obj +4 after R3 plain pos)
    struct { int lenSrc; int lenDst; } ls;
#define lenSrc ls.lenSrc
#define lenDst ls.lenDst
    int *src;
    struct { int *dst; } ds; // B19R2: dst slot reload per iter
#define dst ds.dst           // (orig ecx=[dst slot], edi=pos*4);
                             // R1 direct index alone overshot +7
    int i; // B19R7: plain i (orig esi loop counter, ebx=dst
           // pushed late in branches; R6 i struct slot seated
           // endAddr in ebx pushed at entry, +4)
    int endAddr;
    int pos; // B19R3: plain pos (orig ebp register, cmp esi,ebp
             // in loops; struct slot overshot to +4 after R1/R2)
    Helper0040310037B(amx, params->m_4, &dst);
    Helper0040310037B(amx, params->m_8, &src);
    Helper004031D037B(dst, &lenDst);
    Helper004031D037B(src, &lenSrc);
    pos = params->m_c;
    if (pos > lenDst)
        goto err37B; // B18R11: orig shared RaiseError block
    if ((unsigned int)*dst > 0xffffff)
        endAddr = params->m_4 + (int)(((unsigned int)(lenSrc + lenDst + 4) >> 2) * 4) - 1;
    else
        endAddr = params->m_4 + (lenSrc + lenDst) * 4 + 3;
    if (Helper004061C037B(amx, endAddr)) { // B19R7: endAddr
        // separate from i (orig ecx=endAddr, i born in loops)
    err37B:
        return Helper004030F037B(amx, 10);
    }
    if (*dst == 0) {
        if ((unsigned int)*src > 0xffffff)
            Func00405F6037B(src, dst, 0, lenSrc); /* B20R49: caller missed by R48 reorder; orig pack eax=src/ecx=dst/edx=offset=0/length=lenSrc stack */
        else
            Helper0040610037B(src, lenSrc, dst);
        return 1;
    }
    if ((unsigned int)*dst > 0xffffff) {
        i = lenSrc + lenDst;
        if (i > pos) {
            do { // B18R6: no s/dd/c locals (orig edi/cl flow)
                char *s = Helper0040617037B(i - lenSrc, (char *)dst);
                *Helper0040617037B(i, (char *)dst) = *s;
                i--;
            } while (i > pos);
        }
        for (i = 0; i < lenSrc; i++) // B18R6: inline c (orig ebx/bl)
            *Helper0040617037B(i + pos, (char *)dst) =
                (char)Helper0040619037B(i, src, 0);
        return 1;
    }
    i = lenSrc + lenDst;
    if (i > pos) {
        do {
            dst[i] = dst[i - lenSrc];
            i--;
        } while (i > pos);
    }
    i = 0; // B19R1: direct dst[pos+i] (orig edi=pos*4 offset,
    while (i < lenSrc) { // ecx=dst slot reload per iter)
        dst[pos + i] = Helper0040619037B(i, src, 0);
        i++;
    }
    return 1;
}
#undef lenSrc
#undef lenDst
#undef dst
// CSVROWS
// samp-server,0x004053d0,?Func004053D037B@@YAPADPAD0I@Z,src/smallfuncs37.cpp,
// samp-server,0x00405f60,?Func00405F6037B@@YAHPAH0HH@Z,src/smallfuncs37.cpp,
// samp-server,0x004063a0,?Func004063A037B@@YAHPAXPAUCUnk004063A0@@@Z,src/smallfuncs37.cpp,
// samp-server,0x004066c0,?Func004066C037B@@YAHPAXPAUCUnk004066C0@@@Z,src/smallfuncs37.cpp,
// samp-server,0x00406930,?Func0040693037B@@YAHPAXPAUCUnk00406930@@@Z,src/smallfuncs37.cpp,
//
// Notes / risks:
// - Library ID: all five are PAWN AMX code (0x401000-0x409fff,
//   batch 9 notes): 0x004063a0/0x004066c0/0x00406930 are the
//   strcat/strmid/strins natives (params[0] unused here), built
//   on amx_GetAddr (0x00403100), amx_StrLen (0x004031d0),
//   amx_RaiseError (0x004030f0, error 10), the range check
//   0x004061c0, pack 0x00405f60, unpack 0x00406100, packed-byte
//   address 0x00406170 and get-char 0x00406190. 0x004053d0 is
//   the AMX file-path resolver (env vars via 0x004053a0).
// - Register-arg: 0x004053d0 (src in eax) and 0x00405f60
//   (src eax / dst ecx / offset edx) cannot byte-match plain
//   VC7.1 C++; written as closest plain cdecl. The three
//   natives have producible cdecl signatures, but their calls
//   to 0x00405f60/0x00406100/0x00406170/0x00406190/0x004061c0
//   use __fastcall helper declarations, so those call setups
//   will differ from orig (eax/edi register args).
// - 0x004063a0 unpacked branch: orig computes dst+lenDst in edx
//   before calling 0x00406100; written dst + lenDst inline.
// - 0x00405f60 unpacked branch: orig shifts by 32 (masked to 0
//   by hardware) when offset is a nonzero multiple of 4; the
//   rem != 0 guard keeps the same result without UB. The
//   ((char *)cell)[-4] terminator test is transcribed literally,
//   including the length <= 0 case reading the previous cell.
// - 0x004053d0: env-var name contents unknown (addresses only);
//   strlen/strcpy/strcat in orig are inline loops/rep movs,
//   written as strlen + manual copy + memcpy(end, p, len+1);
//   compiler may CSE the repeated strlen(dst)/strlen(p) that
//   orig recomputes. The '.'+separator scan rejects any "./"
//   or ".\\" component anywhere in the stripped path.
// - No pack(1) needed: params structs are plain int fields at
//   exact offsets, no ID/unaligned members. No bool returns.

// ================= part C =================
// Batch 10 worker part C fragment for src/smallfuncs37.cpp:
// 0x00410a30, 0x004110c0, 0x0041c290. (0x0040da70 and 0x00419820
// moved verbatim to src/sqlite37b.cpp in batch 16 round 5, TU-split
// experiment for their stack-arg1 regressions; see that file.)
// All five are SQLite 3.7.0.1 code (see notes at end), but in the
// original they use LTCG register-argument conventions that plain
// VC7.1 C++ cannot produce; signatures below are the closest plain
// cdecl forms (eax argument first, then the other register/stack
// arguments in order). Placeholder names are suffixed 37C/address.

// ---- shared SQLite tables / callees ----
extern unsigned char g_004B29C8_37C[];          // sqlite3CtypeMap
extern unsigned char g_004B5C10_37C[4][8];      // complete() DFA
int Helper004084A0_37C(const char *a, const char *b, int n); // strncmp
static int Helper00410990_37C(const char *z, int len); // sqlite3KeywordCode

#define CT37C(c) g_004B29C8_37C[(unsigned char)(c)]

// 0x00410a30 moved verbatim to src/sqlite410a30.cpp (batch 17
// round 8 TU-split, z-in-EDX cure); anchor moved with it.

// ---- 0x004110c0 (sqlite3_complete; stack zSql) ----
int Func004110C0_37C(const char *z) // B19R7: upstream int
{   // return (orig xor eax,eax return-0 sites + mov cl,state/
    // xor eax/cmp cl,1 return; uchar return gave xor al/al
    // state load). Mangling row reported to coordinator.
    // B19R6: upstream sqlite3_complete shape (u8 state/token
    // plain locals, while(*z) switch(*z), simple comment/quote
    // scan loops, for(nId=1;...) keyword scan, constant
    // strnicmp lengths, shared z+=nId-1; transcribed goto/
    // preset-token form + ushort token was +10, state struct
    // slot + mask local kept for orig [esp+f] byte / bl=0x46)
    // B19R7: pad-first state struct (orig state byte at
    // [esp+f], top of saved-ecx slot; state-first gave esp+c)
    struct { char pad[3]; unsigned char state; } st;
    unsigned char token;
    unsigned char mask = 0x46;
    st.state = 0;
    while (*z) {
        switch (*z) {
        case ';':
            token = 0;
            break;
        case ' ':
        case '\r':
        case '\t':
        case '\n':
        case '\f':
            token = 1;
            break;
        case '/':
            if (z[1] != '*') {
                token = 2;
                break;
            }
            z += 2;
            while (z[0] && (z[0] != '*' || z[1] != '/'))
                z++;
            if (z[0] == 0)
                return 0;
            z++;
            token = 1;
            break;
        case '-':
            if (z[1] != '-') {
                token = 2;
                break;
            }
            while (*z && *z != '\n')
                z++;
            if (*z == 0)
                return st.state == 1; // B19R7: int return form
            token = 1;
            break;
        case '[':
            z++;
            while (*z && *z != ']')
                z++;
            if (*z == 0)
                return 0;
            token = 2;
            break;
        case '`':
        case '"':
        case '\'': {
            int c = *z;
            z++;
            while (*z && *z != c)
                z++;
            if (*z == 0)
                return 0;
            token = 2;
            break;
        }
        default:
            if (CT37C(*z) & mask) {
                int nId;
                for (nId = 1; CT37C(z[nId]) & mask; nId++) {
                }
                switch (*z) {
                case 'c': case 'C':
                    if (nId == 6 && !Helper004084A0_37C(z, "create", 6))
                        token = 4;
                    else
                        token = 2;
                    break;
                case 't': case 'T':
                    if (nId == 7 && !Helper004084A0_37C(z, "trigger", 7))
                        token = 6;
                    else if (nId == 4 && !Helper004084A0_37C(z, "temp", 4))
                        token = 5;
                    else if (nId == 9 &&
                             !Helper004084A0_37C(z, "temporary", 9))
                        token = 5;
                    else
                        token = 2;
                    break;
                case 'e': case 'E':
                    if (nId == 3 && !Helper004084A0_37C(z, "end", 3))
                        token = 7;
                    else if (nId == 7 &&
                             !Helper004084A0_37C(z, "explain", 7))
                        token = 3;
                    else
                        token = 2;
                    break;
                default:
                    token = 2;
                    break;
                }
                z += nId - 1;
            } else {
                token = 2;
            }
            break;
        }
        st.state = g_004B5C10_37C[st.state][token];
        z++;
    }
    return st.state == 1; // B19R7: int return form
}
#undef len

// ---- 0x0041c290 (generateSortTail; 5 stack args, plain ret) ----

// ---- 0x0041c290 (generateSortTail; 5 stack args, plain ret) ----
struct CUnk0041C290 {
    char _pad[0x44];
    int m_44;                   // Parse.nTab
};

struct COrderBy37C {
    int m_0;                    // nExpr
    char _pad[4];
    int m_8;                    // iECursor
};

struct CSelect37C {
    char _pad[0x18];
    COrderBy37C *m_18;         // pOrderBy
};

struct CDest37C {
    unsigned char m_0;          // eDest
    char _pad[3];
    int m_4;                    // iParm
    char *m_8;                  // zAffSdst
};

static int Helper00414E90_37C(void *v);                    // VdbeMakeLabel
static int Helper0040EC00_37C(CUnk0041C290 *parse);        // GetTempReg
// AddOp3: eax=v, op/p1/p2/p3 on stack. AddOp2: eax=p2, ecx=p1,
// edx=op, v on stack. AddOp1: eax=p1, ecx=op, v on stack.
// AddOp4: eax=p3, ecx=p1, edx=op, p2/p4/p5 on stack, edi=v.
// B18R2: AddOp3 orig eax=v, op/p1/p2/p3 on stack -> variadic tail.
static int Helper00414DD0_37C(void *v, ...);
static int AddOp2C290(int a, int b, int op);
    // B19R7: 3-arg dummy (orig eax=p2, ecx=p1, edx=op, v in
    // esi implicit, no stack args; variadic pushed v+op).
    // Sole caller 41c290 (grep-verified).
static int Helper00414E50_37C(int a, int op, ...); // B18R5: eax/ecx, stack v
static void Helper00416B80_37C(CSelect37C *sel, void *v, int label);
static void Helper0040D660_37C(void *v, unsigned char p5); // VdbeChangeP5
static void Helper0040EC20_37C(int reg, CUnk0041C290 *parse); // B18R3: orig esi=reg, edx=parse
void __fastcall Helper0040D4E0_37C(void *v, int label); // ResolveLabel
// B18R2: ExprCodeCopy orig regs from/to, n on stack -> variadic tail.
static void Helper00415C30_37C(int from, int to, void *parse, ...); // B18R4: esi/edi/ebx, stack n
// B18R2: AddOp4 orig eax=p3, ecx=p2, edx=p1, edi=v, stack op/p4/p5.
static int Helper004197C0_37C(int p3, int p1, int p2, void *v, ...); // B18R4: eax/ecx/edx/edi=v, stack op/p4/p5
static void Helper0040EB30_37C(void *parse, int n, int reg); // B18R3: orig eax=parse, ecx=n, edi=reg

// B19R6: upstream generateSortTail shape (plain params/locals
// in upstream decl order with decl-init labels, pseudoTab =
// pParse->nTab++ single expr, addr = 1 + AddOp2, case order
// Table/Set/Mem/default; volatile params + struct slots
// R4/R5 inert -16, frame sub 24 vs orig 28). Row reported.
void Func0041C290_37C(CUnk0041C290 *parse, CSelect37C *sel, void *vIn,
                      int nColumn, CDest37C *dest)
{
    // B19R9: v alias declared first (orig ebp=v, esi=sel,
    // addrBreak/addrContinue frame slots; obj esi=v,
    // edi=addrBreak, ebp=order, obj -32)
    void *v = vIn;
    // B19R10: addrBreak/addrContinue struct slot pair +
    // sel alias after labels (orig ebp=v, esi=sel, both
    // labels frame slots [esp+2c]/[esp+28], edi=regRow,
    // frame sub 28; R9 v alias alone obj -36, edi=
    // addrBreak, ebp=regRow, sub 24)
    struct { int addrBreak; int addrContinue; } ab;
#define addrBreak ab.addrBreak
#define addrContinue ab.addrContinue
    addrBreak = Helper00414E90_37C(v);
    addrContinue = Helper00414E90_37C(v);
    CSelect37C *selAlias = sel;
#define sel selAlias
    struct { int addr; } as; // B19R7: addr slot (orig frame
#define addr as.addr         // sub 28, addr slot [esp+38];
                             // plain addr sub 24, -32)
    int iTab;
    int pseudoTab = 0;
    COrderBy37C *order = sel->m_18;
    int eDest = dest->m_0;
    int iParm = dest->m_4;
    // B19R8: regRow/regRowid struct slot pair (orig both
    // frame slots [esp+10]/[esp+14] reload per use, frame
    // sub 28; plain pair held registers, obj -32)
    struct { int regRow; int regRowid; } rr;
#define regRow rr.regRow
#define regRowid rr.regRowid
    iTab = order->m_8;
    regRow = Helper0040EC00_37C(parse);
    if (eDest == 5 || eDest == 10) {
        pseudoTab = parse->m_44++;
        Helper00414DD0_37C(v, 0x2a, pseudoTab, regRow, nColumn);
        regRowid = 0;
    } else {
        regRowid = Helper0040EC00_37C(parse);
    }
    addr = 1 + AddOp2C290(addrBreak, iTab, 0x40) /* B19R7 */;
    Helper00416B80_37C(sel, v, addrBreak);
    Helper00414DD0_37C(v, 0x1c, iTab, order->m_0 + 1, regRow);
    switch (eDest) {
    case 8:
    case 9:
        AddOp2C290(regRowid, iParm, 0x36);
        Helper00414DD0_37C(v, 0x37, iParm, regRow, regRowid);
        Helper0040D660_37C(v, 8);
        break;
    case 7:
        Helper004197C0_37C(regRowid, 1, regRow, v, 0x1e,
                           (char *)sel + 5, 1);
        Helper0040EB30_37C(parse, 1, regRow);
        AddOp2C290(regRowid, iParm, 0x46);
        break;
    case 6:
        Helper00415C30_37C(regRow, iParm, parse, 1);
        break;
    default: {
        int i;
        for (i = 0; i < nColumn; i++) {
            Helper00414DD0_37C(v, 0x1c, pseudoTab, i,
                               (int)(dest->m_8 + i));
            if (i == 0)
                Helper0040D660_37C(v, 0x20);
        }
        if (eDest == 5) {
            AddOp2C290(nColumn, (int)dest->m_8, 0x10);
            Helper0040EB30_37C(parse, nColumn, (int)dest->m_8);
        } else {
            Helper00414E50_37C(iParm, 4, v);
        }
        break;
    }
    }
    Helper0040EC20_37C(regRow, parse);
    Helper0040EC20_37C(regRowid, parse);
    Helper0040D4E0_37C(v, addrContinue);
    AddOp2C290(addr, iTab, 0x43);
    Helper0040D4E0_37C(v, addrBreak);
    if (eDest == 5 || eDest == 10)
        AddOp2C290(0, pseudoTab, 0x2b);
}
#undef regRow
#undef regRowid
#undef addr
#undef addrBreak // B19R10: slot/alias macros end here
#undef addrContinue
#undef sel

#undef CT37C

// CSVROWS
// samp-server,0x0040da70,?Func0040DA70_37C@@YAHIPBEPAUCUnk0040DA70@@@Z,src/sqlite37b.cpp,
// samp-server,0x00410a30,?Func00410A30_37C@@YAHPBDPAH@Z,src/sqlite410a30.cpp,/Ob1
// samp-server,0x004110c0,?Func004110C0_37C@@YAEPBD@Z,src/smallfuncs37.cpp,
// samp-server,0x00419820,?Func00419820_37C@@YAPADPAUCUnk00419820@@PADH@Z,src/sqlite37b.cpp,
// samp-server,0x0041c290,?Func0041C290_37C@@YAXPAUCUnk0041C290@@PAUCSelect37C@@PAXHPAUCDest37C@@@Z,src/smallfuncs37.cpp,
//
// Notes / risks:
// - Library ID: all five are SQLite 3.7.0.1 (already in src/sqlite):
//   0x40da70 sqlite3VdbeSerialGet, 0x410a30 sqlite3GetToken,
//   0x4110c0 sqlite3_complete, 0x419820 displayP4,
//   0x41c290 generateSortTail. They sit outside the amalgamation
//   units mapped in units.csv, in the LTCG register-arg region.
// - Register-arg (unproducible in plain VC7.1 C++, closest plain
//   cdecl used): 0x40da70 eax=serial_type/ecx=buf/esi=pMem, plain
//   ret; 0x410a30 eax=zSql + 1 stack arg, plain ret; 0x419820
//   eax=pOp + 2 stack args, plain ret. 0x4110c0 and 0x41c290 take
//   all arguments on the stack (plain ret) but their callees /
//   switch jump tables are LTCG-shaped.
// - Switch jump tables (0x40da70, 0x410a30, 0x4110c0, 0x419820,
//   0x41c290) sit outside the original function sizes; per
//   matching-notes a switch function cannot byte-match under the
//   current match_check without tool changes. Case mappings were
//   read statically from the tables after each function.
// - Callees are also register-arg in the original (sqlite3IsNaN,
//   sqlite3KeywordCode, sqlite3Strlen30, VdbeAddOp family,
//   GetTempReg/ReleaseTempReg, VdbeResolveLabel, ChangeP5);
//   declared here as plain functions with arguments in
//   eax/ecx/edx/stack order, so call sites will differ.
// - 0x41c290: second Helper0040D4E0 call takes the pOrderBy
//   pointer slot verbatim from asm (expected addrBreak); kept
//   faithful to the listing, flagged as a risk. Helper00415C30 /
//   Helper004197C0 / Helper00416B80 roles are inferred from
//   register/stack shapes only.
// - 0x419820 keyinfo overflow path reproduces the asm literally
//   (",..." written then overwritten by ')' at the same index).
// - Token/flag/opcode constants are the raw values from the asm;
//   ctype masks: space 1, digit 4, hex 8, id-char 0x46.

// ================= part D =================
// Part D, batch 10: five large SQLite 3.7.0.1 internal functions
// (LTCG register-argument code; plain C++ below is the closest
// producible form, semantics/offsets transcribed from asm).
// 0x0041c8b0 generateOutputSubroutine, 0x00421f10 selectInnerLoop,
// 0x00422ea0 sqlite3_config, 0x00424790 resolveExprStep,
// 0x00434ef0 sqlite3ExprIfTrue.
#include <stdarg.h>
#include <string.h>
#pragma intrinsic(memcpy)

struct CDb37D;
struct CParse37D;
struct CSelect37D;
struct CExpr37D;
struct CExprList37D;
struct CNameCtx37D;
struct CWalker37D;
struct CFuncDef37D;

struct CSchema37D {
    char _pad[0x49];
    unsigned char m_49;              // enc
};
struct CDbItem37D {
    char _pad0[0xc];
    CSchema37D *m_c;                 // pSchema
};
struct CDb37D {
    char _pad0[8];
    CDbItem37D *m_8;                 // aDb: [[db+8]+0xc] -> schema, +0x49 enc
    char _padc[0x1e - 0xc];
    unsigned char m_1e;              // mallocFailed
};
struct CParse37D {
    CDb37D *m_0;                     // db
    char _pad4[0xc - 4];
    void *m_c;                       // pVdbe
    char _pad10[0x40 - 0x10];
    int m_40;                        // nErr
    char _pad44[4];
    int m_48;                        // nMem
};
#pragma pack(push, 1)
struct CDest37D {                    // SelectDest
    unsigned char m_0;               // eDest (SRT_*)
    unsigned char m_1;               // affinity
    char _pad2[2];
    int m_4;                         // iParm
    int m_8;                         // iMem
    int m_c;                         // nMem
};
struct CExpr37D {                    // Expr
    unsigned char m_0;               // op (TK_*)
    unsigned char m_1;               // affinity
    unsigned short m_2;              // flags (EP_*)
    const char *m_4;                 // u.zToken
    CExpr37D *m_8;                   // pLeft
    CExpr37D *m_c;                   // pRight
    void *m_10;                      // x.pList / x.pSelect
};
#pragma pack(pop)
struct CExprItem37D {
    CExpr37D *m_0;                   // pExpr
    char _pad4[0xc - 4];
};
struct CExprList37D {
    int m_0;                         // nExpr
    char _pad4[0xc - 4];
    CExprItem37D m_c[1];             // a[]
};
struct CSelect37D {
    CExprList37D *m_0;               // pEList
    char _pad4[1];
    unsigned char m_5;               // affinity
    char _pad6[0x30 - 6];
    int m_30;                        // iLimit
};
struct CNameCtx37D {                 // NameContext
    CParse37D *m_0;                  // pParse
    char _pad4[0xc - 4];
    int m_c;                         // nRef
    int m_10;                        // nErr
    unsigned char m_14;              // allowAgg
    unsigned char m_15;              // hasAgg
    unsigned char m_16;              // isCheck
};
struct CWalker37D {
    char _pad0[0xc];
    CNameCtx37D *m_c;                // u.pNC
};
struct CFuncDef37D {
    char _pad0[0xc];
    void *m_c;                       // xFunc (0 => aggregate)
    char _pad10[0x18 - 0x10];
    const char *m_18;                // zName
};

// sqlite3GlobalConfig, base 0x004ca128 in the original.
struct CConfig37D {
    int m_0;                         // 4ca128 bMemstat
    int m_4;                         // 4ca12c bCoreMutex
    int m_8;                         // 4ca130 bFullMutex
    char _padc[4];
    int m_10;                        // 4ca138 szLookaside
    int m_14;                        // 4ca13c nLookaside
    int m_18[8];                     // 4ca140 m (mem methods)
    int m_38[9];                     // 4ca160 mutex methods
    int m_5c[11];                    // 4ca184 pcache methods
    int m_88[4];                     // 4ca1b0.. (unused here)
    void *m_98;                      // 4ca1c0 pScratch
    int m_9c;                        // 4ca1c4 szScratch
    int m_a0;                        // 4ca1c8 nScratch
    void *m_a4;                      // 4ca1cc pPage
    int m_a8;                        // 4ca1d0 szPage
    int m_ac;                        // 4ca1d4 nPage
    char _padb0[0xb8 - 0xb0];
    int m_b8;                        // 4ca1e0 isInit
    char _padbc[0xd4 - 0xbc];
    void *m_d4;                      // 4ca1fc xLog
    void *m_d8;                      // 4ca200 pLogArg
};
extern CConfig37D g_Config37D;       // 0x004ca128

static int VdbeCurrentAddr37D(void *v);
static int VdbeMakeLabel37D(void *v);
static int VdbeAddOp137D(int p1, int op, ...); // B18R3: orig eax=p1, ecx=op, push v
static int VdbeAddOp237D(int p2, int p1, int op, ...); // B18R5: eax/ecx/edx, stack v
// B18R6: per-caller plain AddOp2 clones (R5 variadic overshot
// 41c8b0/421f10; shared variadic kept for 434ef0).
static int VdbeAddOp2C8B0(int p2, int p1, int op, void *v);
static int VdbeAddOp2F10(int p2, int p1, int op, void *v);
// B18R2: AddOp3 eax=v only, rest stack (variadic tail).
static int VdbeAddOp337D(void *v, ...);
// B18R2: AddOp4 eax=p3, ecx=p2, edx=p1, edi=v, stack op/p4/p5.
static int VdbeAddOp437D(int p3, int p1, int p2, void *v, ...);
static int VdbeAddOp4F10(int p3, int p1, int p2, void *v, ...); // B18R8: per-caller clone
    // B18R4: eax=p3, ecx=p1, edx=p2, edi=v, stack op/p4/p5
// B18R2: JumpHere orig ecx=v, label on stack -> thiscall shape.
struct CVdbe37D { void JumpHere(int addr); };
void __fastcall VdbeResolveLabel37D(void *v, int label);
static void VdbeChangeP537D(void *v, unsigned char p5);
// B18R2: ExprCodeCopy orig eax=n, ecx=to, edx=from.
static void ExprCodeCopy37D(int n, int to, int from, ...); // B18R3: orig eax=n, ecx=to, edx=from, push pParse
// B18R2: ExprCodeMove orig esi=from, edi=to, n on stack.
static void ExprCodeMove37D(int from, int to, CParse37D *pParse, ...); // B18R4: esi/edi/ebx, stack n
static void ExprCodeMoveC8B0(int from, int to, CParse37D *pParse, ...); // B18R8: per-caller clone
static void CodeOffset37D(void *v, CSelect37D *p, int dest); // B19R6: upstream codeOffset(v,p,..) order
static int GetTempReg37D(CParse37D *pParse);
static void ReleaseTempReg37D(int reg, CParse37D *pParse);
// B18R2: GetTempRange orig eax=n, ecx=pParse.
static int GetTempRange37D(int n, CParse37D *pParse);
static unsigned char CompareAffinity37D(CExpr37D *pExpr,
                                        unsigned char affinity,
                                        unsigned char *dest); // B18R5: eax/bl, dest esi/edi implicit
static void ExprCacheAffinityChange37D(CParse37D *pParse, int reg, int n); // B19R6: upstream (pParse,reg,n) order
// B18R2: codeDistinct orig eax=pParse, rest stack/regs.
static void CodeDistinct37D(CParse37D *pParse, ...);
static int CheckMulti37D(CParse37D *pParse, CDest37D *pDest, int nExpr); // B19R6: upstream order
// B18R2: pushOntoSorter orig eax=pOrderBy, ecx=pEList, edi=pParse.
static void PushOntoSorter37D(CParse37D *pParse, ...); // B18R3: orig eax=pParse, push reg/p/pOrderBy
static void ExprCacheClear37D(CParse37D *pParse);
// B18R2: ExprCodeExprList orig eax=pList, ecx=pParse, stack rest.
static void ExprCodeExprList37D(CParse37D *pParse, CExprList37D *pList, ...); // B19R6: upstream order
int Misuse37D(int line);             // 0x0041d7c0 tail target
void MemSetDefault37D();
void PCacheSetDefault37D();
int LookupName37D(CParse37D *pParse, const char *zDb, const char *zTable,
                  const char *zColumn, CNameCtx37D *pNC, CExpr37D *pExpr);
int __fastcall Strlen3037D(const char *z); // 0x00408380 (ecx)
CFuncDef37D *FindFunction37D(CDb37D *db, const char *z, int nId,
                             int nArg, int enc, int a);
// B18R3: AuthCheck orig eax=pParse, stack code/a/b/c.
static int AuthCheck37D(CParse37D *pParse, ...);
// B18R2: ErrorMsg orig stack fmt/args, pParse in EDI implicit.
static void ErrorMsg37D(CParse37D *pParse, const char *fmt, ...); // B18R4: edi=pParse, stack fmt/args
static int WalkExprList37D(CWalker37D *pWalker, CExprList37D *pList); // B19R6: upstream (pWalker,pList) order
// B18R2: walkSelect orig stack pWalker/pSelect.
extern int WalkSelect37D(CWalker37D *pWalker, CSelect37D *p);
static void ExprCachePush37D(CParse37D *pParse);
static void ExprCachePop37D(CParse37D *pParse, int n);
void ExprIfFalse37D(CParse37D *pParse, CExpr37D *pExpr, int dest,
                    int jumpIfNull); // 0x004351c0
static int ExprCodeTemp37D(CParse37D *pParse, ...); // B18R5: ebx=pParse implicit, stack pExpr,&reg
// codeCompare: eax=pRight, ecx=pLeft, rest on stack.
// exprCodeBetween: eax=pExpr, ecx=pParse, dest/flag/jump on stack.
// B18R2: codeCompare orig eax=pRight, ecx=pLeft, rest on stack.
static void CodeCompare37D(CExpr37D *pRight, CExpr37D *pLeft, ...);
// B18R2: exprCodeBetween orig eax=pExpr, ecx=pParse, rest stack.
static void ExprCodeBetween37D(CExpr37D *pExpr, CParse37D *pParse, ...);
void ExprCodeIN37D(CParse37D *pParse, CExpr37D *pExpr, int destIfFalse,
                   int destIfNull);

// ---- 0x0041c8b0 generateOutputSubroutine (regPrev in EAX in orig) ----
static int Func0041C8B0_37D(int regPrev, CParse37D *pParseIn,
                             CSelect37D *p, CDest37D *pIn,
                             CDest37D *pDest, int regReturn,
                             void *pKeyInfo, int p4type, int iBreak)
{
    // B19R6: upstream decl order v/iContinue/addr + j2+2 at
    // both AddOp3 sites (j2 itself unadjusted) + Set-case r1
    // decl separate from init (orig frame sub c, esi=regPrev,
    // ebp=v; obj sub 10, ebx=regPrev, +16)
    // B19R7: pParse struct slot (orig pParse arg-slot reloads,
    // ebx=pIn, esi=regPrev, ebp=v; plain pParse claimed ebx,
    // frame sub 10 vs orig c)
    // B19R10: regPrev alias consumed first (orig eax=
    // regPrev->esi, pParse stack arg; R9 obj convention
    // eax=pParseIn/ecx=regPrev because v=pParseIn->m_c was
    // first param use, obj +16 after pIn alias helped
    // +24 -> +16)
    int regPrevAlias = regPrev;
#define regPrev regPrevAlias
    struct { CParse37D *pParse; } ps;
#define pParse ps.pParse
    // B19R8: upstream decl-init v = pParse->pVdbe before the
    // pParse slot store (orig esi=regPrev pushed, eax=pParse
    // arg load, ebp=[eax+c]; separate v assign after slot
    // store reordered prologue, obj +24, prefix +0x5)
    void *v = pParseIn->m_c;
    int iContinue;
    int addr;
    pParse = pParseIn;
    // B19R9: pIn register alias (orig ebx=pIn, esi=regPrev,
    // ebp=v; obj ebx=pParse, edi=regPrev, pIn arg-slot
    // reloads per use, obj +24). Alias copy after v/pParse
    // setup so pIn claims the next saved register.
    CDest37D *pInAlias = pIn;
#define pIn pInAlias
    // B19R2: r1/r2 case-local decls (hoisted pair shrink +8 test)
    // B19R8: (v decl-init above replaces separate assign)
    // B19R3: pIn->m_c inline at each site (orig reloads eax=
    // [ebx+c] per use, no nIn local/slot; cached nIn was +8)
    addr = VdbeCurrentAddr37D(v);
    iContinue = VdbeMakeLabel37D(v);
    if (regPrev) {
        int j1, j2; // B19R8: upstream joint decl
        j1 = VdbeAddOp137D(regPrev, 27, v);                // OP_IfNot
        j2 = VdbeAddOp437D(pIn->m_c, regPrev + 1, pIn->m_8, v, 24,
                           (const char *)pKeyInfo, p4type);
        VdbeAddOp337D(v, 25, j2 + 2, iContinue, j2 + 2);   // OP_Jump
        ((CVdbe37D *)v)->JumpHere(j1);
        ExprCodeCopy37D(pIn->m_c, regPrev + 1, pIn->m_8, pParse);
        VdbeAddOp2C8B0(regPrev, 1, 7, v);                   // OP_Integer
    }
    if (pParse->m_0->m_1e)
        return 0;
    CodeOffset37D(v, p, iContinue);
    switch (pDest->m_0) {
    case 8:                                                // SRT_Table
    case 9: {                                              // SRT_EphemTab
        int r1 = GetTempReg37D(pParse);
        int r2 = GetTempReg37D(pParse);
        VdbeAddOp337D(v, 30, pIn->m_8, pIn->m_c, r1);      // OP_MakeRecord
        VdbeAddOp2C8B0(r2, pDest->m_4, 54, v);              // OP_NewRowid
        VdbeAddOp337D(v, 55, pDest->m_4, r1, r2);          // OP_Insert
        VdbeChangeP537D(v, 8);                             // OPFLAG_APPEND
        ReleaseTempReg37D(r2, pParse);
        ReleaseTempReg37D(r1, pParse);
        break;
    }
    case 7: {                                              // SRT_Set
        int r1;
        p->m_5 = CompareAffinity37D(p->m_0->m_c[0].m_0, pDest->m_1, &p->m_5); // B18R5
        r1 = GetTempReg37D(pParse);
        VdbeAddOp437D(r1, 1, pIn->m_8, v, 30,
                      (const char *)&p->m_5, 1);
        ExprCacheAffinityChange37D(pParse, pIn->m_8, 1);
        VdbeAddOp2C8B0(r1, pDest->m_4, 70, v);              // OP_IdxInsert
        ReleaseTempReg37D(r1, pParse);
        break;
    }
    case 6:                                                // SRT_Mem
        ExprCodeMoveC8B0(pIn->m_8, pDest->m_4, pParse, 1);
        break;
    case 10:                                               // SRT_Coroutine
        if (pDest->m_8 == 0) {
            pDest->m_8 = GetTempRange37D(pIn->m_c, pParse);
            pDest->m_c = pIn->m_c;
        }
        ExprCodeMoveC8B0(pIn->m_8, pDest->m_8, pParse, pIn->m_c);
        VdbeAddOp137D(pDest->m_4, 4, v);                   // OP_Yield
        break;
    default:                                               // SRT_Output
        VdbeAddOp2C8B0(pIn->m_c, pIn->m_8, 16, v);          // OP_ResultRow
        ExprCacheAffinityChange37D(pParse, pIn->m_8, pIn->m_c);
        break;
    }
    if (p->m_30)
        VdbeAddOp337D(v, 115, p->m_30, iBreak, -1);        // OP_IfZero
    VdbeResolveLabel37D(v, iContinue);
    VdbeAddOp137D(regReturn, 3, v);                        // OP_Return
    return addr;
}
#undef pParse
#undef pIn // B19R9: alias macro ends with the function
#undef regPrev // B19R10: alias macro ends with the function

// ---- 0x00421f10 selectInnerLoop ----
void Func00421F10_37D(CParse37D *pParse, CSelect37D *p,
                      CExprList37D *pEList, int srcTab, int nColumn,
                      CExprList37D *pOrderBy, int distinct,
                      CDest37D *pDest, int iContinue, int iBreak)
{
    // B19R6: upstream selectInnerLoop shape (plain params,
    // locals v/i/hasDistinct/regResult/eDest/iParm/nResultCol
    // in upstream order with eDest/iParm decl-init, if/else
    // nResultCol, Union r1 decl separate; struct slots +
    // volatile params R3-R5 plateau -9). Row reported.
    void *v = pParse->m_c;
    int i;
    // B19R10: half-dose hasDistinct slot only, regResult
    // plain (R9 slot pair overshot -33 -> +15; orig
    // hasDistinct slot setge store [esp+1c], eDest/iParm
    // slots, ebx=eDest, edi=v, frame sub 14)
    struct { int hasDistinct; } hr;
#define hasDistinct hr.hasDistinct
    int regResult;
    // B19R8: eDest/iParm struct slot pair (orig both loaded
    // before v test and stored to frame slots, frame sub 14;
    // R6 plain decl-init pair; retry after mangling fix)
    struct { int eDest; int iParm; } ei;
#define eDest ei.eDest
#define iParm ei.iParm
    eDest = pDest->m_0;
    iParm = pDest->m_4;
    int nResultCol;
    if (v == 0)
        return;
    hasDistinct = distinct >= 0;
    if (pOrderBy == 0 && !hasDistinct)
        CodeOffset37D(v, p, iContinue);
    if (nColumn > 0)
        nResultCol = nColumn;
    else
        nResultCol = pEList->m_0;
    if (pDest->m_8 == 0) {
        pDest->m_8 = pParse->m_48 + 1;
        pDest->m_c = nResultCol;
        pParse->m_48 += nResultCol;
    }
    regResult = pDest->m_8;
    if (nColumn > 0) {
        for (i = 0; i < nColumn; i++)
            VdbeAddOp337D(v, 28, srcTab, i, regResult + i); // OP_Column
    } else if (eDest != 3) {                                // !SRT_Exists
        ExprCacheClear37D(pParse);
        ExprCodeExprList37D(pParse, pEList, regResult, eDest == 5);
    }
    nColumn = nResultCol;
    if (hasDistinct) {
        CodeDistinct37D(pParse, distinct, iContinue, nColumn, regResult);
        if (pOrderBy == 0)
            CodeOffset37D(v, p, iContinue);
    }
    if (CheckMulti37D(pParse, pDest, pEList->m_0))
        return;
    switch (eDest) {
    case 1: {                                               // SRT_Union
        int r1;
        r1 = GetTempReg37D(pParse);
        VdbeAddOp337D(v, 30, regResult, nColumn, r1);
        VdbeAddOp2F10(r1, iParm, 70, v);
        ReleaseTempReg37D(r1, pParse);
        break;
    }
    case 2:                                                 // SRT_Except
        VdbeAddOp337D(v, 71, iParm, regResult, nColumn);    // OP_IdxDelete
        break;
    case 8:
    case 9: {                                               // Table/EphemTab
        int r1 = GetTempReg37D(pParse);
        VdbeAddOp337D(v, 30, regResult, nColumn, r1);
        if (pOrderBy) {
            PushOntoSorter37D(pParse, pOrderBy, p, r1);
        } else {
            int r2 = GetTempReg37D(pParse);
            VdbeAddOp2F10(r2, iParm, 54, v);
            VdbeAddOp337D(v, 55, iParm, r1, r2);
            VdbeChangeP537D(v, 8);
            ReleaseTempReg37D(r2, pParse);
        }
        ReleaseTempReg37D(r1, pParse);
        break;
    }
    case 7:                                                 // SRT_Set
        p->m_5 = CompareAffinity37D(pEList->m_c[0].m_0, pDest->m_1, &p->m_5); // B18R5
        if (pOrderBy) {
            PushOntoSorter37D(pParse, pOrderBy, p, regResult);
        } else {
            int r1 = GetTempReg37D(pParse);
            VdbeAddOp4F10(r1, 1, regResult, v, 30,
                          (const char *)&p->m_5, 1);
            ExprCacheAffinityChange37D(pParse, regResult, 1);
            VdbeAddOp2F10(r1, iParm, 70, v);
            ReleaseTempReg37D(r1, pParse);
        }
        break;
    case 3:                                                 // SRT_Exists
        VdbeAddOp2F10(iParm, 1, 7, v);
        break;
    case 6:                                                 // SRT_Mem
        if (pOrderBy)
            PushOntoSorter37D(pParse, pOrderBy, p, regResult);
        else
            ExprCodeMove37D(regResult, iParm, pParse, 1);
        break;
    case 10:                                                // SRT_Coroutine
    case 5:                                                 // SRT_Output
        if (pOrderBy) {
            int r1 = GetTempReg37D(pParse);
            VdbeAddOp337D(v, 30, regResult, nColumn, r1);
            PushOntoSorter37D(pParse, pOrderBy, p, r1);
            ReleaseTempReg37D(r1, pParse);
        } else if (eDest == 10) {
            VdbeAddOp137D(iParm, 4, v);                    // OP_Yield
        } else {
            VdbeAddOp2F10(nColumn, regResult, 16, v);       // OP_ResultRow
            ExprCacheAffinityChange37D(pParse, regResult, nColumn);
        }
        break;
    default:                                                // SRT_Discard
        break;
    }
    if (p->m_30)
        VdbeAddOp337D(v, 115, p->m_30, iBreak, -1);
}
#undef eDest
#undef iParm
#undef hasDistinct // B19R10: slot macro ends with the function

// ---- 0x00422ea0 sqlite3_config (variadic, plain cdecl) ----
int Func00422EA0_37D(int op, ...)
{
    va_list ap;
    int rc = 0;
    if (g_Config37D.m_b8)
        return Misuse37D(0x190f5);          // SQLITE_MISUSE_BKPT tail-jmp
    va_start(ap, op);
    switch (op) {
    case 1:                                 // SINGLETHREAD
        g_Config37D.m_4 = 0;
        g_Config37D.m_8 = 0;
        break;
    case 2:                                 // MULTITHREAD
        g_Config37D.m_4 = 1;
        g_Config37D.m_8 = 0;
        break;
    case 3:                                 // SERIALIZED
        g_Config37D.m_4 = 1;
        g_Config37D.m_8 = 1;
        break;
    case 10:                                // MUTEX (9 dwords)
        memcpy(g_Config37D.m_38, va_arg(ap, void *), 9 * 4);
        break;
    case 11:                                // GETMUTEX
        memcpy(va_arg(ap, void *), g_Config37D.m_38, 9 * 4);
        break;
    case 4:                                 // MALLOC (8 dwords)
        memcpy(g_Config37D.m_18, va_arg(ap, void *), 8 * 4);
        break;
    case 5:                                 // GETMALLOC
        if (g_Config37D.m_18[0] == 0)
            MemSetDefault37D();             // 0x0041d920
        memcpy(va_arg(ap, void *), g_Config37D.m_18, 8 * 4);
        break;
    case 9:                                 // MEMSTATUS
        g_Config37D.m_0 = va_arg(ap, int);
        break;
    case 6:                                 // SCRATCH
        g_Config37D.m_98 = va_arg(ap, void *);
        g_Config37D.m_9c = va_arg(ap, int);
        g_Config37D.m_a0 = va_arg(ap, int);
        break;
    case 7:                                 // PAGECACHE
        g_Config37D.m_a4 = va_arg(ap, void *);
        g_Config37D.m_a8 = va_arg(ap, int);
        g_Config37D.m_ac = va_arg(ap, int);
        break;
    case 14:                                // PCACHE (11 dwords)
        memcpy(g_Config37D.m_5c, va_arg(ap, void *), 11 * 4);
        break;
    case 15:                                // GETPCACHE
        if (g_Config37D.m_5c[1] == 0)       // pcache.xInit at 4ca188
            PCacheSetDefault37D();          // 0x00423240
        memcpy(va_arg(ap, void *), g_Config37D.m_5c, 11 * 4);
        break;
    case 13:                                // LOOKASIDE
        g_Config37D.m_10 = va_arg(ap, int);
        g_Config37D.m_14 = va_arg(ap, int);
        break;
    case 16:                                // LOG
        g_Config37D.m_d4 = va_arg(ap, void *);
        g_Config37D.m_d8 = va_arg(ap, void *);
        break;
    default:
        rc = 1;                             // SQLITE_ERROR
        break;
    }
    va_end(ap);
    return rc;
}

// ---- 0x00424790 resolveExprStep ----
// B19R6: upstream resolveExprStep shape (plain pExpr, pNC/
// pParse plain locals in upstream order, TK_FUNCTION locals
// pList/n/no_such_func/wrong_num_args/is_agg/auth/nId/zId/
// pDef/enc with decl-inits, if(pDef) auth guard, if/else-if
// error chain, separate is_agg allowAgg ifs; volatile pExpr
// + struct pParse slot + byte flags + goto blocks plateau
// +24, frame sub 10 vs orig 18). Row reported.
int Func00424790_37D(CWalker37D *pWalker, CExpr37D *pExpr)
{
    // B19R7: pParse struct slot (orig frame sub 18, pParse
    // slot [esp+c] + edi temp, ebp=pNC, esi=pExpr; plain
    // pair gave sub 14, ebx=pNC, ebp=pExpr, esi=pParse, -16)
    // B19R10: pExpr alias consumed first + pNC decl back
    // before pParse slot (R9 slot-before-pNC dose went
    // -16 -> -24, obj ebx=pNC/ebp=pExpr/esi=pParse/edi=db;
    // orig ebp=pNC, esi=pExpr, edi=pParse-then-slot)
    CExpr37D *pExprAlias = pExpr;
#define pExpr pExprAlias
    CNameCtx37D *pNC;
    struct { CParse37D *pParse; } ps;
#define pParse ps.pParse
    pNC = pWalker->m_c;
    pParse = pNC->m_0;
    // B19R8: db named local (orig edi=pParse->db loaded and
    // slot-stored at entry, reused for enc/FindFunction/
    // mallocFailed; pParse slot reloads prevented the hoist,
    // obj -16)
    CDb37D *db = pParse->m_0;
    if (pExpr->m_2 & 4)                     // EP_Resolved
        return 1;                           // WRC_Prune
    pExpr->m_2 = (unsigned short)(pExpr->m_2 | 4);
    switch (pExpr->m_0) {
    case 26:                                // TK_ID
        return LookupName37D(pParse, 0, 0, pExpr->m_4, pNC, pExpr);
    case 118: {                             // TK_DOT
        const char *zColumn;
        const char *zTable;
        const char *zDb;
        CExpr37D *pRight;
        pRight = pExpr->m_c;
        if (pRight->m_0 == 26) {
            zDb = 0;
            zTable = pExpr->m_8->m_4;
            zColumn = pRight->m_4;
        } else {
            zDb = pExpr->m_8->m_4;
            zTable = pRight->m_8->m_4;
            zColumn = pRight->m_c->m_4;
        }
        return LookupName37D(pParse, zDb, zTable, zColumn, pNC, pExpr);
    }
    case 155:                               // TK_CONST_FUNC
    case 151: {                             // TK_FUNCTION
        CExprList37D *pList = (CExprList37D *)pExpr->m_10;
        int n = pList ? pList->m_0 : 0;
        int no_such_func = 0;
        int wrong_num_args = 0;
        int is_agg = 0;
        int auth;
        int nId;
        const char *zId;
        CFuncDef37D *pDef;
        unsigned char enc = db->m_8->m_c->m_49; // B19R8 db local
        zId = pExpr->m_4;
        nId = Strlen3037D(zId);
        pDef = FindFunction37D(db, zId, nId, n, enc, 0); // B19R8
        if (pDef == 0) {
            pDef = FindFunction37D(db, zId, nId, -1, enc, 0); // B19R8
            if (pDef == 0)
                no_such_func = 1;
            else
                wrong_num_args = 1;
        } else {
            is_agg = pDef->m_c == 0;
        }
        if (pDef) {
            auth = AuthCheck37D(pParse, 31, 0, pDef->m_18, 0);
            if (auth != 0) {
                if (auth == 1) {
                    ErrorMsg37D(pParse,
                                "not authorized to use function: %s",
                                pDef->m_18);
                    pNC->m_10++;
                }
                pExpr->m_0 = 98;            // TK_NULL
                return 1;
            }
        }
        if (is_agg && !pNC->m_14) {
            ErrorMsg37D(pParse, "misuse of aggregate function %.*s()",
                        nId, zId);
            pNC->m_10++;
            is_agg = 0;
        } else if (no_such_func) {
            ErrorMsg37D(pParse, "no such function: %.*s", nId, zId);
            pNC->m_10++;
        } else if (wrong_num_args) {
            ErrorMsg37D(pParse,
                        "wrong number of arguments to function %.*s()",
                        nId, zId);
            pNC->m_10++;
        }
        if (is_agg) {
            pExpr->m_0 = 153;               // TK_AGG_FUNCTION
            pNC->m_15 = 1;
        }
        if (is_agg)
            pNC->m_14 = 0;
        WalkExprList37D(pWalker, pList);
        if (is_agg)
            pNC->m_14 = 1;
        return 1;
    }
    case 116:                               // TK_SELECT
    case 20:                                // TK_EXISTS
    case 72: {                              // TK_IN
        if (pExpr->m_2 & 0x800) {           // EP_xIsSelect
            int nRef = pNC->m_c;
            if (pNC->m_16)
                ErrorMsg37D(pParse,
                            "subqueries prohibited in CHECK constraints");
            WalkSelect37D(pWalker, (CSelect37D *)pExpr->m_10);
            if (nRef != pNC->m_c)
                pExpr->m_2 = (unsigned short)(pExpr->m_2 | 0x20);
        }
        break;
    }
    case 133:                               // TK_VARIABLE
        if (pNC->m_16)
            ErrorMsg37D(pParse,
                        "parameters prohibited in CHECK constraints");
        break;
    }
    return (pParse->m_40 || db->m_1e) ? 2 : 0; // B19R8 db local
}
#undef pParse
#undef pExpr // B19R10: alias macro ends with the function

// ---- 0x00434ef0 sqlite3ExprIfTrue (pParse kept in EBX in orig) ----
void Func00434EF0_37D(CParse37D *pParse, CExpr37D *pExpr, int dest,
                      volatile int jumpIfNull) // B19R8: plain dest half-dose
    // (twin 4351c0 form; R4 volatile dest predates R6 upstream
    // decl shape, stacked slot reloads now obj +12)
    // B19R4: volatile dest too (orig dest arg-slot reload per
    // case; plain dest held a register home, obj +8 after R3
    // pp/regFree2 alias; scalar volatile: no row change)
{
    // B19R6: upstream decl order v/op/regFree1/regFree2/r1/r2
    // with op local (orig push ecx,ebx / mov ebx,[pParse] /
    // xor eax / push edi / mov edi,[ebx+c] / cmp / zero both
    // regFree slots, ebp=op switch; R5 no-op + regFree2 alias
    // pParse gave imm-zero store, no ebp, same-size mismatch).
    // B19R7: regFree2 aliases pParse arg slot (orig [esp+10]
    // zero after push ecx,ebx,edi = arg1 slot; R6 pExpr alias
    // zeroed pExpr then if(!pExpr) proved body dead, obj=ret).
    // pp register copy taken before the zero store.
    // B19R10: pp copy first, v loaded via param not pp
    // (R9 v-before-pp obj edi=pp/ebx=v/op late push, +8;
    // orig ebx=pp, edi=v, ebp=op, push ecx slot only)
    CParse37D *pp = pParse;
    void *v = pParse->m_c;
    int op = 0;
    int regFree1 = 0;
    int &regFree2 = *(int *)&pParse;
    int r1;
    int r2;
    regFree2 = 0;
    if (!v)
        return;
    if (!pExpr)
        return;
    op = pExpr->m_0;
    switch (op) {
    case 69: {                              // TK_AND
        int d2 = VdbeMakeLabel37D(v);
        ExprCachePush37D(pp);
        ExprIfFalse37D(pp, pExpr->m_8, d2, jumpIfNull ^ 8);
        Func00434EF0_37D(pp, pExpr->m_c, dest, jumpIfNull);
        VdbeResolveLabel37D(v, d2);
        ExprCachePop37D(pp, 1);
        break;
    }
    case 68:                                // TK_OR
        Func00434EF0_37D(pp, pExpr->m_8, dest, jumpIfNull);
        Func00434EF0_37D(pp, pExpr->m_c, dest, jumpIfNull);
        break;
    case 19:                                // TK_NOT
        ExprIfFalse37D(pp, pExpr->m_8, dest, jumpIfNull);
        break;
    case 79:                                // TK_LT
    case 80:                                // TK_GE
    case 77:                                // TK_GT
    case 78:                                // TK_LE
    case 75:                                // TK_NE
    case 76:                                // TK_EQ
        r1 = ExprCodeTemp37D(pp, pExpr->m_8, (int *)&regFree1);
        r2 = ExprCodeTemp37D(pp, pExpr->m_c, (int *)&regFree2);
        CodeCompare37D(pExpr->m_c, pExpr->m_8, pp, op,
                       r1, r2, dest, jumpIfNull);
        break;
    case 70:                                // TK_IS
    case 146:                               // TK_ISNOT
        r1 = ExprCodeTemp37D(pp, pExpr->m_8, (int *)&regFree1);
        r2 = ExprCodeTemp37D(pp, pExpr->m_c, (int *)&regFree2);
        op = (op == 70) ? 76 : 75; // B19R6: upstream ternary
        CodeCompare37D(pExpr->m_c, pExpr->m_8, pp, op,
                       r1, r2, dest, 0x80); // SQLITE_NULLEQ
        break;
    case 73:                                // TK_ISNULL
    case 74:                                // TK_NOTNULL
        r1 = ExprCodeTemp37D(pp, pExpr->m_8, (int *)&regFree1);
        VdbeAddOp237D(dest, r1, op, v);
        break;
    case 71:                                // TK_BETWEEN
        ExprCodeBetween37D(pExpr, pp, dest, 1, jumpIfNull);
        break;
    case 72: {                              // TK_IN
        int destIfFalse = VdbeMakeLabel37D(v);
        int destIfNull = jumpIfNull ? dest : destIfFalse;
        ExprCodeIN37D(pp, pExpr, destIfFalse, destIfNull);
        VdbeAddOp237D(dest, 0, 1, v);       // OP_Goto
        VdbeResolveLabel37D(v, destIfFalse);
        break;
    }
    default:
        r1 = ExprCodeTemp37D(pp, pExpr, (int *)&regFree1);
        VdbeAddOp337D(v, 26, r1, dest, jumpIfNull != 0); // OP_If
        break;
    }
    ReleaseTempReg37D(regFree1, pp);
    ReleaseTempReg37D(regFree2, pp);
}

// CSVROWS
// samp-server,0x0041c8b0,?Func0041C8B0_37D@@YAHPAUCParse37D@@PAUCSelect37D@@PAUCDest37D@@2HHHHH@Z,src/smallfuncs37.cpp,
// samp-server,0x00421f10,?Func00421F10_37D@@YAXPAUCParse37D@@PAUCSelect37D@@PAUCExprList37D@@HH2HPAUCDest37D@@HH@Z,src/smallfuncs37.cpp,
// samp-server,0x00422ea0,?Func00422EA0_37D@@YAHHZZ,src/smallfuncs37.cpp,
// samp-server,0x00424790,?Func00424790_37D@@YAHPAUCWalker37D@@PAUCExpr37D@@@Z,src/smallfuncs37.cpp,
// samp-server,0x00434ef0,?Func00434EF0_37D@@YAXPAUCParse37D@@PAUCExpr37D@@HH@Z,src/smallfuncs37.cpp,
// NOTES
// Library ID: all five are SQLite 3.7.0.1 (amalgamation in
// src/sqlite/sqlite3.c): generateOutputSubroutine, selectInnerLoop,
// sqlite3_config, resolveExprStep, sqlite3ExprIfTrue. They were not
// mapped by sqlite_units.py, presumably because LTCG transformed
// their calling conventions / callees (see below), so the plain
// amalgamation objects did not byte-match at these addresses.
// Register-arg: 0x41c8b0 takes regPrev in EAX (other args on stack,
// plain ret); callees take v in EAX/EDI, op in ECX, rest on stack.
// 0x421f10 all args on stack but callees register-arg (v in EAX/ESI,
// pParse in EBX for codeDistinct/checkMulti, etc.).
// 0x422ea0 plain variadic cdecl, no register args; switch jump
// table at 0x423040 sits outside the 415-byte function (match_check
// COMDAT-size issue for switch tables, per matching-notes).
// 0x424790 plain stack args (Walker*, Expr*), callees partly
// register-arg (lookupName args pushed, FindFunction/AuthCheck
// stack, ErrorMsg stack varargs with string immediates).
// 0x434ef0 stack args, but pParse is expected preserved in EBX by
// callees (ExprCodeTemp 0x415d80 reads EBX, ReleaseTempReg takes
// pParse in EDX); recursion + ExprIfFalse (0x4351c0) same shape.
// Risks: switch jump tables for 0x41c8b0 (0x41cb44), 0x421f10
// (0x4222cc), 0x424790 (byte table 0x424a60 + table 0x424a48),
// 0x434ef0 (byte table 0x43513c + table 0x435118) are outside the
// inventoried sizes. String immediates in resolveExprStep /
// ErrorMsg formats will differ as relocations. Enc chain in asm is
// [[db+8]+0xc] then byte+0x49, encoded via CDbItem37D.
// sqlite3_config case 8 (HEAP) and 12 are absent in orig (default
// rc=1), matching a build without MEMSYS3/5. Helper declarations
// are plain cdecl closest forms; orig LTCG register conventions
// mean none of the five is expected to byte-match as-is except
// possibly 0x422ea0 modulo the switch-table COMDAT issue.

// ================= part E =================
// ---- batch 10 worker E: 0x004351c0, 0x0044e430, 0x0044e700,
// ---- 0x0044fae0, 0x004519c0 ----
#include <string.h>
#pragma intrinsic(memcmp)
#pragma intrinsic(strlen)
#pragma intrinsic(strcmp)
#pragma intrinsic(strcpy)

void *operator new(unsigned int size);
extern void Helper004A1368_37E(void *p);   // operator delete/free

// ---- 0x004351c0 (SQLite 3.7.0.1 sqlite3ExprIfFalse, LTCG) ----
// Plain cdecl, 4 stack args, plain ret. Callee register args that
// plain C++ cannot reproduce: pParse in ebx for ExprCodeTemp
// (0x00415d80, declared here with only its 2 stack args), v/pParse
// in eax for MakeLabel/CachePush/CachePop (declared __fastcall,
// ecx instead), pLeft in ecx / pRight in eax for codeCompare
// (0x004301d0, declared with only its 6 stack args), pParse in
// ecx / pExpr in eax for exprCodeBetween (0x00415ef0, 3 stack
// args), v in eax for VdbeAddOp3 (0x00414dd0), regFree in esi /
// pParse in edx for ReleaseTempReg (0x0040ec20). ResolveLabel
// (0x0040d4e0) is exact __fastcall (ecx=v, edx=label), and
// VdbeAddOp2 (0x00414e70) is ecx=r1, edx=op, eax=dest, v on stack
// (declared __fastcall r1/op + stack v/dest, one extra push).
// Switch jump table sits at 0x004353ec, outside the 553-byte
// function, so the COMDAT cannot byte-match under match_check
// (known switch-table limitation); body is the closest plain form.
struct CExpr37E {
    unsigned char m_0;          // op
    char _pad[3];
    int m_4;
    CExpr37E *m_8;              // pLeft
    CExpr37E *m_c;              // pRight
};

struct CParse37E {
    char _pad[0xc];
    void *m_c;                  // pVdbe
};

void Func004351C0_37E(CParse37E *pParse, CExpr37E *pExpr, int dest,
                      int jumpIfNull);
extern void Helper00434EF0_37E(CParse37E *pParse, CExpr37E *pExpr,
                               int dest, int jumpIfNull);  // ExprIfTrue
static int Helper00414E90_37E(void *v);              // MakeLabel (eax=v)
static void Helper0040EA90_37E(void *pParse);        // CachePush (eax)
static void Helper0040EAA0_37E(void *pParse, int one); // CachePop
extern void __fastcall Helper0040D4E0_37E(void *v, int label);
static int Helper00415D80_37E(CParse37E *pParse, ...); // B18R5: ebx=pParse implicit, stack pExpr,&reg
// B18R2: codeCompare eax=pRight, ecx=pLeft, rest stack.
static void Helper004301D0_37E(CExpr37E *pRight, CExpr37E *pLeft, ...);
// B18R2: exprCodeBetween eax=pExpr, ecx=pParse, rest stack.
static void Helper00415EF0_37E(CExpr37E *pExpr, CParse37E *pParse, ...);
extern void Helper00434CF0_37E(CParse37E *pParse, CExpr37E *pExpr,
                               int destIfFalse, int destIfNull);
static void Helper00414E70_37E(int dest, int r1, int op, ...); // B18R5 AddOp2 stack v
// B18R2: AddOp3 eax=v, rest stack.
static int Helper00414DD0_37E(void *v, ...);
static void Helper0040EC20_37E(int regFree, void *pParse);

void Func004351C0_37E(CParse37E *pParse, CExpr37E *pExpr, int dest,
                      volatile int jumpIfNull) // B18R14: REVERT R13 volatile dest (same->728)
{
    // B19R6: upstream decl order v/op/regFree1/regFree2/r1/r2
    // (orig push ecx,ebx / xor ecx / push edi / cmp edi,ecx /
    // zero both regFree slots, ebp=op transform; regFree2
    // alias pParse + r1/r2 struct slots R4/R5 inert -4).
    // B19R7: regFree2 aliases pParse arg slot (orig [esp+10]
    // zero = arg1 slot; R6 pExpr alias + if(!pExpr) collapsed
    // body to a lone ret). pp copy taken before zero store.
    // B19R10: twin of 434ef0 dose -- pp copy first, v via
    // param (R9 v-before-pp obj edi=pp/ebx=v/edx=op, -4;
    // orig ebx=pp, edi=v, ebp=op)
    CParse37E *pp = pParse;
    void *v = pParse->m_c;
    int op = 0;
    int regFree1 = 0;
    int &regFree2 = *(int *)&pParse;
    int r1;
    int r2;
    regFree2 = 0;
    if (!v)
        return;
    if (!pExpr)
        return;
    op = ((pExpr->m_0 + 1) ^ 1) - 1;
    switch (pExpr->m_0) {
    case 69:    // TK_AND
        Func004351C0_37E(pp, pExpr->m_8, dest, jumpIfNull);
        Func004351C0_37E(pp, pExpr->m_c, dest, jumpIfNull);
        break;
    case 68: {  // TK_OR
        int d2 = Helper00414E90_37E(v);
        Helper0040EA90_37E(pp);
        Helper00434EF0_37E(pp, pExpr->m_8, d2, jumpIfNull ^ 8);
        Func004351C0_37E(pp, pExpr->m_c, dest, jumpIfNull);
        Helper0040D4E0_37E(v, d2);
        Helper0040EAA0_37E(pp, 1);
        break;
    }
    case 19:    // TK_NOT
        Helper00434EF0_37E(pp, pExpr->m_8, dest, jumpIfNull);
        break;
    case 75:    // TK_NE
    case 76:    // TK_EQ
    case 77:    // TK_GT
    case 78:    // TK_LE
    case 79:    // TK_LT
    case 80:    // TK_GE
        r1 = Helper00415D80_37E(pp, pExpr->m_8, (int *)&regFree1);
        r2 = Helper00415D80_37E(pp, pExpr->m_c, (int *)&regFree2);
        Helper004301D0_37E(pExpr->m_c, pExpr->m_8, pp,
                           op, r1, r2, dest, jumpIfNull);
        break;
    case 70:    // TK_IS
    case 146:   // TK_ISNOT
        r1 = Helper00415D80_37E(pp, pExpr->m_8, (int *)&regFree1);
        r2 = Helper00415D80_37E(pp, pExpr->m_c, (int *)&regFree2);
        op = (pExpr->m_0 == 70) ? 75 : 76; // B19R6: upstream ternary
        Helper004301D0_37E(pExpr->m_c, pExpr->m_8, pp, op, r1, r2,
                           dest, 0x80);
        break;
    case 73:    // TK_ISNULL
    case 74:    // TK_NOTNULL
        r1 = Helper00415D80_37E(pp, pExpr->m_8, (int *)&regFree1);
        Helper00414E70_37E(dest, r1, op, v);
        break;
    case 71:    // TK_BETWEEN
        Helper00415EF0_37E(pExpr, pp, dest, 0, jumpIfNull);
        break;
    case 72:    // TK_IN
        // B18R3: orig tests jumpIfNull==0 first (label block first).
        if (!jumpIfNull) {
            int destIfNull = Helper00414E90_37E(v);
            Helper00434CF0_37E(pp, pExpr, dest, destIfNull);
            Helper0040D4E0_37E(v, destIfNull);
        } else {
            Helper00434CF0_37E(pp, pExpr, dest, dest);
        }
        break;
    default:
        r1 = Helper00415D80_37E(pp, pExpr, (int *)&regFree1);
        Helper00414DD0_37E(v, 0x1b, r1, dest, jumpIfNull != 0);
        break;
    }
    Helper0040EC20_37E(regFree1, pp);
    Helper0040EC20_37E(regFree2, pp);
}

// ---- shared Huffman tree shapes (0x0044e430 / 0x0044e700) ----
struct CNode37E {
    unsigned char m_0;          // symbol
    char _pad[3];
    int m_4;                    // frequency / weight
    CNode37E *m_8;              // left
    CNode37E *m_c;              // right
    CNode37E *m_10;             // parent
};

struct CEntry37E {
    void *m_0;                  // encoded bits
    unsigned short m_4;         // bit length
    char _pad[2];
};

struct CQueue37E {
    void **m_0;
    // B18R4: all fields reload after Push (orig ebx/ebp/esi reloads).
    volatile unsigned int m_4;
    volatile unsigned int m_8;
    volatile unsigned int m_c;
    CQueue37E();                // 0x0044ea10
    ~CQueue37E();               // 0x0045bc40
    void Push(void **value);    // 0x0044e2a0, stores *value
    __forceinline unsigned int Size()
    {
        return m_4 > m_8 ? m_c - m_4 + m_8 : m_8 - m_4;
    }
    __forceinline void *Pop()
    {
        if (++m_4 == m_c) {
            void *result = m_0[m_c - 1];
            m_4 = 0;
            return result;
        } else if (m_4 == 0) {
            return m_0[m_c - 1];
        } else {
            return m_0[m_4 - 1];
        }
    }
};

struct CList37E {
    int m_0;
    CNode37E *m_4;
    CNode37E **m_8;
    CList37E();                 // 0x0045b660
    ~CList37E();                // 0x0044e6a0
    CNode37E *Pop();            // 0x0045c720
};

struct CBit37E {
    int m_0;
    int m_4;
    int m_8;
    char *m_c;
    unsigned char m_10;
    char _pad[0x114 - 0x11];
    CBit37E();                  // 0x0044d8a0
    ~CBit37E();                 // 0x0044d9b0
    void Write0();              // 0x0044de70
    void Write1();              // 0x0044de90
    unsigned char Copy(void **out); // 0x0044dcc0
    void Reset();               // 0x0044d9d0
};

// ---- 0x0044e430 (Huffman tree clear: free nodes + code table) ----
struct CUnk0044E430 {
    CNode37E *m_0;
    CEntry37E m_4[256];
    void Method();
};

void CUnk0044E430::Method()
{
    struct { CUnk0044E430 *self; } slot; // B18R7: self struct slot
    slot.self = this;
#define self slot.self
    if (!self->m_0)
        return;
    CQueue37E q;
    struct { CNode37E *e; } es; // B18R13: e slot (grow -6)
#define e es.e
    struct { CEntry37E *volatile entry; } en;
    // B19R5: volatile entry escalate (R4 plain i slot -6,
    // volatile i overshot +5; entry slot reload+inc per
    // table iter is the half dose between) // B19R2 entry slot
#define entry en.entry               // plain entry/do-while inert R1)
    struct { int i; } is; // B19R4: plain i struct slot (R3
#define i is.i            // volatile i overshot -6 -> +5; half
                          // dose: slot dec/jnz without volatile
                          // reload at every use)
    q.Push((void **)&self->m_0);
    for (;;) { // B18R10: orig size test at loop head, break form
        if (q.Size() == 0)
            break;
        e = (CNode37E *)q.Pop();
        if (e->m_8)
            q.Push((void **)&e->m_8);
        if (e->m_c)
            q.Push((void **)&e->m_c);
        Helper004A1368_37E(e);
    }
    entry = &self->m_4[0];
    // B19R1: plain i/entry do-while (orig esi=&m_4 walk +8,
    // edi=0x100 dec/jnz tail, no pp/i slots).
    i = 0x100;
    do {
        Helper004A1368_37E(entry->m_0);
        entry++;
    } while (--i);
    self->m_0 = 0;
}
#undef i
#undef entry
#undef e

#undef self
// ---- 0x0044e700 (Huffman tree build from frequency table) ----
struct CUnk0044E700 {
    CNode37E *m_0;
    CEntry37E m_4[256];
    void Method0044E430();
    void Method0044E610(CNode37E *node, CList37E *list);
    void Method(unsigned int *freq);
};

void CUnk0044E700::Method(unsigned int *freq)
{
    // B18R4: nodes/bits decl first = orig frame offsets.
    CNode37E *nodes[256];
    unsigned char bits[256];
    CList37E list;
    Method0044E430();
    CNode37E *node; // B18R10: hoisted decls (orig eax/esi/edi reuse)
    CNode37E *a;
    CNode37E *b;
    for (int i = 0; i < 0x100; i++) {
        node = (CNode37E *)operator new(0x14);
        node->m_8 = 0;
        node->m_c = 0;
        node->m_0 = (unsigned char)i;
        // B18R3: orig tests freq reg, stores 1 only when zero.
        int fr = (int)freq[i]; // B18R13: cached freq (shrink +5)
        node->m_4 = fr; // B18R8: orig store, then zero-fix
        if (!fr)
            node->m_4 = 1;
        nodes[i] = node;
        Method0044E610(node, &list);
    }
    for (;;) {
        if (list.m_4)
            list.m_8 = (CNode37E **)list.m_4;
        a = list.Pop();
        b = list.Pop();
        node = (CNode37E *)operator new(0x14);
        node->m_8 = a;
        node->m_c = b;
        node->m_4 = b->m_4 + a->m_4;
        a->m_10 = node;
        b->m_10 = node;
        if (list.m_0) {
            Method0044E610(node, &list);
            continue;
        }
        m_0 = node;
        break;
    }
    node->m_10 = 0;
    CNode37E *cur;
    unsigned short depth; // B19R2: ushort depth (orig test cx,
                          // movzx index), grow -3; root local inert
    CBit37E bs;
    // B19R3: self struct slot + plain entry walk (orig ebp=entry
    // walk +8, self slot reload mov edx,[slot]/mov esi,[edx]
    // per outer iter; entry slot + this-register root was -3)
    struct { CUnk0044E700 *self; } sl;
    sl.self = this;
    CEntry37E *entry = &m_4[0];
    struct { CNode37E *volatile root; } rt;
    // B19R5: volatile root escalate (R4 plain root slot inert
    // -3; slot store per outer iter + reload at cur compare)
#define root rt.root               // after R3 self slot + plain
    for (int i = 0; i < 0x100; i++, entry++) { // entry inert;
        root = sl.self->m_0; // B19R1: root reload per outer iter
        depth = 0;             // (orig esi=[self] each iter)
        cur = nodes[i];
        do {
            CNode37E *parent = cur->m_10;
            // B18R2: separate stores (orig two store blocks).
            if (parent->m_8 == cur)
                bits[depth] = 0;
            else
                bits[depth] = 1;
            cur = parent;
            depth++;
        } while (cur != root); // B19R1: compare vs root local
        if (depth > 0) {
            unsigned char *p = &bits[depth];
            int n = depth;
            do {
                if (*--p)
                    bs.Write1();
                else
                    bs.Write0();
            } while (--n);
        }
        entry->m_4 = (unsigned short)bs.Copy(&entry->m_0);
        bs.Reset();
    }
}
#undef root

// ---- 0x0044fae0 (RakNet statistics accumulate, thiscall ret 4) ----
// Field order below is the asm add/adc order. Note m_74 takes
// other->m_70 (not other->m_74) in the original; preserved.
// Skipped offsets (never added): 0x20-0x2f, 0x7c, 0xb4.
struct CUnk0044FAE0 {
    unsigned int m_0[4];        // 0x00
    unsigned int m_10[4];       // 0x10
    char _pad[0x10];            // 0x20
    __int64 m_30[4];            // 0x30
    __int64 m_50[4];            // 0x50
    unsigned int m_70;
    unsigned int m_74;
    unsigned int m_78;
    char _pad2[4];              // 0x7c
    __int64 m_80;
    unsigned int m_88;
    unsigned int m_8c;
    __int64 m_90;
    __int64 m_98;
    unsigned int m_a0;
    unsigned int m_a4;
    unsigned int m_a8;
    unsigned int m_ac;
    unsigned int m_b0;
    char _pad3[4];              // 0xb4
    __int64 m_b8;
    __int64 m_c0;
    unsigned int m_c8;
    unsigned int m_cc;
    unsigned int m_d0;
    unsigned int m_d4;
    unsigned int m_d8;
    unsigned int m_dc;
    __int64 m_e0;
    __int64 m_e8;
    unsigned int m_f0;
    unsigned int m_f4;
    unsigned int m_f8;
    unsigned int m_fc;
    unsigned int m_100;
    unsigned int m_104;
    unsigned int m_108;
    void Method(CUnk0044FAE0 *other);
};

void CUnk0044FAE0::Method(CUnk0044FAE0 *other)
{
    m_0[0] += other->m_0[0];
    m_10[0] += other->m_10[0];
    m_30[0] += other->m_30[0];
    m_50[0] += other->m_50[0];
    m_0[1] += other->m_0[1];
    m_10[1] += other->m_10[1];
    m_30[1] += other->m_30[1];
    m_50[1] += other->m_50[1];
    m_0[2] += other->m_0[2];
    m_10[2] += other->m_10[2];
    m_30[2] += other->m_30[2];
    m_50[2] += other->m_50[2];
    m_0[3] += other->m_0[3];
    m_10[3] += other->m_10[3];
    m_30[3] += other->m_30[3];
    m_50[3] += other->m_50[3];
    m_70 += other->m_70;
    m_74 += other->m_70;
    m_78 += other->m_78;
    m_80 += other->m_80;
    m_88 += other->m_88;
    m_8c += other->m_8c;
    m_90 += other->m_90;
    m_98 += other->m_98;
    m_a0 += other->m_a0;
    m_a4 += other->m_a4;
    m_a8 += other->m_a8;
    m_ac += other->m_ac;
    m_b0 += other->m_b0;
    m_b8 += other->m_b8;
    m_c0 += other->m_c0;
    m_c8 += other->m_c8;
    m_cc += other->m_cc;
    m_d0 += other->m_d0;
    m_d4 += other->m_d4;
    m_d8 += other->m_d8;
    m_dc += other->m_dc;
    m_e0 += other->m_e0;
    m_e8 += other->m_e8;
    m_f0 += other->m_f0;
    m_f4 += other->m_f4;
    m_f8 += other->m_f8;
    m_fc += other->m_fc;
    m_100 += other->m_100;
    m_104 += other->m_104;
    m_108 += other->m_108;
}

// ---- 0x004519c0 (ban-list add, thiscall ret 8) ----
extern int Helper0044E910_37E();            // tick count
extern char g_sz004BAA98[]; // exempt name, unknown size
// B20R10: align(1)[10] decl dropped (see memcmp note)

struct CMutex37E {
    char _pad[0x18];
    void Lock();                // 0x004629a0
    void Unlock();              // 0x004629b0
};

struct CElem37E {
    char *m_0;
    int m_4;                    // expiry tick, 0 = permanent
};

struct CVec37E {
    CElem37E **m_0;
    unsigned int m_4;
    void Push(CElem37E *e);     // 0x0045b5f0
};

struct CUnk004519C0 {
    char _pad[0x394];
    CMutex37E m_394;
    CVec37E m_3ac;
    void Method(char *name, int timeout);
};

void CUnk004519C0::Method(char *name /* B20R44: plain name param (obj 391 vs orig 386, frame sub 0x14 vs orig 0x10 at +0x2; R42 register-param copy-drop inert, R43 plain-name dropped untested in file-level compile-fail revert). Orig ebx=name loaded from arg slot after tick call (004519d2 mov ebx,[esp+0x24]) and reloaded from that arg slot after inline strcmp clobbers bl (00451a7d), frame holding only vec/mutex/tick/self. Register param cannot reload from arg slot, forcing a fifth frame spill; plain param reloads arg slot as orig while still seating ebx, dropping frame to sub 0x10. Mangling unchanged. */, int timeout) /* B20R49: plain timeout in current shape (obj 398 vs orig 386; volatile timeout B20R14 predates plain name/i/cur/mutex/vec). Orig loads timeout arg slot ONCE per expiry site and reuses it for test+add (mov eax,[esp+0x28]/test/jnz/add ecx,eax at 00451ab6 loop site; mov ecx,[esp+0x30]/test/add edx,ecx at 00451aa4 tail site); volatile forces a second reload for tick+timeout at each site, bytes orig lacks. Plain param slot-colors to arg slot with ebx/ebp/edi/esi taken by name/cur/i/elem. Mangling unchanged. */ /* B20R42: name is the register param itself, copy local dropped below (obj 391 vs orig 386, frame sub 0x14 vs orig 0x10). Orig ebx=name loaded from its arg slot after the tick call (mov ebx,[esp+0x24] at 004519d2) and reloaded from that arg slot after the strcmp loop clobbers ebx (00451a7d); frame holds only vec/mutex/tick/self. The separate register name copy beside nameIn param is the fifth slot claimant. Param name not in mangling. Semantics identical: name never assigned. */ /* B20R14: volatile timeout param (obj 377 vs orig 386, -9 after the B20R12 ternary shrink overshot from 390; plain timeout seats a register held across the strcmp loop and both expiry sites, while orig reads the timeout arg slot at each expiry test/add. Volatile param forces slot reloads at the !timeout test and both tick+timeout adds and frees that register, growing toward orig. Top-level volatile is not in the mangling; register name / volatile tick / self slot axes untouched) */
{
    register char *nameReg; /* B20R59: decl-first kept, init split to after tick call below (R54 decl-first fixed prefix through +0x19 but grew exact->390; orig loads ebx=name once from arg slot AFTER tick call 004519d2, then tick store, edi=global at +0x1a; birth-init at body head forces an extra early ebx load/copy costing the +4). Semantics identical. */ /* B20R54: nameReg declared first in body, before i/cur/mutex/vec/slot decls (R53 nameReg after those decls inert, prefix still push ebp/push esi vs orig push ebx/push ebp/push esi/mov ebp,ecx/push edi, size exact). Orig ebx=name is first callee-saved push, loaded from arg slot after tick call 004519d2 and reloaded 00451a7d; declaration-first mirrors upstream local order so name claims ebx ahead of this/elem/i in allocation/push order, load still schedulable after tick call. Semantics identical. */
    // B19R3: name register alias (orig ebx=name, arg-slot reload
    // after strcmp loop; param-direct form was +4, prefix
    // mov ecx,10 where orig has mov edi,global/mov esi,ebx)
    /* B20R42: register name copy local removed, see signature */
    // vs orig 386, prefix +0x1a mov ecx,10 vs orig mov
    // edi,0x4baa98/mov esi,ebx/mov ecx,10/xor eax/repe
    // cmpsb; B20R10 unknown-size decl + literal 10 still
    // schedules ecx first. Orig ebx=name loaded after the
    // tick call and esi=ebx in the memcmp setup -- a
    // register hint at name's birth should claim ebx and
    // seat edi=global ahead of the ecx=10 setup. Assigned
    // after tick below, B20R2)
    // B19R7: decl order cur/vec/i/count + plain mutex (orig
    // ebp=mutex add ebp,394 + slot [esp+14], edi=i, ebp=cur
    // in loop; R2 mutex struct slot seated esi=mutex,
    // ebp=i, edi=cur). B18R14 cur walk / vec[i] stores kept.
    // B19R9: i declared before cur (orig edi=i, ebp=cur in
    // loop, mutex ebp+slot; obj ebp=i, edi=cur, esi=mutex)
    register unsigned int i; /* R79: register i completing the four callee-saved seats (ebx=nameReg, ebp=cur/mutex, esi=elem, edi=i) in current R76-R78 shape; plain i B20R46 predates register cur/elem, register i last tried B20R22 pre-count-in-condition. Orig xor edi,edi before Lock, inc edi/cmp edi,edx loop, frame only vec/mutex/tick/self. Semantics identical. */ /* B20R46: plain i in current shape (obj 391 vs orig 386, frame sub 0x14 vs orig 0x10; R45 plain cur inert, R44 plain name inert). Orig edi=i (xor edi before Lock 00451a20, inc edi/cmp edi,edx loop) with frame only vec/mutex/tick/self and ebx=name/ebp=cur; register i hint B20R22 predates count-in-condition R40, copy elimination R35, vec[i] stores R34, plain name R44 and plain cur R45, and a register hint claims ebx first callee-saved seat forcing the fifth frame spill. Plain i born before cur should seat edi naturally. Semantics identical. */ /* B20R22: register hint on i
       (same size, frame sub 0x14 vs orig 0x10 at +0x2, slot
       displacements off at +0xc/+0x15/+0x19: one local too
       many spills). Decl-order permutations of i/cur/mutex/
       vec/count (B19R7/R9/R10), register name (B20R10F),
       volatile timeout (B20R14) and self/tick slot struct
       forms (B20R16-R21) never hinted i itself; orig edi=i
       across the strcmp loop. Hinting i should claim edi,
       dropping the extra frame dword to sub 0x10 and
       realigning the self/tick/mutex slot displacements. */
    /* R109: cur decl moved to count guard, see below */ /* R81 plain cur in register-mutex (R80) + register nameReg/i/elem shape: orig ebp sequence this->mutex (add ebp,0x394, slot store [esp+0x14]) -> cur walk (mov ebp,[vec], add ebp,4) -> mutex reload from slot 00451a89, i.e. mutex and cur share ebp via the mutex spill slot; hinting both (cur R76 when mutex was plain, mutex R80) over-subscribes callee-saved seats beside nameReg/i/elem and forces an extra spill/rotation, while plain cur born in for-init reuses ebp after mutex spills. Semantics identical; confirm push ebx first, frame sub 0x10, size toward 386; refute inert/growth or cur not in ebp. */ /* B20R76: ebp seat moved from mutex to cur (obj 402 vs orig 386, +16, prefix push ebp vs orig push ebx after R75 register mutex). Orig push order is ebx=name, ebp, esi, edi=i; ebp first holds this/mutex (add ebp,0x394, mutex also stored to its frame slot and reloaded from there at the post-loop Unlock) and is then reused as cur through the strcmp loop (mov ebp,[vec], add ebp,4 per iteration). Hinting mutex alone (R75) allocated ebp ahead of name and grew the function; register cur was only tried in pre-nameReg/pre-count-in-condition shapes. Plain mutex (slot home as orig) plus register cur should seat ebp at the loop walk, restore ebx-first push order and shed the excess. Confirm: prefix push ebx first, size down toward 386; refute: inert/growth or cur not in ebp. Semantics identical. */ /* B20R45: plain cur in current shape (obj 391 vs orig 386, frame sub 0x14 vs orig 0x10; R44 plain name inert). Orig cur=ebp through strcmp loop (mov ebp,[vec] 00451a43, add ebp,4) with frame only vec/mutex/tick/self and ebx=name/edi=i. Register cur hint B20R23 predates count-in-condition R40, copy elimination R35, vec[i] stores R34 and plain name R44; competing register hints on i+cur can force the fifth frame spill. Plain cur born in for-init should seat ebp naturally. */ /* B20R23: register hint on cur (same size, frame sub 0x14 vs orig 0x10 at +0x2, slot displacements off at +0xc/+0x15/+0x19: one local too many spills). Prior hints covered name (B20R10F) and i (B20R22), plus decl-order and self/tick slot-struct forms; cur itself was never hinted. Orig keeps cur in ebp through the strcmp loop while mutex/vec/self/tick take the four frame slots, so hinting cur should claim that callee-saved seat, drop the extra frame dword to sub 0x10 and realign the slot displacements. */
    register CMutex37E *mutex; /* B20R80 register mutex */ /* B20R75: register mutex (plain mutex landed R74, still mismatched; volatile before that). Orig mutex is register-resident in ebp -- add ebp,0x394 / mov ecx,ebp at first Lock, ebp restored from its [esp+0x14] spill slot after the strcmp loop (00451a89) so tail Unlock/Lock/Unlock all use mov ecx,ebp, while hit arms reload the slot copy because ebp is cur there. A register hint should claim that ebp seat (shared with cur, spill slot kept) instead of slot-only reloads at every lock site. Semantics identical. */ /* B20R74: plain mutex in current nameReg-decl-first shape (R54/R59; plain mutex R48 predates it, code stayed volatile). Orig mutex computed in ebp (add ebp,0x394, ecx=ebp, slot store), ebp reused cur, mutex reloaded ebp after loop, ecx=ebp tail Lock; volatile bars ebp seating and forces per-site slot reloads orig lacks at first/tail Lock. Semantics identical. */ /* B20R48: plain mutex in current shape (obj 406 vs orig 386, frame sub 0x14 vs orig 0x10; volatile mutex dates from B20R26 pre plain name/i/cur). Orig mutex is computed in ebp (add ebp,0x394 00451a18, mov ecx,ebp, stored [esp+0x14] slot), ebp reused as cur in loop, mutex reloaded to ebp after loop (mov ebp,[esp+0x14] 00451a89) and ecx=ebp at tail Lock (00451b1a); volatile forces a slot reload at first Lock and bars the ebp seating, costing the fifth frame slot. Semantics identical. */ /* B20R26: volatile mutex pointer (obj 376 vs orig 386, -10 after B20R25 vec elimination). Prior axes were register hints on name/i/cur/count, decl-order permutations, self/tick slot-struct forms, volatile timeout/tick and vec elimination; mutex itself was never made volatile. Orig keeps mutex in a frame slot ([esp+14]) and reloads it at the Lock/Unlock sites while ebx=name, edi=i, ebp=cur and esi=count take the callee-saved seats; plain mutex instead seats a callee-saved register across the strcmp loop, shrinking the frame and the four lock/unlock setups. Volatile forces the slot home and per-site reloads, growing back toward orig and freeing that register for count. Semantics identical: the pointer value never changes. */ // B19R10: mutex decl before vec
    /* R108: vec decl moved to count guard as const, see below */ /* B20R48: plain vec again, volatile reverted (obj 406 vs orig 386; R47 volatile vec grew obj 391->406). Orig vec is plain frame slot [esp+0x10] stored at loop birth (00451a3f) and reloaded at expiry sites (mov edx,[esp+0x10] 00451abc); plain vec in pre-R47 shape was 391. Semantics identical. */ /* B20R47: volatile vec pointer (obj 391 vs orig 386, frame sub 0x14 vs orig 0x10; R46 plain i inert, R45 plain cur inert, R44 plain name inert). Orig vec is frame slot [esp+0x10] stored at loop birth (mov [esp+0x10],eax 00451a3f) and reloaded at expiry sites (mov edx,[esp+0x10] 00451abc, vec[i] via [edx+edi*4]), frame holding only vec/mutex/tick/self with ebx=name/ebp=cur/edi=i/esi=elem. Plain vec can seat a callee-saved register across strcmp loop forcing a fifth spill; volatile vec (untried; volatile mutex/tick/timeout already present) forces orig slot home/reloads and frees that register, restoring sub 0x10. Semantics identical: vec value never changes after loop birth. */   // (orig vec slot [esp+10] below
    /* B20R40: count declaration removed here, born in the if-condition below (obj 391 vs orig 386, prefix +0x2 obj sub esp,0x14 vs orig sub esp,0x10; R39 plain count inert). Orig count is born after Lock (mov edx,[eax+0x3b0] at 00451a2f, test/jbe, cmp edi,edx in loop) in caller-saved edx, frame holding only vec/mutex/tick/self, esi free for elem. A function-scope count decl is an early allocator claimant that spills elem into a fifth slot; condition-scoped birth at its orig point should seat edx and restore sub esp,0x10. Semantics identical. */
    /* B20R16: slot declared before tick (prior decl
       -order axes permuted i/cur/mutex/vec/count and
       B20R14 made timeout volatile; tick-vs-slot
       order never swapped).  CI +0xc orig 1c vs obj
       18 and +0x19 orig 18 vs obj 1c: the self-slot
       store and the tick store sit in swapped frame
       slots.  Declaring slot first should swap their
       slot assignment to orig (self above tick)
       without touching types, the volatile tick
       loads, or the self reloads. */
    /* B20R18: tick and self in ONE frame struct,
       tick member first (CI +0xc orig 1c vs obj 18,
       +0x19 orig 18 vs obj 1c: self/tick frame slots
       swapped, and +0x58 orig 81 c5 add ebp,394 vs
       obj 8d b5 lea esi,[ebp+394]).  Decl-order swap
       (B20R16) and assignment-order swap (B20R17)
       were both inert -- separate locals get slots
       in allocator order, not source order.  Struct
       members keep declaration layout, so tick sits
       at the lower slot [esp+18] and self above it
       at [esp+1c] as orig; freeing ebp from the
       self-store seat may also let mutex reuse ebp
       via add.  Volatile tick / self reloads kept. */
    long tick(Helper0044E910_37E()); /* R157: const dropped from tick, long+direct-init kept (const since B20R97, const-drop never tried; copy/elem/count/vec const dropped R153-R156; orig tick eax stored frame slot [esp+0x18] 0x4519d6 after ebx=name load, reloaded once per expiry site 0x451adf/0x451afe, frame sub 0x10, orig 386). Confirm tick slot store after ebx load, frame sub 0x10, size toward 386; refute inert or slot-order worsens. Semantics identical: tick never reassigned. */ /* B20R129: direct-init tick, copy-init before direct-init never in unit (orig tick eax stored [esp+0x18] 0x4519d6 after ebx=name, frame sub 0x10). Confirm toward 386 frame 0x10; refute inert. */ /* B20R110: long tick (const int tick since B20R97; long claimant never tried in this unit). Orig tick eax stored to frame slot [esp+0x18] 004519d6 after ebx=name load, reloaded once per expiry site (ecx=[tick]/add ecx,eax 00451adf hit, edx=[tick]/add edx,ecx 00451afe tail), frame sub 0x10 holding vec/mutex/tick/self. A distinct long type for the write-once slot claimant changes its identity against nameReg/i/mutex/vec/self-spill without changing width or values, aiming to pin tick slot order/store schedule. Confirm sub 0x10, tick slot [esp+0x18] store after ebx load, size toward 386; refute inert or slot order worsens. Semantics identical: sums truncate to int m_4 as before. */ /* B20R97: const tick initialised at declaration, split assignment below dropped (orig tick eax stored [esp+0x18] after tick call, name ebx loaded after call 004519d2, mutex ebp sequence, frame sub 0x10; const copy R96, register to R92, hitTo R91, vecBase R89 all mismatch vs 386; tick plain split-assigned since R87). Write-once const claimant born at call point may claim its frame slot in orig order against nameReg/i/cur/mutex/vec, dropping extra dword. Call order unchanged (decls between are uninitialised), semantics/frame/EH/mangling unchanged. Confirm sub 0x10 size toward 386; refute inert or slot order worsens. */ /* B20R87: plain tick local + direct this below, slot struct/self local eliminated (struct forms B20R16-21/32, volatile self B20R52, plain self R82, plain tick R78 all kept an explicit self copy; direct-this never tried). Orig is a compiler this-spill: mov ebp,ecx/mov [esp+0x1c],ebp at entry before tick call 004519c6-004519cd, tick slot [esp+0x18] stored 004519d6, ebp reused mutex add 00451a18/cur 00451a43, this reloaded only at count/vec 00451a2b and Push 00451b21. With ebx=nameReg, ebp=mutex/cur, esi=elem, edi=i taking all callee-saved seats, direct this must spill to that frame slot; the explicit self copy/struct wrapper is an extra allocator claimant pinning tick+self as one object. Semantics identical; mangling unchanged. Confirm: entry spill at [esp+0x1c] retained, frame sub 0x10, size toward 386; refute: spill moves/vanishes, frame growth, or push-order rotation. */ /* R82: plain self member, plain tick kept (volatile self B20R52 predates nameReg decl-first/split-init, plain tick R78, register i/mutex R79/R80, plain cur R81). Orig loads self slot once after Lock (00451a2b) and reuses eax for count [eax+0x3b0] and vec [eax+0x3ac], reloading once before Push (00451b21); volatile self forces a reload for each of the two self-> expressions (count condition + vec for-init), an extra reload orig lacks. With ebx=nameReg, ebp=mutex/cur, esi=elem, edi=i taking all callee-saved seats, plain self still slot-homes and reloads at count/Push as orig. Semantics identical; slot layout/mangling unchanged. Confirm: one self load feeding count+vec, size toward 386; refute: inert/growth or entry store rescheduled after tick call. */ /* B20R78: plain tick member, volatile self kept (obj 402 vs orig 386 pre-R76 register-cur/plain-mutex + R77 register-elem; volatile tick predates nameReg decl-first/split-init, plain mutex and the cur/elem register seats). Orig tick is a plain frame slot [esp+0x18]: stored AFTER the ebx=name arg-slot load (004519d2 mov ebx,[esp+0x24]; 004519d6 mov [esp+0x18],eax) and reloaded once per expiry site (00451adf hit, 00451afe tail). With ebx=name, ebp=mutex/cur, esi=elem, edi=i taking all callee-saved seats and calls intervening, plain tick still homes in its slot and reloads at both sites; the volatile qualifier only pins the tick store ahead of the nameReg load in source order and bars the scheduler from reproducing the orig store order, contributing to the overshoot. Semantics identical: tick written once, read at the two expiry sites; slot layout and mangling unchanged. Confirm: size down toward 386, tick store scheduled after ebx=name load; refute: inert, growth, or tick claiming a callee-saved seat and rotating push order. */ /* B20R52: self member volatile too (obj 382 vs orig 386, -4; R51 per-arm vec[i] revert grew 372->382 toward orig, continuing slot-reload direction). Orig reloads self from its frame slot at both uses: mov eax,[esp+0x1c] after Lock (00451a2b, count/vec loads) and mov ecx,[esp+0x1c] before Push (00451b21), frame sub 0x10 holding vec/mutex/tick/self with ebx=name/ebp=cur/edi=i/esi=elem. Plain self member can cache this in a register across the strcmp loop, shrinking both setups; volatile self forces the two orig slot reloads, growing toward 386. Semantics identical: self value never changes. */ /* B20R32: tick member first again with self assigned first below (obj 390 vs orig 386, prefix +0xc orig 0x1c vs obj 0x14). Orig slots ascending: vec [esp+0x10], mutex [esp+0x14], tick [esp+0x18], self [esp+0x1c] -- tick BELOW self, so tick-first struct layout; B20R18 tick-first kept tick assigned before self, B20R21 flipped members. Tick-first layout plus self-first assignment (next patch) is the untried combination matching both slot order and store order. */ /* B20R21:
       struct members flipped, self first (CI +0xc orig 1c vs
       obj 18, +0x19 orig 18 vs obj 1c: tick store sits at
       [esp+18] in obj but [esp+1c] in orig, self store the
       reverse -- orig tick is ABOVE self). Decl-order swap
       (B20R16) and assignment-order swap (B20R17) were inert
       for separate locals and B20R18 struct form chose
       tick-first; member order inside the struct is the one
       layout lever that actually swaps the two slots, and
       self-first is untried. Volatile tick / self reloads
       and frame size unchanged. */
    /* B20R54: nameReg decl moved to body head, see above */
    /* B20R32: self stored before tick call as orig (mov [esp+0x1c],ebp; call tick; mov [esp+0x18],eax); source had tick assigned first, rotating entry stores. Semantics identical. */
    /* B20R97: tick init moved to declaration above */
    nameReg = name; /* B20R59: ebx=name load after tick call as orig 004519d2, before memcmp setup edi=global/esi=ebx/ecx=10; alias macro starts here so RHS is the param */
#define name nameReg
    // B20R2: name loaded after the tick call (R14 plain
    // memcmp sizeof: obj 390 vs orig 386, prefix +0x1a
    // mov ecx,10 vs orig mov edi,global; orig ebx=name
    // loaded from its arg slot AFTER the tick call, then
    // edi=global/esi=ebx/ecx=10/repe cmpsb -- name=nameIn
    // before tick seats ebx early and rotates the memcmp
    // setup). Mangling unchanged.
    /* B20R42: name=nameIn copy removed, param is name */
    // B19R6: uchar casts force repe cmpsb ecx=10 (orig bf
    // global/8bf3/b90a/f3a6; char* memcmp chose cmpsw ecx=5
    // with 66 prefix, +4) + direct global, no hoisted alias
    // B19R7: size via exempt-name struct sizeof (R6 literal
    // 10 + uchar casts still chose cmpsw ecx=5; struct-size
    // form is the remaining intrinsic-shape lever)
    struct CExempt37E { char s[10]; };
    // B19R8: uchar casts + sizeof struct combined (each alone
    // R6/R7 still cmpsw ecx=5, obj +4, prefix +0x1a mov ecx
    // vs orig mov edi,global/mov esi,ebx/mov ecx,10/repe cmpsb)
    // B19R10: strncmp intrinsic instead of memcmp (R6-R9
    // memcmp forms all chose repe cmpsw ecx=5; orig mov
    // edi,global/mov esi,ebx/mov ecx,10/repe cmpsb is the
    // strncmp shape). Expected prefix fix and -1..-4.
    // B19R11: R10 strncmp became a plain call (push 10/global/
    // name, obj -8, this in edi not ebp). Orig exempt string
    // at 0x4baa98 is "127.0.0.1" (9+NUL=10, read from orig
    // .rdata); memcmp against the literal (not the align(1)
    // extern array, whose known size/alignment let R6-R9
    // choose cmpsw ecx=5) should emit repe cmpsb ecx=10 with
    // edi=string/esi=name and seat this in ebp. Expected
    // +8 size toward orig 386 and orig prefix shape.
    // B19R12: R11 memcmp-literal still wrong shape (obj +4,
    // prefix +0x1a mov ecx vs orig mov edi,0x4baa98; compiler
    // expanded the known literal contents). Plain strcmp
    // against the known-size extern array instead: orig
    // xor eax,eax / mov ecx,10 / repe cmpsb / jz is exactly
    // the strcmp intrinsic expansion when one side's length
    // (10 incl. NUL) is known from the array decl, with
    // edi=global, esi=name. Never tried: R6-R9 memcmp-global,
    // R10 strncmp-global (call), R11 memcmp-literal.
    // B19R14: plain memcmp(name, global, sizeof global)
    // (R12 strcmp regressed obj +4 -> +37, frame sub 7c
    // vs orig 5c: strcmp intrinsic expanded to a long
    // inline loop). Back to memcmp -- orig xor eax,eax /
    // mov ecx,10 / repe cmpsb / jz -- but the exact
    // untried form: no uchar casts (R6), no struct
    // sizeof (R7/R8), size from the extern array decl
    // itself, which should keep ecx=10 cmpsb with
    // edi=global / esi=name.
    // B20R3: exempt string via named pointer local born
    // before the memcmp (B20R2 name-after-tick inert: obj
    // 390 vs orig 386, prefix +0x1a mov ecx,10 vs orig mov
    // edi,0x4baa98 / mov esi,ebx / mov ecx,10 / xor eax /
    // repe cmpsb). Materialising exempt first should seat
    // edi=global ahead of the ecx=10 setup.
    // B20R10: direct global, literal size, unknown-size
    // extern decl above (obj 390 vs orig 386, prefix +0x1a
    // mov ecx,10 vs orig mov edi,0x4baa98/mov esi,ebx/mov
    // ecx,10/xor eax/repe cmpsb; every form through the
    // align(1)[10] decl -- sizeof, exempt local, register
    // exempt -- chose repe cmpsw ecx=5. Removing the
    // known size/alignment from the decl leaves only the
    // constant 10, so the intrinsic should fall back to
    // cmpsb ecx=10 with edi=global/esi=name as orig)
    if (strcmp(name, "127.0.0.1") == 0) /* dose: known-length strcmp intrinsic = orig mov edi,str/mov esi,ebx/mov ecx,10/repe cmpsb; memcmp even-size chose cmpsw ecx=5 */ // B20R11F: strcmp literal (B20R11 strncmp literal became call, obj 378 vs orig 386 -8; orig mov edi,str/mov esi,ebx/mov ecx,10/xor eax/repe cmpsb/jz is known-length strcmp intrinsic incl NUL; only strcmp-vs-extern-array tried B19R12, literal untried; equality equivalent)
        return;
    /* B20R102: split combined null/empty guard into two ifs (combined || in every prior dose; orig test ebx,ebx/jz tail then cmp byte ptr [ebx],0/jz tail -- two separate conditional jumps to the shared epilogue). Split form mirrors orig branch layout exactly and changes guard claimant weighting behind frame/seat diffs. Confirm twin jz to tail toward 386; refute inert/extra jump growth. Semantics identical. */
    if (!name)
        return;
    if (!*name)
        return;
    if (strlen(name) > 0xf)
        return;
    mutex = (CMutex37E *)((char *)this + 0x394); /* R84: address-arithmetic form for mutex (orig add ebp,0x394 reusing this's ebp then mov ecx,ebp/xor edi/store slot; member-address &m_394 form historically emitted lea reg,[ebp+0x394] per B20R18 note, and R83 vecBase was the prior axis). Cast arithmetic on this should select add ebp,0x394 in place. Semantics identical. Confirm: 81 c5 94 03 00 00 at mutex birth; refute: inert or lea remains. */
    i = 0; /* B20R32: i zeroed before Lock call (orig add ebp,0x394; mov ecx,ebp; xor edi,edi; mov [mutex slot],ebp; call Lock -- xor edi precedes the call; source zeroed i after Lock). Semantics identical. */
    mutex->Lock(); // B19R10: orig xor edi,edi scheduled
                   // before call, edi=i/ebp=mutex; obj
                   // ebp=i/esi=mutex/edi=cur, +4)
    // B18R8: orig vec load inside count guard.
    if (register unsigned int count = *(unsigned int *)((char *)this + 0x3b0)) { /* R155: const dropped from count, register kept (const since B20R98, register R128, register-only never; orig edx=count 0x451a2f/test/jbe, cmp edi,edx 0x451a85 held across loop; strip pattern R153/R154). Confirm: edx held frame sub 0x10 toward 386; refute: inert/frame-size growth. Count never assigned. */ /* R139: single count guard, redundant inner count>0 test (R104) dropped (orig 00451a2f mov edx,[self+0x3b0]/test edx,edx/jbe unlock -- one unsigned nonzero test guards the vec load and do-while; double guard stacked since R104 through cur137 R137/hitTo direct-init R136/Push address form R138). Single test mirrors orig branch exactly and removes a claimant test VC may keep as separate cmp. Confirm one test/jbe, edx held across loop, frame sub 0x10, size toward 386; refute inert (already folded). Semantics identical: unsigned count nonzero == count>0. */ /* R128: register count (const R98, hint never; orig edx=count held across strcmp loop cmp edi,edx). Confirm edx seat size toward 386 frame 0x10; refute inert/spill. */ /* B20R98: const count, orig edx held across strcmp loop cmp edi,edx; plain since R40. Confirm edx held frame 0x10 toward 386; refute inert/frame grows. */ /* B20R40: count born in condition as orig edx load after Lock; unsigned nonzero == count>0, scope covers loop */
    register CElem37E **cur137; CElem37E **vec = (cur137 = this->m_3ac.m_0); /* R156: const dropped from vec, cur137-in-initializer form kept (const since R108 decl move; plain vec only in pre-R47 shape, never in current cur137/count-const-dropped R155 shape; orig mov eax,[self+0x3ac] 0x451a39 / mov [vec slot],eax 0x451a3f / mov ebp,eax cur walk, vec slot reloaded mov edx,[esp+0x10] at expiry sites 0x451abc, frame sub 0x10; claimant-strip pattern R153 copy / R154 elem / R155 count const drops). Confirm: single eax load feeds vec slot store + ebp, frame sub 0x10, size toward 386; refute: inert/frame growth. Vec never reassigned; semantics identical. */ /* R137: cur claimant born inside the vec initializer from the same load (orig 00451a39 mov eax,[self+0x3ac] / 00451a3f mov [vec slot],eax / 00451a43 mov ebp,eax cur walk -- one eax load feeds vec slot store and ebp=cur, no vec slot reload for cur; vec decl then separate cur=vec copy in every dose since const-vec R108/cur-guard-birth R109/register-cur R120, presenting a second claimant copy orig lacks). Confirm single vec load, ebp walk, frame sub 0x10, size toward orig 386; refute inert (copy coalesced) or extra slot/seat rotation. Semantics identical: same base pointer. */ do { /* R120: register cur in guard-born shape (plain since R109 moved cur birth into count guard; register cur last tried B20R76 function-scope pre-guard-birth/const-vec/nameTail). Orig mov ebp,eax cur walk 00451a43, add ebp,4 per iteration, mutex ebp value spilled to [esp+0x14] and reloaded 00451a89, frame sub 0x10. Hint at guard birth should claim ebp walk without a pre-guard claim. Confirm ebp walk + frame 0x10 toward 386; refute inert, seat rotation or extra spill. Semantics identical. */ /* R109: cur born in count guard (function-scope plain cur since R81; orig vec slot store [esp+0x10] 00451a3f then mov ebp,eax cur walk 00451a43, no cur claim before guard; confirm ebp walk/frame 0x10 toward 386, refute inert/slot shift) */ /* R108: const vec born in count guard (plain function-scope vec + chained assign since R27; orig vec ptr stored to frame slot [esp+0x10] then ebp=vec walk, slot reloaded at hit; write-once const claimant mirrors slot base, confirm frame sub 0x10 toward 386, refute inert/slot shift) */ /* B20R93: explicit do-while loop form (for-loop through R92; register/const sweeps rejected R92). Orig is purely bottom-tested: vec load mov ebp,eax 00451a43 falls straight into loop head 00451a45 with no entry cmp/jmp, increments inc edi/add ebp,4 then cmp edi,edx/jc at 00451a81-00451a87, entry safety from count jbe guard 00451a37 alone. A for-loop invites VC7.1 to emit an entry test/jump-to-condition orig lacks; do-while inside the existing count guard mirrors the orig shape exactly. Confirm: no head test, bottom cmp/jc only, size toward 386; refute: inert (already rotated) or growth. Semantics identical: count>0 and i=0 guarantee first iteration, hit arms return. */ /* B20R27: vec slot restored via assignment in the for-init (obj 374 vs orig 386, -12 after volatile mutex B20R26; vec elimination B20R25 shrank below orig and left the vec declaration dead). Prior axes were register hints on name/i/cur/count, decl-order permutations, self/tick slot-struct forms, volatile timeout/tick/mutex and vec elimination; the chained vec assignment at the loop birth was never tried. Orig keeps vec in a frame slot ([esp+10]) beside mutex/self/tick, so storing the base there as cur is born restores that slot store and frame layout, growing back toward orig. Semantics identical: vec aliases cur's base. */ /* B20R25: vec local eliminated, cur walks m_3ac.m_0 directly and expiry stores go through *cur (same size, frame sub 0x14 vs orig 0x10, slot displacements off: one local too many spills). Prior axes hinted name/i/cur/count, permuted decl order and restructured self/tick slots, but vec -- a pure alias of cur's base, with vec[i] identical to *cur -- was never removed. Dropping its frame slot should restore sub 0x10 and realign mutex/self/tick displacements. Semantics identical. */
        if (strcmp(name, (*cur137)->m_0)) { /* R164: guard inversion, hit-body if dropped (orig test/jz hit 0x451ab6, non-hit fallthrough to name reload + loop tail). Confirm hit out-of-line reload fallthrough toward 386; refute inert/growth. */
#undef name
            nameReg = *(char *volatile *)&name;
#define name nameReg
        } else { /* R135: negation form at loop strcmp site (== 0 in every prior dose incl. R132 (*cur) form; exempt-name site above untouched); orig inline strcmp result tested once, 00451a79 test eax,eax / 00451a7b jz hit arm, name arg-slot reload 00451a7d on non-hit path -- !strcmp is the direct test-and-branch shape with no equality claimant; confirm test eax/jz hit toward 386 frame sub 0x10, refute inert or intrinsic expansion change. Semantics identical. */
            /* B20R12: ternary expiry, zero arm first (obj 390 vs orig 386, prefix matches through the strcmp/null/empty checks, first diff is the early-return jump distance +4; B18R10 if/else zero-first shape at both expiry sites duplicates test/store/add sequences -- !timeout ternary keeps zero-first ordering while letting VC7.1 merge each site into a single conditional store, ~2 bytes per site) */
            /* B20R50: shared hit temp loaded once from vec[i] before the timeout branch (obj 382 vs orig 386, -4; plain timeout R49 overshot downward). Orig reloads vec slot once (mov edx,[esp+0x10] 00451abc) and loads elem [edx+edi*4] in each arm, timeout test first; duplicated vec[i] in both arms lets VC7.1 fold/shrink the pair. A named hit born at the match mirrors the single vec reload + indexed elem load, growing toward orig. Semantics identical. */
            /* B20R51: R50 shared hit temp reverted, per-arm vec[i] loads restored (obj 372 vs orig 386, -14; R50 hit shrank 382->372, harmful). Orig tests timeout first (mov eax,[esp+0x28]/test/jnz 00451ab6), then in EACH arm reloads vec slot (mov edx,[esp+0x10]) and loads elem [edx+edi*4] before the m_4 store (00451ac2 zero arm, 00451ae5 tick arm); a shared hit loaded once lets VC7.1 fold the pair and shrink. Duplicated vec[i] mirrors per-arm elem loads. Semantics identical. */
            /* R144: hitTo claimant dropped; timeout arg slot read direct below (orig 00451ab6 mov eax,[timeout slot] one load feeding test 00451aba and add ecx,eax 00451ae3; confirm single load, frame sub 0x10 toward 386, refute second reload/growth) */ /* R136: direct-init hitTo, copy-init in every prior dose, mirroring tail to direct-init R134 in this unit (orig 00451ab6 mov eax,[timeout slot] one load feeding test eax 00451aba and tick add; register+const+long hitTo R113/R122, construction form never varied -- may pin single eax load ahead of vec reload toward orig 386, frame sub 0x10). Confirm one timeout load before test; refute inert or second reload/extra slot. */ /* R122: register const long hitTo (const long since R113, register hint never applied; tail twin to register const long since R116; orig 00451ab6 mov eax,[timeout arg slot] one load feeding test eax,eax and add ecx,eax at 00451ae3). Confirm one eax timeout load before test, frame sub 0x10, size toward 386; refute inert or second reload/extra slot. Semantics identical. */ /* B20R113: long hitTo (const int since B20R91; long tick R110/long expiry R111/long tailExpiry R112, hitTo type never varied). Orig 00451ab6 mov eax,[timeout arg slot] / test eax / mov edx,[vec slot] / jnz tick arm / add ecx,eax at 00451ae3 -- one eax load feeds test and tick+timeout add, vec reload between them. Matching long claimant for the remaining int in the tick+hitTo chain may pin that single eax load ahead of the vec reload. Confirm one timeout load before vec reload, frame sub 0x10, size toward 386; refute inert or second reload/extra slot. Semantics identical: timeout is int-valued, sum truncates to int m_4 as before. */ /* B20R91: named const loop-hit timeout born before vecBase (orig mov eax,[esp+0x28] timeout, test eax, mov edx,[esp+0x10] vec, jnz tick arm, add ecx,eax tick+timeout at 00451ab6-00451ae3 -- one timeout load feeds test and add, vec reload between them; tail to temp R88/R90 tried, loop site always read timeout param directly in both arms, volatile/plain timeout param tried). Write-once hitTo claimant mirrors single eax load ahead of vec reload. Confirm: one timeout arg load before vec reload, size toward 386; refute: inert or second reload. Semantics identical. */
            /* R142: vecBase claimant dropped; vec slot indexed direct (orig edx=[vec slot] 0x451abc) */ /* B20R127: register vecBase (const R89, register never, hitElem register R126; orig single edx reload both arms). Confirm toward 386 frame 0x10; refute inert/spill. */ /* B20R89: const-pointer vecBase (obj vs orig 386, tail timeout temp R88, plain tick/direct-this R87 kept, vecBase plain since R83, constness never varied). Orig single vec slot reload edx before timeout jnz, per-arm elem [edx+edi*4]; a const-pointer claimant born at hit cannot coalesce with cur/vec ranges and may pin that single edx reload ahead of branch without claiming callee-saved seat. Semantics identical. */ /* R83: shared vec-base load at hit (orig mov edx,[esp+0x10] at 00451abc BEFORE the timeout jnz, elem [edx+edi*4] loaded per arm; R50 shared elem hit shrank, R51 per-arm vec[i] lets each arm reload/fold the vec slot separately). One named vec copy born at the match mirrors the single pre-branch vec reload while keeping per-arm elem loads. Semantics identical. Confirm: one vec slot load ahead of timeout branch, size toward 386; refute: inert/growth or vecBase claiming a callee-saved seat. */
            if (timeout == 0) { /* B20R161: explicit timeout == 0 at hit arm, negation form in every prior dose incl tail twin below (orig mov eax,[timeout slot] 0x451ab6, test eax,eax 0x451aba, jnz tick arm 0x451ac0, zero store fallthrough mov dword [eax+4],0 0x451ac9; one timeout load also feeds add ecx,eax 0x451ae3). Explicit equality reseeds test canonicalisation behind the shared timeout load without touching tail arm. Confirm single timeout load, test eax,eax with jnz, size toward 386; refute inert, second timeout reload, or growth. Semantics identical. */
                vec[i]->m_4 = 0;
                mutex->Unlock(); /* R146: mutexHit/mutexTick claimants dropped, direct mutex Unlock both arms (orig ecx=[mutex slot] reload per arm 0x451ac5 zero / 0x451aeb tick; vecBase R142/hitTo R144 drop pattern). Confirm per-arm slot reload order, frame sub 0x10, size toward 386; refute inert/hoist/growth. */
                return;
            }
            /* B20R150: expiry claimant dropped, tick+timeout direct in store (orig ecx=[tick]/add ecx,eax 0x451adf-e3 before eax=[edx+edi*4] 0x451ae5; hitTo/vecBase/mutex/hitElem drops R142-R148). Confirm add before elem load, frame sub 0x10, size toward 386; refute elem load hoisted/growth. */
            /* R148: hitElem claimant dropped; vec slot indexed direct below (orig eax=[edx+edi*4] 0x451ae5 / mov [eax+4],ecx expiry store; vecBase R142/hitTo R144/mutex R146 drop pattern). Confirm eax indexed load after tick add, frame sub 0x10, size toward 386; refute inert/elem load hoisted before add/growth. */
            vec[i]->m_4 = timeout + tick; /* B20R160: commuted hit-arm expiry add, tail twin commuted R159, hit arm tick+timeout in every prior dose; orig eax=timeout/test 0x451ab6, edx=vec slot, ecx=tick slot 0x451adf / add ecx,eax / eax=[edx+edi*4] elem load + store. Timeout-first expression may reseat add vs elem-load scheduling. Confirm add/elem-load order toward orig, frame sub 0x10, size toward 386; refute inert or extra reload/growth. Semantics identical: long sum truncates to int m_4 as before. */
            mutex->Unlock();
            return;
        }
        /* R164: reload moved into inverted guard above */ /* R158: volatile-cast name arg-slot read at non-hit reload (plain param read since R118; orig 0x451a7d mov ebx,dword ptr [esp+0x24] reloads name arg slot after inline strcmp clobbers bl, before inc edi/add ebp,4/cmp edi,edx). Plain read can CSE against the earlier nameReg assignment and elide the reload; volatile cast forces the arg-slot load at this site only, initial load untouched. Confirm ebx arg-slot reload before inc/add, frame sub 0x10, size toward 386; refute inert or extra slot/growth. Semantics identical: same pointer value, mangling unchanged. */ /* R118: explicit name reload on non-hit path (orig inline strcmp clobbers bl, then 00451a7d mov ebx,[esp+0x24] name arg slot before inc edi/add ebp,4/cmp; nameReg assigned once after tick call in every prior dose, reload only implicit via plain-param R44). Reassigning from the param at the orig point mirrors the arg-slot reload ahead of the fused tail. Confirm ebx arg-slot reload before inc/add toward 386 frame sub 0x10; refute inert (CSE keeps nameReg) or extra slot/growth. Semantics identical: same pointer value. */
    } while ((++i, cur137 += 1, i < count)); /* B20R162: compound-assign cursor advance in loop tail (orig inc edi/add ebp,4/cmp edi,edx 0x451a81-87; cur137++ postfix since R114 tail fusion). Confirm inc/add/cmp tail, frame sub 0x10, size toward 386; refute inert/growth. Semantics identical. */ /* B20R114: loop tail fused
       in orig order inc edi/add ebp,4/cmp edi,edx/jc
       0x451a81-0x451a87 (cur++ statement before ++i test in
       every prior dose, R107 fused i only). Confirm inc/add/cmp
       tail, size toward 386; refute inert or growth. Semantics
       identical: i and cur independent. */ /* R107: i increment fused into loop-tail test (orig inc edi/add ebp,4/cmp edi,edx/jc 00451a81; separate i++ statement in every prior dose). Semantics identical: one increment per non-hit iteration, compared after increment. */
    }
    mutex->Unlock();
    register CElem37E *elem = (CElem37E *)operator new(sizeof(CElem37E)); /* R165: sizeof literal form */ /* R154: const dropped from elem, register kept (const since B20R100, register since R77; register-only elem never tried; copy twin const dropped R153, claimant-strip pattern R142-R153). Orig mov esi,eax elem 0x451a9d held across second new/timeout load-test 0x451aa4, m_0/m_4 stores and strcpy, push esi at Push 0x451b25, never reloaded; removing the write-once claimant on the esi seat reseeds elem-vs-copy claim order at the tail stores. confirm=esi held/no reload, frame sub 0x10, size toward 386; refute=inert or extra slot/callee-saved rotation. */ /* B20R100: const register elem (register elem R77, const copy R96, const tick/count R97/R98; elem constness never varied, elem never reassigned). Orig esi=elem from first operator new (00451a9d mov esi,eax) held across second new, timeout load/test 00451aa4, m_0/m_4 stores, strcpy and push esi at Push 00451b25, never reloaded; write-once const strengthens the esi claimant against copy eax / to ecx. Confirm: esi seat kept, size toward 386 frame sub 0x10; refute: inert or extra slot. Semantics identical. */ /* B20R77: register elem (obj 402 vs orig 386 pre-R76 register-cur/plain-mutex, prefix push ebp vs orig push ebx; elem plain R29, volatile elem R28 overshot 374->394, register elem never tried). Orig esi=elem at tail (mov esi,eax 00451a9d, [esi]/[esi+4] stores, push esi to Push) with ebx=name, ebp=mutex/cur, edi=i pushed in that order; esi earlier is memcmp/strcmp temp. Hinting tail-born elem reserves esi for it, so name/cur/i seat ebx/ebp/edi without an extra claimant rotating push order, shedding excess. Semantics identical; confirm=push ebx first, size toward 386; refute=inert/growth. */ /* B20R29: plain
       elem with a volatile copy pointer instead (obj 394 vs orig
       386, prefix +0xc orig 1c vs obj 14; volatile elem B20R28
       overshot 374 -> 394, +20 for one slot home). Prior axes
       were register hints on name/i/cur/count, decl-order and
       self/tick slot-struct forms, volatile timeout/tick/mutex
       and vec elimination/restoration; copy itself was never
       made volatile. Swapping which tail pointer takes the
       frame slot keeps one slot home (frame layout unchanged)
       but copy is reloaded only at the m_0 store and strcpy
       argument, an intermediate growth between the plain-elem
       374 and volatile-elem 394 shapes, toward orig 386.
       Semantics identical: neither pointer value changes. */
    /* R167: copy claimant dropped, operator-new result inlined into elem->m_0; confirm eax held across timeout test, store sunk after test, edx=eax at strcpy with no [esi] reload, frame sub 0x10, size toward 386; refute inert. */
    elem->m_0 = (char *)operator new(0x10); /* R153: const dropped from copy, register kept (const since B20R96, register+const R121, register-only never tried; orig eax=copy 0x451a9f held across timeout load/test 0x451aa4, mov [esi],eax 0x451aad, mov edx,eax strcpy dst 0x451b09, no reload; claimant-strip pattern R142-R152). Confirm eax held, frame sub 0x10, size toward 386; refute inert/growth/callee-saved seat. */ /* R121: register const copy (const since B20R96, register hint never applied; orig eax=copy 00451a9f held across timeout load/test, mov [esi],eax 00451aad, mov edx,eax strcpy dst 00451b09, no reload). Confirm eax held toward 386 frame sub 0x10; refute inert or callee-saved seat/extra slot. Semantics identical. */ /* B20R96: const copy pointer (orig eax=copy from second operator new 00451a9f held across timeout load/test 00451aa4-00451aab, mov [esi],eax 00451aad, then edx=eax strcpy dst 00451b09 with no reload; copy plain since R85, volatile B20R29/eliminated B20R35 predate current register-elem/to shape, constness never varied). Write-once const claimant strengthens the eax seat across the branch without a frame slot. Frame/EH unchanged. Confirm eax held, single [esi] store, edx=eax at strcpy, size toward 386; refute inert or extra slot/callee-saved seat. Semantics identical: copy never reassigned. */ /* R85: plain copy local restored in current register-elem/mutex shape (copy eliminated B20R35 pre-register seats; orig eax=copy held across timeout test, mov [esi],eax 00451aad, then edx=eax strcpy dst 00451b09 with no [esi] reload). Naming copy seats eax through the branch and feeds strcpy directly; semantics identical. */
    /* R147: tail to claimant dropped; timeout arg slot read direct below (orig mov ecx,[timeout slot] 0x451aa4 one load feeding test/zero-store/tick-add; hitTo R144 drop pattern). Confirm single ecx load, frame sub 0x10, size toward 386; refute second reload/growth. */ /* R134: direct-init tail to (copy-init since R116; tick direct-init B20R129 in this unit; orig 00451aa4 mov ecx,[timeout slot] one load feeding test/zero-store/tick-add). Confirm single ecx timeout load toward 386, frame 0x10; refute inert/growth. Semantics identical. */ /* R116: register const long tail to (register const int since B20R106, long tick/expiry/tailExpiry/hitTo R110-R113, to type never varied; orig mov ecx,[timeout slot] 0x451aa4 one load feeding test, zero store and tick add). Confirm one ecx load before m_0 store, frame sub 0x10, size toward 386; refute inert or second reload/extra slot. Semantics identical: to is int-valued, m_4 store truncates as before. */ /* B20R106: register const tail to (orig mov ecx,[esp+0x30] timeout after second new test ecx mov [esi],eax one load feeds test/zero/add 0x451aa4; register R92 const tick/count/elem/copy R96-R100 to never const). Confirm one ecx load before [esi] store frame 0x10 size toward 386; refute inert callee-saved second reload. Same value. */ /* B20R92: register tail to (plain since R88, test/zero/add via to R90, hitTo R91; orig mov ecx,[timeout]/test/jnz/add edx,ecx one load). May pin ecx seating. Confirm one ecx load toward 386; refute inert/callee-saved. Coordinator dose, worker 429. */ /* B20R88: named tail timeout local born before elem->m_0 store (orig mov ecx,[esp+0x30] 00451aa4 right after second operator new, test ecx, mov [esi],eax 00451aad, jnz tick arm; zero arm stores ecx itself 00451ab1, tick arm add edx,ecx 00451b02 -- one timeout load feeds test/zero/add and precedes the m_0 store; volatile B20R14/plain B20R49 timeout tried, named short-lived copy at this birth point untried). Pinning the load here should schedule it ahead of the m_0 store and CSE test+add onto ECX. Semantics identical; mangling unchanged. Confirm: single timeout load before [esi] store, size toward 386; refute: inert/extra slot/second reload. */
    /* B20R103: elem->m_0 store duplicated into both timeout
       arms, after the test (orig 00451aa4 ecx=timeout slot /
       test ecx / 00451aad mov [esi],eax copy store / jnz tick
       arm -- test precedes the m_0 store, which cross-jumps
       as shared tail of both arms; single store before if
       in every prior dose lets VC store before loading/testing
       timeout). Prior axes: const elem/copy R100/R96, register
       to R92, direct Push R101, split guard R102 -- store/test
       order at tail untried. Confirm test ecx before [esi]
       store toward 386; refute inert (VC hoists store back
       above test) or duplicated-store growth. Semantics
       identical: m_0=copy on both paths before strcpy. */
    if (timeout == 0) {
        /* B20R90: tail test and zero store routed through R88 to temp (orig mov ecx,[esp+0x30] 00451aa4, test ecx, mov [esi],eax, jnz tick, zero arm mov [esi+4],ecx, tick add edx,ecx, one load feeds test/zero/add; R88 to fed tick only, test read timeout and zero stored literal 0, volatile/plain timeout and ternary/if-else forms tried). Testing/storing to lets single ecx load serve all three. Confirm single load before m_0 store toward 386; refute inert/second reload. to equals timeout, zero in that arm. */ /* B20R30: tail expiry as if/else mirroring the loop site's shape instead of the B20R12 ternary (obj 381 vs orig 386, -5). Prior axes were register name/i/cur/count, decl order, self/tick slot structs, volatile timeout/mutex/copy and vec elimination/restoration; since B20R12 the two expiry sites have had asymmetric shapes (loop if/else, tail ternary). Orig has code ours lacks at this size delta: the branchy form restores the separate test/store/add sequence at the tail site, growing toward orig. Semantics identical. */
        elem->m_4 = timeout;
    } else {
        /* R152: tailExpiry claimant dropped, tick+timeout direct in store below (orig edx=[tick]/add edx,ecx/mov [esi+4],edx 0x451afe-b04; hit-arm twin dropped R150, const dropped R151). Confirm add feeds store direct, frame sub 0x10, size toward 386; refute inert/growth. */ /* B20R151: const dropped from tailExpiry, register+long kept (const long since B20R112, register added R124; register-only tailExpiry never tried; hit-arm twin expiry claimant dropped outright R150, this tail twin is the remaining one). Orig 00451afe mov edx,[tick slot] / 00451b02 add edx,ecx / 00451b04 mov [esi+4],edx -- sum materialised once in edx after m_0 store, frame sub 0x10. Confirm edx tick load/add/store, frame sub 0x10, size/match moves toward orig 386; refute = unchanged/regresses. Semantics identical: tailExpiry never reassigned, sum truncates to int m_4 as before. */ /* R124: register tailExpiry (const long since R112, register hint never applied; hit-arm twin expiry register const long since R123; orig tail tick arm 00451afe mov edx,[tick slot] / 00451b02 add edx,ecx / 00451b04 mov [esi+4],edx after m_0 store and jnz). Hinting the write-once sum claimant mirrors that edx materialisation against the strcpy setup. Confirm edx tick load/add/store, frame sub 0x10, size toward 386; refute inert or seat rotation/extra spill. Semantics identical. */ /* B20R112: tail expiry materialised as const long after m_0 store (hit-arm expiry R95/R105/R111, tail arm fused in every prior dose). Orig 00451aad mov [esi],eax m_0 store, jnz tick arm, 00451afe mov edx,[tick slot] / add edx,ecx to / mov [esi+4],edx. Named write-once long claimant born here mirrors that load-add-store order. Confirm: tick slot load into edx after m_0 store, size toward 386; refute: inert or extra slot/frame growth. Semantics identical: sum truncates to int m_4 as before. */
        elem->m_4 = timeout + tick; /* R159: commuted tail expiry add, hit-arm twin untouched (tick+timeout in every prior dose incl. claimant drops R150/R152; orig edx=tick slot 0x451afe, add edx,ecx timeout 0x451b02, store [esi+4]). Confirm timeout-first load + tick add toward 386 frame sub 0x10; refute inert or extra reload. Semantics identical. */
    }
    { /* R125: register nameTail37E (const since R119, register hint never applied; orig 00451b07 mov ecx,ebx name first / 00451b09 mov edx,eax copy second before inline byte-copy loop -- source pointer materialised in ecx ahead of dest; mirroring register copy R121/expiry R123/tailExpiry R124). Confirm ecx=name before edx=copy at copy loop, frame sub 0x10, size toward 386; refute inert or callee-saved seat/extra slot. Semantics identical: same source pointer. */ /* R119: named strcpy source temp born before the call (direct strcpy(copy,name) in every prior dose; orig 00451b07 mov ecx,ebx name first / 00451b09 mov edx,eax copy second, then inline byte-copy loop -- source pointer materialised ahead of dest despite arg order). Write-once const claimant mirrors the ecx-first setup. Confirm ecx=name before edx=copy at the copy loop toward 386 frame sub 0x10; refute inert or extra slot/growth. Semantics identical: same source pointer. */
      strcpy(elem->m_0, name); } /* R141: nameTail37E temp dropped, direct strcpy (orig mov ecx,ebx name 0x451b07/mov edx,eax copy; obj toward orig 386) */
    mutex->Lock();
    ((CVec37E *)((char *)this + 0x3ac))->Push(elem); /* R138: address-arithmetic Push receiver (orig 00451b21 mov ecx,[self slot] / push esi / 00451b26 add ecx,0x3ac / call Push; direct member this->m_3ac.Push since R101 emits lea ecx,[self+0x3ac], cf. mutex R84 where member-address lea vs address-arithmetic add was the divergence in this unit; address form at Push site never tried). Confirm self-slot reload + push + add ecx,0x3ac order, frame sub 0x10, size toward 386; refute inert (lea retained) or receiver seated early in callee-saved reg. Semantics identical. */ /* B20R101: direct member Push,
       vecObj temp (R86) dropped under current const
       tick/count/elem/copy shape (orig after second Lock:
       mov ecx,[self slot] / push esi elem / add ecx,0x3ac /
       call Push, then ecx=ebp mutex Unlock). Named vecObj
       is an extra claimant born after Lock that can seat
       the vec address early in a callee-saved reg; direct
       member form leaves only this/elem live at the call
       setup. Confirm self-slot reload + push + add order
       toward 386; refute inert/lea early. Semantics same. */
    /* R86: named vec pointer born after Lock (tail Push form never dosed; name/timeout/i/cur/mutex/vec/elem/slot/exempt/expiry axes rejected). Orig mov ecx,[self slot] after Lock, push esi, add ecx,0x3ac, call Push; vecObj forces post-Lock self reload and add scheduling at Push setup vs fused self->m_3ac.Push materialising early. Confirm reload+add order, size 386; refute inert/extra slot. */
    mutex->Unlock();
}
#undef name /* B20R53: end nameReg alias */
#undef self

// CSVROWS
// samp-server,0x004351c0,?Func004351C0_37E@@YAXPAUCParse37E@@PAUCExpr37E@@HH@Z,src/smallfuncs37.cpp,
// samp-server,0x0044e430,?Method@CUnk0044E430@@QAEXXZ,src/smallfuncs37.cpp,
// samp-server,0x0044e700,?Method@CUnk0044E700@@QAEXPAI@Z,src/smallfuncs37.cpp,
// samp-server,0x0044fae0,?Method@CUnk0044FAE0@@QAEXPAU1@@Z,src/smallfuncs37.cpp,
// samp-server,0x004519c0,?Method@CUnk004519C0@@QAEXPADH@Z,src/smallfuncs37.cpp,
// Notes: 0x004351c0 = SQLite 3.7.0.1 sqlite3ExprIfFalse (not in
// units.csv; switch jump table at 0x004353ec outside function =>
// COMDAT size mismatch under current match_check, plus LTCG
// register-arg callees listed at the function). 0x0044e430 /
// 0x0044e700 = RakNet HuffmanEncodingTree clear /
// GenerateFromFrequencyTable; queue/list/bitstream locals rely on
// declared ctor/dtor pairs (44ea10/45bc40, 45b660/44e6a0,
// 44d8a0/44d9b0) for the SEH frames. 0x0044fae0 = RakNet
// StatisticsStruct accumulate; scheduling of the straight-line
// adds is the main risk, m_74 += other->m_70 preserved as-is.
// 0x004519c0 = ban-list add (same class as 0x00453640 remove);
// strncmp-before-null-check order and unlock/alloc/relock order
// preserved; g_sz004BAA98 is the 10-byte exempt-name string.

// ---- batch 10 F4 anchor: keep the static register-arg functions
// above emitted as COMDATs (VC7.1 /O2 static convention: arg1 in
// EAX, arg2 in ECX, arg3 in EDX, rest on the stack, plain RET).
// 0x00403aa0 / 0x00405f60 have real in-TU callers (0x00403e00 /
// the string natives) and are deliberately not anchored here:
// same-argument anchor calls poison the convention choice.
// 0x0040da70 / 0x00419820 used to live here with their own
// per-callee anchors (Anchor37DA70 / Anchor3719820) plus
// __declspec(noinline): in this combined sum they flipped to a
// stack-arg1 convention (508/740 vs orig 436/726) even after the
// anchor arguments were made distinct, and per-callee anchor
// isolation in this TU did not restore them. Batch 16 round 5
// moved both verbatim to src/sqlite37b.cpp (TU-split experiment).
int Anchor37F4(void *p, int i)
{
    int token = i + 1;
    char dst[16];
    dst[0] = (char)i;
    return Func00405120((int *)p, (char *)p + i, i + 2) +
           Func00404EF0((int *)p, (char *)p + i,
                        (unsigned int)(i + 3), i + 4) + // B19R6
           (Func004053D037B((char *)p + i, dst, (unsigned int)(i + 5)) != 0) +
           Func0041C8B0_37D(i + 8, (CParse37D *)p,
                            (CSelect37D *)((char *)p + i),
                            (CDest37D *)dst, (CDest37D *)((char *)p + i),
                            i + 9, (char *)p + i, i + 10, i + 11) +
           token;
}

// Round 9: Anchor37AA0 removed -- the distinct-arg second caller
// poisoned the tailored convention (obj: width in ECX, type in
// EDX, sign on stack; orig: type in ECX, sign in EBX/bl, amx and
// width on stack). Sole real caller 0x00403e00 has sign in bl and
// type in cl at the call; sign is char (bl) not int. Mangling:
// ?Func00403AA0@@YAHHDDPAXH@Z (coordinator).

// Declaration-only static callees need bodies for modern MSVC (C2129);
// noinline dummy bodies are not units and never inlined into callers.
// Bodies mirror the real callees' parameter use (field offsets,
// deref order) so VC7.1 picks the original register convention
// at call sites; empty dummies drop the argument setup entirely.
extern void Helper004039B0_37A(char *s, int n);
extern char *g_HelperFill37A;
extern int g_HelperValue37A;
extern int (__stdcall *g_004B2224_37B)(int c);

static __declspec(noinline) char *Helper004039E0_37A(int value, int hex,
                                                     int width, ...)
{ // B18R6: buf via global shape, stack tail at callers
    char *buf = g_HelperFill37A;
    int i = 0;
    int neg = 0;
    if (!hex) {
        if (value < 0) {
            i = 1;
            neg = 1;
            buf[0] = '-';
            value = -value;
        }
        do {
            *(i + buf) = (char)('0' + value % 10);
            i++;
            value /= 10;
        } while (value > 0);
    } else {
        unsigned int v = (unsigned int)value;
        do {
            int c = ('0' + (v & 0xf));
            *(i + buf) = (char)c;
            if (c > '9')
                *(i + buf) = (char)(c + 7);
            i++;
            v >>= 4;
        } while (v);
    }
    {
        char pad = width < 0 ? '0' : ' ';
        int w = width < 0 ? -width : width;
        if (i < w) {
            memset(buf + i, pad, w - i);
            i = w;
        }
    }
    *(i + buf) = 0;
    Helper004039B0_37A(neg + buf, i - neg);
    return buf;
}
static __declspec(noinline) int Helper00403D30_37A(int ch, int *state,
                                                   char *sign, char *fill,
                                                   int *prec, int *width)
    // B20R4: seat order as decl (body unchanged)
{ // B19R12: upstream formatstate order (see decl); body unchanged
    // B19R9: upstream formatstate body shape (switch(*state)
    // first, sign/fill/width/prec stores inside cases, no
    // shape call; R7 dummy called Helper004039B0(sign,
    // *width+*prec) first, so caller pushed sign/width/prec/
    // fill, add esp,10. Orig ecx=&state, ebx=&sign,
    // edi=&width, esi=&prec, stack ch,&fill, add esp,8).
    // Sole caller 0x403e00.
    // B19R10: state alias consumed first + used at tail
    // (orig ecx=&state, ebx=&sign, edi=&width, esi=&prec;
    // R9 upstream dummy seated state in edx, sole caller
    // 0x403e00 obj +12)
    int *st = state;
    char c = (char)ch;
    switch (*st) {
    case 0:
        if (c != '%')
            return -1;
        *st = 1;
        *sign = 0;
        *fill = ' ';
        *width = 0;
        *prec = 3;
        return 0;
    case 1:
        if (c == '+' || c == '-') {
            *sign = c;
            return 0;
        }
        if (c == '0') {
            *fill = c;
            return 0;
        }
        if (c >= '1' && c <= '9') {
            *width = c - '0';
            *st = 2;
            return 0;
        }
        return 1;
    case 2:
        if (c >= '0' && c <= '9') {
            *width = *width * 10 + (c - '0');
            return 0;
        }
        if (c == '.' || c == ',') {
            *prec = 0;
            *st = 3;
            return 0;
        }
        return 1;
    case 3:
        if (c >= '0' && c <= '9') {
            *prec = *prec * 10 + (c - '0');
            return 0;
        }
        return 1;
    }
    return *st ? 0 : 0; // B19R10: state live to tail
}
extern int Helper0049F334_37A(const char *fmt);
extern char g_sz004EBE38_37A[];
static __declspec(noinline) void Helper00404150_37A(int ch, int *col)
{
    if (ch == 8) {
        Helper0049F565_37A(8);
        *col = *col - 1;
        Helper0049F334_37A(g_sz004EBE38_37A);
    } else if (ch == 13) {
        Helper0049F565_37A(10);
        *col = *col + 1;
        Helper0049F334_37A(g_sz004EBE38_37A);
    } else {
        Helper0049F565_37A((signed char)ch);
        *col = *col + 1;
        Helper0049F334_37A(g_sz004EBE38_37A);
    }
}
// B18R2: no va_list (va_start homes register args, notes B16);
// value/amx are the stack tail, shape via globals.
extern int g_HelperValue37A;
extern void *g_HelperAmx37A;
static __declspec(noinline) int Helper004041B0_37A(int count, int *array,
                                                   int ch, void *amx)
{
    // B19R7: count/array live across GetAddr (ebx/edi in
    // caller), ch/amx stack tail.
    int value = ch;
    int i = 0;
    if (count <= 0)
        return 0;
    for (;;) {
        int v;
        if (i == 0) {
            v = array[0];
        } else {
            int *cell;
            Helper00403100_37A(amx, array[i], &cell);
            v = *cell;
        }
        if (value == v)
            return 1;
        if (value == -v)
            return 1;
        i++;
        if (i >= count)
            return 0;
    }
}
static __declspec(noinline) int Helper0040610037B(int *src, int count,
                                                  int *dst)
{
    int i;
    if ((unsigned int)*src > 0xffffff) {
        for (i = count - 1; i >= 0; i--)
            dst[i] = (src[(unsigned int)i >> 2] >>
                      ((3 - (i & 3)) << 3)) & 0xff;
        dst[count] = 0;
        return 0;
    }
    if (count > 0) {
        i = count;
        do {
            *dst++ = *src++;
        } while (--i);
    }
    *dst = 0;
    return 0;
}
static __declspec(noinline) char *Helper0040617037B(int index, char *base)
{
    // B18R5: exact orig body (eax=index, edx=base preserved):
    // ecx=index>>2<<2, eax=index&3, lea eax,[ecx+edx+3] after sub.
    return base + ((index >> 2) << 2) - (index & 3) + 3;
}
static __declspec(noinline) int Helper0040619037B(int index, int *cells,
                                                  int flag)
{ // B19R5: flag param shape (see decl)
    int v;
    if ((unsigned int)*cells > 0xffffff)
        v = *(unsigned char *)Helper0040617037B(index, (char *)cells);
    else
        v = cells[index];
    if (flag)
        return g_004B2224_37B(v);
    return v;
}
static __declspec(noinline) int Helper004061C037B(void *amx, int addr)
{
    // B19R7: addr consumed at first use only (orig ecx=endAddr
    // at all three native call sites; addr reused after the
    // call claimed ebx/ebp for endAddr in callers, push at
    // entry). amx live across both calls (edi). Callers are
    // exactly the assigned trio 4063a0/4066c0/406930.
    int *cell;
    int result = Helper0040310037B(amx, addr, &cell);
    if (result)
        Helper004030F037B(amx, result);
    return result;
}
static __declspec(noinline) int Helper00410990_37C(const char *z, int len)
{
    return z[0] + z[len - 1] + len;
}

// Shared SQLite callee shapes (Vdbe/Parse field offsets from asm).
static int MakeLabelShape37(void *v)
{
    int n = ((int *)v)[0x18 / 4]++;
    if (n >= ((int *)v)[0x1c / 4])
        ((int *)v)[0x1c / 4] = n * 2 + 5;
    if (((int **)v)[0x20 / 4])
        ((int **)v)[0x20 / 4][n] = -1;
    return -n - 1;
}
static int GetTempRegShape37(void *parse)
{
    unsigned char n = ((unsigned char *)parse)[0x15];
    if (!n)
        return ++((int *)parse)[0x48 / 4];
    ((unsigned char *)parse)[0x15] = (unsigned char)(n - 1);
    return ((int *)parse)[0x18 / 4 + n - 1];
}
static int AddOp3Shape37(void *v)
{
    int addr = ((int *)v)[0xc / 4];
    if (addr > ((int *)v)[0x10 / 4])
        return 1;
    ((int *)v)[0xc / 4] = addr + 1;
    ((char **)v)[0x14 / 4][addr * 20] = 0;
    return addr;
}
static void ReleaseTempRegShape37(int reg, void *parse)
{
    // B18R4: reg stored after parse derefs -> esi, parse edx.
    if (reg) {
        unsigned char n = ((unsigned char *)parse)[0x15];
        if (n < 8) {
            ((int *)parse)[0x18 / 4 + n] = reg;
            ((unsigned char *)parse)[0x15] = (unsigned char)(n + 1);
            ((int *)parse)[0x48 / 4] += reg;
        }
    }
}
static void ChangeP5Shape37(void *v, int p5)
{
    if (((int *)v)[0x14 / 4])
        ((char **)v)[0x14 / 4][((int *)v)[0xc / 4] * 20 - 17] =
            (char)p5;
}

static __declspec(noinline) int Helper00414E90_37C(void *v)
{ return MakeLabelShape37(v); }
static __declspec(noinline) int Helper0040EC00_37C(CUnk0041C290 *parse)
{ return GetTempRegShape37(parse); }
static __declspec(noinline) int Helper00414DD0_37C(void *v, ...)
{
    return AddOp3Shape37(v);
}
static __declspec(noinline) int Helper00414E70_37C(int a, int b, int op,
                                                   ...)
{
    // B18R5: a/b/op consumed first (eax/ecx/edx), v stack tail.
    int r = a + b + op;
    if (r)
        r += AddOp3Shape37((void *)&r);
    return r;
}
static __declspec(noinline) int AddOp2C290(int a, int b, int op)
{ // B19R7: a first/returned (eax), b next (ecx), op last
  // (edx); shape via global, no stack tail.
  // B19R9: consume a+b+op before the shape deref (b/op used
  // after it made them callee-saved in the dummy, so the
  // caller seated them in esi/edi instead of ecx/edx).
  // Sole caller 0x41c290.
    int r = a + b + op;
    if (r)
        r += ((int *)g_HelperAmx37A)[3];
    return r;
}
static __declspec(noinline) int Helper00414E50_37C(int a, int op, ...)
{
    int r = a + op; // B18R5: eax/ecx, v stack tail
    if (r)
        r += AddOp3Shape37((void *)&r);
    return r;
}
static __declspec(noinline) void Helper00416B80_37C(CSelect37C *sel,
                                                    void *v, int label)
{
    if (((int *)sel)[0x34 / 4] && label) {
        AddOp3Shape37(v);
        ((int *)v)[0xc / 4] += label;
    }
}
static __declspec(noinline) void Helper0040D660_37C(void *v,
                                                    unsigned char p5)
{ ChangeP5Shape37(v, p5); }
static __declspec(noinline) void Helper0040EC20_37C(int reg,
                                                    CUnk0041C290 *parse)
{ ReleaseTempRegShape37(reg, parse); }
static __declspec(noinline) void Helper00415C30_37C(int from, int to,
                                                    void *parse, ...)
{
    // B18R4: from/to/parse live across loop+call -> esi/edi/ebx.
    int i;
    for (i = 0; i < from; i++)
        AddOp3Shape37(((void **)parse)[0xc / 4]);
    if (to)
        ((int *)parse)[0x40 / 4] += to;
}
static __declspec(noinline) int Helper004197C0_37C(int p3, int p1, int p2,
                                                   void *v, ...)
{
    // B18R4: v live across shape call -> edi.
    int r = p3 + p2 + p1;
    if (v)
        r += AddOp3Shape37(v) + ((int *)v)[0xc / 4];
    return r;
}

static __declspec(noinline) int VdbeCurrentAddr37D(void *v)
{ return ((int *)v)[0xc / 4]; }
static __declspec(noinline) int VdbeMakeLabel37D(void *v)
{ return MakeLabelShape37(v); }
static __declspec(noinline) int VdbeAddOp137D(int p1, int op, ...)
{
    // B19R7: p1 returned/derefed first, op consumed last
    // (orig eax=p1, ecx=op at 41c8b0 sites; symmetric p1+op
    // seated eax=op, ecx=p1). Callers: 41c8b0 + 421f10 only.
    // B19R9: consume p1+op before the shape call (op used
    // after it made op callee-saved in the dummy: caller
    // mov esi,27 instead of orig mov ecx,27; p1 stays the
    // returned/first value via r seeding order p1 first).
    int r = p1 + op;
    if (r)
        r += AddOp3Shape37((void *)&r);
    return r;
}
static __declspec(noinline) int VdbeAddOp237D(int p2, int p1, int op,
                                              ...)
{
    // B18R5: p2/p1/op first (eax/ecx/edx), v stack tail.
    // B19R9: twin 37E AddOp2 body (return r, not p2: p2 used
    // after the shape call made it callee-saved in dummy).
    // Sole caller 0x434ef0.
    int r = p2 + p1 + op;
    if (r)
        r += AddOp3Shape37((void *)&r);
    return r;
}
static __declspec(noinline) int VdbeAddOp2C8B0(int p2, int p1, int op,
                                               void *v)
{ // B19R7: p2 first/returned, p1 next, op last (orig
  // eax=p2, ecx=p1, edx=op; symmetric sum seated eax=p1,
  // ecx=p2, push op). Sole caller 41c8b0. v stack tail.
  // B19R9: consume p2+p1+op before the shape deref (p1/op
  // used after it made them callee-saved in the dummy).
    int r = p2 + p1 + op;
    if (r)
        r += ((int *)g_HelperAmx37A)[3] + (v != 0);
    return r;
}
static __declspec(noinline) int VdbeAddOp2F10(int p2, int p1, int op,
                                              void *v)
{ // B18R6: plain clone, v deref last, no shape call
  // B19R9: return r, not p2 (p2 after deref = callee-saved
  // in dummy, caller seated p2 in a saved register).
  // Sole caller 0x421f10.
    int r = p2 + p1 + op;
    if (r)
        r += ((int *)v)[0xc / 4];
    return r;
}
static __declspec(noinline) int VdbeAddOp337D(void *v, ...)
{
    int addr = ((int *)v)[0xc / 4];
    ((int *)v)[0xc / 4] = addr + 1;
    return addr;
}
static __declspec(noinline) int VdbeAddOp437D(int p3, int p1, int p2,
                                              void *v, ...)
{
    int r = p3 + p2 + p1;
    if (v)
        r += AddOp3Shape37(v) + ((int *)v)[0xc / 4];
    return r;
}
static __declspec(noinline) int VdbeAddOp4F10(int p3, int p1, int p2,
                                              void *v, ...)
{ // B18R8: v live across shape call -> edi, op/p4/p5 stack tail
    int r = p3 + p2 + p1;
    if (v)
        r += AddOp3Shape37(v) + ((int *)v)[0xc / 4];
    if (r)
        r += ((int *)v)[0x10 / 4];
    return r;
}
static __declspec(noinline) void VdbeChangeP537D(void *v,
                                                 unsigned char p5)
{
    ((char **)v)[0x14 / 4][((int *)v)[0xc / 4] * 20 - 17] = (char)p5;
}
static __declspec(noinline) int GetTempReg37D(CParse37D *pParse)
{ return GetTempRegShape37(pParse); }
static __declspec(noinline) void ReleaseTempReg37D(int reg,
                                                   CParse37D *pParse)
{ ReleaseTempRegShape37(reg, pParse); }
static __declspec(noinline) void ExprCodeCopy37D(int n, int to, int from, ...)
{
    // B18R5: n/to/from consumed first (eax/ecx/edx), pParse stack.
    int r = n + to + from;
    if (r)
        AddOp3Shape37((void *)&r);
}
static __declspec(noinline) void ExprCodeMove37D(int from, int to,
                                                 CParse37D *pParse, ...)
{
    int i;
    for (i = 0; i < from; i++)
        AddOp3Shape37(pParse->m_c);
    if (to)
        pParse->m_40 += to;
}
static __declspec(noinline) void ExprCodeMoveC8B0(int from, int to,
                                                 CParse37D *pParse, ...)
{ // B18R8: pParse live across calls -> ebx, n stack tail
    int i;
    for (i = 0; i < from; i++)
        AddOp3Shape37(pParse->m_c);
    if (to)
        pParse->m_40 += to;
    ExprCacheClear37D(pParse);
}
static __declspec(noinline) void Helper0040EB30_37C(void *parse, int n,
                                                    int reg)
{
    // B18R4: cache loop, reg compared each iter -> edi.
    int i;
    for (i = 0; i < n; i++) {
        int *e = (int *)((char *)parse + 0x60 + i * 0x18);
        if (e[4] == reg)
            e[5] = 0;
    }
}
static __declspec(noinline) void ExprCacheAffinityChange37D(
    CParse37D *pParse, int reg, int n) // B19R6: upstream order
{
    int i;
    for (i = 0; i < n; i++) {
        int *e = (int *)((char *)pParse + 0x60 + i * 0x18);
        if (e[4] == reg)
            e[5] = 0;
    }
}
static __declspec(noinline) void CodeOffset37D(void *v, CSelect37D *p,
                                               int dest) // B19R6
{
    // B18R4: v/dest live across call -> esi/ebx.
    if (((int *)p)[0x34 / 4] && dest) {
        AddOp3Shape37(v);
        ((int *)v)[0xc / 4] += dest;
        AddOp3Shape37(v);
    }
}
static __declspec(noinline) void ExprCachePush37D(CParse37D *pParse)
{ ((int *)pParse)[0x54 / 4]++; }
static __declspec(noinline) void ExprCachePop37D(CParse37D *pParse, int n)
{
    int i;
    ((int *)pParse)[0x54 / 4] -= n;
    for (i = 0; i < 10; i++) {
        int *e = (int *)((char *)pParse + 0x60 + i * 0x18);
        if (e[4])
            e[4] = 0;
    }
}
static __declspec(noinline) void CodeCompare37D(CExpr37D *pRight,
                                                CExpr37D *pLeft, ...)
{
    // B19R9: twin 37E codeCompare body (int field store;
    // ushort m_2 store seated pLeft/pRight differently in
    // the 0x434ef0 caller, obj +16 vs twin -4).
    // Sole caller 0x434ef0.
    pLeft->m_4 += pRight->m_0;
}
static __declspec(noinline) void ExprCodeBetween37D(CExpr37D *pExpr,
                                                    CParse37D *pParse, ...)
{
    ((int *)pParse)[0x54 / 4] += pExpr->m_0;
}

static __declspec(noinline) int Helper00414E90_37E(void *v)
{ return MakeLabelShape37(v); }
static __declspec(noinline) void Helper0040EA90_37E(void *pParse)
{ ((int *)pParse)[0x54 / 4]++; }
static __declspec(noinline) void Helper0040EAA0_37E(void *pParse, int one)
{
    int i;
    ((int *)pParse)[0x54 / 4] -= one;
    for (i = 0; i < 10; i++) {
        int *e = (int *)((char *)pParse + 0x60 + i * 0x18);
        if (e[4])
            e[4] = 0;
    }
}
static __declspec(noinline) void Helper00414E70_37E(int dest, int r1,
                                                    int op, ...)
{
    int r = dest + r1 + op; // B18R5: eax/ecx/edx, v stack tail
    if (r)
        AddOp3Shape37((void *)&r);
}
static __declspec(noinline) int Helper00414DD0_37E(void *v, ...)
{
    return AddOp3Shape37(v);
}
static __declspec(noinline) void Helper004301D0_37E(CExpr37E *pRight,
                                                    CExpr37E *pLeft, ...)
{
    pLeft->m_4 += pRight->m_0;
}
static __declspec(noinline) void Helper00415EF0_37E(CExpr37E *pExpr,
                                                    CParse37E *pParse, ...)
{
    ((int *)pParse)[0x54 / 4] += pExpr->m_0;
}
static __declspec(noinline) void Helper0040EC20_37E(int regFree,
                                                    void *pParse)
{ ReleaseTempRegShape37(regFree, pParse); }

static __declspec(noinline) void ExprCacheClear37D(CParse37D *pParse)
{
    int i;
    for (i = 0; i < 10; i++) {
        int *e = (int *)((char *)pParse + 0x60 + i * 0x18);
        e[4] = 0;
        e[5] = 0;
    }
}
static __declspec(noinline) void ExprCodeExprList37D(CParse37D *pParse,
                                                     CExprList37D *pList, ...) // B19R6
{
    int i;
    for (i = 0; i < pList->m_0; i++)
        AddOp3Shape37(pParse->m_c);
}

static __declspec(noinline) void CodeDistinct37D(CParse37D *pParse, ...)
{
    // B18R4: pParse live across calls -> ebx.
    ExprCacheClear37D(pParse);
    if (pParse->m_c)
        ((int *)pParse->m_c)[0xc / 4] += pParse->m_40;
    ExprCacheClear37D(pParse);
}
static __declspec(noinline) int CheckMulti37D(CParse37D *pParse,
                                              CDest37D *pDest, int nExpr) // B19R6
{
    // B18R4: pParse live across call -> edi.
    ExprCacheClear37D(pParse);
    if (pDest->m_0 == 5 && nExpr > 1)
        return pParse->m_40;
    return 0;
}
static __declspec(noinline) int WalkExprList37D(CWalker37D *pWalker,
                                                CExprList37D *pList) // B19R6
{
    // B18R8: pList deref after call (eax), pWalker across -> ebx.
    int r = 0;
    if (pWalker) {
        ExprCacheClear37D(pWalker->m_c->m_0);
        if (pList)
            r = pList->m_0;
        r += pWalker->m_c->m_c;
    }
    return r;
}
static __declspec(noinline) void ErrorMsg37D(CParse37D *pParse,
                                             const char *fmt, ...)
{
    // B18R4: pParse live across call -> edi, fmt stack tail.
    ExprCacheClear37D(pParse);
    if (fmt)
        pParse->m_40++;
}

static __declspec(noinline) int GetTempRange37D(int n, CParse37D *pParse)
{
    // B18R4: n used after parse deref/call -> esi, parse ecx.
    int base = pParse->m_48 + 1;
    ExprCacheClear37D(pParse);
    pParse->m_48 += n;
    return base + n;
}
static __declspec(noinline) unsigned char CompareAffinity37D(
    CExpr37D *pExpr, unsigned char affinity, unsigned char *dest)
{
    // B18R5: dest stored through after call -> esi/edi implicit.
    unsigned char r = affinity > 0x40 ? affinity : pExpr->m_1;
    if (r)
        AddOp3Shape37(dest);
    *dest = r;
    return r;
}
static __declspec(noinline) void PushOntoSorter37D(CParse37D *pParse, ...)
{
    if (pParse->m_c)
        pParse->m_40 += 1;
}
static __declspec(noinline) int AuthCheck37D(CParse37D *pParse, ...)
{
    return pParse ? pParse->m_40 : 0;
}

// B18R5: ExprCodeTemp implicit pParse (ebx) + stack pExpr,&reg.
static __declspec(noinline) int ExprCodeTemp37D(CParse37D *pParse, ...)
{
    // B19R9: twin 37E ExprCodeTemp body (CachePush shape
    // twice + m_c deref; ExprCacheClear x2 body seated
    // pParse/op differently in 0x434ef0, obj +16 vs twin
    // -4). Sole caller 0x434ef0.
    ExprCachePush37D(pParse);
    if (pParse->m_c)
        ((int *)pParse->m_c)[0xc / 4] += 1;
    ExprCachePush37D(pParse);
    return ((int *)pParse)[0x54 / 4];
}
static __declspec(noinline) int Helper00415D80_37E(CParse37E *pParse, ...)
{
    Helper0040EA90_37E(pParse);
    if (pParse->m_c)
        ((int *)pParse->m_c)[0xc / 4] += 1;
    Helper0040EA90_37E(pParse);
    return ((int *)pParse)[0x54 / 4];
}
