; FUN_00489c40 @ 0x00489c40, 199 bytes
00489c40  6a ff                    PUSH -0x1
00489c42  68 bb 18 4b 00           PUSH 0x4b18bb
00489c47  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00489c4d  50                       PUSH EAX
00489c4e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00489c55  81 ec 18 01 00 00        SUB ESP,0x118
00489c5b  56                       PUSH ESI
00489c5c  8b f1                    MOV ESI,ECX
00489c5e  8d 4c 24 08              LEA ECX,[ESP + 0x8]
00489c62  e8 39 3c fc ff           CALL 0x0044d8a0
00489c67  33 c0                    XOR EAX,EAX
00489c69  66 8b 46 64              MOV AX,word ptr [ESI + 0x64]
00489c6d  6a 01                    PUSH 0x1
00489c6f  6a 10                    PUSH 0x10
00489c71  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00489c75  51                       PUSH ECX
00489c76  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00489c7a  c7 84 24 30 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x130],0x0
00489c85  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00489c89  e8 b2 42 fc ff           CALL 0x0044df40
00489c8e  8b 94 24 2c 01 00 00     MOV EDX,dword ptr [ESP + 0x12c]
00489c95  6a 01                    PUSH 0x1
00489c97  6a 20                    PUSH 0x20
00489c99  8d 44 24 0c              LEA EAX,[ESP + 0xc]
00489c9d  50                       PUSH EAX
00489c9e  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00489ca2  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
00489ca6  e8 95 42 fc ff           CALL 0x0044df40
00489cab  33 c9                    XOR ECX,ECX
00489cad  66 8b 4e 64              MOV CX,word ptr [ESI + 0x64]
00489cb1  6a 02                    PUSH 0x2
00489cb3  68 ff ff 00 00           PUSH 0xffff
00489cb8  8d 54 24 10              LEA EDX,[ESP + 0x10]
00489cbc  51                       PUSH ECX
00489cbd  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00489cc3  52                       PUSH EDX
00489cc4  68 2c f1 4b 00           PUSH 0x4bf12c
00489cc9  e8 52 9e 00 00           CALL 0x00493b20
00489cce  8b 84 24 2c 01 00 00     MOV EAX,dword ptr [ESP + 0x12c]
00489cd5  8d 4c 24 08              LEA ECX,[ESP + 0x8]
00489cd9  89 86 a6 00 00 00        MOV dword ptr [ESI + 0xa6],EAX
00489cdf  c7 84 24 24 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x124],0xffffffff
00489cea  e8 c1 3c fc ff           CALL 0x0044d9b0
00489cef  8b 8c 24 1c 01 00 00     MOV ECX,dword ptr [ESP + 0x11c]
00489cf6  5e                       POP ESI
00489cf7  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00489cfe  81 c4 24 01 00 00        ADD ESP,0x124
00489d04  c2 04 00                 RET 0x4
