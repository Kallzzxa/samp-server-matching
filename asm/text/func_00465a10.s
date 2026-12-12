; FUN_00465a10 @ 0x00465a10, 193 bytes
00465a10  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00465a16  6a ff                    PUSH -0x1
00465a18  68 6b 14 4b 00           PUSH 0x4b146b
00465a1d  50                       PUSH EAX
00465a1e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00465a25  81 ec 18 01 00 00        SUB ESP,0x118
00465a2b  56                       PUSH ESI
00465a2c  8b b4 24 2c 01 00 00     MOV ESI,dword ptr [ESP + 0x12c]
00465a33  81 fe 00 10 00 00        CMP ESI,0x1000
00465a39  57                       PUSH EDI
00465a3a  8b f9                    MOV EDI,ECX
00465a3c  7d 7a                    JGE 0x00465ab8
00465a3e  8b 84 b7 00 40 01 00     MOV EAX,dword ptr [EDI + ESI*0x4 + 0x14000]
00465a45  85 c0                    TEST EAX,EAX
00465a47  74 6f                    JZ 0x00465ab8
00465a49  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00465a4d  e8 4e 7e fe ff           CALL 0x0044d8a0
00465a52  6a 01                    PUSH 0x1
00465a54  6a 20                    PUSH 0x20
00465a56  8d 44 24 10              LEA EAX,[ESP + 0x10]
00465a5a  50                       PUSH EAX
00465a5b  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00465a5f  c7 84 24 34 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x134],0x0
00465a6a  89 74 24 14              MOV dword ptr [ESP + 0x14],ESI
00465a6e  e8 cd 84 fe ff           CALL 0x0044df40
00465a73  8d 0c b6                 LEA ECX,[ESI + ESI*0x4]
00465a76  8d 14 8f                 LEA EDX,[EDI + ECX*0x4]
00465a79  6a 14                    PUSH 0x14
00465a7b  52                       PUSH EDX
00465a7c  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00465a80  e8 6b 85 fe ff           CALL 0x0044dff0
00465a85  8b 84 24 34 01 00 00     MOV EAX,dword ptr [ESP + 0x134]
00465a8c  6a 02                    PUSH 0x2
00465a8e  50                       PUSH EAX
00465a8f  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00465a93  51                       PUSH ECX
00465a94  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00465a9a  68 60 b2 4b 00           PUSH 0x4bb260
00465a9f  e8 6c e1 02 00           CALL 0x00493c10
00465aa4  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00465aa8  c7 84 24 28 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x128],0xffffffff
00465ab3  e8 f8 7e fe ff           CALL 0x0044d9b0
00465ab8  8b 8c 24 20 01 00 00     MOV ECX,dword ptr [ESP + 0x120]
00465abf  5f                       POP EDI
00465ac0  5e                       POP ESI
00465ac1  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00465ac8  81 c4 24 01 00 00        ADD ESP,0x124
00465ace  c2 08 00                 RET 0x8
