; FUN_004879b0 @ 0x004879b0, 50 bytes
004879b0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004879b4  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
004879b8  89 81 96 2f 00 00        MOV dword ptr [ECX + 0x2f96],EAX
004879be  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
004879c2  89 91 9a 2f 00 00        MOV dword ptr [ECX + 0x2f9a],EDX
004879c8  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
004879cc  6a 01                    PUSH 0x1
004879ce  89 81 9e 2f 00 00        MOV dword ptr [ECX + 0x2f9e],EAX
004879d4  89 91 a2 2f 00 00        MOV dword ptr [ECX + 0x2fa2],EDX
004879da  e8 71 df ff ff           CALL 0x00485950
004879df  c2 10 00                 RET 0x10
