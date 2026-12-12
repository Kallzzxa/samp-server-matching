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
double GetElapsedTime()
{
    static double prev_time = 0.0;
    static LARGE_INTEGER prev_counter;
    static int init_flags = 0;
    static LARGE_INTEGER perf_freq;
    static BOOL has_perf_freq = FALSE;
    static BOOL perf_init = FALSE;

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
        LARGE_INTEGER prev;
        if (!(init_flags & 1)) {
            init_flags |= 1;
            prev = cur;
        } else {
            prev = prev_counter;
        }
        __int64 delta = cur.QuadPart - prev.QuadPart;
        double result = (double)delta / (double)perf_freq.QuadPart;
        prev_counter = cur;
        return result;
    } else {
        double cur_sec = (double)timeGetTime() * 0.001;
        double prev;
        if (!(init_flags & 2)) {
            init_flags |= 2;
            prev = cur_sec;
        } else {
            prev = prev_time;
        }
        double result = cur_sec - prev;
        prev_time = cur_sec;
        return result;
    }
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
