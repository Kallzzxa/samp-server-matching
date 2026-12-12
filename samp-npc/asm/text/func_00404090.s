; FUN_00404090 @ 0x00404090, 41 bytes
00404090  8b 44 24 04              mov eax, dword ptr [esp + 4]
00404094  85 c0                    test eax, eax
00404096  74 1e                    je 0x4040b6
00404098  0f be 00                 movsx eax, byte ptr [eax]
0040409b  84 c0                    test al, al
0040409d  74 17                    je 0x4040b6
0040409f  8b 54 24 08              mov edx, dword ptr [esp + 8]
004040a3  85 d2                    test edx, edx
004040a5  74 0f                    je 0x4040b6
004040a7  6a 00                    push 0
004040a9  52                       push edx
004040aa  50                       push eax
004040ab  81 c1 01 08 00 00        add ecx, 0x801
004040b1  e8 0a f3 00 00           call 0x4133c0
004040b6  c2 08 00                 ret 8
