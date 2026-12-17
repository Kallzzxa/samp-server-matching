// Decompiled small self-contained functions from samp-server.exe
// (SA-MP 0.3.DL-R1), batch 16: unchecked functions in
// 0x00401000-0x0040ffff (samp-server focus). Class names are
// placeholders encoding the function address; owning modules are not
// identified yet. Each function is verified byte-identical against
// asm/text/func_XXXXXXXX.s in CI before it is recorded in
// config/matched.txt.
//
// This range is mostly LTCG register-convention code: of ~90
// candidates screened, most were skipped because an incoming or
// callee argument travels in EAX/ESI/EDI/EBX, which plain VC7.1 C++
// cannot reproduce. Kept: global fn-pointer tail calls, NaN check,
// tag lookup, amx_GetString shape, _ftol2-like range check, codepage
// string conversion, PAWN natives floatlog/gettime/getdate,
// amx_PushString shape, symbol-table search, native-table
// registration, console colour/input, recursive tree walk, file
// seek+read helpers, name binary search, packet packer, civil-date
// conversion, node-chain read, UTF-8 encoder.
#include <string.h>
#include <stdarg.h>
#pragma intrinsic(memcpy)

extern "C" double log(double x);
extern "C" double log10(double x);
extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)

// 0x00407d90 / 0x00407da0 (tail-call through global fn pointer if set)
typedef void (*Fn00407D90)();
extern Fn00407D90 g_004ED46C;
typedef void (*Fn00407DA0)();
extern Fn00407DA0 g_004ED470;

void Func00407D90()
{
    if (g_004ED46C)
        g_004ED46C();
}

void Func00407DA0()
{
    if (g_004ED470)
        g_004ED470();
}

// 0x00408340 (NaN check: returns 1 iff x != x)
int Func00408340(volatile double x)
{
    volatile double y;
    x = x;
    y = x;
    return x != y;
}

// 0x00401a80 (tag lookup: search 4 tag ids at +0x2c, values at +0x3c)
struct CUnk00401A80 {
    char _pad[0x2c];
    int m_2c[4];
    int m_3c[4];
};

int Func00401A80(CUnk00401A80 *s, int v, int *out)
{
    int i = 0;
    int *p = s->m_2c;
    for (; i < 4; i++, p++) {
        if (*p == v)
            break;
    }
    if (i >= 4)
        return 0x17;
    *out = s->m_3c[i];
    return 0;
}

// 0x00403350 (amx_GetString shape: unpack packed cells or copy
// unpacked cells into buf, NUL-terminate, truncate to size)
int Func00403350(char *buf, int *cells, int pack, unsigned int size)
{
    int i = 0;
    int cur = *cells;
    if ((unsigned int)cur > 0xffffff) {
        int cell = 0;
        int shift = 3;
        if (size <= 0)
            goto trunc;
        for (;;) {
            if (shift == 3) {
                cell = *cells;
                cells++;
            }
            if (pack)
                ((short *)buf)[i] = (char)(cell >> (shift * 8));
            else
                buf[i] = (char)(cell >> (shift * 8));
            if (!buf[i++])
                break;
            shift = (shift - 1) & 3;
            if ((unsigned int)i >= size)
                goto trunc;
        }
    } else if (pack) {
        if (cur) {
            do {
                if ((unsigned int)i >= size)
                    goto trunc;
                ((short *)buf)[i] = (short)*cells;
                cells++;
                i++;
                cur = *cells;
            } while (cur);
        }
    } else {
        if (cur) {
            do {
                if ((unsigned int)i >= size)
                    goto trunc;
                buf[i] = (char)*cells;
                cells++;
                i++;
                cur = *cells;
            } while (cur);
        }
    }
    if ((unsigned int)i < size)
        goto store;
trunc:
    i = (int)size - 1;
store:
    if (i >= 0)
        buf[i] = 0;
    return 0;
}

// 0x00405e00 (PAWN native: floatlog, result bits in eax)
extern int Helper004030F0(void *amx, int err);
extern double g_d004B26F0;
extern float g_f004B2700;
extern double g_d004B2708;

int Func00405E00(void *amx, int *params)
{
    float value = *(float *)&params[1];
    float base = *(float *)&params[2];
    if (value <= g_d004B26F0 || base <= g_f004B2700) {
        return Helper004030F0(amx, 0x1a);
    }
    if (base == g_d004B2708) {
        value = (float)log10(value);
    } else {
        value = (float)(log(value) / log(base));
    }
    return *(int *)&value;
}

// 0x00403610 (amx_PushString shape)
extern int Helper00403150(void *amx, unsigned int n, int *addr, int **phys);
extern int Helper00403250(int dest, char *str, int pack, int useWchar,
                          int size);
extern int Helper00401C50(void *amx, int value);
extern int Helper0049F1BE(unsigned short *s);

int Func00403610(void *amx, int *addr, int **phys, char *str,
                 volatile int pack, int useWchar)
{
    // Orig: str in ebp, pack loaded straight into ebx and tested
    // there, cell homed in pack's own slot.  R6 savedPack copy
    // cost an extra mov ecx->ebx (+2): use pack itself for both
    // the flag and the cell slot -- passing &pack forces the
    // compiler to cache the flag value in ebx across the call.
    // Round 8: register str/pack copies and a separate cell
    // local (orig ebp=str, ebx=pack loaded after strlen, cell
    // homed in pack's dead slot, pack arg pushed from ebx;
    // reusing pack for the cell put str in ebx, useWchar in
    // ebp and pushed the cell as the pack argument).
    register char *str2 = str;
    register int pack2;
    unsigned int len;
    if (useWchar) {
        len = Helper0049F1BE((unsigned short *)str2);
    } else {
        len = strlen(str2);
    }
    len++;
    pack2 = pack;
    if (pack2) {
        len = (len + 3) >> 2;
    }
    // Round 9: cell aliases pack's own slot (orig lea
    // ecx,[esp+0x24] = pack slot, cell reloaded from there;
    // R8 separate cell local reused str's slot [esp+0x20],
    // the only two differing bytes).
    int &cell = *(int *)&pack;
    int err = Helper00403150(amx, len, addr, (int **)&cell);
    if (err) {
        return err;
    }
    if (phys) {
        *phys = (int *)cell;
    }
    Helper00403250(cell, str2, pack2, useWchar, 0x7fffffff);
    return Helper00401C50(amx, *addr);
}

// 0x0040bde0 (smallest table value above s->m_0; mutates e->m_0)
struct CElem0040BDE0 {
    int m_0;
    unsigned short *m_4;
    unsigned int *m_8;
    int m_c;
    int m_10;
};

struct CUnk0040BDE0 {
    unsigned int m_0;
    int m_4;
    CElem0040BDE0 m_8[1];
};

unsigned char Func0040BDE0(CUnk0040BDE0 *s, unsigned int *out, int *out2)
{
    unsigned int threshold = s->m_0;
    int best = -1;
    int count = s->m_4 - 1;
    if (count >= 0) {
        /* orig addresses elements from &e->m_c: m_0/m_4/m_8 sit at
           -0xc/-8/-4 from the loop pointer, m_10 at +4 */
        int *ep = &s->m_8[count].m_c;
        count++;
        do {
            for (; ep[-3] < ep[0]; ep[-3]++) {
                unsigned int v =
                    ((unsigned int **)ep)[-1][((unsigned short **)ep)[-2][ep[-3]]];
                if (v > threshold) {
                    if (v < (unsigned int)best) {
                        best = (int)v;
                        *out2 = ((unsigned short **)ep)[-2][ep[-3]] + ep[1];
                    }
                    break;
                }
            }
            ep -= 5;
        } while (--count);
    }
    s->m_0 = (unsigned int)best;
    *out = (unsigned int)best;
    return best == -1 ? 1 : 0;
}

// 0x00401ba0 (register names from a stride-m_a table into a list)
struct CInner00401BA0 {
    char _pad[0xa];
    short m_a;
    char _pad2[0x24 - 0xc];
    int m_24;
    int m_28;
};

struct CUnk00401BA0 {
    CInner00401BA0 *m_0;
    char _pad[0x28 - 4];
    int m_28;
};

// Round 9: shaped static dummy -- orig call site has ecx=cx
// (inner->m_a), edx=name, list/arg on the stack and caller
// cleanup (add esp,8), i.e. register-arg (unused EAX, dummy
// ECX, name EDX), not __fastcall (R8 obj had no add esp,8).
// Batch 18: shaped dummy mirroring the real 0x401b20 body
// (matched form in smallfuncs20: two short dummies, name in
// EDX, list/count on stack, caller cleanup).  R9 generic
// dummy was obj 138 vs orig 143 (ecx=m_a preserved, edx=name,
// push arg/list, add esp,8, lea pad at loop head).
// Round 5: dummy1 typed int (orig eax=arg loaded for its
// stack push and left in eax at the call, ecx=stride,
// edx=name; short dummy1 forced a movsx/setup of eax from
// the short arg cast, obj 147 vs orig 143).
// Batch 18 round 9: dummy parameter order fully reversed
// (orig call site ecx=stride, edx=name, push arg / push list,
// add esp,8; the forward-order dummy tailored with an extra
// 2-byte setup, obj 145 vs orig 143).  Predict -2.
// Round 10: variadic-tail dummy -- named name/stride take
// the register seats (edx/ecx as at the orig call site),
// the variadic list/count tail is forced to the stack
// (push arg / push list, add esp,8).  R9 reversed-param
// dummy was obj 145 vs orig 143.  Predict -2.
// Round 11: variadic dummy named params swapped to
// stride/name order (orig ecx=stride cx loaded before the
// loop and cmp cx,8, edx=name formed in-branch; R10
// name-first variadic dummy was obj 145 vs orig 143, the
// extra 2 bytes a stride setup).  Predict -2.
// Round 12: three named params + variadic tail (orig
// eax=arg loaded for its stack push, ecx=stride cx,
// edx=name, push arg/list, add esp,8; the int dummy1 was
// only tried in the fixed dummy at obj 147 and the
// variadic tail only with two named params at 145/146 --
// the combination mirrors all three register contents).
// Predict -3 toward orig 143.
// B18R13: dummy restored to the exact matched 0x401b20
// signature/body (short,short,name,list,count; no variadic
// tail, noinline kept) and dummy1 fed (short)arg -- orig
// eax=arg loaded for its stack push, ecx=stride, edx=name,
// push arg/list, add esp,8.  R12 int dummy1 + variadic
// tail was obj 146 vs orig 143.  Predict -3.
// B18R14: dummy1 int beside short dummy2, exact body kept
// (orig eax=arg full-width loaded for its stack push,
// ecx=cx stride, edx=name; R13 short dummy1 fed (short)arg
// was obj 145 vs orig 143 -- int dummy1 was only tried in
// the generic/variadic dummies, never with the exact body).
// Predict -2 toward orig.
static __declspec(noinline) void *Helper00401B20(int dummy1, short dummy2,
                            char *name, char **list, int count)
{
    struct CPair00401B20 {
        char *m_0;
        char *m_4;
    };
    CPair00401B20 *lst = (CPair00401B20 *)list;
    (void)dummy1;
    (void)dummy2;
    int i;
    for (i = 0; lst[i].m_0; i++) {
        if (i >= count && count != -1)
            return 0;
        if (strcmp(name, lst[i].m_0) == 0)
            return lst[i].m_4;
    }
    return 0;
}

int Func00401BA0(CUnk00401BA0 *s, void *list, int arg)
{
    // Orig: err in ebp (xor ebp right after the idiv divisor
    // use), count homed only after the jle, list in ebx, arg
    // reloaded from its slot at the call.  R6 volatile count
    // stored+reloaded before the test and the goto seterr
    // inverted the r branch (-2): plain count assigned in
    // the test sinks the home store past the jle, and an
    // if/else on r keeps the store fallthrough.
    // Round 8: register s/err/list copies, p computed before
    // the count test, count homed through a pointer (orig
    // ebx=s then ebx=list, ebp=err, edi=p with add edi,esi
    // before the jle, count stored to its slot after the jle;
    // plain forms kept count in ebx and list on the stack).
    // Round 9: plain count homed in its stack slot, list
    // copied inside the count>0 branch (orig push ecx count
    // slot, ebx=s then ebx=list reloaded after the jle,
    // count stored after the jle and dec/stored at the loop
    // bottom, s reloaded for the m_28 or; R8 register copies
    // kept count in ebx and list on the stack, obj 13 short).
    // Round 7: one reg variable models ebx exactly
    // (orig ebx=s at entry, ebx=list inside count>0,
    // ebx reloaded with s only on the !err tail, or
    // [ebx+0x28] shared with the count<=0 fallthrough;
    // separate s/list locals cost an unconditional
    // s reload, obj 147 vs orig 143).
    // B19R2: register reg (orig push ecx/ebx, mov ebx,s
    // at +0x2, ebp=err only after idiv; R1 named stride
    // inert obj 145, obj pushes ebp at +0x2 -- plain reg
    // loses ebx seat to err; single register reg variable
    // not tried, R8 register copies were separate locals).
    // B19R3: register err declared FIRST, volatile count
    // homed inside the branch (R2 obj: reg=ebp, count=ebx,
    // err homed in the push-ecx slot with imm stores, obj
    // 145 vs orig 143; orig reg=ebx, err=ebp xor after
    // idiv, count homed [esp+0x10] only after the jle and
    // dec/stored/reloaded at the loop bottom).  Err-first
    // declaration steers err to ebp and reg to ebx; the
    // volatile count cannot claim ebx and its home store
    // sinks past the test.  Predict -2 toward orig 143.
    // B19R5: reg variable dropped, s/list params used
    // directly and err plain (B19R4 err-first register
    // regressed 145->159 vs orig 143, obj sub esp,8 /
    // err imm-stored to a frame slot / count=ebx; orig
    // push ecx/ebx, ebx=s then ebx=list preserved across
    // the loop, ebp=err xor after idiv, esi=inner,
    // edi=p, count homed in the push-ecx slot).  The
    // one-reg-variable model lets the compiler
    // rematerialise list from its slot and free ebx for
    // count; using the list param itself in the loop
    // (null test + call arg) seats list=ebx, leaving
    // ebp for plain err and s reloaded only at the tail
    // or.  Predict -16 toward orig 143.
    int err;
    CInner00401BA0 *inner = s->m_0;
    // B19R6: load-order mirror -- m_28 end loaded FIRST,
    // stride cx second, p formed from m_24 last (obj now
    // same-size 143, first diff +0xb: obj mov edx,[esi+24]
    // before mov eax,[esi+28]; orig mov eax,[esi+28] /
    // mov cx,[esi+a] / push edi / mov edi,[esi+24] /
    // sub eax,edi).  Source order end/stride/p should
    // schedule the three loads as orig, CSE keeping
    // m_24 in edi for both p and the subtraction.
    // Predict same size, entry bytes flip.
    int end = inner->m_28;
    // Round 8: stride read from the field at every use, no
    // named copy (orig cx=[esi+0xa] before the idiv, cmp cx,8
    // in the loop, cx reloaded at the loop bottom for
    // p+=movsx cx; a named stride copy must be preserved
    // across the helper call, costing home traffic, +6).
    // B19R1: named short stride local, refreshed at the
    // loop bottom (orig cx=[esi+0xa] loaded before the
    // idiv, cmp cx,8 in the loop, cx reloaded at the
    // bottom for p+=movsx cx; field-at-every-use with
    // the exact dummy reloads cx for the dummy2 seat,
    // obj 145 vs orig 143 -- the named copy was only
    // tried pre-dummy, when it had to survive the call).
    // Predict -2 toward orig.
    short stride = inner->m_a;
    // B19R7: count n computed BEFORE p is formed (R6
    // load-order mirror same-size 143, obj mov edx,
    // [esi+24] / mov eax,[esi+28] / sub eax,edx /
    // lea edi,[edx+esi]: m_24 CSE'd in edx for the
    // lea; orig mov eax,[esi+28] / mov cx,[esi+a] /
    // push edi / mov edi,[esi+24] / sub eax,edi /
    // idiv / xor ebp / add edi,esi -- m_24 held in
    // edi across the idiv and p formed by the add
    // after it).  With n's subtraction the first use
    // of m_24 and p formed from the same field only
    // afterwards, the CSE value should claim edi
    // (p's seat) and the add sink past the idiv.
    // Predict same size, entry bytes flip to orig.
    int n = (end - inner->m_24) / stride;
    char *p = (char *)inner + inner->m_24;
    err = 0;
    if (n > 0) {
        // B19R4: count plain again, err-first register
        // declaration kept (B19R3 volatile count
        // regressed 145->164 vs orig 143, prefix
        // sub esp vs orig push ecx: the volatile home
        // slot + per-iteration reload/store traffic is
        // the +19; err-first alone was never isolated).
        // Plain count homes in the push-ecx slot after
        // the jle and dec/stores at the loop bottom as
        // orig; err-first may still flip err/reg to
        // ebp/ebx.  Predict -19 to ~145, possibly 143.
        int count = n;
        do {
            if (!*(int *)p) {
                char *name;
                int r;
                if (!list)
                    goto seterr;
                if (stride == 8) {
                    name = (char *)inner + *(int *)(p + 4);
                } else {
                    name = p + 4;
                }
                // Batch 18 R3: both failures goto the one
                // shared seterr block (orig jz seterr from
                // !list and from r==0, single mov ebp,0x13,
                // store fallthrough then jmp loop bottom;
                // R2 if/else duplicated the err store, +4).
                // Round 4: dummy1 mirrors the register
                // contents at the orig call site (eax=arg,
                // already loaded for its stack push;
                // ecx=stride, edx=name).  Passing stride
                // for dummy1 forced an extra eax setup
                // (obj 147 vs orig 143).
                // Round 6: dummy1 dropped entirely (orig
                // eax=arg is just the load for its stack
                // push, ecx=stride, edx=name, push arg/list,
                // add esp,8; the int dummy1 forced an extra
                // eax setup, obj 147 vs orig 143).
                r = (int)Helper00401B20(arg, stride, name,
                                        (char **)list, arg);
                if (!r)
                    goto seterr;
                *(int *)p = r;
                goto next;
            seterr:
                err = 0x13;
            next:;
            }
            stride = inner->m_a;
            p += stride;
        } while (--count);
        if (err)
            return err;
    }
    s->m_28 |= 0x1000;
    return err;
}

// 0x00407060 / 0x00407150 (PAWN natives: gettime / getdate)
extern int Helper00403100(void *amx, int addr, int *out);
extern void Helper0049F6D7(int *t);

struct CTm00407060 {
    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
};

extern CTm00407060 *Helper004A0B8D(int *t);

int Func00407060(void *amx, int *params)
{
    int t;
    Helper0049F6D7(&t);
    CTm00407060 tm = *Helper004A0B8D(&t);
    int *addr;
    if (!Helper00403100(amx, params[1], (int *)&addr)) {
        *addr = tm.m_8;
    }
    if (!Helper00403100(amx, params[2], (int *)&addr)) {
        *addr = tm.m_4;
    }
    if (!Helper00403100(amx, params[3], (int *)&addr)) {
        *addr = tm.m_0;
    }
    return t;
}

struct CTm00407150 {
    int m_sec;
    int m_min;
    int m_hour;
    int m_mday;
    int m_mon;
    int m_year;
    int m_wday;
    int m_yday;
    int m_isdst;
};

extern CTm00407150 *Helper004A0B8DC(int *t);

int Func00407150(void *amx, int *params)
{
    int *phys;
    int t;
    CTm00407150 tm;
    Helper0049F6D7(&t);
    tm = *Helper004A0B8DC(&t);
    if (!Helper00403100(amx, params[1], (int *)&phys)) {
        *phys = tm.m_year + 1900;
    }
    if (!Helper00403100(amx, params[2], (int *)&phys)) {
        *phys = tm.m_mon + 1;
    }
    if (!Helper00403100(amx, params[3], (int *)&phys)) {
        *phys = tm.m_mday;
    }
    return tm.m_yday + 1;
}

// 0x00403890 (console text colour)
extern void Helper0049F334(const char *s);

struct CInfo00403890 {
    char _pad[8];
    unsigned short m_8;
    char _pad2[0x16 - 0xa];
};

