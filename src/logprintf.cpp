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

// B18R12: whole fallback branch in a forceinline helper
// (optimize("s",off) R11 inert, 264/272, dropped;
// delta-only helpers/comma/register forms all merged
// the x87 tails).  The static prev_time guard inside
// an inlined helper body is a separate block, so the
// fld st(1)/fsubrp/fxch/fstp prev_time tail should
// duplicate across the guard (orig init and steady
// paths) instead of cross-jumping into a spill.
static __forceinline double ElapsedFallback()
{
    // B18R14: plain cur_sec, register hint dropped
    // (volatile prev_time R13 tuned 263->261/272; the
    // register hint predates it).  Orig keeps cur_sec
    // on the x87 stack across the guard (fld st0/fld
    // st1 init, fld prev_time/fld st1 steady, fsubrp/
    // fxch/fstp prev_time both paths); a plain local
    // lets that duplicated tail emit in full.
    double cur_sec = (double)timeGetTime() * 0.001;
    // B18R13: volatile prev_time (whole-branch helper
    // R12 264->263/272, delta helpers/comma/register
    // forms all merged the x87 tails).  Volatile load
    // + store cannot cross-jump into one shared tail:
    // the init path must emit orig fld st0/fld st1/
    // fsubrp/fxch/fstp prev_time and the steady path
    // fld prev_time/fld st1/fsubrp/fxch/fstp, the
    // duplicated tail being the missing bytes.
    // B19R1: manual init guard with the tail duplicated
    // in source (obj 261 vs orig 272; compiler static-
    // init guard forms -- helpers, volatile prev_time,
    // comma, register -- all cross-jumped the init and
    // steady x87 tails into one shared copy, -11.
    // Orig emits fld/fsubrp/fxch/fstp prev_time on both
    // paths; an explicit branch with both tails written
    // out forces that duplication, prev_time zero-init
    // so no compiler guard remains).
    static volatile double prev_time;
    static bool prev_init = false;
    if (!prev_init) {
        prev_init = true;
        prev_time = cur_sec;
        double result = cur_sec - prev_time;
        prev_time = cur_sec;
        return result;
    }
    double result = cur_sec - prev_time;
    prev_time = cur_sec;
    return result;
}

// 0x00492160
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

    return ElapsedFallback();
}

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
