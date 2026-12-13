// Batch 20 round 9 worker 0: Pawn AMX natives listenport
// (amxdgram), fclose / fputchar / fgetchar / ftemp (amxfile).
// Bodies follow the upstream amx sources in src/amx/, adjusted
// where the asm differs (see n_fgetchar note). The UTF-8 cell
// helpers 0x00405120 / 0x00404ef0 take register arguments in
// the original (LTCG), so they are declared as shaped static
// dummies (same technique as src/smallfuncs20.cpp /
// src/smallfuncs29.cpp): the dummy body seats the register
// arguments and the variadic tail forces the rest to the stack.

extern short g_004ED068;                    // dgramPort
extern int Helper0049FC48W0(void *f);       // fclose
extern int Helper0049FAB9W0(int c, void *f); // _putc
extern int Helper0049FA47W0(void *f);       // _getc
extern void *Helper004A003AW0(void);        // _tmpfile

// Real 0x00405120 (fputs_cell): eax = cells, esi = file,
// utf8 on stack. Dummy: cells dereferenced first and dead
// after (eax), file live across the call (esi).
// Fix dose 3: parameter order swapped to upstream
// fputs_cell(file, str, utf8); doses 1-2 (value/utf8
// locals, str-first dummy) seated params in eax with
// utf8/value in edx/ecx, orig params=ecx, utf8 then
// value both transient in eax.
static __declspec(noinline) int Helper00405120W0(void *f,
                                                 int *cells, ...)
{
    int m = *cells;
    int n = *(int *)f;
    Helper0049FAB9W0(m, f);
    return (int)f + m + n;
}

// Real 0x00404ef0 (fgets_cell): edi = dst cells, file / size /
// utf8 on stack. Dummy copied from src/smallfuncs29.cpp: dst
// live across a call seats it in edi, variadic tail forces
// file/size/utf8 to the stack.
static __declspec(noinline) int Helper00404EF0W0(int *dst, ...)
{
    // Fix dose 4: exactly two callee-saved claimants,
    // keep boosted, dst minimal. Dose 3 (keep +
    // register dst2 + r) still seated dst in esi
    // (obj push esi / lea esi,[esp+0x10] / pop esi vs
    // orig edi; only those 3 register bytes differ,
    // size exact): the register hint on dst2 let it
    // jump the claimant queue ahead of keep (keep and
    // dst2 had ~3 uses each). Here keep is used many
    // times after the call so it claims esi first;
    // dst itself (no copy, no register hint) is used
    // once before (dst[0]) and once after (store), so
    // it is the second claimant and should seat edi.
    // r is born from the call with no later call, so
    // it stays caller-saved and does not compete.
    int *keep = (int *)dst[0];
    int r = Helper0049FA47W0(keep);
    r += keep[0] + keep[1] + keep[2] + keep[3] +
         keep[4] + keep[5];
    dst[1] = r;
    return r;
}

// 0x00404ed0 (listenport): dgramPort = (short)params[1]
int Func00404ED0(void *amx, int *params)
{
    g_004ED068 = (short)params[1];
    return 0;
}

// 0x004056c0 (fclose): return fclose((FILE *)params[1]) == 0
int Func004056C0(void *amx, int *params)
{
    return Helper0049FC48W0((void *)params[1]) == 0;
}

// 0x00405830 (fputchar): utf8 arm writes the value as a
// one-cell string via fputs_cell; the raw arm is a plain
// _putc and, as in upstream, leaves result uninitialised
// (orig reloads it from the params argument slot).
int Func00405830(void *amx, int *params)
{
    unsigned int result;
    // Fix dose 3: plain upstream shape, no utf8/value
    // locals (doses 1-2 hoisting them seated params in
    // eax, utf8/value in edx/ecx; orig ecx=params,
    // eax=params[3], sub esp,8, test eax,
    // eax=params[2] hoisted before the je, both loads
    // transient in eax) plus the dummy parameter order
    // swapped to upstream fputs_cell(file, str, 1).
    if (params[3]) {
        int str[2];
        str[0] = params[2];
        str[1] = 0;
        result = Helper00405120W0((void *)params[1], str, 1);
    } else {
        Helper0049FAB9W0(params[2], (void *)params[1]);
    }
    return result;
}

// 0x00405880 (fgetchar): asm tests params[3] for the utf8
// flag (upstream amxfile.c in this repo tests params[2]);
// params[2] is ignored. Returns EOF (-1) when nothing read.
int Func00405880(void *amx, int *params)
{
    int str[2];
    unsigned int result;
    if (params[3]) {
        result = Helper00404EF0W0(str, (void *)params[1], 2, 1);
    } else {
        str[0] = Helper0049FA47W0((void *)params[1]);
        result = (str[0] != -1);
    }
    if (result == 0)
        return -1;
    return str[0];
}

// 0x004059d0 (ftemp): tail-jmp to _tmpfile
int Func004059D0(void *amx, int *params)
{
    return (int)Helper004A003AW0();
}
