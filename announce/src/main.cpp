// Decompiled from announce.exe (SA-MP 0.3.DL-R1), 0x00401000
// Note: Pending VC7.1 (cl.exe 13.10.3077) compilation for byte-matching verification.
#include <windows.h>
#include <stdio.h>
#include <string.h>

#include "httpclient.h"

int WINAPI WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR lpCmdLine, int nShowCmd)
{
    if (!strlen(lpCmdLine) || strlen(lpCmdLine) > 5) {
        return 0;
    }

    CHttpClient *pHttpClient = new CHttpClient(NULL);
    char szURL[1025];
    memset(szURL, 0, sizeof(szURL));

    sprintf(szURL, "server.sa-mp.com/0.3.DL/announce/%s", lpCmdLine);
    pHttpClient->ProcessURL(HTTP_GET, szURL, NULL, "Bonus");

    if (pHttpClient) {
        delete pHttpClient;
    }

    ExitProcess(0);
    return 0;
}
