; FUN_00466ed0 @ 0x00466ed0, 289 bytes
00466ed0  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00466ed6  6a ff                    PUSH -0x1
00466ed8  68 db 14 4b 00           PUSH 0x4b14db
00466edd  50                       PUSH EAX
00466ede  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00466ee5  81 ec 18 01 00 00        SUB ESP,0x118
00466eeb  55                       PUSH EBP
00466eec  8b ac 24 30 01 00 00     MOV EBP,dword ptr [ESP + 0x130]
00466ef3  66 81 fd 00 08           CMP BP,0x800
00466ef8  57                       PUSH EDI
00466ef9  8b f9                    MOV EDI,ECX
00466efb  0f 83 d7 00 00 00        JNC 0x00466fd8
00466f01  56                       PUSH ESI
00466f02  0f b7 f5                 MOVZX ESI,BP
00466f05  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
00466f08  85 c0                    TEST EAX,EAX
00466f0a  0f 84 c7 00 00 00        JZ 0x00466fd7
00466f10  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00466f14  e8 87 69 fe ff           CALL 0x0044d8a0
00466f19  8b 84 b7 00 40 00 00     MOV EAX,dword ptr [EDI + ESI*0x4 + 0x4000]
00466f20  c7 84 24 2c 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x12c],0x0
00466f2b  8d 50 01                 LEA EDX,[EAX + 0x1]
00466f2e  8b ff                    MOV EDI,EDI
00466f30  8a 08                    MOV CL,byte ptr [EAX]
00466f32  40                       INC EAX
00466f33  84 c9                    TEST CL,CL
00466f35  75 f9                    JNZ 0x00466f30
00466f37  53                       PUSH EBX
00466f38  2b c2                    SUB EAX,EDX
00466f3a  6a 01                    PUSH 0x1
00466f3c  8b d8                    MOV EBX,EAX
00466f3e  6a 10                    PUSH 0x10
00466f40  8d 44 24 18              LEA EAX,[ESP + 0x18]
00466f44  50                       PUSH EAX
00466f45  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00466f49  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
00466f4d  e8 ee 6f fe ff           CALL 0x0044df40
00466f52  8b 8c b7 00 20 00 00     MOV ECX,dword ptr [EDI + ESI*0x4 + 0x2000]
00466f59  6a 3f                    PUSH 0x3f
00466f5b  51                       PUSH ECX
00466f5c  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00466f60  e8 8b 70 fe ff           CALL 0x0044dff0
00466f65  6a 01                    PUSH 0x1
00466f67  6a 10                    PUSH 0x10
00466f69  8d 54 24 18              LEA EDX,[ESP + 0x18]
00466f6d  52                       PUSH EDX
00466f6e  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00466f72  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
00466f76  e8 c5 6f fe ff           CALL 0x0044df40
00466f7b  8b 8c b7 00 40 00 00     MOV ECX,dword ptr [EDI + ESI*0x4 + 0x4000]
00466f82  0f b7 c3                 MOVZX EAX,BX
00466f85  50                       PUSH EAX
00466f86  51                       PUSH ECX
00466f87  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00466f8b  e8 60 70 fe ff           CALL 0x0044dff0
00466f90  8b 9c 24 38 01 00 00     MOV EBX,dword ptr [ESP + 0x138]
00466f97  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00466f9d  6a 02                    PUSH 0x2
00466f9f  53                       PUSH EBX
00466fa0  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
00466fa4  52                       PUSH EDX
00466fa5  68 20 b3 4b 00           PUSH 0x4bb320
00466faa  e8 61 cc 02 00           CALL 0x00493c10
00466faf  69 f6 e8 03 00 00        IMUL ESI,ESI,0x3e8
00466fb5  0f b7 c3                 MOVZX EAX,BX
00466fb8  03 f7                    ADD ESI,EDI
00466fba  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00466fbe  c6 84 30 00 60 00 00 01  MOV byte ptr [EAX + ESI*0x1 + 0x6000],0x1
00466fc6  c7 84 24 30 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x130],0xffffffff
00466fd1  e8 da 69 fe ff           CALL 0x0044d9b0
00466fd6  5b                       POP EBX
00466fd7  5e                       POP ESI
00466fd8  8b 8c 24 20 01 00 00     MOV ECX,dword ptr [ESP + 0x120]
00466fdf  5f                       POP EDI
00466fe0  5d                       POP EBP
00466fe1  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00466fe8  81 c4 24 01 00 00        ADD ESP,0x124
00466fee  c2 08 00                 RET 0x8
