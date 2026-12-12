// Decompiled from samp-server.exe (SA-MP 0.3.DL-R1), logging and timing helpers (0x00491fa0..0x00492420)
#include "main.h"

#include <stdarg.h>
#include <stdio.h>
#include <string.h>
#include <time.h>

extern void OutputDebugStringFormat(const char *szMsg); // 0x0049e3a0 (pending)

// 0x00491fa0
void logprintf(const char *szFormat, ...)
{
    struct {
        time_t rawtime;
        char time_buf[256];
        char _pad[4];
        char tmp_buf[2048];
        char _pad2[4];
        char oem_buf[2048];
        char _pad3[4];
    } locals;
    struct tm *timeinfo;
    va_list args;

    va_start(args, szFormat);
    vsprintf(locals.tmp_buf, szFormat, args);

    CharToOemA(locals.tmp_buf, locals.oem_buf);
    puts(locals.oem_buf);
    fflush(stdout);

    if (pLogFile) {
        if (pConsole) {
            if (pConsole->GetBoolVariable("timestamp")) {
                locals.rawtime = time(NULL);
                timeinfo = localtime(&locals.rawtime);
                strftime(locals.time_buf, sizeof(locals.time_buf), pConsole->GetStringVariable("logtimeformat"), timeinfo);
                fprintf(pLogFile, "%s %s\n", locals.time_buf, locals.tmp_buf);
            } else {
                fprintf(pLogFile, "%s\n", locals.tmp_buf);
            }
        } else {
            fprintf(pLogFile, "%s\n", locals.tmp_buf);
        }
        fflush(pLogFile);
    }

    if (wRconUser != 0xFFFF) {
        pNetGame->SendClientMessage(wRconUser, 0xFFFFFFFF, locals.tmp_buf);
    } else if (bOutputDebug) {
        OutputDebugStringFormat(locals.tmp_buf);
    }
}

// 0x00492100
void flogprintf(const char *szFormat, ...)
{
    if (!pLogFile) {
        return;
    }

    char tmp_buf[512];
    va_list args;
    va_start(args, szFormat);
    vsprintf(tmp_buf, szFormat, args);
    va_end(args);

    fprintf(pLogFile, "%s\n", tmp_buf);
    fflush(pLogFile);
}

// Round 9 helper for GetElapsedTime (see below).
// B18R7: helper also stores prev_time (delta-only helper
// by-value R5 / by-ref R3, comma store R4, register hint
// R6 all merged the tails, 264/272).  Delta+store as one
// inlined block should duplicate across the static-init
// guard (orig fld st(1)/fsubrp/fxch/fstp prev_time on
// both paths) instead of cross-jumping into a spill.
static __forceinline double ElapsedDelta(double cur_sec,
                                         double &prev_time)
{
    double result = cur_sec - prev_time;
    prev_time = cur_sec;
    return result;
}

