; FUN_0048a230 @ 0x0048a230, 261 bytes
0048a230  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0048a236  6a ff                    PUSH -0x1
0048a238  68 bb 18 4b 00           PUSH 0x4b18bb
0048a23d  50                       PUSH EAX
0048a23e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0048a245  81 ec 18 01 00 00        SUB ESP,0x118
0048a24b  53                       PUSH EBX
0048a24c  8b 9c 24 30 01 00 00     MOV EBX,dword ptr [ESP + 0x130]
0048a253  66 81 fb e8 03           CMP BX,0x3e8
0048a258  57                       PUSH EDI
0048a259  8b f9                    MOV EDI,ECX
0048a25b  0f 82 bb 00 00 00        JC 0x0048a31c
0048a261  66 81 fb a9 04           CMP BX,0x4a9
0048a266  0f 87 b0 00 00 00        JA 0x0048a31c
0048a26c  8a c3                    MOV AL,BL
0048a26e  04 18                    ADD AL,0x18
0048a270  0f b6 c0                 MOVZX EAX,AL
0048a273  0f b6 88 a0 ef 4b 00     MOVZX ECX,byte ptr [EAX + 0x4befa0]
0048a27a  56                       PUSH ESI
0048a27b  8d b4 39 b7 00 00 00     LEA ESI,[ECX + EDI*0x1 + 0xb7]
0048a282  8a 0e                    MOV CL,byte ptr [ESI]
0048a284  84 c9                    TEST CL,CL
0048a286  0f 84 8f 00 00 00        JZ 0x0048a31b
0048a28c  0f b6 d1                 MOVZX EDX,CL
0048a28f  4a                       DEC EDX
0048a290  3b d0                    CMP EDX,EAX
0048a292  0f 85 83 00 00 00        JNZ 0x0048a31b
0048a298  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0048a29c  e8 ff 35 fc ff           CALL 0x0044d8a0
0048a2a1  33 c0                    XOR EAX,EAX
0048a2a3  66 8b 47 64              MOV AX,word ptr [EDI + 0x64]
0048a2a7  6a 01                    PUSH 0x1
0048a2a9  6a 10                    PUSH 0x10
0048a2ab  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0048a2af  51                       PUSH ECX
0048a2b0  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0048a2b4  c7 84 24 38 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x138],0x0
0048a2bf  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0048a2c3  e8 78 3c fc ff           CALL 0x0044df40
0048a2c8  6a 01                    PUSH 0x1
0048a2ca  6a 10                    PUSH 0x10
0048a2cc  8d 54 24 14              LEA EDX,[ESP + 0x14]
0048a2d0  52                       PUSH EDX
0048a2d1  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0048a2d5  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
0048a2d9  e8 62 3c fc ff           CALL 0x0044df40
0048a2de  8b 84 24 34 01 00 00     MOV EAX,dword ptr [ESP + 0x134]
0048a2e5  33 c9                    XOR ECX,ECX
0048a2e7  66 8b 4f 64              MOV CX,word ptr [EDI + 0x64]
0048a2eb  6a 02                    PUSH 0x2
0048a2ed  50                       PUSH EAX
0048a2ee  8d 54 24 18              LEA EDX,[ESP + 0x18]
0048a2f2  51                       PUSH ECX
0048a2f3  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0048a2f9  52                       PUSH EDX
0048a2fa  68 38 f1 4b 00           PUSH 0x4bf138
0048a2ff  e8 1c 98 00 00           CALL 0x00493b20
0048a304  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0048a308  c6 06 00                 MOV byte ptr [ESI],0x0
0048a30b  c7 84 24 2c 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x12c],0xffffffff
0048a316  e8 95 36 fc ff           CALL 0x0044d9b0
0048a31b  5e                       POP ESI
0048a31c  8b 8c 24 20 01 00 00     MOV ECX,dword ptr [ESP + 0x120]
0048a323  5f                       POP EDI
0048a324  5b                       POP EBX
0048a325  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0048a32c  81 c4 24 01 00 00        ADD ESP,0x124
0048a332  c2 08 00                 RET 0x8
