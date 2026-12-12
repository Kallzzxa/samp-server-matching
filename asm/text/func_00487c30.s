; FUN_00487c30 @ 0x00487c30, 176 bytes
00487c30  6a ff                    PUSH -0x1
00487c32  68 5b 18 4b 00           PUSH 0x4b185b
00487c37  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00487c3d  50                       PUSH EAX
00487c3e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00487c45  81 ec 18 01 00 00        SUB ESP,0x118
00487c4b  56                       PUSH ESI
00487c4c  8b f1                    MOV ESI,ECX
00487c4e  8d 4c 24 08              LEA ECX,[ESP + 0x8]
00487c52  e8 49 5c fc ff           CALL 0x0044d8a0
00487c57  8b 84 24 2c 01 00 00     MOV EAX,dword ptr [ESP + 0x12c]
00487c5e  8d 88 00 04 00 00        LEA ECX,[EAX + 0x400]
00487c64  0f b7 c0                 MOVZX EAX,AX
00487c67  8b 94 86 00 84 00 00     MOV EDX,dword ptr [ESI + EAX*0x4 + 0x8400]
00487c6e  85 d2                    TEST EDX,EDX
00487c70  c7 84 24 24 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x124],0x0
00487c7b  74 37                    JZ 0x00487cb4
00487c7d  6a 01                    PUSH 0x1
00487c7f  89 4c 24 08              MOV dword ptr [ESP + 0x8],ECX
00487c83  6a 10                    PUSH 0x10
00487c85  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00487c89  51                       PUSH ECX
00487c8a  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00487c8e  e8 ad 62 fc ff           CALL 0x0044df40
00487c93  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00487c99  33 d2                    XOR EDX,EDX
00487c9b  66 8b 96 00 98 00 00     MOV DX,word ptr [ESI + 0x9800]
00487ca2  6a 02                    PUSH 0x2
00487ca4  8d 44 24 0c              LEA EAX,[ESP + 0xc]
00487ca8  52                       PUSH EDX
00487ca9  50                       PUSH EAX
00487caa  68 c0 9f 4b 00           PUSH 0x4b9fc0
00487caf  e8 5c bf 00 00           CALL 0x00493c10
00487cb4  8d 4c 24 08              LEA ECX,[ESP + 0x8]
00487cb8  c7 84 24 24 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x124],0xffffffff
00487cc3  e8 e8 5c fc ff           CALL 0x0044d9b0
00487cc8  8b 8c 24 1c 01 00 00     MOV ECX,dword ptr [ESP + 0x11c]
00487ccf  5e                       POP ESI
00487cd0  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00487cd7  81 c4 24 01 00 00        ADD ESP,0x124
00487cdd  c2 04 00                 RET 0x4