extern char g_004EBE38;
extern int g_004CA060[];
extern __declspec(dllimport) void *__stdcall Import004B2008(int a);
extern __declspec(dllimport) int __stdcall Import004B2018(
    void *h, CInfo00403890 *info);
extern __declspec(dllimport) int __stdcall Import004B201C(void *h, int attr);

int Func00403890(int a, int b, int c)
{
    void *h = Import004B2008(-11);
    Helper0049F334(&g_004EBE38);
    CInfo00403890 info;
    Import004B2018(h, &info);
    int fg = info.m_8 & 7;
    int bg = (info.m_8 >> 4) & 0xf;
    int bright = (info.m_8 >> 3) & 1;
    int ret = (bright << 15) | (bg << 8) | fg;
    if (a >= 0 && a < 8) {
        fg = g_004CA060[a];
    }
    if (b >= 0 && b < 8) {
        bg = g_004CA060[b];
    }
    if (c >= 0) {
        bright = c != 0;
    }
    Import004B201C(h, (bg << 4) | (bright << 3) | fg);
    return ret;
}

// 0x0040ffe0 (recursive tree walk)
struct CUnk0040FFE0;

struct CElem0040FFE0 {
    CUnk0040FFE0 *m_0;
    char _pad[0x38 - 4];
};

struct CList0040FFE0 {
    short m_0;
    char _pad[0x18 - 2];
    CElem0040FFE0 m_18[1];
};

struct CUnk0040FFE0 {
    void *m_0;
    char _pad[4];
    CList0040FFE0 *m_8;
    int m_c;
    void *m_10;
    int m_14;
    void *m_18;
    CUnk0040FFE0 *m_1c;
};

extern void Helper004223D0(int a, void *p, int b, int c);
extern int Helper00422300(int a, int v, int b, int c);

void Func0040FFE0(int a, CUnk0040FFE0 *s, int b, int c)
{
    if (!s) {
        return;
    }
    Helper004223D0(a, s->m_0, b, c);
    Helper004223D0(a, s->m_10, b, c);
    Helper004223D0(a, s->m_18, b, c);
    s->m_14 = Helper00422300(a, s->m_14, b, c);
    s->m_c = Helper00422300(a, s->m_c, b, c);
    Func0040FFE0(a, s->m_1c, b, c);
    CList0040FFE0 *list = s->m_8;
    // Orig: jle on the movsx result before add esi,0x18 and
    // the count store into the s slot.  R6 assignment in the
    // test still stored before the jle; count scoped inside
    // the count>0 branch sinks the home store past it.
    if (list) {
        // Round 8: p formed before the count local (orig test
        // eax, jle, add esi,0x18, then count store; count
        // scoped in the branch stored before the jle).
        int n = list->m_0;
        if (n > 0) {
            CElem0040FFE0 *p = list->m_18;
            int count = n;
            do {
                Func0040FFE0(a, p->m_0, b, c);
                p++;
            } while (--count);
        }
    }
}

// 0x00409460 (seek + read file, zero-fill short read)
struct CUnk00409460 {
    char _pad[8];
    void *m_8;
    char _pad2[4];
    void *m_10;
};

extern __declspec(dllimport) int __stdcall Import004B206C(void *h, int low,
                                                           int *high, int m);
extern __declspec(dllimport) int __stdcall Import004B2064(void *h, void *buf,
                                                           int len,
                                                           int *written,
                                                           int ovl);
extern __declspec(dllimport) void *__stdcall Import004B2068(void);

int Func00409460(CUnk00409460 *s, char *buf, int len, __int64 offset)
{
    int high = (int)((offset >> 32) & 0x7fffffff);
    if (Import004B206C(s->m_8, (int)offset, &high, 0) == -1) {
        void *e = Import004B2068();
        if (e) {
            s->m_10 = e;
            return 0xd;
        }
    }
    int written;
    if (!Import004B2064(s->m_8, buf, len, &written, 0)) {
        s->m_10 = Import004B2068();
        return 0x10a;
    }
    if (written != len) {
        memset(buf + written, 0, len - written);
        return 0x20a;
    }
    return 0;
}

// 0x00401710 (binary search by name)
extern int Helper00401690(void *amx, int *count);
extern int Helper004016B0(void *amx, int index, char *out);

// B19R1: out a volatile pointer param (orig reloads out
// from its arg slot in BOTH epilogues: mov ecx,[esp+0x40]
// fail / mov eax,[esp+0x40] success, duplicated pops;
// register out2 and volatile *out stores were inert at
// obj 169 vs orig 178, epilogues cross-jumped shared --
// a volatile param cannot share one store tail).
// Mangling PAH->RAH.  Predict +9 toward orig.
// B19R4: name ALSO a top-level volatile pointer param
// (B19R3 upstream while form inert obj 169 vs orig
// 178; orig reloads name from its arg slot into esi
// every iteration mov esi,[esp+0x48] after the
// 0x4016b0 call and amx mov eax,[esp+0x38] -- params
// live in their slots, only hi/lo/mid take ebx/ebp/
// edi, and the lea ebx,[ebx] pad + duplicated
// epilogues are the missing 9).  A plain name can
// claim a callee-saved seat and share the epilogue;
// volatile name forces the slot reload and frees
// the seat order.  Mangling PAD->RAD (coordinator
// row).  Predict +9 toward orig 178.
int Func00401710(void *amx, char *volatile name, int *volatile out)
{
    // Orig: hi in ebx, lo in ebp materialized as mov ebp,0
    // after dec ebx (flags preserved for js).  R6 separate
    // if/do-while swapped the pair and added test+jl: a for
    // loop with lo=0 in the init lets the compiler prove the
    // entry test is hi>=0 and sink lo's zeroing past dec.
    int count;
    // Round 9: register hi/lo, hi assigned before lo, guarded
    // do-while (orig ebx=hi dec, mov ebp,0 lo preserving the
    // dec flags for js, cmp ebp,ebx at the loop bottom, plus
    // the lea ebx,[ebx] alignment pad before the strcmp loop
    // = the 9 missing bytes; R8 for-init swapped hi/lo into
    // ebp/ebx with xor-zeroed lo and no pad).
    // Batch 18: lo declared before hi (R9 hi-first still
    // seated hi=ebp/lo=ebx, same size; orig hi=ebx, lo=ebp
    // mov ebp,0 after dec ebx).  Assignment order unchanged.
    char buf[32];
    Helper00401690(amx, &count);
    // Round 4: hi/lo born as register initializers after
    // the count call, entry test hi>=0 and bottom test
    // lo<=hi exactly as orig (mov ebx,[count] / dec ebx /
    // mov ebp,0 / js entry, cmp ebp,ebx / jle bottom;
    // unassigned decls + separate assignments seated
    // hi/lo swapped at the same size in every prior form).
    // Round 5: lo plain, hi register only (orig hi=ebx
    // dec/js, lo=ebp mov ebp,0 after dec; register lo
    // claimed ebx ahead of hi at the same size).
    // Round 6: hi decrement as its own statement before
    // lo is born (orig dec ebx / mov ebp,0 / js -- the
    // dec flags stay live across lo's zeroing, forcing
    // the flag-preserving mov form; hi=count-1 initializer
    // let the compiler xor-zero lo and re-test hi).
    // Round 7: lo a register local declared (unassigned)
    // second, assigned only after hi-- (orig hi=ebx dec,
    // mov ebp,0 preserving dec flags for js, lo=ebp; plain
    // lo in R6 could xor-zero and re-test hi at same size).
    // Round 8: mid a third register local declared in orig
    // seat order hi(ebx)/lo(ebp)/mid(edi), hi assigned after
    // the count call (orig mov ebx,[count]/dec ebx/mov ebp,0/
    // js, mid=edi lea/cdq/sar, name reloaded into esi; plain
    // mid declared before buf seated hi/lo swapped same-size).
    // B19R7: hi/mid/lo plain locals, register hints
    // dropped (R6 lo-born-after-hi-- same-size 178,
    // seats still swapped: obj mov ebp,[count] /
    // dec ebp / xor ebx,ebx / test ebp,ebp vs orig
    // mov ebx,[count] / dec ebx / mov ebp,0 / js,
    // and lea esp,[esp] pad vs orig lea ebx,[ebx]).
    // Every register-hinted decl order tried seats
    // lo=ebx/hi=ebp; the upstream amx_FindPublic
    // shape is plain int locals -- with the volatile
    // name/out params now holding size at 178, plain
    // locals should take natural seat order hi=ebx
    // (first live), lo=ebp, mid=edi and the
    // flag-preserving mov ebp,0.  Predict same size,
    // seat/pad bytes flip.
    int hi;
    int mid;
    // Batch 18 round 9: entry guard on count, hi born as
    // count-1 inside the branch (orig dec ebx / mov ebp,0 /
    // js fail -- the dec flags feed the entry test and lo's
    // zeroing is the flag-preserving mov; every hi>=0-guarded
    // form let the compiler xor-zero lo and re-test hi at the
    // same size).  Predict same size, entry bytes flip.
    // Round 10: hi decremented in the guard itself, lo
    // born inside the branch (orig mov ebx,[count] /
    // dec ebx / mov ebp,0 / js fail -- dec flags feed the
    // entry test and lo's zeroing is flag-preserving mov;
    // R9 count>0 guard with hi=count-1 still same-size
    // mismatch).  Predict same size, entry bytes flip.
    // Round 11: explicit goto loop layout, fail label
    // after the bottom test (orig dec ebx / mov ebp,0 /
    // js fail, cmp ebp,ebx / jle loop head, lea ebx,[ebx]
    // pad before the strcmp loop; R10 if/do-while form
    // was obj 169 vs orig 178, missing the pad and the
    // flag-preserving mov).  Predict +9 toward orig.
    // Round 12: success block moved after the fail block
    // via goto (orig fail epilogue at 0x40179b, success
    // epilogue duplicated after it at 0x4017b2, jge to it
    // from the cmp test; R11 inline success shared the
    // epilogue, obj 169 vs orig 178).  Predict +9.
    // B18R14: register out copy born before hi is loaded
    // (orig fail epilogue pops edi/esi/ebp then stores
    // [ecx]=0x7fffffff, success stores [eax]=edi before
    // the pops -- duplicated epilogues plus lea ebx,[ebx]
    // strcmp-loop pad; R13 volatile *out stores inert at
    // obj 169 vs orig 178, epilogues cross-jumped shared).
    // A register-held out cannot share one store tail.
    // Predict +9 toward orig.
    // B19R3: upstream amx_FindPublic shape -- plain
    // while (lo <= hi) with lo=0 assigned BEFORE hi is
    // formed (B19R2 goto form obj 169 vs orig 178:
    // hi=ebp/lo=ebx swapped, xor ebx,ebx after dec/js,
    // no lea pad; orig hi=ebx dec / mov ebp,0 preserving
    // dec flags / js, lea ebx,[ebx] pad = the missing
    // 9).  With lo=0 live before the entry test the
    // scheduler sinks its zeroing between dec and js in
    // the flag-preserving mov form, and the while test
    // seats hi/lo in orig order.  Predict +9 to 178.
    // B19R5: hi formed/dec'd FIRST, lo zeroed second,
    // explicit hi<0 guard + do-while bottom test
    // (B19R4 volatile name inert obj 169 vs orig 178;
    // obj hi=ebp/lo=ebx xor ebx,ebx, no lea pad; orig
    // mov ebx,[count] / dec ebx / mov ebp,0 / js fail,
    // cmp ebp,ebx / jle bottom, lea ebx,[ebx] pad
    // before the strcmp loop = the missing 9: +3 entry,
    // +6 pad).  First-assigned hi claims ebx, lo=0
    // sinks between dec and js as flag-preserving
    // mov ebp,0, and the shifted strcmp loop head
    // should attract the alignment pad.  Volatile
    // name/out kept.  Predict +9 toward orig 178.
    hi = count;
    hi--;
    // B19R6: lo BORN here as a declaration-initializer
    // after hi-- (obj now same-size 178, seats still
    // swapped: obj mov ebp,[count]/dec ebp/xor ebx,ebx
    // vs orig mov ebx,[count]/dec ebx/mov ebp,0/js).
    // Declaring lo only at its birth point, after hi
    // is already live and decremented, should give hi
    // first claim on ebx and lo the flag-preserving
    // mov ebp,0.  Predict same size, seat bytes flip.
    int lo = 0; // B19R7: plain, see hi decl above
    if (hi < 0)
        goto fail;
    do {
        mid = (hi + lo) / 2;
        Helper004016B0(amx, mid, buf);
        {
            int cmp = strcmp(buf, name);
            if (cmp > 0) {
                hi = mid - 1;
            } else if (cmp < 0) {
                lo = mid + 1;
            } else {
                goto success;
            }
        }
    } while (lo <= hi);
fail:
    // B19R2: volatile-pointee stores COMBINED with the
    // B19R1 volatile out param (each alone inert obj 169
    // vs orig 178; orig duplicated epilogues reload out
    // [esp+0x40] in both, lea ebx pad -- combo may block
    // cross-jump sharing of the store tail). Predict +9.
    // B18R13: volatile *out stores in both epilogues
    // (orig fail/success epilogues duplicated at
    // 0x40179b/0x4017b2 with different pop/store
    // interleaves; R12 goto-success was inert at obj 169
    // vs orig 178, the epilogues cross-jumped shared).
    // Predict +9 toward orig.
    *(volatile int *)out = 0x7fffffff;
    return 0x13;
success:
    *(volatile int *)out = mid;
    return 0;
}

// B19R10: identified as SQLite static assemblePage
// (MemPage hdrOffset+5/cellOffset+0xc/nFree+0xe/nCell+0x10/
// pBt+0x3c/aData+0x40, BtShared usableSize+0x18; neighbours
// _sqlite3BtreeDataFetch 0x40cf00 / _sqlite3BtreeGetMeta
// 0x40cff0 both adopted /Ob1).  Adoption row proposed in
// report; local shape below left untouched as fallback.
// 0x0040cf30 (pack entries with big-endian offset table)
struct CInner0040CF30 {
    char _pad[0x18];
    unsigned short m_18;
};

struct CUnk0040CF30 {
    char _pad[5];
    unsigned char m_5;
    char _pad2[6];
    unsigned short m_c;
    short m_e;
    short m_10;
    char _pad3[0x3c - 0x12];
    CInner0040CF30 *m_3c;
    char *m_40;
};

// B19R1: sizes a volatile-pointee param (orig reloads
// sizes[i] twice per iteration: movzx ecx,[edi+edx*2]
// for total, again movzx ecx,[edi+edx*2] for the memcpy
// length; plain sizes caches it in a register, part of
// the missing 11 at obj 176 vs orig 187, and the cached
// seat blocks ptr's esi home/reload).  Mangling
// PAG->PCG.  Predict +4 toward orig.
// B19R2: sizes ALSO top-level volatile (B19R1 volatile
// pointee alone inert obj 176 vs orig 187; orig reloads
// sizes param itself mov edi,[esp+0x2c] every iteration
// plus ptr home/reload block + lea pad = missing 11 --
// plain param caches sizes in a callee-saved seat).
// Mangling PCG->RCG (coordinator row). Predict +11.
void Func0040CF30(CUnk0040CF30 *s, int count, void **srcs,
                  volatile unsigned short *volatile sizes)
{
    // Orig: base in ebp, ptr in esi homed in the first fr
    // slot and reloaded only at the loop bottom (esi is the
    // memcpy source), b in edi, b/start stores after the i
    // test.  R6 volatile ptr put ptr in edx homed, b in esi
    // and pushed edi inside the branch (+5): plain ptr --
    // the memcpy esi conflict spills/reloads it naturally.
    // Round 8: register base/ptr/b locals, b loaded before ptr
    // is formed (orig ebp=base, esi=ptr homed/reloaded around
    // the memcpy, edi=b homed, 3 frame slots; plain locals
    // gave edi=base homed, ebp=ptr, esi=b, 4 slots, obj 7
    // short).
    // Round 9: register base/b only, ptr plain and b loaded
    // after ptr is formed (orig ebp=base, esi=ptr homed and
    // reloaded around the memcpy, edi=b homed; R8 register
    // ptr rotated base/ptr/b to edi/ebp/eax, obj 7 short).
    // Batch 18: frame struct homes ptr/b/start in the orig
    // three slots ([esp+0x10]/+0x14/+0x18 after pushes):
    // ptr homed and reloaded at the loop bottom around the
    // rep-movs memcpy, b/start reloaded at the tail (orig
    // reload block + lea pad; R9 register b kept b/start
    // in regs, obj 180 vs orig 187).
    // Round 4: b/start as volatile members only (orig
    // homes edi=b and eax=start to [esp+0x14]/[esp+0x18]
    // after the i test and reloads edi/esi at the tail;
    // plain members let the compiler keep both in
    // registers across the memcpy loop and drop the
    // reload block, obj 180 vs orig 187).  ptr stays
    // plain so its esi carry/reload-at-bottom is kept.
    // Round 7: fr.b/fr.start plain again, now combined
    // with the volatile count param (orig b/start homed
    // [esp+0x14]/[esp+0x18] and reloaded edi/esi at the
    // tail because the loop clobbers both seats; plain
    // members were only tried with a plain count in R4,
    // volatile members + volatile count cost +2).
    // Batch 18 round 9: ptr/b/start as separate locals
    // declared start/b/ptr (orig slots ptr [esp+0x10] /
    // b [esp+0x14] / start [esp+0x18], ptr homed only inside
    // the loop, b/start homed after the i test and reloaded
    // at the tail; the fr struct form cost a 2-byte struct
    // addressing setup, obj 189 vs orig 187).  Reverse
    // declaration order keeps the slot layout.  Predict -2.
    // Round 12: b/start volatile locals, reloaded into
    // register copies in the tail block below (orig b/start
    // homed [esp+0x14]/[esp+0x18] after the i test and
    // reloaded edi/esi in the exit block; plain locals let
    // the compiler rematerialise both at the tail, obj 176
    // vs orig 187, and volatile struct members were only
    // tried with a volatile count param).  Predict +11.
    // B18R13: register ptr beside register base (orig
    // esi=ptr homed [esp+0x10] inside the loop and
    // reloaded at the bottom around the rep-movs memcpy,
    // lea pad at the loop head; R12 volatile b/start was
    // inert at obj 176 vs orig 187 -- ptr seated in a
    // non-esi callee-saved reg needs no home/reload/pad,
    // the missing 11).  Predict +11 toward orig.
    // B18R14: ptr/base declared before volatile b/start,
    // b before start (orig slots ptr [esp+0x10] / b
    // [esp+0x14] / start [esp+0x18], esi=ptr homed in the
    // loop and reloaded at the bottom, lea pad at the
    // loop head = the missing 11; R13 register ptr with
    // start/b declared first was inert at obj 176).
    // Predict +11 toward orig.
    register char *ptr;
    // B19R8: volatile b/start locals dropped -- b is
    // a register local born between the two halves
    // of the ptr formation below, start a plain
    // local (R7 same-size 187, seats rotated: obj
    // b=esi homed early, base=edi homed/reloaded
    // around rep movs, ptr=ecx->ebp in loop,
    // sizes=esi; orig base=ebp, ptr=esi homed/
    // reloaded at loop head, b=edi homed after the
    // i test, sizes=edi in loop, start=esi tail).
    // Register b claiming edi ahead of base should
    // rotate base->ebp and register ptr->esi, and
    // plain start homes/reloads at the tail as
    // orig instead of volatile slot traffic.
    // Predict same size, seat bytes flip.
    // Batch 18 R2: register count copy first (orig
    // ebx=count loaded before ebp=base, lea esi ptr from
    // ebx*2, tail reloads ebx from count slot; R1 fr
    // struct alone left count on the stack).
    // Round 5: no count2 register copy -- count param used
    // directly (orig ebx=count at entry but ebx reused for
    // sizes[i] in the loop, so the tail reloads ebx from
    // the count slot; a register copy proved count live in
    // ebx across the loop and dropped that reload, -7).
    // Round 6: count param volatile (orig ebx=count at
    // entry, ebx reused for sizes[i] in the loop, tail
    // reload block edi=b/ecx=s/ebx=count/esi=start; a
    // plain count stayed live in a register across the
    // loop and dropped its tail reload, obj 180 vs 187).
    // B19R6: entry load-order mirror of orig (obj now
    // same-size 187, first diff +0x8: obj movzx edx,
    // byte[ecx+5] b first, b homed early, base=edi,
    // ptr=ebp; orig movzx edx,word[ecx+c] off /
    // mov eax,[ecx+3c]/movzx eax,total / push ebx,
    // ebx=count / push ebp, ebp=base / push esi /
    // add edx,ebp / push edi, movzx edi,byte b /
    // lea esi,[edx+ebx*2] ptr).  Naming off first and
    // loading total/base before b should schedule
    // loads and seats (ebp=base, esi=ptr, edi=b) as
    // orig; b home store sinks past the i test.
    // Predict same size, entry bytes flip.
    int off = s->m_c;
    int total = s->m_3c->m_18;
    // B19R7: base plain (register hint dropped) and
    // the volatile b store moved after ptr/i are
    // formed (R6 entry mirror same-size 187, obj
    // movzx edx,byte[ecx+5] first + b homed early,
    // base=edi homed/reloaded around rep movs,
    // ptr=ebp, sz=esi; orig off/total loads first,
    // ebx=count, ebp=base, esi=ptr homed/reloaded
    // at loop re-entry, edi=b homed after the i
    // test, sz=edi).  Register base claimed edi
    // ahead of ptr; plain base should take ebp and
    // register ptr esi (its memcpy-src conflict
    // then homes/reloads it as orig), and the late
    // b store keeps the b load out of the entry
    // head so b seats edi.  Predict same size,
    // entry/loop seat bytes flip.
    char *base = s->m_40;
    ptr = base + off;
    register int b = s->m_5; // B19R8: orig movzx edi,byte[ecx+5] between add edx,ebp and lea esi,[edx+ebx*2]
    ptr += count * 2;
    int i = count - 1;
    int start = total;
    if (i >= 0) {
        do {
            // B19R3: sizes cached in a register local once
            // per iteration (B19R2 top-level volatile sizes
            // overshot 176->191 vs orig 187: the volatile
            // param reloaded before BOTH sizes[i] accesses,
            // +4; orig reloads sizes once per iteration
            // mov edi,[esp+0x2c] and reads sizes[i] twice
            // through edi).  Volatile pointee keeps both
            // movzx loads.  Predict -4 toward orig 187.
            // B19R4: direct sizes[i] restored (B19R3 sz
            // local overshot downward 191->176 vs orig
            // 187: caching sizes in a register dropped
            // the per-iteration mov edi,[esp+0x2c] reload,
            // the ptr home/reload around rep movs and
            // the lea pad -- the whole missing 11; the
            // B19R2 direct form at 191 was only +4 over).
            // Dose halved at the tail below instead:
            // s/count tail reads plain.  Predict ~187.
            // B19R5: sizes cached in a PLAIN local once
            // per iteration (obj 191 vs orig 187 reloads
            // the volatile sizes param before BOTH
            // sizes[i] reads, mov ecx,[esp+0x2c] x2;
            // orig mov edi,[esp+0x2c] once, movzx ecx,
            // [edi+edx*2] twice = the +4).  B19R3
            // register sz overshot down to 176 (claimed
            // a callee-saved seat, dropped ptr home/pad);
            // a plain in-loop local should seat in edi
            // for the iteration only, reloaded from the
            // volatile param each time, volatile pointee
            // keeping both movzx loads.  Predict -4
            // toward orig 187.
            volatile unsigned short *sz = sizes;
            total -= sz[i];
            ptr -= 2;
            ptr[0] = (char)(total >> 8);
            ptr[1] = (char)total;
            memcpy(base + total, srcs[i], sz[i]);
        } while (--i >= 0);
    }
    // Batch 18 R3: tail reads the count parameter slot
    // (orig reload block at loop exit: edi=b, ecx=s,
    // ebx=count, esi=start -- ebx was reused for
    // sizes[i] in the loop; R2 tail count2 stayed in
    // ebx with no reload, obj 180 vs orig 187).
    // Round 8: tail reads fr.b/fr.start directly, no register
    // tail locals (orig reload block edi=b/ecx=s/ebx=count/
    // esi=start at loop exit, stores [edi+ebp+3/5/6/4]; the
    // register tail locals added home moves, obj 189 vs 187).
    // Round 10: plain count param, one volatile reload
    // at the tail (orig ebx=count reloaded [esp+0x24] in
    // the exit reload block and reused for all tail
    // stores; the volatile param forced a reload per
    // tail read, obj 189 vs orig 187).  Predict -2.
    {
        // Round 11: s reloaded volatile from its arg slot
        // in the tail block beside the count reload (orig
        // exit reload block edi=b / ecx=s / ebx=count /
        // esi=start; R10 count-only volatile reload was
        // obj 176 vs orig 187, s kept live in a register
        // across the loop).  Predict +4 toward orig.
        // B19R4: s/count tail reads plain (dose trim
        // for the B19R2 direct-sizes overshoot 191 vs
        // orig 187; orig tail reload block edi=b /
        // ecx=s / ebx=count / esi=start arises
        // naturally when s/count are not live in regs
        // across the loop, the volatile cast reads
        // forced extra slot traffic on top).  b/start
        // volatile-local reads kept.  Predict -4.
        // B19R9: tail register locals dropped, plain
        // b/s/count/start reads (R8 same-size 187,
        // seats rotated: b=edx homed early, base=edi
        // homed/reloaded at loop bottom, ptr=ebp,
        // sizes=esi; orig off/total loads first,
        // ebp=base, esi=ptr homed/reloaded, edi=b
        // homed after i test, sizes=edi in loop,
        // tail edi=b/ecx=s/ebx=count/esi=start).
        // The four register tail copies claim seats
        // backward through the loop (base->edi,
        // ptr->ebp, b hoisted to edx); plain tail
        // reads let the allocator seat base=ebp /
        // ptr=esi (memcpy-src home/reload) / b=edi
        // and reload the tail block as orig.
        // Predict same size, seat bytes flip.
        base[b + 3] = (char)(count >> 8);
        base[b + 5] = (char)(total >> 8);
        base[b + 6] = (char)total;
        base[b + 4] = (char)count;
        s->m_e += (short)(total - count * 2 - start);
        s->m_10 = (short)count;
    }
}

