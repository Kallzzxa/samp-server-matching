; FUN_0041bb90 @ 0x0041bb90, 31 bytes
0041bb90  8b 44 24 08              mov eax, dword ptr [esp + 8]
0041bb94  8b 48 04                 mov ecx, dword ptr [eax + 4]
0041bb97  8b 15 88 6c 47 00        mov edx, dword ptr [0x476c88]
0041bb9d  51                       push ecx
0041bb9e  8b 8a 8a 03 00 00        mov ecx, dword ptr [edx + 0x38a]
0041bba4  e8 47 0e 00 00           call 0x41c9f0
0041bba9  b8 01 00 00 00           mov eax, 1
0041bbae  c3                       ret
