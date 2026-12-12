; FUN_0048a640 @ 0x0048a640, 208 bytes
0048a640  6a ff                    PUSH -0x1
0048a642  68 bb 18 4b 00           PUSH 0x4b18bb
0048a647  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0048a64d  50                       PUSH EAX
0048a64e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0048a655  81 ec 18 01 00 00        SUB ESP,0x118
0048a65b  8b 84 24 28 01 00 00     MOV EAX,dword ptr [ESP + 0x128]
0048a662  8b 10                    MOV EDX,dword ptr [EAX]
0048a664  56                       PUSH ESI
0048a665  8b f1                    MOV ESI,ECX
0048a667  57                       PUSH EDI
0048a668  8d be ef 00 00 00        LEA EDI,[ESI + 0xef]
0048a66e  8b cf                    MOV ECX,EDI
0048a670  89 11                    MOV dword ptr [ECX],EDX
0048a672  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
0048a675  89 51 04                 MOV dword ptr [ECX + 0x4],EDX
0048a678  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
0048a67b  89 51 08                 MOV dword ptr [ECX + 0x8],EDX
0048a67e  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
0048a681  89 41 0c                 MOV dword ptr [ECX + 0xc],EAX
0048a684  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0048a688  e8 13 32 fc ff           CALL 0x0044d8a0
0048a68d  33 c9                    XOR ECX,ECX
0048a68f  66 8b 4e 64              MOV CX,word ptr [ESI + 0x64]
0048a693  6a 01                    PUSH 0x1
0048a695  6a 10                    PUSH 0x10
0048a697  8d 54 24 10              LEA EDX,[ESP + 0x10]
0048a69b  52                       PUSH EDX
0048a69c  c7 84 24 34 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x134],0x0
0048a6a7  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
0048a6ab  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0048a6af  e8 8c 38 fc ff           CALL 0x0044df40
0048a6b4  6a 10                    PUSH 0x10
0048a6b6  57                       PUSH EDI
0048a6b7  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0048a6bb  e8 30 39 fc ff           CALL 0x0044dff0
0048a6c0  33 c0                    XOR EAX,EAX
0048a6c2  66 8b 46 64              MOV AX,word ptr [ESI + 0x64]
0048a6c6  6a 02                    PUSH 0x2
0048a6c8  68 ff ff 00 00           PUSH 0xffff
0048a6cd  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0048a6d1  50                       PUSH EAX
0048a6d2  51                       PUSH ECX
0048a6d3  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0048a6d9  68 2c b3 4b 00           PUSH 0x4bb32c
0048a6de  e8 3d 94 00 00           CALL 0x00493b20
0048a6e3  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0048a6e7  c7 84 24 28 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x128],0xffffffff
0048a6f2  e8 b9 32 fc ff           CALL 0x0044d9b0
0048a6f7  8b 8c 24 20 01 00 00     MOV ECX,dword ptr [ESP + 0x120]
0048a6fe  5f                       POP EDI
0048a6ff  5e                       POP ESI
0048a700  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0048a707  81 c4 24 01 00 00        ADD ESP,0x124
0048a70d  c2 04 00                 RET 0x4