// 0x00404060 (console line input into PAWN string)
extern void Helper00403990(void);
extern int Helper004B0AB8(void);
extern int Helper0049F565(int c);
extern int Helper00403100R(void *amx, int addr, int **phys);
extern int Helper00403250R(int *dest, char *src, int pack, int wide,
                           int maxlen);

struct CUnk00404060 {
    char _pad[4];
    int m_4;
    int m_8;
    int m_c;
};

int Func00404060(void *amx, CUnk00404060 *s)
{
    // Round 8: plain locals declared len/buf/cell (orig slots
    // len [ebp-4] cached in edi, buf [ebp-8], cell [ebp-c];
    // the fr struct reversed len/cell), s reloaded volatile
    // from its arg slot at each use (orig has no register for
    // s: i=esi, ch=ebx, len=edi; plain s took edi), and a
    // while loop (orig ch==-1/cr/full tests at the loop head
    // with len reloaded into edi each iteration).
    // Round 9: plain s (orig eax=s retained for the m_c test,
    // ecx=s reloaded at the tail; R8 volatile reloads added
    // mov ecx,[ebp+0xc]/mov eax,[ecx+0xc] and a lea ebx,[ebx]
    // loop pad, obj 9 long).  No callee-saved register is
    // free for s (ebx=ch, esi=i, edi=len), so it reloads.
    int len;
    char *buf;
    int *cell;
    Helper00403990();
    len = s->m_8;
    if (len <= 0) {
        return 0;
    }
    if (s->m_c) {
        len *= 4;
    }
    int i = 0;
    buf = (char *)_alloca(len);
    if (buf) {
        int ch = Helper004B0AB8();
        while (ch != -1 && ch != '\r' && i < len - 1) {
            buf[i] = (char)ch;
            i++;
            Helper0049F565((signed char)ch);
            Helper0049F334(&g_004EBE38);
            if (i < len - 1) {
                ch = Helper004B0AB8();
            }
        }
        if (ch == '\r') {
            Helper0049F565('\n');
        }
        buf[i] = 0;
        Helper00403100R(amx, s->m_4,
                        &cell);
        Helper00403250R(cell, buf,
                        s->m_c, 0, len);
    }
    return i;
}

// 0x004078c0 moved verbatim to src/smallfuncs16_4078c0.cpp
// (TU-split experiment, batch 19 round 1: tail duplication flip).

// 0x00409510 (seek + read exact length)
extern __declspec(dllimport) int __stdcall Import004B2068R(void);
extern __declspec(dllimport) int __stdcall Import004B206CR(int h, int lo,
                                                            int *hi,
                                                            int method);
extern __declspec(dllimport) int __stdcall Import004B2070(int h, char *buf,
                                                           int len,
                                                           unsigned int *read,
                                                           int overlapped);

struct CUnk00409510 {
    char _pad[8];
    int m_8;
    char _pad2[4];
    int m_10;
};

int Func00409510(CUnk00409510 *p, char *buf, int len, __int64 offset)
{
    int x = (int)((offset >> 32) & 0x7fffffff);
    unsigned int received = 0;
    int r = Import004B206CR(p->m_8, (int)offset, &x, 0);
    if (r == -1) {
        int err = Import004B2068R();
        if (err) {
            p->m_10 = err;
            return err == 39 ? 13 : 778;
        }
    }
    while (len > 0) {
        r = Import004B2070(p->m_8, buf, len, &received, 0);
        if (!r)
            break;
        if (received <= 0)
            break;
        len -= received;
        buf += received;
    }
    if (r && len <= (int)received)
        return 0;
    {
        int err = Import004B2068R();
        p->m_10 = err;
        return err == 39 ? 13 : 778;
    }
}

// 0x0040e190 (read from 0x3fc-byte node chain at offset)
extern unsigned __int64 __stdcall Helper004A0DC0(unsigned __int64 a,
                                                 unsigned __int64 b);

struct CNode0040E190 {
    CNode0040E190 *m_0;
};

/* B20R31: m_18 as two int fields (orig loads
   [edx+0x18] then [edx+0x1c] as separate dwords). */
struct CUnk0040E190 {
    char _pad[4];
    CNode0040E190 *m_4;
    char _pad2[0x18 - 8];
    __int64 m_18; /* B20R59: orig cmp lo/hi dwords of one __int64 cached offset */
    CNode0040E190 *m_20;
};

