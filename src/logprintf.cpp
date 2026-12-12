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
    char time_buf[256];
    va_list args;
    char tmp_buf[2048];
    time_t rawtime;
    char oem_buf[2048];
    struct tm *timeinfo;

    va_start(args, szFormat);
    vsprintf(tmp_buf, szFormat, args);

    CharToOemA(tmp_buf, oem_buf);
    puts(oem_buf);
    fflush(stdout);

    if (pLogFile) {
        if (pConsole) {
            if (pConsole->GetBoolVariable("timestamp")) {
                rawtime = time(NULL);
                strftime(time_buf, sizeof(time_buf), pConsole->GetStringVariable("logtimeformat"), timeinfo = localtime(&rawtime));
                fprintf(pLogFile, "%s %s\n", time_buf, tmp_buf);
            } else {
                fprintf(pLogFile, "%s\n", tmp_buf);
            }
        } else {
            fprintf(pLogFile, "%s\n", tmp_buf);
        }
        fflush(pLogFile);
    }

    if (wRconUser != 0xFFFF) {
        pNetGame->SendClientMessage(wRconUser, 0xFFFFFFFF, tmp_buf);
    } else if (bOutputDebug) {
        OutputDebugStringFormat(tmp_buf);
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
    static DWORD init_flags = 0;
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
        LARGE_INTEGER prev;
        QueryPerformanceCounter(&cur);
        if (!(init_flags & 1)) {
            init_flags |= 1;
            prev = cur;
        } else {
            prev = prev_counter;
        }
        LARGE_INTEGER delta;
        delta.QuadPart = cur.QuadPart - prev.QuadPart;
        prev_counter = cur;
        return (double)delta.QuadPart / (double)perf_freq.QuadPart;
    } else {
        double cur_sec = (double)timeGetTime() * 0.001;
        double prev;
        if (!(init_flags & 2)) {
            init_flags |= 2;
            prev = cur_sec;
        } else {
            prev = prev_time;
        }
        double delta = cur_sec - prev;
        prev_time = cur_sec;
        return delta;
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
