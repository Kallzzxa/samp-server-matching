// Decompiled from samp-server.exe (SA-MP 0.3.DL-R1), CConsole (0x004905e0..0x00491d9a)
#include "main.h"
#include "concmds.h"

#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

extern void TrimTrailingSpaces(char *s); // 0x00490260

static void strlwr_local(char *s)
{
    while (*s) {
        *s = (char)tolower((unsigned char)*s);
        s++;
    }
}

// 0x00491d70
CConsole::CConsole()
{
}

// 0x00491ce0
CConsole::~CConsole()
{
    m_mapConsoleVariables.clear();
}

// 0x004905e0
void CConsole::PrintVariableList()
{
    char szVal[1024];

    logprintf("Console Variables:");
    std::map<std::string, ConsoleVariable_s *>::iterator itor;
    for (itor = m_mapConsoleVariables.begin(); itor != m_mapConsoleVariables.end(); itor++) {
        ConsoleVariable_s *ConVar = itor->second;
        szVal[0] = '\0';

        switch (ConVar->VarType) {
        case CON_VARTYPE_FLOAT:
            sprintf(szVal, "%f  (float)", *(float *)ConVar->VarPtr);
            break;
        case CON_VARTYPE_INT:
            sprintf(szVal, "%d  (int)", *(int *)ConVar->VarPtr);
            break;
        case CON_VARTYPE_BOOL:
            sprintf(szVal, "%d  (bool)", *(bool *)ConVar->VarPtr ? 1 : 0);
            break;
        case CON_VARTYPE_STRING:
            sprintf(szVal, "\"%s\"  (string)", (char *)ConVar->VarPtr);
            break;
        }

        const char *szName = itor->first.c_str();
        logprintf(
            "  %s\t%s= %s%s%s%s",
            szName,
            (strlen(szName) < 6) ? "\t" : "",
            szVal,
            (ConVar->VarFlags & CON_VARFLAG_READONLY) ? " (read-only)" : "",
            (ConVar->VarFlags & CON_VARFLAG_DEBUG) ? " (debug)" : "",
            (ConVar->VarFlags & CON_VARFLAG_RULE) ? " (rule)" : ""
        );
    }
    logprintf("");
}

// 0x00490770
void CConsole::SendRules(SOCKET s, const char *data, struct sockaddr_in *to, int tolen)
{
    char szVal[1024];
    WORD wRuleCount = 0;

    std::map<std::string, ConsoleVariable_s *>::iterator itor;
    for (itor = m_mapConsoleVariables.begin(); itor != m_mapConsoleVariables.end(); itor++) {
        if (itor->second->VarFlags & CON_VARFLAG_RULE) {
            wRuleCount++;
        }
    }

    char *pPacket = (char *)malloc((size_t)wRuleCount * 0x3e + 13);
    char *pCur = pPacket;
    memcpy(pCur, data, 11);
    pCur += 11;
    *(WORD *)pCur = wRuleCount;
    pCur += 2;

    for (itor = m_mapConsoleVariables.begin(); itor != m_mapConsoleVariables.end(); itor++) {
        ConsoleVariable_s *ConVar = itor->second;
        if (!(ConVar->VarFlags & CON_VARFLAG_RULE)) {
            continue;
        }

        const char *szName = itor->first.c_str();
        switch (ConVar->VarType) {
        case CON_VARTYPE_FLOAT:
            sprintf(szVal, "%f", *(float *)ConVar->VarPtr);
            break;
        case CON_VARTYPE_INT:
            sprintf(szVal, "%d", *(int *)ConVar->VarPtr);
            break;
        case CON_VARTYPE_BOOL:
            sprintf(szVal, "%d", *(bool *)ConVar->VarPtr ? 1 : 0);
            break;
        case CON_VARTYPE_STRING:
            strcpy(szVal, (char *)ConVar->VarPtr);
            break;
        }

        BYTE bNameLen = (BYTE)strlen(szName);
        *pCur++ = (char)bNameLen;
        memcpy(pCur, szName, bNameLen);
        pCur += bNameLen;

        BYTE bValLen = (BYTE)strlen(szVal);
        *pCur++ = (char)bValLen;
        memcpy(pCur, szVal, bValLen);
        pCur += bValLen;
    }

    sendto(s, pPacket, (int)(pCur - pPacket), 0, (struct sockaddr *)to, tolen);
    free(pPacket);
}