// B19R8: dest plain again + plain dest2 local +
// rem hoisted above the selection + avail plain
// (R7 join modulo tail-duplicated the __allrem
// call into both node branches again, obj 245 vs
// orig 228; hoisted forms were 231-233).  New
// combination: hoisted rem was never tried with
// a plain dest2 local homing in the dead
// offset-lo slot (orig dest homed/updated
// [esp+0x1c], reloaded edi at loop head) plus
// plain avail (orig edx=avail caller-saved;
// register avail claims a callee-saved seat).
// Node/remaining seats asked of dest2 freeing
// edi for remaining, node ebx.  Mangling
// RAD->PAD (coordinator row).  Predict -14..-17
// from 245 toward orig 228.
// B19R6: dest a top-level volatile pointer param
// (B19R5 volatile rem regressed 231->238 vs orig 228;
// orig dest homed/updated in its own arg slot
// [esp+0x1c], reloaded edi at the loop head, stored
// after rep movs, remaining=edi homed [esp+0x10],
// node=ebx, rem=esi after the join modulo).
// Volatile dest was only tried pre-hoist (join modulo
// tail-duplicated, obj 245); combined with the
// hoisted plain rem below it should force the orig
// dest slot traffic and flip node/remaining seats.
// Mangling PAD->RAD (coordinator row).  Predict -3
// from the 231 hoisted form toward orig 228.
#pragma optimize("sgxyaiw", on)
#pragma optimize("c", off) /* R152: local CSE off (obj 227 vs orig 228, lea ecx,[ecx] pad 0x40e1fd missing; orig slot reloads around rep movs are CSE-free, c never scoped here; restore optimize("",on) below already present). Confirm 228 pad at loop head; refute inert 227/overshoot. */ /* R132 */ /* B20R130: i actually added -- R129 comment claimed i but string stayed sgxya, so i never scoped here (obj 233 vs orig 228). s in the set may suppress intrinsic expansion; i last aims to restore the orig rep movsd/movsb memcpy intrinsic (0x40e21e/25) under s scheduling, shedding homing traffic toward 228. Confirm: size toward 228, staggered prologue cmp ecx,ebp before push esi kept; refute: inert 233 or grows, then revert to sgxya. Semantics/mangling unchanged, restore below unchanged. */ /* B20R129: add i inline-expansion, sgxya only i never scoped (obj 233 vs orig 228, orig edx=p ecx=cachedLo staggered pushes 0x40e191). Confirm toward 228; refute inert. */ /* B20R126: assume-no-aliasing a stacked on sgxy (obj 233 vs orig 228 thru R125 sgxy; x R100, s R111, sg R114, sgx R124, sgxy R125 all inert, a never scoped here). Orig treats the four homes as non-aliasing throughout: edx=p through the whole selection ([edx+0x18]/[edx+0x1c]/[edx+0x20]/[edx+0x4] 0x40e195-1ca) with p reloaded only at the tail mov eax,[esp+0x14] 0x40e260 despite the intervening rep movs writes through dest, ebx=node survives the memcpy un-reloaded (advanced mov ebx,[ebx] 0x40e242), dest homed/updated in its own arg slot [esp+0x1c] and remaining in the push-ecx slot [esp+0x10] with no cross-reloads after rep movsd/movsb 0x40e21e-25. The a model speaks to exactly that reload-free scheduling; the +5 excess is consistent with alias-driven home/reload traffic. Semantics/mangling unchanged, restore below unchanged. Confirm: size toward 228, edx=p entry + cmp ecx,ebp before push esi + no p/node reload around rep movs; refute: inert 233 or grows/shrinks past 228, then revert to sgxy. */ /* B20R125: frame-omission y stacked on sgx (obj 233 vs orig 228 thru R124 sgx; x R100, s R111, sg R114, sgx R124 all inert, y never scoped here). Orig is frameless throughout: push ecx single local slot, no ebp frame -- ebp is offset-lo (push ebp/mov ebp,[esp+0x1c]/cmp ecx,ebp 0x40e19d-a2 between staggered pushes), esi=offset-hi, edi=len/remaining homed [esp+0x10], tail pops interleaved with stores. The y model speaks to exactly that ebp-as-claimant seating. Confirm: size toward 228, cmp ecx,ebp before push esi, edi=len last; refute: inert 233 or grows, then revert to sgx. Semantics/mangling unchanged, restore below unchanged. */ /* B20R124: Pentium-Pro scheduling x stacked on sg (obj 233 vs orig 228 thru R123 register remaining; x alone R100, s alone R111, sg R114 all inert, combination never scoped). Orig cmp ecx,ebp interleaved between staggered pushes 0x40e19c-1a5. Confirm: size toward 228, cmp before push esi; refute: inert 233 or grows, revert sg. */ /* B20R114: g stacked on s (obj233 vs228, orig staggered pushes/cmp interleaved, g never scoped here). Confirm toward228 cmp before push esi; refute inert/grows revert s. */ /* B20R111: favor-small-code model replacing optimize-x (obj 233 vs orig 228 thru R110 const src; x scoped R100 and every register/const/volatile/enum/decl-order/operand-order/loop/selection/assume dose since inert, no other optimize letter ever scoped to this unit). Orig is the compact form throughout: staggered push ebx/ebp/esi/edi with cmp ecx,ebp interleaved 0x40e19c-a9, dest/remaining homed in existing slots 0x40e1ae-b2, single push-ecx local, lea ecx,[ecx] pad 0x40e1fd, tail pops interleaved with stores 0x40e25d-71 -- a size-favoured scheduling/encoding choice the x model never reproduced. Semantics, symbol and frame unchanged. Confirm: size drops toward 228 with cmp ecx,ebp before push esi and edi=len last; refute: inert 233, shrinks past 228, or memcpy/allrem shape breaks, then revert to x. */ /* B20R100: optimize-x scheduling model scoped to this unit only, restored to command-line defaults after (obj 233 vs orig 228 through R99 const n; register/const/volatile/enum/decl-order/operand-order/loop/selection axes all dosed, no optimize pragma ever scoped to this unit). Orig evidence is dense interleaved scheduling no source form reproduced: push ebx 0x40e19c, push ebp/mov ebp,offset-lo/cmp ecx,ebp 0x40e19d-a2, push esi/mov esi,offset-hi, push edi/mov edi,len, dest+remaining homed 0x40e1ae-b2, lea ecx,[ecx] pad 0x40e1fd, tail pops interleaved with stores 0x40e25d-71. The x model speaks to exactly that stagger/pad; semantics, symbol and frame unchanged. Confirm: size toward 228 with cmp ecx,ebp before push esi and edi=len last; refute: inert 233, reshuffle, or memcpy/allrem shape breaks, then revert. */
int Func0040E190(register CUnk0040E190 *const p, /* B20R116: const p formal, register-only R113 (orig edx=p first, ecx=cachedLo, eax=dest, cmp ecx,ebp between staggered pushes 0x40e191-1b6, obj 233 vs 228; const on offset/pp/cachedLo/avail/src, never p. Confirm toward 228 orig prologue; refute inert 233) */ register char *dest, /* B20R113: register hint on p parameter completing parameter claimant set (obj 233 vs orig 228; register len R90, offset R97, dest R112, register-const pp R89, p never hinted). Orig p first edx mov edx,[esp+8] 0x40e191, mov ecx,[edx+0x18] 0x40e195 cachedLo before dest eax/staggered pushes, p reload only tail mov eax,[esp+0x14] 0x40e260. Hint seats p ahead of pp/cachedLo shedding toward 228. Register unmangled, same values/order. Confirm toward 228 edx=p ecx=cachedLo before push ebx; refute inert 233 or callee-saved/grows. */ /* B20R112: register hint on the dest parameter (obj 233 vs orig 228 thru R110, R111 optimize-s zero-gain round; register dosed on len param R90 and offset param R97, volatile on dest param pre-hoist and one-shot volatile dest read R41/R52, but register never on dest itself). Orig mov eax,[esp+0xc] dest right after ecx=cachedLo, dest homed back into its own arg slot [esp+0x1c] 0x40e1ae and reloaded edi at the loop head -- dest is an early eax claimant whose home is its arg slot, exactly the dest2 alias below. Register dest asks VC7.1 to seat that claimant ahead of remaining so ebp/esi stay free for the offset pair in the staggered prologue, shedding homing traffic toward 228. Top-level register unmangled (PAD kept), same values/order/semantics. Confirm: size toward 228, eax=dest after cachedLo, cmp ecx,ebp before push esi; refute: inert 233 or dest claims a callee-saved seat/size grows. */ register const int len, /* B20R122: const len formal (obj 233 vs orig 228 thru R121 plain cachedLo; register len R90, const p R116/offset R96/cachedLo R95 inert, const never on len). Orig len write-once: edi copy homed as remaining [esp+0x10], len reloaded from arg slot only at tail mov eax,[esp+0x20] 0x40e24c, never stored -- two distinct values. Const breaks len/remaining coalescing, remaining homes edi/slot, len slot-resident, shedding homing traffic toward 228. Confirm size toward 228 staggered prologue kept; refute inert 233. Top-level const unmangled. */ /* B20R90: register hint on the len parameter itself (obj 233 vs orig 228 through R89 const pp; orig push ebx, push ebp with ebp=offset-lo and cmp ecx,ebp, push esi=offset-hi, push edi last with edi=len then remaining homed in the push-ecx slot, len reloaded from its arg slot only at the tail sum. Register hints were tried on remaining/node/rem/off/pos/src/cachedLo/pp locals and volatile on the dest parameter, but never a register hint on a parameter of this unit. Hinting len asks VC7.1 to seat len in edi as the last callee-saved claimant, coalescing remaining=len there and freeing ebp/esi for the offset pair in orig staggered prologue order, shedding the extra homing traffic. Same values, order and semantics) */
                 register const __int64 offset) /* B20R97: register hint added to R96 const offset parameter (obj 233 vs orig 228; const offset R96, const cachedLo R95, register len R90, const pp R89 all inert; register dosed on len param and remaining/node/rem/off/pos/src/cachedLo/pp locals, never offset itself). Orig offset pair claimed ahead of remaining: push ebx, push ebp/mov ebp,[esp+0x1c] offset-lo/cmp ecx,ebp 0x40e19d-0x40e1a2, push esi/mov esi,offset-hi, push edi/mov edi,len last, remaining homed [esp+0x10]; obj seats len/remaining ebp and pushes esi before cmp. Register+const __int64 pair claimant should claim ebp/esi staggered and push remaining edi, shedding homing toward 228. Top-level register/const unmangled, no frame/EH change. Confirm size toward 228 ebp=offset-lo cmp before push esi; refute inert 233 or tail reload worsens. */ /* B20R96: const offset parameter (obj 233 vs orig 228 through R95 const cachedLo; const dosed on pp R89/cachedLo R95, register len R90, volatile dest read, but offset param itself always plain mutable). Orig seats offset pair ahead of remaining: push ebx, push ebp/mov ebp,[esp+0x1c] offset-lo/cmp ecx,ebp at 0x40e19d-0x40e1a2, push esi/mov esi,offset-hi, push edi/mov edi,len last, remaining homed [esp+0x10]; obj seats len/remaining in ebp (disp 0x18) and pushes esi before cmp. offset is never reassigned (off copy, compares, tail len+offset reload), so write-once const claimant for the __int64 pair should claim ebp/esi in staggered order and push remaining to edi, shedding homing traffic toward 228. Top-level const unmangled, no frame/EH change. Confirm: size toward 228, ebp=offset-lo cmp before push esi; refute: inert 233 or tail reload/size worsens. */
{
    // Orig: node in ebx, remaining in edi, offset lo/hi in
    // ebp/esi, single modulo call site.  The % operator emits
    // the same __aullrem call but as an intrinsic the compiler
    // does not tail-duplicate it into both node branches
    // (explicit helper call duplicated in R4/R5).
    // Round 8: node declared before remaining and the walk
    // factored into an inline helper returning the node (orig
    // ebx=node, edi=remaining homed, ebp/esi=offset, single
    // modulo call after the join; if/else assignment swapped
    // node/remaining and tail-duplicated the modulo call
    // into both branches, obj 17 long).
    // Round 9: remaining declared first, walk inlined with a
    // goto join (orig ebx=node, edi=remaining homed, single
    // modulo call after the join; R8 inline-helper form
    // rotated node/remaining and duplicated the walk join,
    // obj 17 long).
    // Batch 18: dest copied to a plain local (orig dest
    // homed in the dead len slot [esp+0x1c], remaining in
    // edi homed [esp+0x10], node=ebx, rem=esi; R9 dest
    // param itself homed/updated in its own slot with
    // extra traffic, obj 245 vs orig 228).
    // Batch 18 R2: dest2 aliases len's own slot (orig
    // dest homed/updated in [esp+0x1c] = len slot) and
    // remaining struct-wrapped (orig push ecx local at
    // [esp+0x10], edi=remaining homed there; R1 plain
    // dest2 local got its own slot).
    // Round 4: remaining as a plain register local born
    // first (orig edi=remaining homed [esp+0x10] around
    // the rep-movs memcpy, which itself wants edi; the
    // fr-struct wrap seated it elsewhere with extra home
    // traffic, obj 245 vs orig 228).
    // Round 6: all register hints and the dest2 local
    // dropped -- dest param updated in its own slot,
    // plain remaining/node/rem (orig ebx=node,
    // edi=remaining homed [esp+0x10], dest homed/updated
    // in [esp+0x1c], esi=rem; register remaining + plain
    // dest2 local added a slot and home traffic,
    // obj 246 vs orig 228).
    // Round 7: dest param volatile + register remaining
    // (orig dest homed/updated in its own arg slot
    // [esp+0x1c], reloaded edi at the loop head and
    // stored after the rep-movs; remaining=edi homed in
    // the push-ecx slot [esp+0x10] around the memcpy.
    // Plain dest/remaining kept both in callee-saved
    // seats with extra home traffic, obj 245 vs 228).
    // Round 8: dest plain again, register remaining kept
    // (orig dest homed/updated in its own arg slot
    // [esp+0x1c], reloaded edi at the loop head; volatile
    // dest forced an RMW pair per use, obj 245 vs 228.
    // Plain dest was only tried with plain remaining/dest2
    // locals, never with register remaining).
    // Mangling RAD->PAD (volatile dest dropped).
    // Round 10: register node/rem beside register
    // remaining (orig ebx=node, esi=rem, edi=remaining
    // homed [esp+0x10]; R9 register pos was inert at
    // obj 245 vs orig 228).  Predict seats flip.
    // B19R12: remaining declared BEFORE node (see the
    // hoisted-rem note below; declaration order is the
    // one seating lever untried in the hoisted form --
    // orig edi=remaining homed [esp+0x10], ebx=node,
    // ebp/esi=offset; hoisted obj 224 seats node=eax,
    // remaining=ebx, offset ebp/edi).
    // B20R3: volatile remaining, register dropped
    // (plain node B20R2 inert, obj 224 vs orig
    // 228, need +4; orig remaining=edi homed
    // [esp+0x10] around rep movs). Volatile was
    // tried on dest/rem, never remaining: its
    // home slot + reload/update traffic is the
    // missing +4 and may flip node->ebx.
    // B20R10: remaining plain again in the JOIN-rem
    // form (B20R6 join rem on top of volatile
    // remaining B20R3 + volatile dest2 B20R5 gave
    // obj 236 vs orig 228, __allrem reloc 1 byte
    // early at +0x68).  Orig remaining=edi homed
    // [esp+0x10] around rep movs, reloaded once,
    // sub edi,avail then js on the sub flags and
    // test edi,edi at the bottom -- no reload for
    // either test, and the n ternary reads edi
    // once (cmp edi,edx / mov eax,edi).  Volatile
    // remaining forces a reload per read (ternary
    // twice, both break tests), the +8.  Plain
    // remaining was only tried hoisted (224) or
    // register+join with plain dest2 (B19R11,
    // duplicated 246); plain remaining + volatile
    // dest2 + register node + join rem is untried
    // and should drop the reload traffic toward
    // 228 while dest2 keeps its orig slot traffic.
    // B20R11F: register remaining in hoisted-rem
    // combo (R11 hoist obj 226 vs orig 228, need
    // +2; orig edi=remaining homed [esp+0x10]
    // around rep movs, reloaded at loop bottom,
    // node=ebx, rem=esi, lea ecx pad).  Register
    // remaining was tried pre-hoist/join forms,
    // never with plain rem hoisted + volatile
    // dest2 + register node; hint may claim edi
    // and restore homing bytes.
    /* B20R33: remaining/dest2 init at declaration again
       (obj 233 vs orig 228, +5, __allrem reloc late at
       +0x70). B20R32 init-after-selection is anti-orig:
       orig loads edi=len and eax=dest, homes remaining
       in the push-ecx slot [esp+0x10] and dest in its
       own arg slot [esp+0x1c] BEFORE the selection
       branches. Init-after forces arg reloads + extra
       homing after the walk. Cached-first positive
       selection (R32, orig layout) kept. */
    /* R34W47: cache m_18 lo as the first statement
       (CI diff +0x2: orig 8b542408 8b4a18 = mov
       edx,[esp+8] p; mov ecx,[edx+0x18] m_18, then
       dest; obj 8b44240c 8b5424.. loads dest first
       and p second, m_18 later). Every prior form
       read p->m_18 only inside the selection test,
       after the remaining/dest2 inits, so VC
       scheduled the volatile dest2 load ahead of
       p/m_18. A plain cachedLo local born first
       (ecx seat, as orig cmp ecx,ebp) asks for the
       orig entry load order without touching
       remaining/node/dest2 seats or the walk. */
    /* B20R35: volatile read of m_18 (CI diff +0x2..+0x7:
       orig 8b542408 8b4a18 = mov edx,[esp+8] p; mov
       ecx,[edx+0x18], then dest; obj 8b44240c 8b5424..
       loads dest for the volatile dest2 store first and
       p/m_18 after, despite cachedLo being the first
       statement R34 -- VC hoists the volatile dest2
       access over the plain m_18 load). A volatile m_18
       read cannot be reordered past the later volatile
       dest2 store, forcing orig entry order p, m_18,
       dest; cachedLo stays a plain local so the cmp
       ecx,ebp still uses the register, no reload. */
    /* B20R43: named pp local born first (see selection
       note below; orig edx=p for the whole selection,
       ecx=cachedLo, eax=dest, ebp/esi=offset,
       edi=remaining homed). */
    /* B20R71: R59 early remaining/node decls duplicated later ones and dropped pp/cachedLo still used below; restored pp/cachedLo, remaining/node keep later decls */
    /* B20R91: node declared first, ahead of pp/cachedLo
       (obj 233 vs orig 228 through R90 register len).
       Orig push ecx slot, edx=p, ecx=cachedLo, eax=dest,
       then push ebx=node as the FIRST callee-saved
       claimant, ebp=offset-lo with cmp ecx,ebp, esi=
       offset-hi, edi=len last. Declaration-order doses
       so far only swapped node against remaining (R8/R9,
       B19R12, B20R38-R40); since B20R43 pp is born first
       and node is declared after pp, cachedLo and the
       dest2 alias, so the register-const pp claimant
       outranks node in the allocation queue. Declaring
       the uninitialised register node first (no code,
       first assignment still in the selection) asks VC
       to seat ebx=node ahead of pp, leaving pp/cachedLo
       to caller-saved edx/ecx and ebp/esi/edi to
       offset/remaining in orig staggered order.
       Confirm: size drops toward 228, push ebx first
       callee-saved. Refute: size/diff unchanged
       (declaration order inert across register classes)
       or entry p/cachedLo load order breaks. */
    CNode0040E190 *node; /* B20R160: register dropped from node, plain-form completion (exact 228 byte mismatch, first-diff +0x0; volatile node R159 reverted 232 to 253, plain node only pre-hoist in the 224 era, never in exact-228 context after volatile endHi/endLo/src/cachedLo/n gains R153-R158 and plain avail R157; orig push ecx 0x40e190 single local slot first, edx=p, ecx=cachedLo, eax=dest, staggered pushes, node=ebx through selection, walk, rep movs and tail store 0x40e265). Node is declared first here; removing its hint reseeds first-claimant colouring toward that entry slot allocation. Confirm 228 kept, first-diff past +0x0, push ecx entry; refute size moves off 228 or diff unchanged, restore register. */ /* R159 volatile node REVERTED record: obj 232->253 vs orig 228 */ /* R159: volatile node home continuing R153-R158 volatile endHi/endLo/src/cachedLo/n gains to exact 228 (first-diff +0x0; volatile dosed on remaining/rem/dest/pos/src/n/cachedLo/tail pair, never node). Orig entry push ecx 0x40e190 single local slot first, then edx=p, ecx=cachedLo, eax=dest, staggered pushes, node=ebx through selection/walk/rep movs/tail store; node declared first here, volatile home asks for that entry slot allocation. Confirm 228 kept, first-diff past +0x0, push ecx entry; refute size moves off 228 or diff unchanged. */
    /* B20R118: pp alias eliminated, p used directly in
       selection (obj 233 vs orig 228 thru R117 split tail;
       pp born B20R43 when p was a plain param, register-const
       R81/R89, but p itself became register R113 + const R116,
       so the form now carries TWO register-const claimants for
       one value -- same duplication R108 removed for off/offset.
       Orig has ONE p claimant: mov edx,[esp+8] 0x40e191,
       [edx+0x18]/[edx+0x1c]/[edx+0x20]/[edx+0x4] through the
       selection, p reloaded only at the tail mov eax,[esp+0x14]
       0x40e260. Sole register-const p asks for that single edx
       claim ahead of cachedLo/dest and sheds duplicate-claimant
       homing toward 228. Same values/order/semantics, mangling
       untouched. Confirm: size toward 228, edx=p first,
       cmp ecx,ebp before push esi; refute: inert 233 or p
       reloads appear per selection access/size grows. */
    /* B20R47: register cachedLo (orig ecx=cachedLo
       cmp ecx,ebp, eax=dest; obj seats swapped
       eax/ecx). Short-lived register claimant born
       first, before node/dest2/remaining. */
    /* B20R53: plain cachedLo, register hint dropped (orig mov ecx,[edx+0x18] short-lived cmp ecx,ebp operand, eax=dest next; CI +0x6 obj 42 vs orig 4a = register claimant seats cachedLo in eax, dest in ecx). Plain local in current plain-dest2/volatile-dest-read combo asks ecx for the cmp temp and eax for dest. */
    /* B20R121: volatile cachedLo read dropped, plain
       int-view load (obj 233 vs orig 228 thru R120 dest2
       alias elimination; volatile read added B20R35 when
       p was a plain param with a pp alias and dest plain,
       to stop the dest load hoisting over it. Since then
       dest register R112, p register R113 + const R116,
       pp eliminated R118, volatile dest pin dropped R119,
       dest2 alias eliminated R120 -- sole register-const
       p claimant now orders the entry loads, and this is
       the last pin left. Orig is a plain load: mov
       edx,[esp+8] p / mov ecx,[edx+0x18] cachedLo / mov
       eax,[esp+0xc] dest, cmp ecx,ebp between staggered
       pushes. Dropping the pin lets VC7.1 schedule that
       entry freely and shed pinned-load traffic toward
       228. Confirm: size toward 228, edx=p/ecx=cachedLo/
       eax=dest entry kept; refute: inert 233 or dest load
       hoists ahead of cachedLo (seats swap), then restore
       the volatile read. Same value/compares/semantics,
       mangling untouched. */
    const volatile long cachedLo = *(int *)&p->m_18; /* R156: volatile cachedLo home continuing R153-R155 volatile endHi/endLo/src gains (224 vs orig 228; volatile read of m_18 only R35, dropped R121, volatile home never). Orig mov ecx,[edx+0x18] 0x40e195, cmp ecx,ebp 0x40e1a2 between staggered pushes, hi reload mov eax,[edx+0x1c] 0x40e1b8 -- CSE-free slot/reload shape. Confirm=size toward 228, cachedLo home store+reload before cmp ecx,ebp, staggered prologue kept; refute=inert 224 or overshoot >228/entry reseat. Semantics identical, mangling unchanged. */ /* B20R127: long-typed cachedLo (obj 233 vs orig 228; long never in unit, cachedLo const int R95, pragma sgxya R126 inert). Orig ecx=cachedLo mov ecx,[edx+0x18], cmp ecx,ebp in prologue. Confirm size toward 228 orig prologue; refute inert 233. */ /* B20R95: const write-once cachedLo (obj 233 vs orig 228 through R93; register cachedLo B20R47 seated it in eax, plain B20R53 restored, volatile read kept, but const never dosed on this local). Orig mov ecx,[edx+0x18] / mov eax,dest / cmp ecx,ebp: cachedLo is a single-assignment short-lived cmp operand in ecx while dest takes eax. Const claimant flag may pin that ecx seat/entry order without a register hint. Same volatile read, value and compares. Confirm: size toward 228, ecx=cachedLo/eax=dest; refute: inert or seats swap again. */
    /* B20R37: plain remaining, register hint dropped.
       Orig prologue: mov ecx,[edx+0x18] cachedLo,
       mov eax,[esp+0xc] dest, push ebx/ebp,
       mov ebp,[esp+0x1c] offset-lo, cmp ecx,ebp,
       push esi, mov esi,offset-hi, push edi,
       mov edi,[esp+0x20] len, dest homed [esp+0x1c],
       remaining homed in push-ecx slot [esp+0x10] --
       remaining is edi homed around rep movs, never
       ebp-seated. CI obj instead loads cachedLo into
       eax / dest into ecx (+0x6/+0x9), ebp from disp
       0x18 = len (+0x11), and pushes esi before the
       cmp (+0x12): the register remaining claimant
       (declared first) takes ebp, evicting offset-lo
       and delaying the cmp past push esi. Plain
       remaining was tried in older duplicated-call
       combos, never with volatile cachedLo read +
       volatile dest2 + remaining assigned after dest2
       (R35/R36); dropping the hint should home
       remaining in [esp+0x10] with edi reloads as
       orig and free ebp for offset-lo/cmp order. */
    /* B20R38: remaining declaration moved below node (see there) */
    // B20R2: plain node, register hint dropped
    // (obj 224 vs orig 228, need +4; seats
    // node=eax/remaining=ebx/offset ebp+edi, mov
    // edi,edi pad; orig node=ebx, remaining=edi
    // homed [esp+0x10], offset ebp/esi, lea ecx
    // pad). Register node was added pre-hoist
    // (R10) and kept through every hoisted form;
    // with register remaining declared first, a
    // plain node is the untried claimant order
    // for the ebx/edi seat flip + homing bytes.
    // B20R4: register node with volatile
    // remaining (volatile remaining B20R3;
    // plain node B20R2 inert at 224 vs orig
    // 228). Register node was only tried with
    // plain/register remaining pre-hoist; with
    // volatile remaining homing in its slot,
    // node may claim ebx as orig.
    /* B20R51: plain dest2 local born second, after cachedLo (CI +0x6 obj 42 vs orig 4a: cachedLo in eax, dest load gone after R50 dropped dest2; orig mov ecx,[edx+0x18] then mov eax,[esp+0xc] dest, dest homed back into its arg slot [esp+0x1c], reloaded edi at loop head). Plain (not volatile R5-R49) dest2 in current register-cachedLo/off combo asks eax=dest competing load so cachedLo takes ecx, and slot homing/update as orig. */
    /* B20R52: volatile dest read, plain dest2 (orig mov ecx,[edx+0x18] then mov eax,[esp+0xc] dest; CI seats swapped eax/ecx, plain dest load hoists over volatile cachedLo read). Volatile dest read pins order after cachedLo; plain dest2 keeps slot homing. */
    /* B20R119: volatile dest self-assign dropped
       (obj 233 vs orig 228 thru R118 pp elimination;
       pin added B20R52 when p was a plain param with
       a pp alias and dest plain, to stop the dest
       load hoisting over the volatile cachedLo read.
       Since then dest became register R112, p
       register R113 + const R116, pp eliminated R118
       -- sole register-const p claimant now orders
       the entry loads, and the pin instead forces a
       dest slot load+store pair pinned here, before
       remaining/selection. Orig homes dest late:
       mov eax,[esp+0xc] dest after ecx=cachedLo,
       staggered pushes ebx/ebp/esi/edi with
       cmp ecx,ebp interleaved, mov [esp+0x1c],eax
       only after mov edi,len 0x40e1aa-1b2, then
       remaining homed [esp+0x10]. Dropping the pin
       lets VC7.1 schedule dest homing at that late
       point and shed the early RMW traffic toward
       228; dest2 alias slot traffic in the copy
       loop unchanged. Confirm: size toward 228,
       edx=p/ecx=cachedLo/eax=dest entry, dest store
       after edi=len; refute: inert 233 or dest load
       hoists ahead of cachedLo again (seats swap),
       then restore the pin. Same values/semantics,
       mangling untouched. */
    /* B20R120: dest2 reference alias eliminated, dest
       param used directly (obj 233 vs orig 228 thru
       R119 pin drop; dest2 alias dates from when dest
       was a plain param, but dest became register
       R112, p register-const R113/R116, pp alias
       eliminated R118 -- the form now carries TWO
       claimants for one value, register dest plus a
       reference alias forcing slot RMW at every use,
       the same duplication R108/R118 removed for
       off/pp. Orig has ONE dest claimant: mov
       eax,[esp+0xc] after ecx=cachedLo, homed back
       into its own arg slot [esp+0x1c] 0x40e1ae after
       edi=len, reloaded edi at the copy head
       0x40e20f, loaded ecx/add eax(n)/stored after
       rep movs 0x40e227-33. With ebx=node, ebp/esi=
       offset, edi=remaining there is no callee-saved
       seat for dest, so a sole register dest mutated
       directly should home in its arg slot exactly
       so, shedding the alias RMW traffic toward 228.
       R50 dropped dest2 only with plain dest + pp +
       off copy present; register dest without the
       alias is untried. Same values/order/semantics,
       mangling untouched. Confirm: size toward 228,
       eax=dest entry, dest store after edi=len;
       refute: inert 233 or dest claims a callee-saved
       seat/size grows, then restore the alias. */
    /* B20R91: node declaration moved to function top (see there) */
    /* B20R39: register remaining, declared after node.
       Orig push order ebx(node), ebp(offset-lo, cmp
       ecx,ebp), esi(offset-hi), edi(len->remaining,
       homed [esp+0x10]); CI obj instead seats plain
       remaining in ebp (ebp load disp 0x18 = len slot
       at +0x11 vs orig 0x1c offset-lo) and pushes esi
       before the cmp (+0x12), with cachedLo/dest
       swapped eax/ecx. Register remaining was only
       tried declared BEFORE node (took ebp, R37) and
       plain-after-node was inert (R38); register +
       after-node is the untried claimant order asking
       node=ebx first, remaining=edi last, freeing
       ebp/esi for offset and restoring cmp-before-
       push-esi scheduling. */
    /* B20R40: remaining declared+initialised after rem, below */
    // B19R1: remaining plain, register hint dropped
    // (orig edi=remaining homed in the push-ecx slot
    // [esp+0x10], reloaded at the loop bottom around
    // the rep-movs edi dest; register remaining was
    // only tried pre-hoist at obj 245, and with the
    // hoisted plain rem/plain n it still costs +3 --
    // a plain local homes/reloads in that slot).
    // Predict -3 toward orig 228.
    // B19R4: register remaining restored in the
    // hoisted-rem form below (plain remaining was
    // only isolated pre-hoist / with the unsigned
    // helper at obj 231; orig edi=remaining homed
    // [esp+0x10] around the rep-movs, node=ebx --
    // register hint may flip the seats and drop the
    // lea esp pads).  Predict -3 toward orig 228.
    // B19R10: register remaining in the R8 combo below
    // (R9 offLo/offHi register locals regressed obj
    // 224 -> 265 vs orig 228, reverted next; R8 seats
    // node=eax/remaining=ebx/offset ebp+edi/rem=esi
    // through the walk, mov edi,edi pad; orig node=ebx,
    // remaining=edi homed [esp+0x10], offset ebp/esi,
    // rem=esi only after the join modulo, lea ecx pad).
    // Register remaining was only tried pre-R8-combo
    // (inert at 231 hoisted); with dest2 plain local +
    // hoisted rem + plain avail it may claim edi and
    // rotate node->ebx, freeing esi for offset-hi.
    // Predict -41 back to ~224, possibly -45 to 228.
    // (remaining declaration moved above node in B19R12.)
    // Batch 18 R3: dest2 aliases dest's own slot (orig
    // dest homed/updated in [esp+0x1c] = dest slot,
    // len reloaded at tail for offset+len; R2 aliasing
    // len destroyed len, forcing a spill, obj +18).
    // Round 5: dest2 a plain local, not a reference alias
    // of the dest slot (orig dest homed/updated in its
    // slot and reloaded into edi at the loop head; the
    // reference forced a slot reload+store pair around
    // every use, obj 245 vs orig 228).
    // Round 12: rem modulo hoisted above the node
    // selection (orig single __aullrem call site after the
    // join at 0x40e1ed; every join-after-selection form
    // tail-duplicated the call into both node branches,
    // obj 245 vs orig 228 -- the duplicated push/push/
    // push/push/call/mov sequence is the +17).  A single
    // call site before the branch cannot duplicate.
    // Predict -17 toward orig.
    // B18R13: rem plain, hoist position kept (orig
    // ebp/esi=offset lo/hi through the walk, esi=rem only
    // after the join modulo; R12 register rem hoisted was
    // obj 231 vs orig 228 -- rem live through the walk in
    // esi evicts offset-hi to a slot cmp).  Plain rem
    // homes and reloads at the copy loop, freeing esi
    // for offset-hi.  Predict -3 toward orig.
    // B19R2: explicit Helper004A0DC0 stdcall (orig call
    // 0x4a0dc0 push 0/0x3fc/esi/ebp, no add esp; % intrinsic
    // emits __aullrem 0x4a0f20 relocation mismatch, obj 231
    // vs orig 228 -- explicit call was only tried duplicated
    // in both branches pre-hoist, now single hoisted site).
    // B19R3: rem back at the join, SIGNED % intrinsic
    // (0x4a0dc0 is __allrem per lib_matched.csv, not
    // __aullrem -- the unsigned cast was the reloc
    // mismatch; B19R2 hoisted obj: node=eax, remaining=ebx,
    // two 7-byte lea esp pads, obj 231 vs orig 228; orig
    // node=ebx, remaining=edi homed, offset ebp/esi,
    // modulo once after the join, one 3-byte lea ecx pad).
    // The % intrinsic is not tail-duplicated into the
    // cached-node branch (explicit call was).  Predict
    // seats flip and -3 toward orig 228.
    // B19R4: signed % hoisted ABOVE the node
    // selection (B19R3 signed % at the join regressed
    // 231->245 vs orig 228: the intrinsic tail-
    // duplicated into both node branches after all;
    // B19R2/B18R13 hoisted form was 231 with only the
    // unsigned-helper reloc wrong).  Hoist + signed
    // intrinsic is the untried combination: single
    // __allrem call site, correct relocation.
    // Predict -14 back to ~231, register remaining
    // above for the last -3.
    // B19R5: rem a VOLATILE local, remaining plain
    // (B19R4 register remaining inert obj 231 vs orig
    // 228: hoisted plain rem claims esi through the
    // walk, node=eax/remaining=ebx, two 7-byte lea esp
    // pads in the copy loop; orig node=ebx,
    // remaining=edi homed, rem=esi only after the join
    // modulo, one 3-byte lea ecx pad).  A volatile rem
    // homes in its slot during the walk and reloads at
    // the copy loop, freeing esi for offset-hi and
    // letting node/remaining take ebx/edi; plain
    // remaining homes/reloads around rep movs as orig.
    // Predict seats flip, pads drop, -3 toward 228.
    // B19R6: rem plain again (volatile rem B19R5
    // regressed 231->238; the seat flip is now asked
    // of the volatile dest param above instead).
    // B19R7: structured if/else node selection with
    // the modulo back at the JOIN and a for(;;) copy
    // loop below (R6 hoisted rem + volatile dest obj
    // 233 vs orig 228: modulo call at entry, offset
    // lo=ebx/hi=ebp, walk pos lo=ecx/hi=eax with
    // jmp+lea pad, lea esp pad in copy loop; orig
    // selection first -- p=edx, offset ebp/esi,
    // node=ebx, remaining=edi homed, dest homed in
    // its slot -- then ONE __allrem call at the join
    // 0x40e1ed, rem=esi, lea ecx pad).  Join modulo
    // only tail-duplicated (+17) in the goto-loop
    // form; with structured selection + for(;;)
    // copy loop the join is a loop preheader, which
    // should block duplication and seat offset
    // ebp/esi through the walk.  Predict -5 to 228.
    // B20R5: volatile dest2 LOCAL (volatile dest
    // param forced RMW pair, plain dest2 obj 224
    // vs orig 228). Orig dest homed/updated in
    // [esp+0x1c], reloaded edi at loop head,
    // stored after rep movs; a volatile local
    // homes/reloads exactly so, freeing edi for
    // remaining and node->ebx, +4 homing bytes.
    /* B20R41: dest read through a volatile cast at
       dest2 init. CI diff +0x2/+0x4/+0x6/+0x7: orig
       8b542408 8b4a18 8b44240c = mov edx,[esp+8] p;
       mov ecx,[edx+0x18] m_18; mov eax,[esp+0xc] dest,
       but obj 8b4c240c 8b5424.. loads dest into ecx
       FIRST, then p into edx (cachedLo/dest seats
       swapped eax/ecx). The plain dest param load
       feeding the volatile dest2 store is hoisted
       above the volatile cachedLo read (R35) despite
       statement order, since only the store is
       volatile. Making the dest load itself volatile
       puts two volatile reads in program order --
       cachedLo first, dest second -- which VC cannot
       reorder, asking for orig p/m_18/dest entry order
       and ecx=cachedLo / eax=dest seats. Volatile dest
       PARAM was tried pre-hoist (RAD, RMW per use);
       a one-shot volatile cast read at init, param
       type/mangling unchanged, is untried. */
    /* B20R50: dest2 local dropped; dest param mutated directly (see memcpy below). */
    /* B20R44: plain remaining born before the selection,
       right after dest2 (CI +0x4: obj loads offset-hi
       into edx first, 8b542418, then pushes ebx/ebp/esi
       upfront; orig loads p/m_18/dest, pushes ebx, ebp=
       offset-lo, cmp ecx,ebp, pushes esi=offset-hi, edi=
       len, homes dest [esp+0x1c] and remaining [esp+0x10]
       before the jnz). R43 pp was inert (same diff as
       pre-R42) and R40 remaining-after-rem makes remaining
       dead through the selection/walk, freeing a seat so
       offset-hi hoists to entry. Orig remaining is live
       and homed before the branch; plain (not register:
       register remaining took ebp in R37/R39) born here
       asks node=ebx/offLo=ebp/offHi=esi/remaining=edi
       staggered prologue. Later declaration removed. */
    /* B20R45: whole register __int64 off copy born
       before remaining (orig ebp/esi=offset claimed
       before edi=remaining; CI ebp=len, push esi
       before cmp, cachedLo/dest seats swapped). */
    /* B20R46: offset split into register offLo/offHi
       born before remaining (R45 whole register
       __int64 off inert: CI +0x6/+0x9 cachedLo/dest
       seats swapped eax/ecx, +0x11 ebp disp 0x18=len,
       +0x12 push esi before cmp; orig ecx=cachedLo,
       eax=dest, ebp=offset-lo cmp ecx,ebp, then push
       esi=offset-hi, edi=len). Whole-__int64 copy
       coalesces with the param and claims no seats,
       so remaining takes ebp. Two register int
       claimants mirror orig ebp/esi dword seats and
       push remaining to edi, last pushed. */
    /* B20R47: R46 register offLo/offHi split reverted
       (obj 244 vs orig 228, __allrem reloc +0x7b vs
       orig +0x66; plain-cast form was 228 at R43,
       and split offLo/offHi already regressed
       224->265 at B19R9 via sar/frame/duplicated
       joins). Orig ebp/esi load offset dwords
       directly from arg slots, sole local slot is
       push ecx. Back to whole register __int64 off. */
    /* R108: off copy eliminated, offset param used directly everywhere (obj 233 vs orig 228 thru R107 n-form; register __int64 off copy since B20R45, but offset itself only became register const param at R96/R97, so the current form carries TWO register claimants for one value -- param + copy -- while orig loads the offset pair once from its arg slots into ebp/esi 0x40e19e/0x40e1a5, uses ebp/esi for cmp ecx,ebp, hi cmp, or ecx,esi, walk cmp and the __allrem pushes, then reloads offset from the arg slots at the tail 0x40e250/257). Sole register-const param claimant, live selection->walk->modulo, asks for that single ebp/esi claim ahead of edi=len/remaining and sheds the copy-coalescing homing behind the +5. Confirm: size toward 228, ebp=offset-lo/cmp before push esi; refute: inert 233 or arg-slot reloads appear in selection/walk. Same values/order/semantics. */
    /* B20R52: volatile remaining + plain newRem cache (orig edi=len homed push-ecx slot [esp+0x10], reloaded edi after rep movs, sub edi,edx stored back, js/test on same edi; CI ebp=len disp 0x18 at +0x11 and push esi before cmp at +0x12 = remaining claims ebp). Volatile remaining forces slot homing freeing ebp/esi for offset; cached curRem/newRem reads below avoid per-read reloads that regressed volatile remaining alone. */
    long remaining = len; /* B20R161: register dropped from remaining, plain-form completion (exact 228 byte mismatch, first-diff +0x0; register remaining since R123, plain remaining only pre-R123 in older skeletons, never in exact-228 context after volatile endHi/endLo/src/cachedLo/n gains R153-R158, plain avail R157 and plain node R160; orig edi=len homed in push-ecx slot mov [esp+0x10],edi 0x40e1b2, reloaded mov edi,[esp+0x10] 0x40e22b after rep movs, sub edi,edx 0x40e231 stored back mov [esp+0x10],edi 0x40e237, js and test edi,edi on that same edi). Dropping the hint reseeds claimant colouring toward that homed-edi allocation, mirroring plain avail and plain node. Confirm 228 kept, first-diff past +0x0, push ecx entry; refute size moves off 228 or diff unchanged, restore register. */ /* R134: long-typed remaining (obj 233 vs orig 228 thru R133 offset-or; register remaining R123, const len R122, long cachedLo R127, remaining int in every form). Orig remaining=edi homed [esp+0x10], cmp edi,edx/mov eax,edi n-select, sub edi,edx avail with js/test on same edi -- a distinct long claimant vs int avail/rem may pin edi homing and shed +5 traffic toward 228 staggered prologue. Same 32-bit values/tests/order, mangling unchanged. Confirm size toward 228; refute inert 233/reseat. */ /* B20R123: register remaining on current base (obj 233 vs orig 228 thru R122 const len; register remaining refuted R37/R39 when it claimed ebp and evicted offset-lo, but offset is now register-const param R96/R97 claiming ebp/esi, p/dest register R112/R113, pp/dest2 aliases eliminated R118/R120, len const R122 -- remaining is the sole unhinted long-lived claimant). Orig remaining=edi, homed [esp+0x10] around rep movs, reloaded edi, sub edi,edx. With ebp/esi taken by offset, the hint should seat remaining in edi and shed homing toward 228. Confirm: size toward 228, edi=remaining, cmp ecx,ebp before push esi; refute: inert 233 or remaining claims ebp again. Same value/order/semantics, mangling unchanged. */
    /* B20R16: volatile rem in the current flattened-
       selection/do-while combo (obj 223 vs orig 228,
       need +5; plain rem homes in esi through the walk
       and copy loop, dropping orig rem slot traffic and
       lea ecx pad). Volatile rem was only tried pre-
       flatten (B19R5, +7 in that combo) and volatile
       remaining/dest2 since; here its home slot plus
       reloads at avail/memcpy-src and the rem=0 store
       should restore ~+5 toward 228 without touching
       node/remaining seats. */
    // B19R12: rem modulo hoisted back above the node
    // selection (R11 join modulo tail-duplicated the
    // __allrem call into both selection branches again,
    // obj 246 vs orig 228, seats node=ebp/remaining=ebx/
    // offset edi/esi; hoisted R10 form obj 224 single
    // call site, node=eax/remaining=ebx/offset ebp/edi,
    // mov edi,edi pad vs orig lea ecx pad).  Combined
    // with remaining-before-node declaration order
    // above -- untried in the hoisted form -- to flip
    // remaining->edi / node->ebx / offset-hi->esi and
    // restore the +4 (homing + lea pad) toward orig 228.
    // B19R11: rem modulo moved from hoisted-entry to the
    // join after node selection (orig selection first --
    // edx=p, ecx=p->m_18, ebp/esi=offset, edi=remaining
    // homed, node=ebx -- then ONE __allrem call at the
    // join +0x5d, rem=esi, lea ecx,[ecx] pad; R10 hoisted
    // form obj 224 vs orig 228: modulo call at entry,
    // node=eax, remaining=ebx, offset ebp/edi, mov
    // edi,edi pad). Join modulo tail-duplicated in R3
    // (goto form) and was paired with volatile dest in
    // R7; with the current combo (register node +
    // register remaining + plain dest2/avail + for(;;)
    // copy loop) it is untried -- rem not live through
    // the walk should free esi for offset-hi and seat
    // node=ebx/remaining=edi. Predict +4 to 228 if the
    // call stays single-site; +14 duplication is the
    // known failure mode.
    // B19R10: R9 offLo/offHi register locals REVERTED
    // (obj 224 -> 265 vs orig 228: sar sign-extend +
    // extra frame slots + duplicated walk joins).
    // Back to R8 whole-__int64 selection (obj 224);
    // register remaining above is the one new lever.
    // B20R10F: block layout -- selection wrapped in
    // a for(;;) break block (B20R10 plain remaining
    // in the join-rem form obj 246 vs orig 228:
    // the __allrem join block tail-duplicated into
    // both selection branches, +18; orig cached
    // branch jmps to ONE __allrem at the join
    // 0x40e1ed, walk falls through).  Plain if/else
    // and goto joins both duplicated in every
    // combo; making the join a loop-exit block is
    // the untried layout -- break jumps to the
    // exit should not tail-duplicate, walk break
    // optimises to fallthrough.  Predict -18 to
    // orig 228.
    for (;;) {
    /* B20R12: selection flattened, else dropped
       (obj 226 vs orig 228, need +2; orig cached
       branch jmps to the join and the walk falls
       through -- every prior form kept if/else or
       goto selection, whose block placement inverts
       that layout and loses the lea ecx pad/homing
       bytes.  Register/volatile/hoist axes all
       tried; else-vs-fallthrough layout untried). */
    /* B20R26: De Morgan selection polarity -- walk
       as the then-branch, cached node in else.
       Obj 229 vs orig 228 and the __allrem reloc
       sits at +0x64 vs orig join call +0x5d, so
       the selection/walk prefix is ~7 bytes long.
       Every prior form tested the cached case
       positive (if/else, goto, flattened if+break
       in the for(;;) block B20R12), making the
       cached arm the fallthrough; orig has the
       cached branch jmp to the join with the walk
       falling through.  Negating to
       m_18 != offset || !offset puts the walk in
       the fallthrough then-arm and the cached
       load in the else arm that jmps to the join,
       dropping the inner break/jmp bytes before
       the modulo.  Register/volatile/hoist/loop
       axes untouched; semantics identical. */
    /* B20R29: m_18 selection compare split hi-first
       through an int* view of the __int64 field.
       CI diff at +0x11: orig disp 0x1c then
       3b cd (cmp ecx,ebp) then 56 (push esi);
       obj disp 0x18 then 56 then 8b 74 (push esi;
       mov esi,[esp+..]) -- orig performs the
       cached-offset hi-dword compare before esi
       is pushed/seated, obj seats esi first and
       compares later. Whole-__int64 compare was
       kept through every dose (offLo/offHi were
       register locals, B19R9/R10, never a field
       split). Writing hi-then-lo as two int
       accesses forces the hi cmp scheduling and
       the orig arg-slot disp; tail whole-__int64
       store untouched. Same semantics. */
    /* B20R30: m_18 split compare LO-first (R29
       hi-first broke the prologue: CI diff now at
       +0x2, orig 53 8b542408 8b4a18 = push ebx;
       mov edx,[esp+8] p; mov ecx,[edx+0x18] m_18
       lo, obj seats dest/len first). Orig loads
       p and m_18-lo first and cmps ecx,ebp (lo)
       before push esi; whole-__int64 compare
       matched the prologue but scheduled that cmp
       late (+0x11 diff pre-R29), hi-first split
       fixed scheduling at the cost of the entry
       loads. Lo-first int-view split is untried:
       forces the orig entry p/m_18-lo loads and
       the early lo cmp, hi dword second. Same
       semantics (either dword differs). */
    /* B20R31: plain-field split compare (see struct). */
    /* B20R32: cached-first positive selection: orig jnz/jnz/jz to walk at 0x40e1ca, cached load fallthrough 0x40e1c5 then jmp join, walk else falls through to join. */
    /* B20R42: offset lo/hi read through volatile
       casts at the selection compares. CI diff
       +0x4..+0x7: orig 08 8b 4a 18 (mov edx,[esp+8]
       p; mov ecx,[edx+0x18] cachedLo, dest next,
       offset-lo into ebp only after push ebx/ebp,
       cmp ecx,ebp, offset-hi into esi after push
       esi), obj 18 53 55 56 = mov edx,[esp+0x18]
       (offset-hi hoisted to the very first load,
       ahead of the volatile cachedLo/dest reads
       R35/R41) then push ebx/ebp/esi upfront.
       The plain (int)offset / (offset>>32) param
       loads are freely hoistable; volatile dword
       reads of the offset slot cannot move ahead
       of the earlier volatile cachedLo read and
       dest2 store, pinning the lo load to the
       cmp ecx,ebp point and the hi load to the
       m_1c compare as orig. Volatile was tried on
       m_18/dest/dest2/rem/remaining/avail, never
       on the offset param reads. Same compares. */
    /* B20R43: plain offset casts restored (R42 volatile
       offset reads regressed obj 228 -> 244: cmp against
       the offset slot plus edi/esi reloads in both
       selection branches, __allrem reloc at +0x73 vs
       orig join call +0x66) and selection loads through
       pp (orig edx=p, [edx+0x1c]/[edx+0x20]/[edx+0x4]). */
    /* B20R76: hi-dword compare via int views, no __int64
       shifts (obj 277 vs orig 228; CI shows an __allshr
       reloc in obj -- VC7.1 does not fold (x >> 32) of the
       register/memory __int64 pair here, it calls __allshr
       twice, ~+49 with knock-on register pressure. Orig
       has no such call: cmp ecx,ebp (lo), jnz walk, then
       mov eax,[edx+0x1c] / cmp eax,esi (hi, esi = offset
       hi loaded in the prologue), jnz walk, or ecx,esi /
       jz walk. Int-view hi loads mirror that exactly:
       ((int *)&p->m_18)[1] is [edx+0x1c], short-circuited
       behind the lo test as orig, and ((int *)&offset)[1]
       is the offset-hi arg slot, asking for the prologue
       esi load. cachedLo entry-order dose and the walk/
       copy loop are untouched. Confirm: obj drops toward
       228 and the __allshr reloc disappears; refute: size
       stays >>228 (then &offset forced a frame/home slot
       and whole-__int64 equality is the fallback). */
    /* B20R88: hi compare + zero test via register off pair
       (orig mov eax,[edx+0x1c] / cmp eax,esi, then mov
       ecx,ebp / or ecx,esi / jz walk -- hi and the or both
       read esi/ebp registers, never the offset arg slot.
       R76 int-view hi killed the __allshr shift form but
       spells both hi reads as ((int *)&offset)[1] memory
       operands; whole-__int64 equality behind the cachedLo
       lo pre-test asks VC to CSE the proven lo cmp and emit
       only cmp eax,esi for hi, and plain off asks for the
       mov ecx,ebp / or ecx,esi pair, no __allshr. Whole
       compare alone was pre-R29/R55 without the cachedLo
       pre-test; this combination is untried. Same semantics. */
    /* B20R128: hi-dword int-view compare replacing the
       whole-int64 equality (obj 233 vs orig 228 thru R127
       long cachedLo; hi int-view last tried R76/R88 when
       p was a plain param with pp/off copies and no
       register params -- since then p/dest/len/offset all
       register R112/R113/R90/R97, pp/dest2 eliminated
       R118/R120, pragma sgxya R126). Orig selection is
       exactly two dword compares: cmp ecx,ebp lo
       0x40e1a2, jnz walk, mov eax,[edx+0x1c] / cmp
       eax,esi hi 0x40e1b8-bb, jnz walk, mov ecx,ebp /
       or ecx,esi / jz walk -- the lo dword of m_18 is
       never reloaded. The whole-int64 form asks VC7.1
       to CSE the cachedLo pre-test against a fresh
       m_18 lo load; if that CSE fails the extra lo
       load+cmp is the +5 excess. Spelling hi-only via
       int views of m_18 and offset removes the lo
       reload by construction; offset hi already sits
       in esi from the register-const param, zero test
       kept whole for the or ecx,esi pair. Same values,
       order, short-circuit and semantics, mangling
       untouched. Confirm: size toward 228, single lo
       cmp ecx,ebp before push esi, hi cmp eax,esi, no
       m_18 lo reload; refute: inert 233, address-taken
       offset forces a home/frame or size grows, then
       restore whole-int64 equality. */
    __int64 pos; /* R165: pos declared before selection branch, init stays in else below (else-local decl in every dose; orig pos eax/ecx xor pair 0x40e1cd walk branch only, no slot, obj exact 228 first-diff +0x0). Confirm 228 kept, first-diff past +0x0, push ecx entry; refute size off 228 or inert. Cached branch never reads pos, semantics identical. */
    if (cachedLo == (int)offset &&
        ((int *)&p->m_18)[1] == ((int *)&offset)[1] &&
        (((int)offset | ((int *)&offset)[1]) != 0)) {
        node = p->m_20;
    } else {
    pos = 0; /* B20R115: register hint dropped on pos (obj 233 vs orig 228 thru R114 optimize-sg; R104 tail assign-in-cond, R105/R107 n-forms, R106 guarded do-while walk, R108 off-copy elim, R109 register avail, R110 const src, R111 optimize-s, R112 register dest, R113 register p, R114 sg). Orig pos is a pure caller-saved pair: xor eax,eax/xor ecx,ecx 0x40e1cd-cf after mov ebx,[edx+4], add eax,0x3fc/adc ecx,0, cmp ecx,esi/cmp eax,ebp 0x40e1dd-e3, never homed, dead at the join. Current form carries TWO register __int64 claimants (pos + register-const offset param R97) competing for the ebp/esi pair orig gives offset alone, on top of register node/pp/rem/avail/src and register p/dest/len params; register pos was inert back at R9 in a far smaller claimant set and has never been dropped in the current set. Plain pos asks VC7.1 to seat it eax/ecx as orig and leave ebp/esi to offset in the staggered prologue, shedding homing toward 228. Same type/value/order/semantics, mangling untouched. Confirm: size toward 228, xor eax/ecx pos after node load, cmp ecx,ebp before push esi; refute: inert 233 or walk reseat/size grows. */
    /* R85: walk as for-loop, advance in loop header (R84 was tail endPos store-order; walk while+manual advance since early rounds). Orig walk: test ebx,ebx/jz join, add eax,0x3fc/adc ecx,0, cmp ecx,esi jg/jl, cmp eax,ebp ja join, mov ebx,[ebx], test ebx,ebx/jnz add -- node advance+test is the loop back-edge, pos compare breaks before advancing. For-header advance spells that back-edge directly instead of a body-tail advance the scheduler can hoist. Same values/order/exit. */
    node = p->m_4;
    if (node) do { /* B20R106: guarded do-while walk with assignment-in-condition advance (obj 233 vs orig 228 thru R105 n-form; walk was while+manual-advance early, for-header since R85, guarded do-while never). Orig walk is exactly this shape: mov ebx,[edx+4]/test ebx,ebx/jz join 0x40e1ca-d3, add eax,0x3fc/adc ecx,0, cmp ecx,esi jg/jl, cmp eax,ebp ja join, mov ebx,[ebx]/test ebx,ebx/jnz add 0x40e1e7-eb -- one entry guard, advance+test fused at the back-edge, no loop-head re-test node. The for form keeps a head-test claimant that may rotate node ebx against the offset pair; spelling the guard+back-edge renumbers node at both seams. Same values/order/exits (pos>off break leaves node unadvanced, null node exits). Confirm: size toward 228, test ebx/jz guard and mov ebx,[ebx]/test/jnz back-edge; refute: inert 233 or reseat/size grows. */
        pos += 0x3fc;
        if (pos > offset) { /* B20R47: direct __int64 compare */
            break;
        }
    } while ((node = node->m_0) != 0);
    }
    break;
    }
    // B20R6: rem modulo at the JOIN, orig order
    // (selection/walk first with ebp/esi=offset,
    // then ONE __allrem at 0x40e1ed, rem born in
    // esi as offset-hi dies, lea ecx pad; hoisted
    // rem obj 230 vs orig 228 keeps rem live
    // through the walk in esi, evicting offset-hi
    // to edi and swapping pos lo/hi to ecx/eax).
    // Join modulo tail-duplicated (+17) in every
    // earlier form, but never with the current
    // volatile remaining + volatile dest2 +
    // register node combo (B20R3-R5), whose
    // volatile slot traffic may block duplication
    // and seat remaining=edi homed [esp+0x10].
    // B19R7: for(;;) copy loop, orig bottom test order
    // (js tail on remaining<0, node=node->m_0, jz tail,
    // jg loop head on remaining>0) via breaks.
    /* B20R14: do-while positive bottom condition
       (obj 226 vs orig 228, need +2). Every prior
       form used for(;;)+breaks, whose negative
       break tests invert orig's jz-tail/jg-head
       pair; a do-while(node && remaining>0) tail
       asks for the orig positive jg back-edge and
       separate node test. Register/volatile/hoist/
       selection-layout axes all tried; copy-loop
       condition polarity untried. The remaining<0
       break stays before node advance, preserving
       the stored-node semantics. */
    /* B20R17: plain rem born at the JOIN, after
       the for(;;) break-block selection (obj 253
       vs orig 228, +25; __allrem reloc already at
       +0x29 vs orig join call 0x40e1ed). Volatile
       hoisted rem B20R16 overshot hugely in this
       flattened-selection/do-while combo; plain
       join rem only ever duplicated in the old
       if/else and goto layouts (B19R3/R11), and
       join rem in the volatile-remaining combo
       (B20R6). The break-block exit is a loop-exit
       join that should keep ONE __allrem site at
       the orig position, rem not live through the
       walk (esi free for offset-hi, then rem=esi),
       and plain type drops the volatile reload
       traffic in avail/memcpy-src/rem=0. */
    /* B20R21: register rem born at the JOIN (obj 225
       vs orig 228, need +3; register rem was only tried
       hoisted above the selection pre-flatten, where it
       claimed esi through the walk and evicted offset-
       hi; plain join rem B20R17 in the current break-
       block/do-while/volatile-avail combo homes rem
       and drops orig rem=esi scheduling plus the lea
       ecx pad). Born after the walk, a register rem
       claimant (after register remaining/node) can
       take esi as offset-hi dies, restoring orig seat
       and pad bytes without volatile reload traffic. */
    /* B20R48: modulo on register off copy, not offset param (orig pushes esi/ebp offset regs as __allrem args at join; param read lets off die after walk, remaining claims ebp=len +0x11, cmp delayed past push esi +0x12, cachedLo/dest eax/ecx swapped). Extending off live range to modulo claims ebp/esi, pushes remaining to edi. */
    register long rem; rem = (long)(offset % 0x3fc); /* R167: __allrem result stored to named rem after declaration, decl-init in every dose (exact 228 first-diff +0x0); confirm 228 kept, first-diff past +0x0, push ecx entry; refute inert exact 228 or size moves. */ /* R146: long rem (obj 227 vs orig 228; orig rem born mov esi,eax after __allrem 0x40e1f6, lea ecx,[ecx] pad 0x40e1fd, avail sub edx,esi, src lea esi,[esi+ebx+4] 0x40e21a, reset mov esi,0; long dosed on cachedLo R127/remaining R134/n R136, never rem). Confirm 228 lea pad at loop head; refute inert 227/reseat, restore int. */
    /* B20R40: register remaining born last, after node/rem
       claimants (orig edi=remaining homed [esp+0x10],
       ebx=node, ebp/esi=offset then esi=rem; R39 register
       remaining declared after node still took ebp, CI
       +0x11 len disp / +0x12 push esi before cmp). */
    /* B20R44: remaining declaration moved above selection */
    do {
        /* R145: false __assume(node) dropped (obj 227 vs orig 228; node can be null, orig lea esi,[esi+ebx+4] ebx=0 then js break) */ /* B20R102: __assume(node) at copy-loop top, never assumed in this unit (obj 233 vs orig 228 thru R101 unsigned n + R100 optimize-x; register/const/volatile/decl-order/operand-order/loop/selection axes all dosed). Orig enters the copy block at 0x40e1ed with no node null test -- ebx=node is dereferenced by the lea esi,[esi+ebx+4] src computation and only tested after node=node->m_0 at 0x40e242-46 -- so the source evidently carried node-nonnull knowledge into the loop head. __assume gives VC7.1 that fact as a distinct DAG node at the loop top, which may reseat ebx=node ahead of the offset pair in the staggered prologue and shed homing traffic toward 228. True on every orig path that reaches the copy (null node would fault in orig too); semantics/symbol/frame unchanged. Confirm: size toward 228, push ebx first callee-saved; refute: inert 233 or memcpy shape breaks, then revert. */
        // Round 11: register avail/n in the copy loop
        // (orig edx=avail, eax=n via cmp edi,edx / mov
        // eax,edi / jl / mov eax,edx, ecx=n for rep movs;
        // plain avail/n in R10 was obj 245 vs orig 228
        // with home traffic for both).  Predict -17.
        // B18R14: n plain, register avail kept (orig
        // eax=n caller-saved through the rep-movs setup,
        // edx=avail; R13 rem plain brought obj 245->231
        // vs orig 228 -- register n now claims a
        // callee-saved seat/home the orig never pays).
        // Predict -3 toward orig.
        /* B20R18: register avail in the current flattened-
           selection/break-block/do-while/plain-join-rem
           combo (obj 223 vs orig 228, need +5). Register
           avail was only tried pre-flatten (R11/B18R14,
           then plain from B19R8 through every hoist/
           volatile/loop-polarity dose). Avail is live
           across the memcpy intrinsic (rep movs clobbers
           esi/edi/ecx) into remaining-=avail; a register
           claimant may take a callee-saved seat with
           push/pop + homing/reload around rep movs,
           restoring orig edx=avail scheduling bytes and
           the lea ecx pad, without touching node/
           remaining/rem seats. */
        /* B20R20: volatile avail (obj 223 vs orig 228,
           need +5; register avail B20R18 inert).
           Volatile was tried on rem/remaining/dest2,
           never avail: its home slot plus reloads for
           the n ternary and remaining-=avail across
           the rep-movs should restore ~+5 of orig
           slot traffic without touching node/
           remaining/rem seats. */
        /* B20R53: plain avail (orig mov edx,0x3fc/sub edx,esi, cmp edi,edx, sub edi,edx -- avail in caller-saved edx, no home slot/reloads; volatile avail B20R20 was for a 223-byte form needing +5, now obj 236 vs orig 228). */
        const long avail = 0x3fc - rem; /* R157: plain avail, register dropped (exact 228; orig avail pure edx scratch 0x40e200-231, no callee-saved seat, register avail since R109, plain only pre-R109, never on CSE-off volatile-home base; volatile cachedLo/src/end pair kept). Confirm=228 kept, edx=avail, cmp edi,edx jl-skip and lea ecx pad kept, entry stagger unchanged; refute=inert exact swap persists or size moves, restore register. Semantics/mangling unchanged. */ /* R147: long avail completing long rem R146 (obj 227 vs orig 228, lea ecx,[ecx] pad 0x40e1fd missing; long dosed cachedLo R127/remaining R134/n R136/rem R146, never avail). Orig avail=edx mov edx,0x3fc/sub edx,esi 0x40e200, cmp edi,edx, sub edi,edx tail. Confirm 228 lea pad at loop head; refute inert 227/reseat, restore int. Same values/order, top-level type only. */ __assume(avail > 0); /* B20R109: register avail (obj 233 vs orig 228 thru R108 off-copy elimination; register on remaining/node/rem/off/pos/src/cachedLo/pp/len/offset never avail). Orig mov edx,0x3fc/sub edx,esi avail=EDX, cmp edi,edx, min-select, sub edi,edx. Confirm toward 228 edx held cmp-to-sub; refute inert 233/reseat. */ /* B20R103: __assume(avail>0) right after avail is born (obj 233 vs orig 228 thru R102 __assume(node); register/const/volatile/enum/decl-order/operand-order/loop/selection/pragma axes all dosed, avail range fact never assumed). Orig avail is born edx=mov edx,0x3fc/sub edx,esi at 0x40e200 and used as a known-positive bound: cmp edi,edx/mov eax,edi/jl use remaining else mov eax,edx for n, then sub edi,edx with js tail test, no sign fixup or extra test on avail itself. avail is always positive here (rem=(int)(off%0x3fc) lies in (-0x3fc,0x3fc) first pass, rem=0 after, so avail in (0,0x7f8)); the assume gives VC7.1 that range fact as a distinct DAG node at the n selection, which may drop the extra sign/test traffic behind the +5 excess. Confirm: size toward 228, cmp edi,edx/jl n selection unchanged; refute: inert 233 or reseat. Semantics identical, fact always true. */ /* B20R98: const write-once avail EDX claimant held across rep-movs to sub edi,edx; plain can home/reload. Confirm size->228; refute inert 233/reseat */
        /* B20R22: register n in the current flattened-
           selection/break-block/do-while/register-join-rem/
           volatile-avail combo (obj 225 vs orig 228, need
           +3). Register n was only tried pre-flatten
           (R11/B18R14) when obj was far too big and its
           callee-saved seat/home was pure cost; plain n
           since. Now n is live across the rep-movs memcpy
           (count in ecx, then dest2 += n) while register
           remaining/node/rem already claim edi/ebx/esi,
           so a register n claimant should take the next
           callee-saved seat (push/pop ebp + homing/reload
           around rep movs), restoring ~+3 of orig
           scheduling/pad bytes without touching the
           remaining<avail ternary polarity (orig cmp
           edi,edx / mov eax,edi / jl / mov eax,edx). */
        /* B20R52: cached remaining read for ternary (orig cmp edi,edx / mov eax,edi single edi value) */
        /* R79W10: curRem alias eliminated (orig one
           remaining value: edi homed [esp+0x10],
           cmp edi,edx / mov eax,edi, sub edi,edx;
           R77 copy->alias, alias->none untried). */
        register unsigned long volatile n; /* R158: volatile n home continuing R153-R156 volatile endHi/endLo/src/cachedLo gains to exact 228 (first-diff +0x0, R157 plain avail inert; register n B20R22/R151, const R99, unsigned R101, long R136, volatile dosed rem/remaining/avail/node/pos/dest/cachedLo/src/end pair, never n). Orig n born eax cmp edi,edx/mov eax,edi/jl/mov eax,edx 0x40e207-20d, copied ecx/ebp rep-movs count 0x40e213-25, dest advance add ecx,eax 0x40e22f after slot reloads mov ecx,[esp+0x1c]/mov edi,[esp+0x10] 0x40e227-2b, lea ecx,[ecx] pad 0x40e1fd, entry push ecx/edx=p/ecx=cachedLo/eax=dest staggered pushes. A volatile write-once-per-pass n forces home store at the select plus reloads for memcpy count and dest advance, reseeding loop-head scheduling and frame-slot assignment toward that shape at exact size. Semantics identical: same select value, reads only. Confirm: 228 kept, first-diff moves past +0x0, n home store+reload at copy head, lea pad and rep-movs form kept; refute: inert exact, overshoot past 228, or entry reseat, then drop volatile. Mangling unchanged. */ /* B20R151: register hint on unsigned-long n (obj 227 vs orig 228, lea ecx,[ecx] pad 0x40e1fd missing; register n only B20R22 in 225-era signed-int form, unsigned-long n plain since R136, combo never in current skeleton post R146/R147 long rem/avail, R150 assume-drop regressed+reverted). Orig n born eax cmp edi,edx/mov eax,edi/jl/mov eax,edx 0x40e207-20d, copied ecx/ebp rep-movs count 0x40e213-25, add ecx,eax dest advance 0x40e22f. Register claimant at the select reseeds loop-head scheduling toward the orig pad. Confirm: 228 with lea pad at loop head, n-select/rep-movs orig form; refute: inert 227 or overshoot/reseat, then drop hint. Same values/order, mangling unchanged. */ /* R136: unsigned-long n (obj 233 vs orig 228; n unsigned int since R101, long dosed on cachedLo R127 and remaining R134, never on n). Orig n born eax at cmp edi,edx/mov eax,edi/jl/mov eax,edx 0x40e207-20d, copied ecx/ebp for rep movsd/movsb count 0x40e213-25, then dest advance add ecx,eax 0x40e22f; a distinct long claimant class may pin that eax/ecx/ebp chain and shed homing traffic toward 228. Confirm size toward 228 with orig n-select and rep-movs; refute inert 233 or growth, then restore unsigned int. */ /* B20R107: see assignment-in-condition below */ /* B20R105: n
           selection as init-then-conditional-assign, ternary
           dropped (obj 233 vs orig 228 through R104 tail
           assignment-in-condition; const n R99, unsigned n
           R101, assume avail R103 inert, selection form
           always ternary). Orig cmp edi,edx/mov eax,edi/
           jl 0x40e207-0f/mov eax,edx: avail is the default
           eax value overwritten only on the jl fallthrough
           path order, n then live across rep-movs as count
           and dest add. Spelling avail-default first binds
           n's claimant to the edx avail chain before the
           remaining test, aiming shed the +5 excess traffic.
           Confirm: size toward 228, cmp edi,edx/jl kept;
           refute: inert 233 or reseat. Same values/order. */
        /* B20R107: n born as remaining in the test,
           avail overwrites only on the >= path (obj 233
           vs orig 228 thru R106 walk form; orig cmp
           edi,edx/mov eax,edi/jl 0x40e207-0f/mov
           eax,edx -- remaining is the default eax
           value; R105 avail-default init-then-overwrite
           and the prior ternary both bind n to the
           avail chain first). Assignment-in-condition
           binds n's claimant to the edi remaining chain
           as orig, aiming shed the +5 excess traffic.
           Signed cast-back preserves the jl semantics
           for negative remaining. Confirm: size toward
           228, cmp edi,edx/mov eax,edi/jl kept; refute:
           inert 233 or reseat. Same values/order. */
        if ((int)(n = (unsigned long)remaining) < avail) ; else /* R135: n-select polarity flipped to orig jl-skip layout (obj 233 vs orig 228; >=-assign form since R101, ternary forms pre-R101), orig cmp edi,edx/mov eax,edi/jl keep-remaining/mov eax,edx avail at 0x40e207-20d; confirm size toward 228 with cmp edi,edx/jl n-select, refute inert 233 or reseat, then restore >= form. */
            n = (unsigned long)avail; /* B20R101: unsigned n, memcpy-count type class (obj 233 vs orig 228 thru R100 pragma-x; register/const/volatile/enum claimant and pragma axes exhausted, n signedness never varied). Orig n is born eax (cmp edi,edx/mov eax,edi/jl/mov eax,edx signed remaining<avail), then consumed only as the memcpy count (mov ecx,eax/shr ecx,2 logical, rep movsd/movsb) and dest add ecx,eax -- a size_t count, never a signed operand. Unsigned claimant type is a fresh IL node on the eax value live across rep-movs; ternary compare stays signed (remaining/avail int), bits/values identical, no frame/EH change. Confirm: size toward 228, eax n with lea ecx pad/scheduling shift; refute: inert 233 (type canonicalizes) or reseat/size grows. */ /* B20R99: const write-once n (obj 233 vs 228 thru R98 const avail; register n B20R22 inert, plain since R80, const never on n; orig cmp edi,edx/mov eax,edi/jl/mov eax,edx n born eax live across rep-movs). Confirm toward 228; refute inert 233/reseat. */
        /* B20R23: named register src local for the
           memcpy source (obj 225 vs orig 228, need
           +3; register n B20R22 inert). Register/
           volatile axes have been tried on remaining,
           node, rem, dest2, avail, n and pos, but the
           source pointer was always an inline cast
           expression folded into the rep-movs setup.
           A named register claimant born inside the
           loop, after register remaining/node/rem,
           asks VC to materialise node+4+rem in its
           own seat (orig esi=src lea scheduling with
           the lea ecx pad) instead of folding it,
           restoring ~+3 scheduling bytes without
           touching the ternary polarity or the
           remaining<0/node-advance/rem=0 tail order. */
        /* B20R24: src address computation split
           into base + rem statements (obj 225 vs
           orig 228, need +3). B20R23 named the
           register src local but kept node+4+rem
           as one expression, which folds into a
           single lea and stayed inert; register/
           volatile axes on every other local are
           exhausted. Splitting asks VC to
           materialise node+4 first, then add rem
           as its own lea/add scheduling step
           before the rep-movs setup, restoring
           ~+3 bytes (the missing lea ecx pad
           class) without touching ternary
           polarity or the loop-tail order. Same
           address/semantics. */
        register char *const volatile src = (char *)node + (rem + 4); /* R155: volatile src home (obj 217 vs orig 228; register src B20R23, split R24, operand-order R86, const src R110, volatile dosed rem/remaining/avail/node/pos/dest and tail endHi R153/endLo R154, never src). Orig src materialised lea esi,[esi+ebx+4] 0x40e21a feeding rep movsd/movsb 0x40e21e/25, with slot homing/reloads around the copy (dest [esp+0x1c]/remaining [esp+0x10] 0x40e227-37) and lea ecx,[ecx] pad 0x40e1fd; a volatile write-once src forces a home store + reload before memcpy, adding slot traffic toward 228. Semantics identical: src never reassigned, single read. Confirm=size toward 228, src home store+reload at copy head, rep-movs form kept; refute=inert 217, overshoot >228, or reseat/frame-slot shift. */ /* B20R110: const write-once src (obj 233 vs orig 228 thru R109 register avail; register src R23, split R24, operand-order R86, const dosed on pp/cachedLo/avail/n/offset but never src). Orig lea esi,[esi+ebx+4] 0x40e21a births src in esi once, rep movsd/movsb consume it, never reseated in source. Const claimant may pin esi birth against rem (also esi) coalescing and shed homing toward 228. Confirm: size toward 228, lea esi,[esi+ebx+4] before rep movs; refute: inert 233 or reseat/size grows. Same address/semantics. */ /* R86: src operand order flipped, rem first (orig lea esi,[esi+ebx+4] at 0x40e21a: SIB base=esi=rem, index=ebx=node; node-first spelling since B20R23/R82 asks base=node/index=rem, opposite SIB byte. Split-vs-single src tried B20R24/R82, operand order never. Same address/semantics) */
        memcpy(dest, src, n); /* B20R120: dest direct, see alias note above */
        /* B20R25: remaining update before dest2
           update (obj 225 vs orig 228, need +3).
           Register/volatile/hoist/selection/loop-
           polarity/src-split axes all tried, but
           the two post-memcpy updates were always
           dest2-first. Orig tail order is sub
           edi,avail with js on the sub flags, dest
           homed/stored around the rep movs; putting
           remaining -= avail first asks VC to emit
           the sub adjacent to its break test and
           schedule the volatile dest2 RMW after it,
           restoring orig tail scheduling/pad bytes.
           Updates are independent, semantics same. */
        /* B20R27: dest2 update moved after the
           remaining<0 break test (obj 229 vs orig
           228, need -1; B20R25 only swapped the two
           updates, both still before the test, so
           the volatile dest2 RMW sits between the
           sub and its js and forces a separate
           test).  Orig tail is sub edi,avail with
           js on the sub flags, dest stored around
           the rep movs.  Putting the break test
           immediately after remaining -= avail asks
           VC to branch on the sub flags and drop
           the extra test/scheduling byte; dest2 is
           dead after the loop, so skipping its
           update on the break path is unobservable.
           Same values, same exit condition. */
        /* B20R54: orig post-memcpy order with cached
           remaining (mov ecx,[esp+0x1c] dest / mov
           edi,[esp+0x10] remaining / add ecx,eax n /
           sub edi,edx avail / store dest,remaining /
           mov esi,0 rem / js exit / node=node->m_0 /
           jz exit / test edi,edi / jg loop: one edi
           reload feeds sub, js and jg, dest stored
           and rem zeroed before the js). Current form
           reloads volatile remaining for the break
           and while tests and updates dest2/rem only
           after the break. newRem (declared R52 but
           unused) caches curRem-avail for both tests;
           dest2/rem updates move before the break as
           orig. Node still not advanced when
           newRem<0, advanced when newRem==0. */
        dest = dest + n; /* B20R162: expanded assign, compound in every dose
           (exact 228 kept improving). Orig reload-add-store: mov ecx,[esp+0x1c]
           dest / add ecx,eax / mov [esp+0x1c],ecx 0x40e227-33, no slot RMW.
           Confirm 228 kept, first-diff advances, reload-add-store form;
           refute inert exact or size moves, restore compound. */ /* B20R120 */
        /* R75W28: newRem eliminated -- orig has ONE
           remaining value: edi homed [esp+0x10],
           sub edi,edx, stored back, js on the sub
           flags, test edi,edi at the bottom. The
           newRem+remaining pair (born R52 under
           volatile remaining, since dropped) is a
           second claimant/home the orig never pays;
           R74 only made it unborn. curRem cache for
           the ternary kept. */
        remaining -= avail; /* R79W10: see curRem note above */
        rem = 0;
    } while (remaining >= 0 && (node = node->m_0) && remaining > 0); /* R164: copy-loop break folded into do-while tail &&, break+while before (exact 228; orig sub/js exit before advance 0x40e231-40, mov/test/jz 0x40e242-46, test/jg head). Confirm 228 js-jz-jg tail; refute inert/size moves. Same node advance in all cases. */ /* B20R104: node advance as assignment-in-condition in the do-while tail (obj 233 vs orig 228 through R103 assume-avail; register/const/volatile/decl-order/operand-order/selection/pragma/assume axes dosed, tail advance form never varied). Orig tail sub edi,edx/mov esi,0/js tail 0x40e240, mov ebx,[ebx]/test ebx,ebx/jz tail 0x40e242, test edi,edi/jg head: advance+test is one tail node after the remaining<0 exit. Assignment-in-condition binds that node at the back-edge, renumbering node against remaining/rem. Confirm size toward 228; refute inert 233. Same semantics: node advances when remaining==0, not when remaining<0. */
    /* B20R93: endPos temp eliminated, m_18 sum store
       written before m_20 store (obj 233 vs orig 228
       through R92 register endPos). Orig tail: len
       reloaded eax, cdq, ecx=len, offset-hi eax,
       add ecx,esi / adc edx,eax (sum in ecx/edx), p
       reloaded eax, pops interleaved with stores
       m_20=ebx, m_18=ecx, m_1c=edx, xor eax last.
       R83 flipped sum operands, R84 named plain
       endPos born before stores, R92 register endPos
       -- the named temp is an extra claimant/home
       orig never pays, and inline sum was only ever
       written after the m_20 store (pre-R84), forcing
       p reload/store ahead of the sum. Writing the
       inline sum store first asks VC to compute
       ecx/edx first, reload p into eax, then emit
       the three independent stores in orig
       interleaved order. Confirm: size toward 228,
       sum before p reload; refute: inert or stores
       emitted m_18/m_1c before m_20 (size same). */
    volatile unsigned int endLo137 = /* R154: volatile tail sum-lo home, register dropped (register lo R141, volatile hi R153, volatile lo never). Orig tail slot reloads + cdq/adc + m_20/m_18/m_1c stores interleaved pops 0x40e24c-26c, CSE-free. Confirm=size toward 228, lo home store+reloads (hi-expr carry test, m_18 store), cdq/adc kept; refute=inert 204, overshoot >228, or frame-slot shift breaks entry. */ (unsigned int)len + (unsigned int)(int)offset; /* R141: register tail sum-lo claimant (obj 227 vs orig 228; tail pair plain in r137 long, r138 cdq-sign, r139 sign-first, r140 int forms, register never on either half). Orig sum-lo ecx held across pop edi, adc edx,eax, p reload and m_20 store, stored m_18 after pop ebp 0x40e24c-26c; every other long-lived value here is register-hinted. Confirm 228 ecx held across interleave; refute inert 227 or overshoot, then drop hint. Same sum bits/order, mangling untouched. */ /* R140: plain int tail pair (obj 227 vs orig 228; R137 split long claimants, int never on tail pair). Orig cdq/adc pair + stores interleaved pops. Confirm 228; refute inert 227. */ /* R137: tail sum split into lo/hi dword claimants, __int64 endPos claimant dropped (obj 233 vs orig 228; split stores R117 but sum always one int64 temp). Orig tail is a dword pair: mov eax,len/cdq/mov ecx,eax/mov eax,offset-hi/add ecx,esi offset-lo/adc edx,eax 0x40e24c-5e, sum in ecx/edx, p reloaded eax, stores m_20/m_18/m_1c interleaved with pops. Spelling lo add + sign/carry hi as separate long claimants mirrors that pair and removes the int64 home orig never pays, aiming shed +5 homing toward 228. Same sum bits/order. Confirm size toward 228, ecx/edx sum before p reload; refute inert 233 or carry traffic grows, then restore endPos. */ /* B20R117: dword-split tail stores in orig order (obj 233 vs orig 228; whole-int64 store before m_20 since R93, named endPos R84/R92, split int-view stores never). Orig sum ecx/edx, p eax, stores m_20=ebx then m_18=ecx then m_1c=edx interleaved with pops 0x40e260-6c. Int views avoid allshr shift call. Confirm toward 228 m_20 store before m_18/m_1c; refute inert 233 or endPos homing grows. Same sum/stores/order. */
    volatile int endHi137 = /* R153: volatile tail sum-hi home (obj 204 vs orig 228 after R152 c-off; volatile dosed rem/remaining/avail/node/pos, never tail pair; hi plain r137-r141, register R144 in 227 era). Orig tail slot reloads + cdq/adc edx + m_20/m_18/m_1c stores interleaved pops 0x40e24c-26c, CSE-free. Confirm size toward 228, hi home store+reload before m_1c store, cdq/adc kept; refute inert 204, overshoot >228, or frame-slot shift breaks entry. Same bits/store order. */ /* R144: register tail sum-hi claimant completing R141 register-lo pair (obj 227 vs orig 228; hi plain in every tail form r137-r141). Orig sum-hi edx held across pop edi/adc edx,eax/p reload/m_20 store, stored m_1c after pop ebp 0x40e254-26c, same long-lived claimant class as ecx sum-lo. Confirm 228 cdq/adc tail orig pop interleave; refute inert 227 or slot/size change. */ (len >> 31) + ((int *)&offset)[1] + (endLo137 < (unsigned int)len ? 1 : 0); /* R140: int tail pair */ /* R139: sign-first hi sum, mirroring orig cdq edx=sign(len) then adc edx,offset-hi 0x40e254-25e (hi-first since R137 split, obj 227 vs orig 228); confirm 228 cdq/adc tail, refute inert 227. Same sum bits. */ /* R138: cdq sign claimant (obj 227 vs orig 228 after R137 split tail; orig mov eax,len/mov esi,offset-lo/cdq/mov ecx,eax/mov eax,offset-hi/add ecx,esi/adc edx,eax 0x40e24c-25e, edx=sign(len) into adc; ternary sign term never claimed cdq, shift form untried here). Confirm 228 cdq before add/adc; refute inert 227 or overshoot. */
    p->m_20 = node;
    ((int *)&p->m_18)[0] = (int)endLo137;
    ((int *)&p->m_18)[1] = (int)endHi137;
    return 0;
}
#pragma optimize("", on) /* B20R100: restore defaults, see above */

