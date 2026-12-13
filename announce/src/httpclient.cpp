// Decompiled from announce.exe (SA-MP 0.3.DL-R1), 0x004010c0..0x004019d4
// Note: Pending VC7.1 (cl.exe 13.10.3077) compilation for byte-matching verification.
#include "httpclient.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// 0x00401920
#define StrIUpper(c) (char)(((c) > '`' && (c) < '{') ? (c) - 0x20 : (c))
#define StrIUpper2(c) (char)(((c) > '`' && (c) < '{') ? (c) + -0x20 : (c))

const char *stristr(const char *szString, const char *szSubString)
{
    const char *p = szString;
    if (!*p) {
        return NULL;
    }
    for (;;) {
        while (StrIUpper(*p) != StrIUpper2(*szSubString)) {
            p++;
            if (!*p) {
                break;
            }
        }
        if (!*p) {
            return NULL;
        }
        const char *s2 = szSubString;
        while (StrIUpper(p[s2 - szSubString]) == StrIUpper2(*s2)) {
            s2++;
            if (!*s2) {
                return p;
            }
        }
        p++;
        if (!*p) {
            return NULL;
        }
    }
}

// 0x004010c0
CHttpClient::CHttpClient(char *szBindAddress)
{
    WSADATA wsa;

    memset(&m_Request, 0, sizeof(HttpRequest));
    memset(&m_Response, 0, sizeof(HttpResponse));
    m_bHasBindAddress = 0;
    memset(m_szBindAddress, 0, sizeof(m_szBindAddress));

    if (szBindAddress) {
        m_bHasBindAddress = 1;
        strcpy(m_szBindAddress, szBindAddress);
    }

    m_iError = HTTP_ERROR_NONE;
    m_iSocket = INVALID_SOCKET;
    WSAStartup(0x0202, &wsa);
}

// 0x00401150
CHttpClient::~CHttpClient()
{
    WSACleanup();
}

// 0x00401160
bool CHttpClient::GetHeaderValue(const char *szHeaderName, char *szReturnBuffer, int iBufSize)
{
    int iNameLen = (int)strlen(szHeaderName);
    const char *szHeader = stristr(m_Response.header, szHeaderName);
    if (!szHeader) {
        return false;
    }

    const char *szValStart = szHeader + iNameLen + 1;
    const char *szValEnd = strchr(szValStart, '\n');
    if (!szValEnd) {
        szValEnd = m_Response.header + strlen(m_Response.header);
    }

    int iCopyLen = (int)(szValEnd - szValStart);
    if (iBufSize < iCopyLen) {
        return false;
    }

    memcpy(szReturnBuffer, szValStart, iCopyLen);
    szReturnBuffer[iCopyLen] = '\0';
    return true;
}

// 0x004011f0
void CHttpClient::InitRequest(int iType, const char *szURL, const char *szPostData, const char *szReferer)
{
    char szTempURL[512];
    char szPort[60];

    memset(&m_Request, 0, sizeof(HttpRequest));
    m_Request.rtype = iType;
    strcpy(szTempURL, szURL);

    if (szReferer) {
        strcpy(m_Request.referer, szReferer);
    }
    if (iType == HTTP_POST) {
        strcpy(m_Request.post_data, szPostData);
    }

    char *szSlash = strchr(szTempURL, '/');
    if (!szSlash) {
        strcat(szTempURL, "/");
        szSlash = strchr(szTempURL, '/');
    }

    int iHostLen = (int)(szSlash - szTempURL);
    memcpy(m_Request.host, szTempURL, iHostLen);
    m_Request.host[iHostLen] = '\0';

    strcpy(m_Request.file, strchr(szTempURL, '/'));

    char *szColon = strchr(m_Request.host, ':');
    if (szColon) {
        strcpy(szPort, szColon + 1);
        *szColon = '\0';
        m_Request.port = (unsigned short)atoi(szPort);
    } else {
        m_Request.port = 80;
    }
}

