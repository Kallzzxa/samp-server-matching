// TU-split recovery (batch 17 round 1) for the regression
// formerly in src/smallfuncs29.cpp:
//   0x00404be0 (obj 106 vs orig 126: static convention tailored
//   to the in-TU callers, len/flags/recp materialisation before
//   htons folded away).
// At the matched commit 9570277 the TU context was: static
// Func00404B90 (no noinline) defined immediately before static
// Func00404BE0 (no noinline, body WITHOUT len/flags/recp locals
// -- direct 0, &rec, 0x10 in the send call), exactly ONE caller
// in the TU, the real Func00404DF0 immediately after it (buf
// from _alloca live in ESI across the colon parsing, port/cell/
// size pushed -- so the tailored convention is amx in ESI, rest
// on the stack), plus anchor29 at the TU end calling
// Func00404B90(p, r) with an accumulated r as its second caller
// (keeps index in EBX instead of folding the constant 0 from
// the Func00404BE0 call site). Batch 16 replaced all of that
// with two shaped fake anchors, a noinline B90 dummy, and
// explicit len/flags/recp locals. This file restores the exact
// 9570277 fragment: B90 + BE0 + verbatim DF0 caller (renamed
// anchor29_df0 only to avoid a duplicate extern symbol with
// src/smallfuncs29.cpp) + an anchor29-shaped second B90 caller.
// VC7.1 /O2 /Ob2 /GF /Gy /MT /EHsc; CI is the judge.
//
// CSVROWS
// samp-server,0x00404be0,?Func00404BE0@@YAHPAXH0H@Z,src/regr29.cpp,
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)
extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)

// ---- callees/globals (9570277 smallfuncs29.cpp shared decls) ----
extern int Helper00403100(void *amx, int addr, int **out);
extern int Helper004031D0(int addr, int *len);
extern int Helper00403350(char *buf, int addr, int pack, unsigned int size);
extern int __stdcall Helper0049F170(void *amx);
extern void *__stdcall Helper0049F16A(void *amx);
extern int __stdcall Helper0049F1A0(void *a);
extern int __stdcall Helper0049F19A(int a);
extern int __stdcall Helper0049F194(void *a, void *b, int c, int d, void *e, int f);
extern char *Helper0049F8C0(char *s, int c);        // strchr
extern int Helper0049F7F5(int c);                   // isdigit-ish
extern int Helper0049F7F0(const char *s);           // atoi
extern int g_004ED060;

// Round 9 neighbor-context decls (9570277 smallfuncs29.cpp).
extern void *Helper0049F654(unsigned int n);        // malloc
extern void Helper0049F666(void *p);                // free
extern int Helper004030F0(void *amx, int code);
extern int Helper004A12FF(const char *a, const char *b); // strcmp
extern int Func00403250(char *dst, const char *src, int pack, int wide,
                        unsigned int size);
extern int Func004061C0_R29(void *amx, int addr);
extern char g_004ED050[];
extern int Helper0049FA47_R29(void *f);
extern int Helper0049F9EA_R29(int c, void *f);

struct CNode29 { CNode29 *m_0; int m_4; char *m_8; int m_c; int m_10; };
struct CParams29 { int m_0; int m_4; int m_8; int m_c; int m_10; };

