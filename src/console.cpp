// Decompiled from samp-server.exe (SA-MP 0.3.DL-R1), CConsole (0x00490aa0..0x00491d9a)
#include "console.h"

#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

extern void logprintf(const char *szFormat, ...);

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