// 0x00403420 (encode one codepoint as UTF-8)
int Func00403420(char *buf, char **end, int maxlen, int value)
{
    if (end) {
        *end = buf;
    }
    // Orig: shared return-25 block sits inside the 6-byte
    // branch (near jl from 1/2-byte, short jl from 3/4/5-byte,
    // inline return for 6-byte); goto a label placed there.
    if (value < 0x80) {
        if (maxlen < 1)
            goto err;
        *buf++ = (char)value;
    } else if (value < 0x800) {
        if (maxlen < 2)
            goto err;
        *buf++ = (char)(((value >> 6) & 0x1f) | 0xc0);
        *buf++ = (char)((value & 0x3f) | 0x80);
    } else if (value < 0x10000) {
        if (maxlen < 3)
            goto err;
        if (value >= 0xd800 && value <= 0xdfff)
            goto err;
        if (value == 0xfffe || value == 0xffff)
            goto err;
        *buf++ = (char)(((value >> 12) & 0x0f) | 0xe0);
        *buf++ = (char)(((value >> 6) & 0x3f) | 0x80);
        *buf++ = (char)((value & 0x3f) | 0x80);
    } else if (value < 0x200000) {
        if (maxlen < 4)
            goto err;
        *buf++ = (char)(((value >> 18) & 0x07) | 0xf0);
        *buf++ = (char)(((value >> 12) & 0x3f) | 0x80);
        *buf++ = (char)(((value >> 6) & 0x3f) | 0x80);
        *buf++ = (char)((value & 0x3f) | 0x80);
    } else if (value < 0x4000000) {
        if (maxlen < 5)
            goto err;
        *buf++ = (char)(((value >> 24) & 0x03) | 0xf8);
        *buf++ = (char)(((value >> 18) & 0x3f) | 0x80);
        *buf++ = (char)(((value >> 12) & 0x3f) | 0x80);
        *buf++ = (char)(((value >> 6) & 0x3f) | 0x80);
        *buf++ = (char)((value & 0x3f) | 0x80);
    } else {
        if (maxlen < 6)
            goto err;
        goto six;
    err:
        return 25;
    six:
        *buf++ = (char)(((value >> 30) & 0x01) | 0xfc);
        *buf++ = (char)(((value >> 24) & 0x3f) | 0x80);
        *buf++ = (char)(((value >> 18) & 0x3f) | 0x80);
        *buf++ = (char)(((value >> 12) & 0x3f) | 0x80);
        *buf++ = (char)(((value >> 6) & 0x3f) | 0x80);
        *buf++ = (char)((value & 0x3f) | 0x80);
    }
    if (end) {
        *end = buf;
    }
    return 0;
}