// 0x00492160
// B18R11: REVERT R10 optimize("p",on) (regressed
// 264 -> 293/272) back to the 264 form, fresh lever
// optimize("s",off) scoped to GetElapsedTime only
// (helper/comma/register/static-init forms all merged
// the x87 tails, 264/272; manual guard R8 266).
// Cross-jumping the fld st(1)/fsubrp/fxch/fstp
// prev_time tail is a size optimization; favor-speed
// should keep orig's duplicated init/steady tails.
#pragma optimize("s", off)
double GetElapsedTime()
{
    static BOOL perf_init = FALSE;
    static BOOL has_perf_freq = FALSE;
    static LARGE_INTEGER perf_freq;

    if (!perf_init) {
        LARGE_INTEGER freq;
        perf_init = TRUE;
        has_perf_freq = QueryPerformanceFrequency(&freq);
        if (has_perf_freq) {
            perf_freq = freq;
        }
    }

    if (has_perf_freq) {
        LARGE_INTEGER cur;
        QueryPerformanceCounter(&cur);
        // Orig keeps prev/cur as LARGE_INTEGER-shaped copies
        // (mov esi,ecx / mov edx,eax on first call, delta stored
        // back over the cur slot, prev stores interleaved
        // between the two filds); __int64 prev + a result local
        // compiled 8 bytes short (264 vs 272).
        static LARGE_INTEGER prev_counter = cur;
        LARGE_INTEGER delta;
        delta.QuadPart = cur.QuadPart - prev_counter.QuadPart;
        prev_counter = cur;
        return (double)delta.QuadPart / (double)perf_freq.QuadPart;
    }

    // B18R6: register hint on cur_sec (by-value helper
    // R5, comma store R4, by-ref helper R3, volatile
    // round 8 all merged the tails, 264/272).  The hint
    // keeps cur_sec on the x87 stack under the
    // difference instead of spilling it to merge the
    // static-init/steady tails, so fld st(1)/fsubrp/
    // fxch/fstp prev_time duplicates as in orig.
    register double cur_sec = (double)timeGetTime() * 0.001;
    // Round 8 volatile prev_time was worse (262 vs 272,
    // plain was 264): obj fst prev_time / fld prev_time /
    // fsubr / stack spill, tails still merged.  Orig
    // duplicates the fld st(1)/fsubrp/fxch/fstp prev_time
    // tail on the static-init and steady paths, cur_sec
    // kept under the difference on the x87 stack.  Round 9:
    // revert volatile, delta computation in a forceinline
    // helper taking prev_time by reference -- the inlined
    // helper body is a separate block the tail merger
    // should duplicate across the init-guard branch instead
    // of cross-jumping into a spill.
    // B18R8: manual prev_time init with duplicated
    // delta/store tails (helper forms R3/R5/R7, comma
    // R4, register hint R6 all merged tails 264/272).
    // Orig duplicates fld st(1)/fsubrp/fxch/fstp
    // prev_time on the static-init and steady paths;
    // an explicit first-call branch spelling both tails
    // should reproduce that duplication (+8).
    // B18R9: static-init prev_time (manual prev_init
    // branch R8 266/272; plain static-init forms were
    // 264 but never combined with BOTH the register
    // cur_sec hint R6 and the storing ElapsedDelta
    // helper R7).  Orig is the compiler guard-bit
    // sequence (mov eax,2 / test al,cl, or guard,2 on
    // the init path) with the fld st(1)/fsubrp/fxch/
    // fstp prev_time tail duplicated across the guard;
    // the manual BOOL branch cannot emit that guard.
    static double prev_time = cur_sec;
    // Batch 18 R2 plain delta/store/return under the new
    // /Ob1 unit flag was inert (264 vs orig 272, tails
    // still merged).  R3: delta through the forceinline
    // ElapsedDelta helper (round 9 tried it only under
    // /Ob2; helper + /Ob1 is untried) -- the inlined
    // helper body is a separate block that /Ob1's weaker
    // cross-jumping should duplicate across the
    // static-init guard (orig fld st(1)/fsubrp/fxch/fstp
    // prev_time on both paths) instead of merging into
    // a spill.
    // B18R4: comma-sequenced prev_time store in the return
    // expression (helper form R3/round 9 and volatile
    // round 8 both merged the tails, 264/272).  The result
    // value must stay on the x87 stack while cur_sec is
    // stored to prev_time, forcing fld st(1) / fsubrp /
    // fxch / fstp prev_time duplicated on the static-init
    // and steady paths as in orig.
    // B18R5: by-value helper (by-ref helper R3/round 9,
    // comma store R4, volatile round 8 all merged tails
    // 264/272).  Prev passed by value keeps cur_sec under
    // the difference on the x87 stack while the separate
    // prev_time store follows, so fld st(1)/fsubrp/fxch/
    // fstp prev_time should duplicate on init/steady
    // paths as in orig.
    return ElapsedDelta(cur_sec, prev_time);
}
#pragma optimize("", on)

// 0x00492380
void LoadLogFile()
{
    int reload = 0;
    if (pLogFile) {
        fclose(pLogFile);
        reload = 1;
    }

    pLogFile = fopen("server_log.txt", "a");
    if (pLogFile) {
        logprintf("");
        logprintf("----------");
        if (reload) {
            logprintf("Reloaded log file: \"server_log.txt\".");
        } else {
            logprintf("Loaded log file: \"server_log.txt\".");
        }
        logprintf("----------");
    } else {
        logprintf("Failed to load log file: \"server_log.txt\".");
    }
}