// 0x00401350
void CHttpClient::Process()
{
    char szRecvBuffer[2048];
    char szHeader[1024];
    char szContentLen[256];
    char szBuffer[64000];
    char szStatus[4];

    int iReceived;
    int iContentLen;
    int iTotalLen;
    int iHeaderLen;
    bool bGotHeader;
    bool bGotContentLen;

    bGotHeader = false;
    bGotContentLen = false;
    iContentLen = 0;
    iTotalLen = 0;
    iHeaderLen = 0;

    while ((iReceived = recv(m_iSocket, szRecvBuffer, sizeof(szRecvBuffer), 0)) > 0) {
        iTotalLen += iReceived;
        memcpy(szBuffer + (iTotalLen - iReceived), szRecvBuffer, iReceived);

        if (!bGotHeader) {
            const char *szHdrEnd = strstr(szBuffer, "\r\n\r\n");
            if (!szHdrEnd) {
                szHdrEnd = strstr(szBuffer, "\n\n");
                if (!szHdrEnd) {
                    goto check_more;
                }
            }

            iHeaderLen = (int)(szHdrEnd - szBuffer);
            memcpy(szHeader, szBuffer, iHeaderLen);
            bGotHeader = true;
            szHeader[iHeaderLen] = '\0';

            if (szBuffer[iHeaderLen] == '\n') {
                iTotalLen -= iHeaderLen + 2;
                memmove(szBuffer, szBuffer + iHeaderLen + 2, iTotalLen);
            } else {
                iTotalLen -= iHeaderLen + 4;
                memmove(szBuffer, szBuffer + iHeaderLen + 4, iTotalLen);
            }

            const char *szLenField = stristr(szHeader, "CONTENT-LENGTH:");
            if (szLenField) {
                bGotContentLen = true;
                const char *p = szLenField + 16;
                while (*p != '\n' && *p != '\0') {
                    p++;
                    iContentLen++;
                }
                memcpy(szContentLen, p - iContentLen, iContentLen);
                if (szContentLen[iContentLen - 1] == '\r') {
                    szContentLen[iContentLen - 1] = '\0';
                } else {
                    szContentLen[iContentLen] = '\0';
                }
                iContentLen = atoi(szContentLen);
                if (iContentLen > 64000) {
                    closesocket(m_iSocket);
                    m_iError = HTTP_ERROR_CONTENT_TOO_BIG;
                    return;
                }
            }
        }

    check_more:
        if (bGotContentLen && iTotalLen >= iContentLen) {
            break;
        }
    }

    closesocket(m_iSocket);
    szBuffer[iTotalLen] = '\0';

    if (memcmp(szHeader, "HTTP", 4) != 0) {
        m_iError = HTTP_ERROR_MALFORMED;
        return;
    }

    szStatus[0] = szHeader[9];
    szStatus[1] = szHeader[10];
    szStatus[2] = szHeader[11];
    szStatus[3] = '\0';
    m_Response.response_code = atoi(szStatus);

    memcpy(m_Response.header, szHeader + 4, iHeaderLen + 1);
    m_Response.header_len = iHeaderLen;

    memcpy(m_Response.response, szBuffer, iTotalLen + 1);
    m_Response.response_len = iTotalLen;

    m_Response.content_type = CONTENT_TYPE_HTML;
    char szContentType[256];
    if (GetHeaderValue("CONTENT-TYPE:", szContentType, sizeof(szContentType)) == true) {
        if (strstr(szContentType, "text/html")) {
            m_Response.content_type = CONTENT_TYPE_HTML;
        } else {
            m_Response.content_type = strstr(szContentType, "text/plain") ? CONTENT_TYPE_TEXT : CONTENT_TYPE_UNKNOWN;
        }
    }
}