// 0x0040d280 (CRT-shaped double->__int64 range check, _ftol2-like)
__int64 Func0040D280(double d)
{
    // Orig: shared return-min block physically between the
    // two compares (test ah,41/jne proceed, then test ah,5/
    // jnp back to it).  R6 goto layout inverted the first
    // branch to jp-to-end; a nested if keeps jne into the
    // second compare with the min return fallthrough after.
    // Round 8: explicit goto layout, return-min block written
    // between the compares (orig jne into the second compare,
    // min return fallthrough, jnp back to it; nested if sank
    // the min block to the end with jp/jnp forward).
    // Round 9: shared block returns 0, not INT64_MIN (orig
    // test ah,0x41/jne over xor eax,eax/add esp,8/ret in the
    // middle, test ah,5/jnp back to it, fld/jmp ftol last;
    // R8 goto layout sank the xor block to the end).
    // Batch 18: volatile lo/hi struct lim (orig mov
    // edx,0x80000000 / mov [esp],0 / mov [esp+4],edx /
    // fild qword [esp], shared xor-eax return block
    // between the compares; R9 __int64 lim was 81 vs 80).
    // Round 5: R4 volatile union reverted (obj 113 vs
    // orig 80). Fresh form: lim a plain volatile __int64
    // assigned the two limits whole (orig mov
    // edx,0x80000000 / mov [esp],0 / mov [esp+4],edx /
    // fild qword [esp], second limit imm stores; the
    // lo/hi struct + cast form was 81, the extra byte
    // being address materialisation for the cast).
    // Round 6: plain union lim with a named hi local
    // (orig mov edx,0x80000000 / mov [esp],0 /
    // mov [esp+4],edx / fild qword [esp]; the volatile
    // __int64 whole-assignment form converted via helper
    // call, obj 113 vs orig 80, and the lo/hi struct +
    // cast form cost an address materialisation, 81).
    // Round 10: register hi declared BEFORE the lim
    // union (orig mov edx,0x80000000 / mov [esp],0 /
    // mov [esp+4],edx with lim at [esp]; every hi-after-
    // lim form was obj 81 vs orig 80, the extra byte an
    // addressing form).  Predict -1.
    // B19R2: unsigned hi/lim (B19R1 int[2] inert obj 81
    // vs orig 80; unsigned half-stores may drop the extra
    // addressing byte on lo store). Predict -1.
    register unsigned int hi = 0x80000000;
    // B18R13: lim a plain __int64, union dropped (orig
    // mov [esp],0 / mov [esp+4],edx / fild qword [esp];
    // every union-member/pointer-index form was obj 81
    // vs orig 80, the extra byte an addressing form).
    // Predict -1 toward orig.
    // B19R1: lim a plain int[2] array (B18R14 whole
    // hi<<32 assignment regressed 81->89, B18R16 back
    // to pointer-index half stores; union/struct/
    // pointer-index forms were all 81 -- an array
    // local addresses [esp]/[esp+4] with no member or
    // cast materialisation).  Predict -1 toward orig.
    unsigned int lim[2];
    // Batch 18 round 9: register hi local (orig mov
    // edx,0x80000000 / mov [esp],0 / mov [esp+4],edx -- the
    // limit materialised in a register before the lo store;
    // the plain hi local cost a 1-byte addressing form,
    // obj 81 vs orig 80).  Predict -1.
    // Round 11: hi store written before lo store (orig
    // mov edx,0x80000000 / mov [esp],0 / mov [esp+4],edx
    // -- scheduler emits lo first from a hi-first source
    // order; every lo-first form was obj 81 vs orig 80).
    // Predict -1.
    // Round 12: lim halves written via pointer index into
    // the __int64 (orig mov [esp],0 / mov [esp+4],edx /
    // fild qword [esp]; every union-member form was obj 81
    // vs orig 80, the extra byte an addressing form on the
    // lo store).  Predict -1.
    // B18R14: first limit assigned whole as hi<<32 (orig
    // mov edx,0x80000000 / mov [esp],0 / mov [esp+4],edx /
    // fild qword [esp]; every half-store form -- union,
    // struct, pointer index -- was obj 81 vs orig 80, the
    // extra byte an addressing form on a half store; the
    // whole-assignment form was only tried volatile).
    // Predict -1 toward orig.
    lim[0] = 0;
    lim[1] = hi;
    // B19R3: CRT _ftol2 shape -- out-of-range returns
    // INT64_MIN, not 0 (orig shared block is xor eax,eax
    // only, edx still holding hi=0x80000000 from the lim
    // store; return 0 forced xor edx,edx and let the
    // compiler const-fold lim[1] to an imm store and sink
    // the block to the end, obj 81 vs orig 80).  Returning
    // hi<<32 keeps edx materialised (mov edx,0x80000000 /
    // mov [esp+4],edx) and the shared block needs no edx
    // zeroing.  Direct compare forms give the orig masks:
    // lim>d = test ah,0x41/jne proceed over the min block,
    // lim<d = test ah,0x5/jnp back to it (NaN proceeds).
    // Predict -1 toward orig 80.
    // B19R4: explicit goto layout, shared min block
    // written BETWEEN the compares (B19R3 direct ifs
    // size-exact 80 but first branch inverted at
    // +0x1f: obj je +0x1d to a min block sunk at the
    // end, orig jne +6 over xor eax,eax/add esp,8/ret
    // in the middle, second test ah,5/jnp back to
    // it).  Goto layout was only tried with return 0
    // (obj 81, xor edx forced); combined with the
    // hi<<32 return the middle block is just xor
    // eax,eax with edx=hi already materialised.
    // Predict same size 80, branch/layout bytes flip.
    // B19R5: if/else nesting, twin hi<<32 returns
    // (B19R4 goto layout size-exact 80 but compiler
    // sank min_ret to the end anyway: obj je +0x29 to
    // the sunk block, second jnp forward to it; orig
    // jne +6 over xor eax,eax/add esp,8/ret in the
    // middle, second test ah,5/jnp BACK to it).  With
    // the second compare inside the else arm, the
    // first return is the fallthrough block the
    // jne must skip, and cross-jump merges the twin
    // second return back into it.  Predict same size
    // 80, branch/layout bytes flip to orig.
    if ((double)*(__int64 *)lim > d) {
        return (__int64)hi << 32;
    } else {
        lim[0] = 0xffffffff;
        lim[1] = 0x7fffffff;
        if ((double)*(__int64 *)lim < d)
            return (__int64)hi << 32;
        return (__int64)d;
    }
}

