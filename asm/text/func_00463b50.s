; FUN_00463b50 @ 0x00463b50, 261 bytes
00463b50  83 ec 14                 SUB ESP,0x14
00463b53  53                       PUSH EBX
00463b54  55                       PUSH EBP
00463b55  56                       PUSH ESI
00463b56  57                       PUSH EDI
00463b57  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
00463b5b  8d 47 02                 LEA EAX,[EDI + 0x2]
00463b5e  a8 07                    TEST AL,0x7
00463b60  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
00463b64  c7 44 24 20 00 00 00 00  MOV dword ptr [ESP + 0x20],0x0
00463b6c  66 c7 44 24 18 71 d9     MOV word ptr [ESP + 0x18],0xd971
00463b73  66 c7 44 24 1a 6d ce     MOV word ptr [ESP + 0x1a],0xce6d
00463b7a  66 c7 44 24 1c bf 58     MOV word ptr [ESP + 0x1c],0x58bf
00463b81  c6 44 24 13 00           MOV byte ptr [ESP + 0x13],0x0
00463b86  74 0d                    JZ 0x00463b95
00463b88  8a d0                    MOV DL,AL
00463b8a  80 e2 07                 AND DL,0x7
00463b8d  b1 08                    MOV CL,0x8
00463b8f  2a ca                    SUB CL,DL
00463b91  88 4c 24 13              MOV byte ptr [ESP + 0x13],CL
00463b95  0f b6 5c 24 13           MOVZX EBX,byte ptr [ESP + 0x13]
00463b9a  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
00463b9e  03 c3                    ADD EAX,EBX
00463ba0  89 01                    MOV dword ptr [ECX],EAX
00463ba2  e8 e9 73 ff ff           CALL 0x0045af90
00463ba7  8a 54 24 13              MOV DL,byte ptr [ESP + 0x13]
00463bab  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
00463baf  8b 6c 24 30              MOV EBP,dword ptr [ESP + 0x30]
00463bb3  c0 e0 04                 SHL AL,0x4
00463bb6  0a c2                    OR AL,DL
00463bb8  3b f5                    CMP ESI,EBP
00463bba  88 44 24 13              MOV byte ptr [ESP + 0x13],AL
00463bbe  75 15                    JNZ 0x00463bd5
00463bc0  57                       PUSH EDI
00463bc1  8d 54 2b 02              LEA EDX,[EBX + EBP*0x1 + 0x2]
00463bc5  56                       PUSH ESI
00463bc6  52                       PUSH EDX
00463bc7  e8 84 cc 03 00           CALL 0x004a0850
00463bcc  8a 44 24 1f              MOV AL,byte ptr [ESP + 0x1f]
00463bd0  83 c4 0c                 ADD ESP,0xc
00463bd3  eb 14                    JMP 0x00463be9
00463bd5  8b cf                    MOV ECX,EDI
00463bd7  8b d1                    MOV EDX,ECX
00463bd9  c1 e9 02                 SHR ECX,0x2
00463bdc  8d 7c 2b 02              LEA EDI,[EBX + EBP*0x1 + 0x2]
00463be0  f3 a5                    MOVSD.REP ES:EDI,ESI
00463be2  8b ca                    MOV ECX,EDX
00463be4  83 e1 03                 AND ECX,0x3
00463be7  f3 a4                    MOVSB.REP ES:EDI,ESI
00463be9  8d 7d 01                 LEA EDI,[EBP + 0x1]
00463bec  33 f6                    XOR ESI,ESI
00463bee  85 db                    TEST EBX,EBX
00463bf0  88 07                    MOV byte ptr [EDI],AL
00463bf2  76 0e                    JBE 0x00463c02
00463bf4  e8 97 73 ff ff           CALL 0x0045af90
00463bf9  88 44 2e 02              MOV byte ptr [ESI + EBP*0x1 + 0x2],AL
00463bfd  46                       INC ESI
00463bfe  3b f3                    CMP ESI,EBX
00463c00  72 f2                    JC 0x00463bf4
00463c02  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00463c06  8d 4c 03 01              LEA ECX,[EBX + EAX*0x1 + 0x1]
00463c0a  51                       PUSH ECX
00463c0b  57                       PUSH EDI
00463c0c  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00463c10  e8 5b a5 fe ff           CALL 0x0044e170
00463c15  8a 44 24 20              MOV AL,byte ptr [ESP + 0x20]
00463c19  8b 7c 24 34              MOV EDI,dword ptr [ESP + 0x34]
00463c1d  8a d0                    MOV DL,AL
00463c1f  c0 e2 04                 SHL DL,0x4
00463c22  32 d0                    XOR DL,AL
00463c24  88 55 00                 MOV byte ptr [EBP],DL
00463c27  8b 07                    MOV EAX,dword ptr [EDI]
00463c29  33 f6                    XOR ESI,ESI
00463c2b  85 c0                    TEST EAX,EAX
00463c2d  7e 1c                    JLE 0x00463c4b
00463c2f  90                       NOP
00463c30  8d 44 2e 04              LEA EAX,[ESI + EBP*0x1 + 0x4]
00463c34  50                       PUSH EAX
00463c35  8d 0c 2e                 LEA ECX,[ESI + EBP*0x1]
00463c38  51                       PUSH ECX
00463c39  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00463c3d  e8 fe fb ff ff           CALL 0x00463840
00463c42  8b 07                    MOV EAX,dword ptr [EDI]
00463c44  83 c6 08                 ADD ESI,0x8
00463c47  3b f0                    CMP ESI,EAX
00463c49  7c e5                    JL 0x00463c30
00463c4b  5f                       POP EDI
00463c4c  5e                       POP ESI
00463c4d  5d                       POP EBP
00463c4e  5b                       POP EBX
00463c4f  83 c4 14                 ADD ESP,0x14
00463c52  c2 10 00                 RET 0x10
