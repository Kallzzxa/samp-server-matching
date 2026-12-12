; FUN_0047d7a0 @ 0x0047d7a0, 250 bytes
0047d7a0  6a ff                    PUSH -0x1
0047d7a2  68 db 15 4b 00           PUSH 0x4b15db
0047d7a7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0047d7ad  50                       PUSH EAX
0047d7ae  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0047d7b5  81 ec 18 01 00 00        SUB ESP,0x118
0047d7bb  53                       PUSH EBX
0047d7bc  56                       PUSH ESI
0047d7bd  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0047d7c1  e8 da 00 fd ff           CALL 0x0044d8a0
0047d7c6  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0047d7cb  8b 58 08                 MOV EBX,dword ptr [EAX + 0x8]
0047d7ce  85 db                    TEST EBX,EBX
0047d7d0  c7 84 24 28 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x128],0x0
0047d7db  0f 84 89 00 00 00        JZ 0x0047d86a
0047d7e1  8b b4 24 34 01 00 00     MOV ESI,dword ptr [ESP + 0x134]
0047d7e8  66 8b 46 04              MOV AX,word ptr [ESI + 0x4]
0047d7ec  66 3d e8 03              CMP AX,0x3e8
0047d7f0  73 78                    JNC 0x0047d86a
0047d7f2  0f b7 c8                 MOVZX ECX,AX
0047d7f5  8b 94 8b e4 4d 02 00     MOV EDX,dword ptr [EBX + ECX*0x4 + 0x24de4]
0047d7fc  85 d2                    TEST EDX,EDX
0047d7fe  74 6a                    JZ 0x0047d86a
0047d800  57                       PUSH EDI
0047d801  8b 7e 08                 MOV EDI,dword ptr [ESI + 0x8]
0047d804  6a 01                    PUSH 0x1
0047d806  6a 10                    PUSH 0x10
0047d808  8d 54 24 14              LEA EDX,[ESP + 0x14]
0047d80c  52                       PUSH EDX
0047d80d  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0047d811  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0047d815  e8 26 07 fd ff           CALL 0x0044df40
0047d81a  85 ff                    TEST EDI,EDI
0047d81c  5f                       POP EDI
0047d81d  75 0f                    JNZ 0x0047d82e
0047d81f  0f b7 46 04              MOVZX EAX,word ptr [ESI + 0x4]
0047d823  8b 8c 83 6c de 02 00     MOV ECX,dword ptr [EBX + EAX*0x4 + 0x2de6c]
0047d82a  85 c9                    TEST ECX,ECX
0047d82c  74 1e                    JZ 0x0047d84c
0047d82e  33 c9                    XOR ECX,ECX
0047d830  66 8b 4e 04              MOV CX,word ptr [ESI + 0x4]
0047d834  6a 02                    PUSH 0x2
0047d836  8d 54 24 10              LEA EDX,[ESP + 0x10]
0047d83a  51                       PUSH ECX
0047d83b  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0047d841  52                       PUSH EDX
0047d842  68 44 e9 4b 00           PUSH 0x4be944
0047d847  e8 f4 61 01 00           CALL 0x00493a40
0047d84c  33 c0                    XOR EAX,EAX
0047d84e  66 8b 46 04              MOV AX,word ptr [ESI + 0x4]
0047d852  6a 02                    PUSH 0x2
0047d854  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0047d858  50                       PUSH EAX
0047d859  51                       PUSH ECX
0047d85a  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0047d860  68 44 e9 4b 00           PUSH 0x4be944
0047d865  e8 a6 63 01 00           CALL 0x00493c10
0047d86a  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0047d86e  c7 84 24 28 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x128],0xffffffff
0047d879  e8 32 01 fd ff           CALL 0x0044d9b0
0047d87e  8b 8c 24 20 01 00 00     MOV ECX,dword ptr [ESP + 0x120]
0047d885  5e                       POP ESI
0047d886  b8 01 00 00 00           MOV EAX,0x1
0047d88b  5b                       POP EBX
0047d88c  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0047d893  81 c4 24 01 00 00        ADD ESP,0x124
0047d899  c3                       RET