// 0x00490aa0
ConsoleVariable_s *CConsole::FindVariable(const char *pVarName)
{
    char szVarName[256];
    strncpy(szVarName, pVarName, 255);
    szVarName[255] = '\0';
    strlwr_local(szVarName);

    std::map<std::string, ConsoleVariable_s *>::iterator itor;
    itor = m_mapConsoleVariables.find(szVarName);
    if (itor != m_mapConsoleVariables.end()) {
        return itor->second;
    }
    return NULL;
}

// 0x00490b80
void CConsole::SetVariableFlags(const char *pVarName, DWORD dwFlags)
{
    ConsoleVariable_s *ConVar = FindVariable(pVarName);
    if (ConVar) {
        ConVar->VarFlags = dwFlags;
    }
}

// 0x00490ba0
char *CConsole::GetStringVariable(const char *pVarName)
{
    ConsoleVariable_s *ConVar = FindVariable(pVarName);
    if (ConVar && ConVar->VarType == CON_VARTYPE_STRING) {
        return (char *)ConVar->VarPtr;
    }
    return NULL;
}

// 0x00490bc0
void CConsole::SetStringVariable(const char *pVarName, const char *pString)
{
    ConsoleVariable_s *ConVar = FindVariable(pVarName);
    if (ConVar && ConVar->VarType == CON_VARTYPE_STRING) {
        if (ConVar->VarPtr) {
            free(ConVar->VarPtr);
        }
        char *pStr = (char *)malloc(strlen(pString) + 1);
        strcpy(pStr, pString);
        ConVar->VarPtr = pStr;
    }
}

// 0x00490c30
float CConsole::GetFloatVariable(const char *pVarName)
{
    ConsoleVariable_s *ConVar = FindVariable(pVarName);
    if (ConVar && ConVar->VarType == CON_VARTYPE_FLOAT) {
        return *(float *)ConVar->VarPtr;
    }
    return 0.0f;
}

// 0x00490c60
void CConsole::SetFloatVariable(const char *pVarName, float fFloat)
{
    ConsoleVariable_s *ConVar = FindVariable(pVarName);
    if (ConVar && ConVar->VarType == CON_VARTYPE_FLOAT) {
        *(float *)ConVar->VarPtr = fFloat;
    }
}

// 0x00490c80
int CConsole::GetIntVariable(const char *pVarName)
{
    ConsoleVariable_s *ConVar = FindVariable(pVarName);
    if (ConVar && ConVar->VarType == CON_VARTYPE_INT) {
        return *(int *)ConVar->VarPtr;
    }
    return 0;
}

// 0x00490ca0
void CConsole::SetIntVariable(const char *pVarName, int iInt)
{
    ConsoleVariable_s *ConVar = FindVariable(pVarName);
    if (ConVar && ConVar->VarType == CON_VARTYPE_INT) {
        *(int *)ConVar->VarPtr = iInt;
    }
}

// 0x00490cc0
bool CConsole::GetBoolVariable(const char *pVarName)
{
    ConsoleVariable_s *ConVar = FindVariable(pVarName);
    if (ConVar && ConVar->VarType == CON_VARTYPE_BOOL) {
        return *(bool *)ConVar->VarPtr;
    }
    return false;
}