// B19R10: identified as Pawn AMX static n_sendstring in
// src/amx/amxdgram.c (BOM + codepage: prefix + udp_Send
// 0x404be0; neighbour _n_sendpacket 0x404df0 adopted with
// /O2 /Ob0 /DNDEBUG /DWIN32 /DPAWN_CELL_SIZE=32).  Adoption
// row proposed in report; local shape left as fallback.
// 0x00404c60 (PAWN native: UTF-8 string with BOM, optional
// "codepage:" prefix parsed from second string)
#include <stdarg.h>

extern int Helper004031D0(int addr, int *len);
extern int Helper00403350(char *buf, int addr, int pack, int size);
extern int Helper00403420(char *buf, char **end, int size, int value);
extern int Helper00403550(int *cells, int *len);
// Batch 18: shaped static dummy for 0x404be0 -- orig
// callee takes its first pointer in ESI (tested after the
// htons call, passed in EAX to 0x404b90), code/buf/len on
// the stack.  At this call site ESI is s2 (zeroed before
// the first call, shared mov eax,esi fail tail), which the
// R9 extern cdecl decl never forced (obj 368 vs orig 386).
extern int g_004ED060;
extern int __stdcall Helper0049F1A0(void *a);
extern int __stdcall Helper0049F19A(int a);
extern int __stdcall Helper0049F194(void *a, void *b, int c, int d,
                                    void *e, int f);
