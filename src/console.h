// Decompiled from samp-server.exe (SA-MP 0.3.DL-R1), CConsole (0x00490aa0..0x00491d9a)
#pragma once

#include <windows.h>
#include <map>
#include <string>

enum CON_VARTYPE {
    CON_VARTYPE_FLOAT  = 0,
    CON_VARTYPE_INT    = 1,
    CON_VARTYPE_BOOL   = 2,
    CON_VARTYPE_STRING = 3,
};

#define CON_VARFLAG_DEBUG    1
#define CON_VARFLAG_READONLY 2
#define CON_VARFLAG_RULE     4

typedef void (*VARCHANGEFUNC)(void);

struct ConsoleVariable_s {
    CON_VARTYPE VarType;        // +0x00
    DWORD VarFlags;             // +0x04
    void *VarPtr;               // +0x08
    VARCHANGEFUNC VarChangeFunc;// +0x0c
}; // sizeof == 0x10

class CConsole {
public:
    std::map<std::string, ConsoleVariable_s *> m_mapConsoleVariables; // sizeof == 0x0c

    CConsole();  // 0x00491d70
    ~CConsole(); // 0x00491ce0

    ConsoleVariable_s *FindVariable(const char *pVarName); // 0x00490aa0
    void SetVariableFlags(const char *pVarName, DWORD dwFlags); // 0x00490b80
    char *GetStringVariable(const char *pVarName);         // 0x00490ba0
    void SetStringVariable(const char *pVarName, const char *pString); // 0x00490bc0
    float GetFloatVariable(const char *pVarName);          // 0x00490c30
    void SetFloatVariable(const char *pVarName, float fFloat); // 0x00490c60
    int GetIntVariable(const char *pVarName);              // 0x00490c80
    void SetIntVariable(const char *pVarName, int iInt);   // 0x00490ca0
    bool GetBoolVariable(const char *pVarName);            // 0x00490cc0

    void Execute(const char *pExecLine);                   // 0x00490ce0
    void PrintVariableList();                              // 0x004905e0
    void SendRules(SOCKET s, const char *data, struct sockaddr_in *to, int tolen); // 0x00490770
    void ModifyVariable(const char *pVarName, const char *pVarValue); // 0x004910c0 (pending)

    void AddVariable(const char *pVarName, CON_VARTYPE VarType, DWORD VarFlags,
                     void *VarPtr, VARCHANGEFUNC VarChangeFunc = NULL); // 0x00491ab0
    char *AddStringVariable(const char *pVarName, DWORD VarFlags,
                            const char *pInitStr, VARCHANGEFUNC VarChangeFunc = NULL); // 0x00491c40
};