// 0x00490ce0
void CConsole::Execute(const char *pExecLine)
{
    if (!pExecLine) {
        return;
    }

    char szExec[256];
    memset(szExec, 0, sizeof(szExec));
    strncpy(szExec, pExecLine, 255);

    char *szCmd = strtok(szExec, " ");
    if (!szCmd) {
        return;
    }
    strlwr_local(szCmd);

    for (int i = 0; i < 20; i++) {
        if (strcmp(szCmd, ConsoleCommands[i].szCmd) == 0) {
            if (ConsoleCommands[i].dwFlags & CON_VARFLAG_DEBUG) {
                logprintf("Unable to execute command '%s'. Debug mode required.", ConsoleCommands[i].szCmd);
                return;
            }
            ConsoleCommands[i].pfnCmd();
            return;
        }
    }

    ConsoleVariable_s *ConVar = FindVariable(szCmd);
    if (ConVar) {
        bool bReadOnly = (ConVar->VarFlags & CON_VARFLAG_READONLY) == CON_VARFLAG_READONLY;
        if (ConVar->VarFlags & CON_VARFLAG_DEBUG) {
            logprintf("Unable to access variable '%s'. Debug mode required.", szCmd);
            return;
        }

        char *szVal = strtok(NULL, " ");
        switch (ConVar->VarType) {
        case CON_VARTYPE_FLOAT:
            if (szVal && !bReadOnly) {
                *(float *)ConVar->VarPtr = (float)atof(szVal);
                if (ConVar->VarChangeFunc) {
                    ConVar->VarChangeFunc();
                }
                return;
            }
            logprintf("%s = %f  (float%s)", szCmd, *(float *)ConVar->VarPtr, bReadOnly ? ", read-only" : "");
            return;

        case CON_VARTYPE_INT:
            if (szVal && !bReadOnly) {
                *(int *)ConVar->VarPtr = atoi(szVal);
                if (ConVar->VarChangeFunc) {
                    ConVar->VarChangeFunc();
                }
                return;
            }
            logprintf("%s = %d  (int%s)", szCmd, *(int *)ConVar->VarPtr, bReadOnly ? ", read-only" : "");
            return;

        case CON_VARTYPE_BOOL:
            if (szVal && !bReadOnly) {
                *(bool *)ConVar->VarPtr = (atoi(szVal) > 0);
                if (ConVar->VarChangeFunc) {
                    ConVar->VarChangeFunc();
                }
                return;
            }
            logprintf("%s = %d  (bool%s)", szCmd, *(bool *)ConVar->VarPtr ? 1 : 0, bReadOnly ? ", read-only" : "");
            return;

        case CON_VARTYPE_STRING:
            if (szVal && !bReadOnly) {
                if (ConVar->VarPtr) {
                    free(ConVar->VarPtr);
                }
                char *szRest = strtok(NULL, "");
                char *pNewStr;
                if (szRest) {
                    pNewStr = (char *)malloc(strlen(szVal) + strlen(szRest) + 2);
                    strcpy(pNewStr, szVal);
                    strcat(pNewStr, " ");
                    TrimTrailingSpaces(szRest);
                    strcat(pNewStr, szRest);
                } else {
                    pNewStr = (char *)malloc(strlen(szVal) + 1);
                    strcpy(pNewStr, szVal);
                }
                if (strlen(pNewStr) > 1023) {
                    pNewStr[1022] = '\0';
                }
                ConVar->VarPtr = pNewStr;
                if (ConVar->VarChangeFunc) {
                    ConVar->VarChangeFunc();
                }
                return;
            }
            logprintf("%s = \"%s\"  (string%s)", szCmd, (char *)ConVar->VarPtr, bReadOnly ? ", read-only" : "");
            return;
        }
        return;
    }

    if (pNetGame->m_pFilterScripts->OnRconCommand(pExecLine)) {
        return;
    }
    if (pNetGame->m_pGameMode && pNetGame->m_pGameMode->OnRconCommand(pExecLine)) {
        return;
    }

    logprintf("Unknown command or variable:\n  %s", szCmd);
}

// 0x00491ab0
void CConsole::AddVariable(const char *pVarName, CON_VARTYPE VarType, DWORD VarFlags,
                           void *VarPtr, VARCHANGEFUNC VarChangeFunc)
{
    char szVarName[256];
    strncpy(szVarName, pVarName, 255);
    szVarName[255] = '\0';
    strlwr_local(szVarName);

    if (FindVariable(szVarName)) {
        logprintf("Unable to add console variable '%s'. Already exists.", szVarName);
        return;
    }

    ConsoleVariable_s *ConVar = new ConsoleVariable_s;
    ConVar->VarType = VarType;
    ConVar->VarFlags = VarFlags;
    ConVar->VarPtr = VarPtr;
    ConVar->VarChangeFunc = VarChangeFunc;

    if (VarChangeFunc) {
        VarChangeFunc();
    }

    m_mapConsoleVariables.insert(std::make_pair(std::string(szVarName), ConVar));
}

// 0x00491c40
char *CConsole::AddStringVariable(const char *pVarName, DWORD VarFlags,
                                  const char *pInitStr, VARCHANGEFUNC VarChangeFunc)
{
    char *pString;
    if (!pInitStr) {
        pString = (char *)malloc(1);
        pString[0] = '\0';
    } else {
        pString = (char *)malloc(strlen(pInitStr) + 1);
        strcpy(pString, pInitStr);
    }

    AddVariable(pVarName, CON_VARTYPE_STRING, VarFlags, pString, VarChangeFunc);
    return pString;
}
