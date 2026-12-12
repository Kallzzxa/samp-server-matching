; FUN_00465ae0 @ 0x00465ae0, 171 bytes
00465ae0  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00465ae6  6a ff                    PUSH -0x1
00465ae8  68 6b 14 4b 00           PUSH 0x4b146b
00465aed  50                       PUSH EAX
00465aee  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00465af5  81 ec 18 01 00 00        SUB ESP,0x118
00465afb  56                       PUSH ESI
00465afc  8b b4 24 2c 01 00 00     MOV ESI,dword ptr [ESP + 0x12c]
00465b03  81 fe 00 10 00 00        CMP ESI,0x1000
00465b09  7d 68                    JGE 0x00465b73
00465b0b  8b 84 b1 00 40 01 00     MOV EAX,dword ptr [ECX + ESI*0x4 + 0x14000]
00465b12  85 c0                    TEST EAX,EAX
00465b14  74 5d                    JZ 0x00465b73
00465b16  8d 4c 24 08              LEA ECX,[ESP + 0x8]
00465b1a  e8 81 7d fe ff           CALL 0x0044d8a0
00465b1f  6a 01                    PUSH 0x1
00465b21  6a 20                    PUSH 0x20
00465b23  8d 44 24 0c              LEA EAX,[ESP + 0xc]
00465b27  50                       PUSH EAX
00465b28  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00465b2c  c7 84 24 30 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x130],0x0
00465b37  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
00465b3b  e8 00 84 fe ff           CALL 0x0044df40
00465b40  8b 8c 24 30 01 00 00     MOV ECX,dword ptr [ESP + 0x130]
00465b47  6a 02                    PUSH 0x2
00465b49  51                       PUSH ECX
00465b4a  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00465b50  8d 54 24 10              LEA EDX,[ESP + 0x10]
00465b54  52                       PUSH EDX
00465b55  68 6c 69 4b 00           PUSH 0x4b696c
00465b5a  e8 b1 e0 02 00           CALL 0x00493c10
00465b5f  8d 4c 24 08              LEA ECX,[ESP + 0x8]
00465b63  c7 84 24 24 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x124],0xffffffff
00465b6e  e8 3d 7e fe ff           CALL 0x0044d9b0
00465b73  8b 8c 24 1c 01 00 00     MOV ECX,dword ptr [ESP + 0x11c]
00465b7a  5e                       POP ESI
00465b7b  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00465b82  81 c4 24 01 00 00        ADD ESP,0x124
00465b88  c2 08 00                 RET 0x8
