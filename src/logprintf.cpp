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

// 0x00492160
// Round 7: optimize("a") scoped to this function.  R6
// comma-store merged the static-init/steady x87 tails
// (264 vs 272; R5 old-value form 268 stored prev before
// the subtraction).  Orig duplicates fld st(1)/fsubrp/
// fxch/fstp prev_time on both paths -- tail duplication
// the aliasing assumption may license.  Restored after.
#pragma optimize("a", on)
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

    double cur_sec = (double)timeGetTime() * 0.001;
    static double prev_time = cur_sec;
    // Orig keeps cur_sec under the difference on the x87 stack
    // and duplicates the fld st(1)/fsubrp/fxch/fstp prev_time
    // tail for the static-init and steady paths (272).  Plain
    // result local (rounds 1-3) and compound assignment
    // (round 4) merged the tails (264); old-value local with
    // the store sequenced before the subtraction (round 5)
    // stored cur first and used fsubp (268).  Round 6: result
    // local with the prev_time store sequenced inside the
    // return expression, so cur_sec is still live under the
    // difference at the store and the tails stay duplicated.
    double result = cur_sec - prev_time;
    return (prev_time = cur_sec, result);
}
#pragma optimize("t", on)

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
