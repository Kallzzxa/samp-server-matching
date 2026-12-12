; FUN_00464290 @ 0x00464290, 161 bytes
00464290  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00464296  6a ff                    PUSH -0x1
00464298  68 8b 13 4b 00           PUSH 0x4b138b
0046429d  50                       PUSH EAX
0046429e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004642a5  81 ec 18 01 00 00        SUB ESP,0x118
004642ab  56                       PUSH ESI
004642ac  8b b4 24 2c 01 00 00     MOV ESI,dword ptr [ESP + 0x12c]
004642b3  0f b7 c6                 MOVZX EAX,SI
004642b6  83 3c 81 00              CMP dword ptr [ECX + EAX*0x4],0x0
004642ba  74 5d                    JZ 0x00464319
004642bc  8d 4c 24 08              LEA ECX,[ESP + 0x8]
004642c0  e8 db 95 fe ff           CALL 0x0044d8a0
004642c5  6a 01                    PUSH 0x1
004642c7  6a 10                    PUSH 0x10
004642c9  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
004642cd  51                       PUSH ECX
004642ce  8d 4c 24 14              LEA ECX,[ESP + 0x14]
004642d2  c7 84 24 30 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x130],0x0
004642dd  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
004642e1  e8 5a 9c fe ff           CALL 0x0044df40
004642e6  8b 94 24 30 01 00 00     MOV EDX,dword ptr [ESP + 0x130]
004642ed  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
004642f3  6a 02                    PUSH 0x2
004642f5  52                       PUSH EDX
004642f6  8d 44 24 10              LEA EAX,[ESP + 0x10]
004642fa  50                       PUSH EAX
004642fb  68 c0 9f 4b 00           PUSH 0x4b9fc0
00464300  e8 0b f9 02 00           CALL 0x00493c10
00464305  8d 4c 24 08              LEA ECX,[ESP + 0x8]
00464309  c7 84 24 24 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x124],0xffffffff
00464314  e8 97 96 fe ff           CALL 0x0044d9b0
00464319  8b 8c 24 1c 01 00 00     MOV ECX,dword ptr [ESP + 0x11c]
00464320  5e                       POP ESI
00464321  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00464328  81 c4 24 01 00 00        ADD ESP,0x124
0046432e  c2 08 00                 RET 0x8