// 0x00401680
bool CHttpClient::Connect(const char *szHost, unsigned short usPort, const char *szBindIP)
{
    struct sockaddr_in sa;
    struct sockaddr_in bind_sa;

    struct hostent *hp = gethostbyname(szHost);
    if (!hp) {
        m_iError = HTTP_ERROR_BAD_HOST;
        return false;
    }

    memset(&sa, 0, sizeof(sa));
    memset(&bind_sa, 0, sizeof(bind_sa));

    memcpy(&sa.sin_addr, hp->h_addr_list[0], hp->h_length);
    sa.sin_family = hp->h_addrtype;
    sa.sin_port = htons(usPort);

    if (szBindIP) {
        struct hostent *hp_bind = gethostbyname(szBindIP);
        if (!hp_bind) {
            m_iError = HTTP_ERROR_BAD_HOST;
            return false;
        }
        memcpy(&bind_sa.sin_addr, hp_bind->h_addr_list[0], hp_bind->h_length);
        bind_sa.sin_family = hp_bind->h_addrtype;
        bind_sa.sin_port = 0;
    }

    m_iSocket = socket(AF_INET, SOCK_STREAM, 0);
    if ((int)m_iSocket < 0) {
        m_iError = HTTP_ERROR_NO_SOCKET;
        return false;
    }

    if (szBindIP) {
        if (bind(m_iSocket, (struct sockaddr *)&bind_sa, sizeof(bind_sa)) < 0) {
            m_iError = HTTP_ERROR_CANT_CONNECT;
            return false;
        }
    }

    if (connect(m_iSocket, (struct sockaddr *)&sa, sizeof(sa)) < 0) {
        closesocket(m_iSocket);
        m_iError = HTTP_ERROR_CANT_CONNECT;
        return false;
    }

    return true;
}

// 0x004017d0
void CHttpClient::SendRequest()
{
    char szHeader[16384];
    // B34W41: single Connect call, bind address chosen by
    // ternary, port passed plainly (obj 289 vs orig 280,
    // Connect call 4 bytes late). Orig pushes bind-or-0
    // and the movzx port inside each arm, then jmp to the
    // shared push-host/call/test/je epilogue -- the
    // duplicated if/else Connect calls with the redundant
    // (unsigned short)(int) port cast were not cross-jumped
    // into that shape. Right-to-left arg evaluation of the
    // ternary form pushes bind first, then port, then host
    // as orig. Semantics identical.
    if (!Connect(m_Request.host, m_Request.port,
                 m_bHasBindAddress ? m_szBindAddress : NULL)) {
        return;
    }

    switch (m_Request.rtype) {
    case HTTP_GET:
        sprintf(
            szHeader,
            "GET %s HTTP/1.0\r\nAccept: */*\r\nUser-Agent: %s\r\nReferer: http://%s\r\nHost: %s\r\n\r\n",
            m_Request.file, USER_AGENT, m_Request.referer, m_Request.host
        );
        break;
    case HTTP_POST:
        sprintf(
            szHeader,
            "POST %s HTTP/1.0\r\nAccept: */*\r\nUser-Agent: %s\r\nReferer: http://%s\r\nHost: %s\r\nContent-type: application/x-www-form-urlencoded\r\nContent-length: %u\r\n\r\n%s",
            m_Request.file, USER_AGENT, m_Request.referer, m_Request.host,
            (unsigned int)strlen(m_Request.post_data), m_Request.post_data
        );
        break;
    case HTTP_HEAD:
        sprintf(
            szHeader,
            "HEAD %s HTTP/1.0\r\nAccept: */*\r\nUser-Agent: %s\r\nReferer: http://%s\r\nHost: %s\r\n\r\n",
            m_Request.file, USER_AGENT, m_Request.referer, m_Request.host
        );
        break;
    }

    if (send(m_iSocket, szHeader, (int)strlen(szHeader), 0) < 0) {
        m_iError = HTTP_ERROR_CANT_SEND;
        return;
    }

    Process();
}

// 0x004018f0
int CHttpClient::ProcessURL(int iType, const char *szURL, const char *szPostData, const char *szReferer)
{
    InitRequest(iType, szURL, szPostData, szReferer);
    SendRequest();
    return m_iError;
}
