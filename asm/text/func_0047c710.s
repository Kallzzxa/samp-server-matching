; FUN_0047c710 @ 0x0047c710, 270 bytes
0047c710  6a ff                    PUSH -0x1
0047c712  68 db 15 4b 00           PUSH 0x4b15db
0047c717  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0047c71d  50                       PUSH EAX
0047c71e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0047c725  81 ec 18 01 00 00        SUB ESP,0x118
0047c72b  56                       PUSH ESI
0047c72c  57                       PUSH EDI
0047c72d  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0047c731  e8 6a 11 fd ff           CALL 0x0044d8a0
0047c736  8b b4 24 34 01 00 00     MOV ESI,dword ptr [ESP + 0x134]
0047c73d  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0047c740  6a 01                    PUSH 0x1
0047c742  6a 20                    PUSH 0x20
0047c744  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0047c748  51                       PUSH ECX
0047c749  33 ff                    XOR EDI,EDI
0047c74b  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0047c74f  89 bc 24 34 01 00 00     MOV dword ptr [ESP + 0x134],EDI
0047c756  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0047c75a  e8 e1 17 fd ff           CALL 0x0044df40
0047c75f  66 8b 46 04              MOV AX,word ptr [ESI + 0x4]
0047c763  66 3d e8 03              CMP AX,0x3e8
0047c767  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
0047c76d  8b 52 08                 MOV EDX,dword ptr [EDX + 0x8]
0047c770  73 7f                    JNC 0x0047c7f1
0047c772  0f b7 c8                 MOVZX ECX,AX
0047c775  39 bc 8a e4 4d 02 00     CMP dword ptr [EDX + ECX*0x4 + 0x24de4],EDI
0047c77c  74 73                    JZ 0x0047c7f1
0047c77e  66 3d e8 03              CMP AX,0x3e8
0047c782  73 0a                    JNC 0x0047c78e
0047c784  0f b7 c8                 MOVZX ECX,AX
0047c787  8b bc 8a 34 23 00 00     MOV EDI,dword ptr [EDX + ECX*0x4 + 0x2334]
0047c78e  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0047c791  03 cf                    ADD ECX,EDI
0047c793  66 3d e8 03              CMP AX,0x3e8
0047c797  73 0a                    JNC 0x0047c7a3
0047c799  0f b7 c0                 MOVZX EAX,AX
0047c79c  89 8c 82 34 23 00 00     MOV dword ptr [EDX + EAX*0x4 + 0x2334],ECX
0047c7a3  33 c9                    XOR ECX,ECX
0047c7a5  66 8b 4e 04              MOV CX,word ptr [ESI + 0x4]
0047c7a9  6a 02                    PUSH 0x2
0047c7ab  8d 54 24 10              LEA EDX,[ESP + 0x10]
0047c7af  51                       PUSH ECX
0047c7b0  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0047c7b6  52                       PUSH EDX
0047c7b7  68 0c e9 4b 00           PUSH 0x4be90c
0047c7bc  e8 4f 74 01 00           CALL 0x00493c10
0047c7c1  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0047c7c5  c7 84 24 28 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x128],0xffffffff
0047c7d0  e8 db 11 fd ff           CALL 0x0044d9b0
0047c7d5  5f                       POP EDI
0047c7d6  b8 01 00 00 00           MOV EAX,0x1
0047c7db  5e                       POP ESI
0047c7dc  8b 8c 24 18 01 00 00     MOV ECX,dword ptr [ESP + 0x118]
0047c7e3  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0047c7ea  81 c4 24 01 00 00        ADD ESP,0x124
0047c7f0  c3                       RET
0047c7f1  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0047c7f5  c7 84 24 28 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x128],0xffffffff
0047c800  e8 ab 11 fd ff           CALL 0x0044d9b0
0047c805  8b 8c 24 20 01 00 00     MOV ECX,dword ptr [ESP + 0x120]
0047c80c  5f                       POP EDI
0047c80d  33 c0                    XOR EAX,EAX
0047c80f  5e                       POP ESI
0047c810  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0047c817  81 c4 24 01 00 00        ADD ESP,0x124
0047c81d  c3                       RET
