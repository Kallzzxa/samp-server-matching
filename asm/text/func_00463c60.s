; FUN_00463c60 @ 0x00463c60, 254 bytes
00463c60  83 ec 0c                 SUB ESP,0xc
00463c63  53                       PUSH EBX
00463c64  55                       PUSH EBP
00463c65  56                       PUSH ESI
00463c66  57                       PUSH EDI
00463c67  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
00463c6b  33 f6                    XOR ESI,ESI
00463c6d  3b fe                    CMP EDI,ESI
00463c6f  8b d9                    MOV EBX,ECX
00463c71  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
00463c75  66 c7 44 24 10 71 d9     MOV word ptr [ESP + 0x10],0xd971
00463c7c  66 c7 44 24 12 6d ce     MOV word ptr [ESP + 0x12],0xce6d
00463c83  66 c7 44 24 14 bf 58     MOV word ptr [ESP + 0x14],0x58bf
00463c8a  0f 84 c2 00 00 00        JZ 0x00463d52
00463c90  8b 6c 24 24              MOV EBP,dword ptr [ESP + 0x24]
00463c94  83 fd 08                 CMP EBP,0x8
00463c97  0f 8c b5 00 00 00        JL 0x00463d52
00463c9d  8b c5                    MOV EAX,EBP
00463c9f  25 07 00 00 80           AND EAX,0x80000007
00463ca4  79 05                    JNS 0x00463cab
00463ca6  48                       DEC EAX
00463ca7  83 c8 f8                 OR EAX,0xfffffff8
00463caa  40                       INC EAX
00463cab  0f 85 a1 00 00 00        JNZ 0x00463d52
00463cb1  3b ee                    CMP EBP,ESI
00463cb3  7e 17                    JLE 0x00463ccc
00463cb5  8d 4c 3e 04              LEA ECX,[ESI + EDI*0x1 + 0x4]
00463cb9  51                       PUSH ECX
00463cba  8d 14 3e                 LEA EDX,[ESI + EDI*0x1]
00463cbd  52                       PUSH EDX
00463cbe  8b cb                    MOV ECX,EBX
00463cc0  e8 fb fc ff ff           CALL 0x004639c0
00463cc5  83 c6 08                 ADD ESI,0x8
00463cc8  3b f5                    CMP ESI,EBP
00463cca  7c e9                    JL 0x00463cb5
00463ccc  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
00463cd0  8a 03                    MOV AL,byte ptr [EBX]
00463cd2  88 44 24 20              MOV byte ptr [ESP + 0x20],AL
00463cd6  8a 43 01                 MOV AL,byte ptr [EBX + 0x1]
00463cd9  24 0f                    AND AL,0xf
00463cdb  0f b6 f0                 MOVZX ESI,AL
00463cde  2b ee                    SUB EBP,ESI
00463ce0  8d 45 fe                 LEA EAX,[EBP + -0x2]
00463ce3  8b 6c 24 2c              MOV EBP,dword ptr [ESP + 0x2c]
00463ce7  8d 4c 30 01              LEA ECX,[EAX + ESI*0x1 + 0x1]
00463ceb  51                       PUSH ECX
00463cec  8d 57 01                 LEA EDX,[EDI + 0x1]
00463cef  52                       PUSH EDX
00463cf0  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00463cf4  89 45 00                 MOV dword ptr [EBP],EAX
00463cf7  e8 74 a4 fe ff           CALL 0x0044e170
00463cfc  8a 44 24 18              MOV AL,byte ptr [ESP + 0x18]
00463d00  8a c8                    MOV CL,AL
00463d02  c0 e1 04                 SHL CL,0x4
00463d05  32 c8                    XOR CL,AL
00463d07  3a 4c 24 20              CMP CL,byte ptr [ESP + 0x20]
00463d0b  75 45                    JNZ 0x00463d52
00463d0d  3b fb                    CMP EDI,EBX
00463d0f  75 1e                    JNZ 0x00463d2f
00463d11  8b 55 00                 MOV EDX,dword ptr [EBP]
00463d14  52                       PUSH EDX
00463d15  8d 44 3e 02              LEA EAX,[ESI + EDI*0x1 + 0x2]
00463d19  50                       PUSH EAX
00463d1a  53                       PUSH EBX
00463d1b  e8 30 cb 03 00           CALL 0x004a0850
00463d20  83 c4 0c                 ADD ESP,0xc
00463d23  5f                       POP EDI
00463d24  5e                       POP ESI
00463d25  5d                       POP EBP
00463d26  b0 01                    MOV AL,0x1
00463d28  5b                       POP EBX
00463d29  83 c4 0c                 ADD ESP,0xc
00463d2c  c2 10 00                 RET 0x10
00463d2f  8b 4d 00                 MOV ECX,dword ptr [EBP]
00463d32  8b d1                    MOV EDX,ECX
00463d34  8d 74 3e 02              LEA ESI,[ESI + EDI*0x1 + 0x2]
00463d38  c1 e9 02                 SHR ECX,0x2
00463d3b  8b fb                    MOV EDI,EBX
00463d3d  f3 a5                    MOVSD.REP ES:EDI,ESI
00463d3f  8b ca                    MOV ECX,EDX
00463d41  83 e1 03                 AND ECX,0x3
00463d44  f3 a4                    MOVSB.REP ES:EDI,ESI
00463d46  5f                       POP EDI
00463d47  5e                       POP ESI
00463d48  5d                       POP EBP
00463d49  b0 01                    MOV AL,0x1
00463d4b  5b                       POP EBX
00463d4c  83 c4 0c                 ADD ESP,0xc
00463d4f  c2 10 00                 RET 0x10
00463d52  5f                       POP EDI
00463d53  5e                       POP ESI
00463d54  5d                       POP EBP
00463d55  32 c0                    XOR AL,AL
00463d57  5b                       POP EBX
00463d58  83 c4 0c                 ADD ESP,0xc
00463d5b  c2 10 00                 RET 0x10
