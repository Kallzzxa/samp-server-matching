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
    char tmp_buf[2048];
    char oem_buf[2048];
    char time_buf[256];

    va_list args;
    va_start(args, szFormat);
    vsprintf(tmp_buf, szFormat, args);
    va_end(args);

    CharToOemA(tmp_buf, oem_buf);
    puts(oem_buf);
    fflush(stdout);

    if (pLogFile) {
        if (pConsole) {
            if (pConsole->GetBoolVariable("timestamp")) {
                time_t rawtime;
                time(&rawtime);
                struct tm *timeinfo = localtime(&rawtime);
                strftime(time_buf, sizeof(time_buf), pConsole->GetStringVariable("logtimeformat"), timeinfo);
                fprintf(pLogFile, "%s %s\n", time_buf, tmp_buf);
            } else {
                fprintf(pLogFile, "%s\n", tmp_buf);
            }
        } else {
            fprintf(pLogFile, "%s\n", tmp_buf);
        }
        fflush(pLogFile);
    }

    if (wRconUser != 0xFFFF && pNetGame) {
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
    static LARGE_INTEGER perf_freq;
    static BOOL has_perf_freq = FALSE;
    static BOOL perf_init = FALSE;
    static LARGE_INTEGER prev_counter;
    static DWORD init_flags = 0;
    static double prev_time = 0.0;

    if (!perf_init) {
        perf_init = TRUE;
        has_perf_freq = QueryPerformanceFrequency(&perf_freq);
    }

    if (has_perf_freq) {
        LARGE_INTEGER cur;
        QueryPerformanceCounter(&cur);
        if (!(init_flags & 1)) {
            init_flags |= 1;
            prev_counter = cur;
        }
        LONGLONG delta = cur.QuadPart - prev_counter.QuadPart;
        prev_counter = cur;
        return (double)delta / (double)perf_freq.QuadPart;
    } else {
        double cur_sec = (double)timeGetTime() * 0.001;
        if (!(init_flags & 2)) {
            init_flags |= 2;
            prev_time = cur_sec;
        }
        double delta = cur_sec - prev_time;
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