extern int Helper0049F170(void *a);
extern void *Helper0049F16A(void *a);
// Round 7: dummy pair mirrors the regr29 Func00404BE0
// shape in full (two-arg 404b90 with ebx dummy index,
// register sz, volatile size, register recp/len/flags
// send-arg locals) so the static convention tailors to
// s2=ESI with code/buf/len on the stack as at the orig
// call site (push len/buf/code, add esp,0xc, xor esi,esi
// fail blocks; the simpler R4 dummy tailored short,
// obj 380 vs orig 386).
static __declspec(noinline) int Helper00404B90(void *amx, int index)
{
    int result = Helper0049F170(amx);
    if (result == -1) {
        void *hdr = Helper0049F16A(amx);
        if (hdr) {
            int **table = *(int ***)((char *)hdr + 0xc);
            int count = 0;
            if (*table) {
                int **pp = table;
                do {
                    count++;
                } while (*++pp);
            }
            if (index < count)
                return table[index][0];
        }
    }
    return result;
}
static __declspec(noinline) int Helper00404BE0(char *s2, int code,
                                               char *buf,
                                               volatile int size)
{
    register int sz = size;
    // Round 4: dummy body in the exact proven 9570277
    // shape (guard >=0 wrapping the body, rec tail as
    // char[8], rec.m_4 assigned on BOTH branches, send
    // args (handle,buf,len,0,&rec,0x10)) so the static
    // convention tailors to s2=ESI with code/buf/len on
    // the stack as at the orig call site (push len/buf/
    // code, add esp,0xc).  The R2 dummy had the send
    // len/flags args swapped and rec.m_4 unassigned on
    // the !s2 path, so it tailored to register args and
    // the call site shrank (obj 369 vs orig 386).
    if (g_004ED060 >= 0) {
        struct {
            unsigned short m_0;
            unsigned short m_2;
            int m_4;
            char m_8[8];
        } rec;
        rec.m_0 = 2;
        register void *recp = &rec;
        register int len = (int)sizeof(rec);
        register int flags = 0;
        rec.m_2 = (unsigned short)Helper0049F1A0((void *)code);
        if (!s2)
            rec.m_4 = Helper0049F19A(-1);
        else
            rec.m_4 = Helper00404B90(s2, 0);
        // B19R8: dummy reshaped so s2 stays live
        // across the send call and sz dies at it
        // (caller obj 380 vs orig 386, seats rotated
        // params=esi/buf=ebx/s2=edi, send size in
        // esi register + s2 pushed; orig params=ebx,
        // s2=esi xor-zeroed entry+clear, buf=edi,
        // send s2=esi register with code/buf/len
        // pushed).  Returning the send result with
        // s2 tested after the call should tailor
        // the static convention to s2=esi / size
        // stack, seating caller s2 in esi so both
        // xor esi,esi blocks materialise (+6).
        int r = Helper0049F194((void *)g_004ED060, buf, sz,
                               flags, recp, len);
        if (r != -1)
            return r + (s2 == (char *)-1);
    }
    return -1;
}
extern char *Helper0049F8C0(char *s, int c);
extern int Helper0049F7F0(char *s);
extern int Helper0049F7F5(int c);

int Func00404C60(void *amx, int *params)
{
    // Frame struct forces the orig slot layout (cells/len/cells2/
    // code/len2 homed); cursor reuses the params slot.
    struct {
        int len2;
        int code;
        int *cells2;
        int len;
        int *cells;
    } fr;
    // Orig: s2 in esi (xor esi,esi before first call, reused
    // as the buf-null return value and in the shared tail
    // epilogue), buf in edi, params in ebx, cursor homed in
    // the params arg slot.  R6 buf/cursor/s2 decl order gave
    // buf=esi, s2=edi=params and an inline fail epilogue
    // (-23): s2 declared+zeroed first, cursor a reference
    // alias of the params slot.
    // Round 8: register params/s2/buf copies in orig order
    // (ebx=params, esi=s2 zeroed before the first call,
    // edi=buf; plain locals gave esi=buf, edi=s2, params on
    // the stack and an inline return-0, obj 20 short) and a
    // goto fail tail (orig je to mov eax,esi shared epilogue).
    // Round 9: register s2/buf/params in that order and no
    // out local (orig ebx=params, esi=s2 xor-zeroed before
    // the first call, edi=buf, je to the shared mov eax,esi
    // fail epilogue; R8 params-first rotated params/buf to
    // edi/esi, folded the s2 zero into an inline return-0,
    // obj 21 short).
    // B18R14: s2 declared unassigned, zeroed as its own
    // statement below (orig xor esi,esi interleaved in
    // the entry push sequence and xor esi,esi again on
    // the clear block, mov eax,esi fail tail; R13 plain
    // params2 was inert at obj 380 vs orig 386 -- the
    // initializer-born s2 lets the compiler fold both
    // xor blocks as proven-zero).  Predict +6.
    // B19R3: register s2 restored, volatile stores dropped
    // (B19R2 volatile entry/clear stores overshot
    // 380->398 vs orig 386: &s2 homed s2 in a new frame
    // slot sub esp,0x18, params rotated to esi, send
    // dummy tailored s2=edi/len=esi).  Natural nested-if
    // shape below instead of goto clear/fail: orig xor
    // esi,esi clear block is the compiler rematerialising
    // s2=0 at the send merge after esi was clobbered by
    // the loop len load, not a source clear block -- the
    // goto form let it prove s2=0 and fold both xors.
    register int s2; // B19R9: int s2, see below
    // B19R7: buf plain, register hint dropped (R6
    // params-direct obj 380 vs orig 386, seats
    // rotated: params=esi, buf=ebx, s2=edi with the
    // entry xor esi,esi folded and send len in esi
    // register, add esp,8; orig params=ebx, s2=esi
    // xor-zeroed at entry and on the clear block,
    // buf=edi, send push len/buf/code add esp,0xc).
    // Register buf claimed ebx ahead of params and
    // pushed s2 to edi, letting its zero fold; plain
    // buf (alloca result) should take edi naturally,
    // leaving ebx=params and esi for register s2's
    // materialised zero + clear xor.  Predict +6
    // toward orig 386.
    char *buf;
    // B18R13: params2 plain, only s2/buf register-hinted
    // (orig ebx=params until params[2], esi=s2 xor-zeroed
    // at entry and on the clear block, edi=buf; R12
    // volatile len2/code reads was inert at obj 380 vs
    // orig 386 -- register params2 competes for the
    // esi/edi seats and folds both xor esi,esi blocks).
    // Predict +6 toward orig.
    // B19R6: params2 copy + cursor reference-alias both
    // dropped; params param used directly and cursor a
    // plain local (obj entry: params2=esi, s2 zero
    // folded, obj 380 vs orig 386; orig ebx=params
    // until the params[2] load, esi=s2 xor-zeroed at
    // entry, edi=buf, cursor homed in the params slot
    // [ebp+0xc] and reloaded edx/ecx/eax at the orig
    // points).  With params itself live for params[2]
    // after cursor is assigned, the allocator must
    // preserve params in ebx and home cursor in the
    // dead params slot -- the upstream source shape.
    // Volatile cursor self-reloads at the orig points
    // below.  Predict +6 toward orig 386.
    char *cursor;
    // B19R9: s2 typed int (not char*) + cells
    // pre-incremented with saved value + loop
    // volatile cursor reload dropped (R8 dummy
    // reshape inert obj 380 vs orig 386: params
    // =esi, buf=ebx, s2=edi, entry xor folded,
    // send size in esi register add esp,8, loop
    // lea esp pad + volatile cursor store-back;
    // orig params=ebx, s2=esi xor-zeroed entry
    // and clear block, buf=edi, cursor homed in
    // params slot reloaded edx, cells++ before
    // the call, send push len/buf/code).  s2 is
    // int-valued in orig (len temp / 0 / buffer);
    // int type + orig loop order should seat
    // s2=esi and materialise both xors.  Predict
    // +6 toward orig 386.
    // B19R2: entry/clear s2 zero via volatile cast store
    // (B19R1 lenTemp inert obj 380 vs orig 386; orig xor
    // esi,esi at entry AND clear block + jmp send = 6 --
    // plain s2=0 proved redundant and folded; volatile
    // store cannot fold). Predict +6 toward orig.
    s2 = 0;
    fr.code = 0x26ca;
    // Round 11: amx volatile-read at the FIRST call too
    // (orig mov edx,[ebp+8] amx at entry and reloaded
    // mov edx,[ebp+8] for the second 0x403100; R10 plain
    // first read + volatile second was obj 380 vs orig
    // 386).  Predict +6 toward orig.
    Helper00403100(*(void *volatile *)&amx, params[1],
                   (int *)&fr.cells);
    Helper00403550(fr.cells, &fr.len);
    buf = (char *)_alloca(fr.len + 4);
    if (!buf) {
        return s2; // B19R9: int s2
    }
    buf[0] = (char)0xef;
    buf[1] = (char)0xbb;
    buf[2] = (char)0xbf;
    // Batch 18 R3: packed test first in source (orig
    // cmp [ecx],0xffffff/ja to the packed block placed
    // after the unpacked loop, unpacked fallthrough;
    // R2 <=-first inverted the layout, obj -6).
    if ((unsigned int)*fr.cells > 0xffffff) {
        Helper00403350(buf + 3, (int)fr.cells, 0, 0x7fffffff);
    } else {
        cursor = buf + 3;
        while (*fr.cells) {
            // Round 6: s2 reused as the len temp each
            // iteration (orig mov esi,[ebp-8] at the loop
            // head, esi=s2 zeroed entry / xor esi,esi on
            // the len2<=0 and alloca-fail paths; source-
            // level s2 stayed 0 on those paths, so the
            // compiler proved s2=0 redundant and dropped
            // both xor/jmp blocks, obj 380 vs orig 386).
            // B19R1: separate register len temp, s2
            // untouched in the loop (orig mov esi,
            // [ebp-8] len at the loop head clobbers
            // s2's esi seat, forcing xor esi,esi at
            // entry and on the clear block; source-
            // level s2=len reuse let the compiler
            // track s2's value and fold both xors,
            // obj 380 vs orig 386 -- separate temp
            // was only tried pre-B18R14 s2-zero-statement
            // and pre-R12 volatile fr reads).
            // Predict +6 toward orig.
            // B19R5: s2 reused as the len temp again,
            // now with register s2 + nested-if + single
            // send (B19R4 twin-arm send overshot
            // 380->406 vs orig 386, duplicating
            // strlen/send and rotating entry seats;
            // B19R3 single-send nested-if was 380, the
            // missing 6 = xor esi,esi entry + xor
            // esi,esi/jmp clear block, both folded as
            // proven s2=0).  Clobbering s2 with fr.len
            // each unpacked iteration makes s2 unknown
            // at the len2<=0 merge, forcing the clear
            // xor; entry xor stays for the buf-null
            // return.  Predict +6 from 380 toward 386.
            s2 = fr.len; // B19R9: int len temp in s2
            {
                int v = *fr.cells; // B19R9: cells++ before call, orig ecx+=4 store
                fr.cells++;
                Helper00403420(cursor, (char **)&cursor,
                               s2 - (cursor - buf), v);
            }
        }
        *cursor = 0;
    }
    Helper00403100(*(void *volatile *)&amx, params[2],
                   (int *)&fr.cells2);
    Helper004031D0((int)fr.cells2, &fr.len2);
    // Round 4: explicit s2=0 clear block shared by the
    // len2<=0 and alloca-fail paths (orig xor esi,esi /
    // jmp send tail on both; the if-only form let the
    // compiler keep the entry zero and drop both).
    // Round 8: inverted tests goto a clear block placed
    // after the send return (orig xor esi,esi/jmp send at
    // the tail, reached from len2<=0 jle and alloca-fail jz;
    // the fallthrough s2=0 clear merged into the send tail
    // and dropped that block, obj 380 vs orig 386).
    // Round 12: volatile fr.len2 test read + volatile
    // fr.code read at the send call (orig reloads code
    // mov edx,[ebp-0x10] after the strlen loop and loads
    // len2 mov eax,[ebp-0x14] for test+lea; plain fr.code
    // can stay in a register across the send and plain
    // fr.len2 loads once -- the volatile reads force both
    // slot reloads.  R11 volatile amx reads were inert
    // at obj 380 vs orig 386).  Predict +6 toward orig.
    if (*(volatile int *)&fr.len2 > 0) {
        register int len2p1 = fr.len2 + 1;
        s2 = (int)_alloca(len2p1); // B19R9: int s2
        if (s2) {
            Helper00403350((char *)s2, (int)fr.cells2, 0, len2p1); // B19R9
            cursor = Helper0049F8C0((char *)s2, ':'); // B19R9
            if (cursor) {
                if (Helper0049F7F5(cursor[1])) {
                    // B19R6: volatile cursor reloads (orig
                    // mov ecx,[ebp+0xc] / mov byte[ecx],0 /
                    // mov eax,[ebp+0xc] / inc eax / store).
                    **(char *volatile *)&cursor = 0;
                    cursor = *(char *volatile *)&cursor + 1;
                    fr.code = Helper0049F7F0(cursor);
                }
            }
        }
    } else {
        // B19R5: explicit else clear arm (orig xor
        // esi,esi/jmp send clear block reached from
        // len2<=0; with s2 clobbered by the len temp
        // above this store is no longer provably
        // redundant and should materialise).
        s2 = 0;
    }
    // B19R4: twin-arm send with identical suffixes
    // (B19R3 nested-if/register s2 inert obj 380 vs
    // orig 386; the missing 6 = xor esi,esi entry +
    // xor esi,esi/jmp clear block -- plain s2=0 on
    // the len2<=0/alloca-fail paths is proven and
    // folded, and every goto-clear form folded too).
    // Spelling the null arm as its own identical
    // return expression (cross-jump lever, cf.
    // 0x40e7c0) forces the compiler to materialise
    // s2=0 in esi on that arm before suffix-merging
    // into the shared send tail, recreating the
    // clear block.  Predict +6 toward orig 386.
    // B19R5: single send restored (twin-arm B19R4
    // overshot +26); s2 here is 0, the alloca buffer,
    // or the clobbered len temp on the len2<=0 path,
    // so the compiler must materialise the clear
    // xor esi,esi before this call as orig.
    return Helper00404BE0((char *)s2, *(volatile int *)&fr.code, // B19R9
                          buf, strlen(buf) + 1) > 0;
}

// 0x004073f0 (variadic fixed-width decimal field scanner)
extern unsigned char g_004B29C8[];

int Func004073F0(char *s, ...)
{
    int count = 0;
    va_list ap;
    va_start(ap, s);
    for (;;) {
        int width = va_arg(ap, int);
        int min = va_arg(ap, int);
        int max = va_arg(ap, int);
        int sep = va_arg(ap, int);
        int *out = va_arg(ap, int *);
        int val = 0;
        if (width) {
            do {
                char c = *s;
                width--;
                if (!(g_004B29C8[(unsigned char)c] & 4)) {
                    return count;
                }
                val = val * 10 + c - '0';
                s++;
            } while (width);
        }
        if (val < min || val > max) {
            return count;
        }
        if (sep && sep != *s) {
            return count;
        }
        *out = val;
        s++;
        count++;
        if (!sep) {
            return count;
        }
    }
}

// 0x00408b60 (strict decimal int parser, __int64 accumulation)
int Func00408B60(char *s, int *out)
{
    char *p = s;
    __int64 val = 0;
    int i = 0;
    *(int *)&s = 0;
    if (*p == '-') {
        *(int *)&s = 1;
        p++;
    } else if (*p == '+') {
        p++;
    }
    while (*p == '0') {
        p++;
    }
    do {
        int d = p[i] - '0';
        if (d < 0 || d > 9) {
            break;
        }
        val = val * 10 + d;
        i++;
    } while (i < 11);
    if (i > 10) {
        return 0;
    }
    if (val - *(int *)&s > 0x7fffffff) {
        return 0;
    }
    if (*(int *)&s) {
        val = -val;
    }
    *out = (int)val;
    return 1;
}

// 0x004092d0 / 0x00409340 moved verbatim to src/regr16.cpp
// (TU-split experiment, batch 16 round 5: prolog scheduling flip).
