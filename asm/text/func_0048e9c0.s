; FUN_0048e9c0 @ 0x0048e9c0, 52 bytes
0048e9c0  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
0048e9c4  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0048e9c8  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0048e9cc  56                       PUSH ESI
0048e9cd  e8 ce ff ff ff           CALL 0x0048e9a0
0048e9d2  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0048e9d6  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0048e9da  51                       PUSH ECX
0048e9db  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0048e9df  52                       PUSH EDX
0048e9e0  51                       PUSH ECX
0048e9e1  8b f0                    MOV ESI,EAX
0048e9e3  c7 40 74 01 00 00 00     MOV dword ptr [EAX + 0x74],0x1
0048e9ea  e8 11 ff ff ff           CALL 0x0048e900
0048e9ef  83 c4 0c                 ADD ESP,0xc
0048e9f2  5e                       POP ESI
0048e9f3  c3                       RET
