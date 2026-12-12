// Decompiled from announce.exe (SA-MP 0.3.DL-R1), 0x004010c0..0x004019d4
// Note: Pending VC7.1 (cl.exe 13.10.3077) compilation for byte-matching verification.
#pragma once

#include <winsock.h>

#define HTTP_GET  1
#define HTTP_POST 2
#define HTTP_HEAD 3

#define HTTP_ERROR_NONE            0
#define HTTP_ERROR_BAD_HOST        1
#define HTTP_ERROR_NO_SOCKET       2
#define HTTP_ERROR_CANT_CONNECT    3
#define HTTP_ERROR_CANT_SEND       4
#define HTTP_ERROR_CONTENT_TOO_BIG 5
#define HTTP_ERROR_MALFORMED       6

#define CONTENT_TYPE_UNKNOWN 0
#define CONTENT_TYPE_TEXT    1
#define CONTENT_TYPE_HTML    2

#define USER_AGENT "SAMP/0.30"

#pragma pack(push, 1)
struct HttpRequest {
    unsigned short port;       // +0x0000 (CHttpClient +0x0004)
    int rtype;                 // +0x0002 (CHttpClient +0x0006)
    char host[256];            // +0x0006 (CHttpClient +0x000a)
    char file[1024];           // +0x0106 (CHttpClient +0x010a)
    char post_data[16384];     // +0x0506 (CHttpClient +0x050a)
    char referer[256];         // +0x4506 (CHttpClient +0x450a)
}; // size = 0x4606

struct HttpResponse {
    char header[1024];         // +0x0000 (CHttpClient +0x0460a)
    char response[64000];      // +0x0400 (CHttpClient +0x04a0a)
    unsigned int header_len;   // +0xfe00 (CHttpClient +0x1440a)
    unsigned int response_len; // +0xfe04 (CHttpClient +0x1440e)
    unsigned int response_code;// +0xfe08 (CHttpClient +0x14412)
    unsigned int content_type; // +0xfe0c (CHttpClient +0x14416)
}; // size = 0xfe10

class CHttpClient {
public:
    SOCKET m_iSocket;              // +0x00000
    HttpRequest m_Request;         // +0x00004
    HttpResponse m_Response;       // +0x0460a
    int m_iError;                  // +0x1441a
    char m_szBindAddress[256];     // +0x1441e
    int m_bHasBindAddress;         // +0x1451e

    explicit CHttpClient(char *szBindAddress); // 0x004010c0
    ~CHttpClient();                            // 0x00401150

    bool GetHeaderValue(const char *szHeaderName, char *szReturnBuffer, int iBufSize); // 0x00401160
    void InitRequest(int iType, const char *szURL, const char *szPostData, const char *szReferer); // 0x004011f0
    void Process();                                                                    // 0x00401350
    bool Connect(const char *szHost, unsigned short usPort, const char *szBindIP);     // 0x00401680
    void SendRequest();                                                                // 0x004017d0
    int ProcessURL(int iType, const char *szURL, const char *szPostData, const char *szReferer); // 0x004018f0
}; // sizeof(CHttpClient) == 0x14522
#pragma pack(pop)
