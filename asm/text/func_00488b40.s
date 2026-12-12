; FUN_00488b40 @ 0x00488b40, 206 bytes
00488b40  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00488b46  6a ff                    PUSH -0x1
00488b48  68 9b 18 4b 00           PUSH 0x4b189b
00488b4d  50                       PUSH EAX
00488b4e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00488b55  81 ec 18 01 00 00        SUB ESP,0x118
00488b5b  55                       PUSH EBP
00488b5c  8b ac 24 2c 01 00 00     MOV EBP,dword ptr [ESP + 0x12c]
00488b63  66 81 fd 00 01           CMP BP,0x100
00488b68  57                       PUSH EDI
00488b69  8b f9                    MOV EDI,ECX
00488b6b  0f 83 84 00 00 00        JNC 0x00488bf5
00488b71  56                       PUSH ESI
00488b72  0f b7 f5                 MOVZX ESI,BP
00488b75  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
00488b78  85 c0                    TEST EAX,EAX
00488b7a  74 78                    JZ 0x00488bf4
00488b7c  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00488b80  e8 1b 4d fc ff           CALL 0x0044d8a0
00488b85  6a 01                    PUSH 0x1
00488b87  6a 10                    PUSH 0x10
00488b89  8d 44 24 14              LEA EAX,[ESP + 0x14]
00488b8d  81 c5 00 08 00 00        ADD EBP,0x800
00488b93  50                       PUSH EAX
00488b94  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00488b98  c7 84 24 38 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x138],0x0
00488ba3  89 6c 24 18              MOV dword ptr [ESP + 0x18],EBP
00488ba7  e8 94 53 fc ff           CALL 0x0044df40
00488bac  8a 84 3e 00 0c 00 00     MOV AL,byte ptr [ESI + EDI*0x1 + 0xc00]
00488bb3  84 c0                    TEST AL,AL
00488bb5  74 21                    JZ 0x00488bd8
00488bb7  33 c9                    XOR ECX,ECX
00488bb9  66 8b 8f 00 0d 00 00     MOV CX,word ptr [EDI + 0xd00]
00488bc0  6a 02                    PUSH 0x2
00488bc2  8d 54 24 14              LEA EDX,[ESP + 0x14]
00488bc6  51                       PUSH ECX
00488bc7  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00488bcd  52                       PUSH EDX
00488bce  68 24 b3 4b 00           PUSH 0x4bb324
00488bd3  e8 38 b0 00 00           CALL 0x00493c10
00488bd8  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00488bdc  c6 84 3e 00 0c 00 00 00  MOV byte ptr [ESI + EDI*0x1 + 0xc00],0x0
00488be4  c7 84 24 2c 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x12c],0xffffffff
00488bef  e8 bc 4d fc ff           CALL 0x0044d9b0
00488bf4  5e                       POP ESI
00488bf5  8b 8c 24 20 01 00 00     MOV ECX,dword ptr [ESP + 0x120]
00488bfc  5f                       POP EDI
00488bfd  5d                       POP EBP
00488bfe  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00488c05  81 c4 24 01 00 00        ADD ESP,0x124
00488c0b  c2 04 00                 RET 0x4