// Round 9: R8 volatile params overshot and shrank obj
// 113 -> 106 (sz seated ESI, amx pushed to EDI, push-ebp
// size copy and dead len/flags/recp materialisations all
// folded). Revert BE0 body + DF0 caller to the exact
// matched 9570277 form (plain params, direct 0/&rec/0x10
// send args, node->m_8 << 2 at the call; mangling back to
// ?Func00404BE0@@YAHPAXH0H@Z, coordinator row revert) and
// restore the preceding 9570277 TU neighbors verbatim
// (renamed _R29) plus following 0x405340 after DF0. The
// orig dead materialisations (push edi / mov eax,0x10 /
// xor ecx,ecx / lea edi,rec before htons, pop edi after,
// size in EBP, amx in ESI) appeared only in that full TU
// context; eight rounds of locals/address-taken/volatile
// in the bare split TU never produced them.
// 0x00404480: allocate list node (esi = head ptr in orig)
__declspec(noinline) static void *Func00404480_R29(void **headp)
{
    CNode29 **head = (CNode29 **)headp;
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

// 0x004044B0: unlink/free node (esi = node, ecx = out in orig)
static void Func004044B0_R29(void *nodep, void **outp)
{
    CNode29 *node = (CNode29 *)nodep;
    CNode29 **out = (CNode29 **)outp;
    *out = node->m_0;
    Helper0049F666(node->m_8);
    Helper0049F666(node);
}

// 0x004044D0: set node string (edi = str, ebx = node in orig)
__declspec(noinline) static void Func004044D0_R29(void *nodep, const char *str, int a, int b)
{
    CNode29 *node = (CNode29 *)nodep;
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

// 0x00404530: find node (eax = head ptr, ebx = str in orig)
__declspec(noinline) static void *Func00404530_R29(void **headp, const char *str, int type, int code, void **outp)
{
    CNode29 **head = (CNode29 **)headp;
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

// 0x004047D0: duplicate AMX string (edi = addr in orig)
static char *Func004047D0_R29(int addr)
{
    int len;
    Helper004031D0(addr, &len);
    char *buf = (char *)Helper0049F654(len + 4);
    Helper00403350(buf, addr, 0, 0x7fffffff);
    return buf;
}

// 0x00404810: get public variable value
int Func00404810_R29(void *amx, void *nodep)
{
    CParams29 *node = (CParams29 *)nodep;
    int *cell;
    char *name;
    CNode29 *found;
    Helper00403100(amx, node->m_8, &cell);
    name = Func004047D0_R29(*cell);
    found = (CNode29 *)Func00404530_R29((void **)g_004ED050, name, node->m_4, node->m_c, 0);
    if (found && found->m_c == node->m_c && strlen(name) == 0) {
        int len = (int)strlen(found->m_8);
        if (Func004061C0_R29(amx, ((len + 3) >> 2) + node->m_10)) {
            Helper0049F666(name);
            return 0;
        }
        Helper00403100(amx, node->m_10, &cell);
        Func00403250((char *)cell, found->m_8, 1, 0, 0x7fffffff);
    }
    Helper0049F666(name);
    if (found)
        return found->m_c;
    return 0;
}

// 0x00404910: register/find public variable
int Func00404910_R29(void *amx, void *nodep)
{
    CParams29 *node = (CParams29 *)nodep;
    int *cell = 0;
    char *name;
    CNode29 *found;
    int old;
    Helper00403100(amx, node->m_8, &cell);
    name = Func004047D0_R29(*cell);
    found = (CNode29 *)Func00404530_R29((void **)g_004ED050, name, node->m_4, node->m_c, 0);
    if (!found) {
        found = (CNode29 *)Func00404480_R29((void **)g_004ED050);
        if (!found) {
            Helper004030F0(amx, 0x10);
            Helper0049F666(name);
            return (int)amx;
        }
    }
    old = found->m_c;
    if (strlen(name) == 0) {
        Helper0049F666(name);
        Helper00403100(amx, node->m_10, &cell);
        name = Func004047D0_R29(*cell);
    }
    Func004044D0_R29(found, name, node->m_4, node->m_c);
    Helper0049F666(name);
    return old;
}

// 0x00404B90: get native address by index (eax = amx, ebx = index)
static int Func00404B90(void *amx, int index)
{
    int result = Helper0049F170(amx);
    if (result == -1) {
        void *hdr = Helper0049F16A(amx);
        if (hdr) {
            int **table = *(int ***)((char *)hdr + 0xc);
            int count = 0;
            if (*table) {
                int **p = table;
                do {
                    count++;
                } while (*++p);
            }
            if (index < count)
                return table[index][0];
        }
    }
    return result;
}

// 0x00404BE0: register callback (esi/ebx register args in orig)
// Round 9: exact 9570277 body restored (see neighbor-context
// note above); R6-R8 locals/address-taken/volatile forms
// dropped.
// Batch 18 R2: R1 parameter reorder (port,host,size,amx)
// fights the proven 9570277 tailored convention (amx=ESI,
// port/host/size stack in that order); revert to matched
// order (mangling back to ?Func00404BE0@@YAHPAXH0H@Z,
// coordinator row revert). New lever: explicit send-arg
// locals len/flags/recp declared before the guard so the
// orig dead materialisations return (push edi /
// mov eax,0x10 / xor ecx,ecx / lea edi,rec before htons,
// pop edi after; obj 106 vs orig 126 at R9).
// Round 8: exact matched body restored and sole DF0 caller
// (volatile rec overshot 106->105 vs orig 126; register
// send-arg locals / volatile size / second anchor caller
// all inert or worse in R4-R7 -- the dead materialisations
// push EDI / mov EAX,0x10 / xor ECX,ECX / lea EDI,rec only
// appeared in the matched sole-caller TU context).
static int Func00404BE0(void *amx, int port, void *host, int size)
{
    // Round 9: early-return guard + inverted amx test
    // below (orig mov EAX,[g] / sub ESP,0x10 / test EAX /
    // push EBP / mov EBP,size / jl shared or-EAX,-1
    // epilogue; push EDI / mov EAX,0x10 / mov EAX,port /
    // push EAX / xor ECX,ECX / lea EDI,rec / rec.m_0=2 /
    // htons / test ESI,ESI / rec.m_2 store / pop EDI /
    // jnz B90 arm, -1 call fallthrough; nested-if guard
    // obj 106 vs orig 126, dead send-arg materialisations
    // folded away).
    if (g_004ED060 < 0)
        return -1;
    {
        // Round 7: volatile rec (orig dead materialisations
        // push EDI / mov EAX,0x10 / xor ECX,ECX / lea EDI,rec
        // before htons, pop EDI after, rec.m_0 store via
        // [ESP+0xc], rec.m_4 store scheduled after the
        // sendto pushes; plain rec obj 106 vs orig 126).
        struct {
            unsigned short m_0;
            unsigned short m_2;
            int m_4;
            char m_8[8];
        } rec;
        // Batch 18 R3: R2 plain locals inert (106/126).
        // Register-hint the send-arg locals in orig
        // materialisation order (recp=EDI claimed first:
        // push edi / lea edi,rec; len=EAX 0x10; flags=ECX
        // 0) so the dead pre-htons materialisations and
        // push/pop edi return.
        // Round 4: plain len/flags/recp initialised before
        // the rec stores (orig dead materialisations push
        // EDI / mov EAX,0x10 / xor ECX,ECX / lea EDI,rec
        // before htons, pop EDI after; register-hinted
        // form obj 106 vs orig 126) plus register sz alias
        // below for size=EBP (orig push EBP / mov EBP,
        // [ESP+0x20] before the guard test branch).
        // Round 10: volatile send-arg locals assigned
        // before htons, read back at the send call (orig
        // push EDI / mov EAX,0x10 / xor ECX,ECX / lea
        // EDI,rec dead materialisations before htons,
        // pop EDI after, args recomputed at the send;
        // plain/register locals inert obj 106 vs 126,
        // volatile rec alone 105).
        // B19R2: dose down -- B19R1 sendlen readback
        // overshot obj 124 -> 128 vs orig 126 (+4, not
        // the predicted +2: dword volatile store + slot
        // reload push vs push 0x10).  Narrow sendlen to
        // volatile unsigned char: byte store (4 vs 7)
        // and movzx reload push (+1 over dword reload)
        // nets -2, landing orig size with the dead
        // materialisations and sendrec readback kept.
        // B19R4: sendlen back to volatile int
        // (dose response: R3 sendflags uchar
        // overshot 128 -> 125 vs orig 126, -3 for
        // the byte store; sendlen dword store +3
        // over byte store but dword reload push
        // -2 vs movzx+push, net +1 -> orig size,
        // sendflags uchar + sendrec readback kept).
        volatile int sendlen = 0x10;
        // B19R3: sendflags narrowed to volatile
        // unsigned char (write-only dead
        // materialisation, literal 0 at the send).
        // Dose response: B19R1 sendlen readback
        // 124 -> 128 vs orig 126, B19R2 narrowing
        // sendlen to uchar was size-inert (still
        // 128: byte store saving offset by movzx
        // reload).  Sendflags has no reload, so
        // narrowing its volatile store (dword imm/
        // reg store -> byte store) should shrink
        // obj by the +2 excess without touching
        // the sendlen/sendrec readbacks or the
        // dead-materialisation shape.
        volatile unsigned char sendflags = 0;
        void *volatile sendrec = &rec;
        rec.m_0 = 2;
        rec.m_2 = (unsigned short)Helper0049F1A0((void *)port);
        // B18R14: callback result in a named local,
        // rec.m_4 stored after it (orig result in EAX,
        // mov [rec+4],EAX scheduled among the send
        // pushes; direct rec.m_4 assignment obj 124
        // vs orig 126).
        {
            // B19R7: cb as one ternary expression
            // (obj 127 vs orig 126, +1; R5 send-result
            // ternary was inert at 127 and the volatile
            // dose sendlen-int/sendflags-uchar/sendrec
            // readback is the R4 landing point -- narrowing
            // either volatile further is proven inert/
            // overshoot in R2/R3.  Orig test esi,esi /
            // jnz B90 arm (push ebx/xor ebx/mov eax,esi/
            // call/pop ebx) with the -1 call fallthrough
            // and jmp join, rec.m_4 store scheduled among
            // the send pushes.  A ?: value makes both arms
            // one expression whose join the optimiser can
            // suffix-merge with the rec.m_4 store, expected
            // -1..-2 from the if/else assignment pair.
            // Volatile dose and B90 dummy untouched).
            // B19R8: inverted if/else arm order (cb
            // ternary R7 inert at obj 127 vs orig 126;
            // ternary emitted test esi / jz to the -1
            // arm with B90 fallthrough). Orig is test
            // esi,esi / jnz B90 arm with the -1 call as
            // fallthrough and jmp join. Spelling the
            // null test first (!amx) should flip the
            // branch sense to orig's and shave the +1.
            // Volatile dose untouched.
            int cb;
            if (!amx)
                cb = Helper0049F19A(-1);
            else
                cb = Func00404B90(amx, 0);
            rec.m_4 = cb;
        }
        // Round 11: send args recomputed as literals/&rec
        // at the call, volatile locals only written before
        // htons (orig push EDI / mov EAX,0x10 / xor ECX,ECX
        // / lea EDI,rec dead materialisations, pop EDI
        // after, then push 0x10 / lea ECX,rec / push 0 at
        // the send; volatile readback obj 130 vs orig 126).
        // Round 12: sendrec read back at the send, flags/
        // len literals kept (orig lea ECX,rec / push ECX
        // among the send pushes, push 0 / push 0x10
        // immediates; all-literal form obj 125 vs orig
        // 126, full volatile readback was 130).
        // B18R14: R13 sendflags readback reverted (obj
        // 124 -> 129 vs orig 126; literal 0 flags at
        // the send restored, sendrec readback kept).
        // B19R1: sendlen read back at the send (obj 124
        // vs orig 126; sendflags readback R13 overshot
        // to 129, all-literal R11 was 125, sendrec-only
        // readback + cb local R14 is 124.  A volatile
        // push of sendlen is +2 over push 0x10, landing
        // orig size with the dead materialisations kept).
        // B19R5: send result as one ternary return
        // (R4 sendlen-int + sendflags-uchar +
        // sendrec readback overshot to obj 127 vs
        // orig 126, +1). Orig cmp eax,-1 / jnz
        // success (mov eax,ebp) with the -1 exit
        // sharing the guard's or eax,-1 epilogue:
        // a ?: expression makes both -1 arms one
        // value the optimiser suffix-merges into
        // that shared epilogue (-1..-3), instead
        // of the if-return + trailing return -1
        // pair. Volatile dose unchanged.
        return Helper0049F194((void *)g_004ED060, host, size,
                              0, sendrec, sendlen) == -1
                   ? -1
                   : size;
    }
    return -1;
}

// 0x00404DF0: parse "host:port" and register (verbatim sole
// caller from 9570277, renamed to avoid a duplicate symbol)
int anchor29_df0(void *amx, void *nodep)
{
    CParams29 *node = (CParams29 *)nodep;
    int *cell;
    int len;
    int port = 0x26ca;
    int *cell2;
    char *buf;
    Helper00403100(amx, node->m_4, &cell);
    Helper00403100(amx, node->m_c, &cell2);
    Helper004031D0((int)cell2, &len);
    if (len > 0 && (buf = (char *)_alloca(len + 1)) != 0) {
        char *colon;
        Helper00403350(buf, (int)cell2, 0, len + 1);
        colon = Helper0049F8C0(buf, ':');
        if (colon && Helper0049F7F5((signed char)colon[1])) {
            *colon = 0;
            port = Helper0049F7F0(colon + 1);
        }
    } else {
        buf = 0;
    }
    // Round 9: exact 9570277 call expression restored
    // (R5 field-form store-back dropped).
    return Func00404BE0(buf, port, cell, node->m_8 << 2) > 0;
}

// Round 9 following neighbor (verbatim 9570277, renamed;
// non-static so it emits without its 0x405770 caller).
int Func00405340_R29(int size, char *buf, void *file)
{
    int i = 0;
    int cr = 0;
    int limit = size - 1;
    while (i != limit) {
        int c = Helper0049FA47_R29(file);
        if (c == -1)
            break;
        buf[i++] = (char)c;
        if (c == 10)
            break;
        if (cr) {
            Helper0049F9EA_R29(c, file);
            break;
        }
        cr = (c == 13);
    }
    buf[i] = 0;
    return i;
}

// Anchor: reference the converted statics so their COMDATs are
// emitted (anchor29 shape from 9570277: r accumulated across
// opaque calls before/after the Func00404B90(p, r) term).
extern "C" int anchor29_b90(void *p)
{
    int r = 0;
    r += Helper0049F7F0((char *)p);
    r += Helper0049F7F5(r);
    // Round 8: second BE0 caller removed (sole DF0 caller
    // as at the matched commit; see Func00404BE0 note).
    r += Func00404B90(p, r);
    r += Helper0049F7F5(r);
    return r;
}
