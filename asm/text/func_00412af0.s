; FUN_00412af0 @ 0x00412af0, 232 bytes
00412af0  51                       PUSH ECX
00412af1  8a 43 18                 MOV AL,byte ptr [EBX + 0x18]
00412af4  0a 43 1a                 OR AL,byte ptr [EBX + 0x1a]
00412af7  55                       PUSH EBP
00412af8  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00412afc  75 5f                    JNZ 0x00412b5d
00412afe  85 ed                    TEST EBP,EBP
00412b00  7d 0d                    JGE 0x00412b0f
00412b02  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00412b06  e8 75 58 ff ff           CALL 0x00408380
00412b0b  8b e8                    MOV EBP,EAX
00412b0d  85 ed                    TEST EBP,EBP
00412b0f  74 4c                    JZ 0x00412b5d
00412b11  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00412b15  85 c0                    TEST EAX,EAX
00412b17  74 44                    JZ 0x00412b5d
00412b19  8b 43 10                 MOV EAX,dword ptr [EBX + 0x10]
00412b1c  56                       PUSH ESI
00412b1d  57                       PUSH EDI
00412b1e  8b 7b 0c                 MOV EDI,dword ptr [EBX + 0xc]
00412b21  8d 0c 2f                 LEA ECX,[EDI + EBP*0x1]
00412b24  3b c8                    CMP ECX,EAX
00412b26  7c 14                    JL 0x00412b3c
00412b28  8a 4b 19                 MOV CL,byte ptr [EBX + 0x19]
00412b2b  84 c9                    TEST CL,CL
00412b2d  75 31                    JNZ 0x00412b60
00412b2f  2b c7                    SUB EAX,EDI
00412b31  48                       DEC EAX
00412b32  8b e8                    MOV EBP,EAX
00412b34  85 ed                    TEST EBP,EBP
00412b36  c6 43 1a 01              MOV byte ptr [EBX + 0x1a],0x1
00412b3a  7e 1f                    JLE 0x00412b5b
00412b3c  8b 53 0c                 MOV EDX,dword ptr [EBX + 0xc]
00412b3f  8b 7b 08                 MOV EDI,dword ptr [EBX + 0x8]
00412b42  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00412b46  03 fa                    ADD EDI,EDX
00412b48  8b cd                    MOV ECX,EBP
00412b4a  8b d1                    MOV EDX,ECX
00412b4c  c1 e9 02                 SHR ECX,0x2
00412b4f  f3 a5                    MOVSD.REP ES:EDI,ESI
00412b51  8b ca                    MOV ECX,EDX
00412b53  83 e1 03                 AND ECX,0x3
00412b56  f3 a4                    MOVSB.REP ES:EDI,ESI
00412b58  01 6b 0c                 ADD dword ptr [EBX + 0xc],EBP
00412b5b  5f                       POP EDI
00412b5c  5e                       POP ESI
00412b5d  5d                       POP EBP
00412b5e  59                       POP ECX
00412b5f  c3                       RET
00412b60  8d 45 01                 LEA EAX,[EBP + 0x1]
00412b63  99                       CDQ
00412b64  8b c8                    MOV ECX,EAX
00412b66  8b f2                    MOV ESI,EDX
00412b68  8b c7                    MOV EAX,EDI
00412b6a  99                       CDQ
00412b6b  03 c8                    ADD ECX,EAX
00412b6d  8b 43 14                 MOV EAX,dword ptr [EBX + 0x14]
00412b70  13 f2                    ADC ESI,EDX
00412b72  99                       CDQ
00412b73  3b f2                    CMP ESI,EDX
00412b75  7c 16                    JL 0x00412b8d
00412b77  7f 04                    JG 0x00412b7d
00412b79  3b c8                    CMP ECX,EAX
00412b7b  76 10                    JBE 0x00412b8d
00412b7d  8b f3                    MOV ESI,EBX
00412b7f  e8 1c 56 ff ff           CALL 0x004081a0
00412b84  5f                       POP EDI
00412b85  5e                       POP ESI
00412b86  c6 43 1a 01              MOV byte ptr [EBX + 0x1a],0x1
00412b8a  5d                       POP EBP
00412b8b  59                       POP ECX
00412b8c  c3                       RET
00412b8d  8b 33                    MOV ESI,dword ptr [EBX]
00412b8f  89 4b 10                 MOV dword ptr [EBX + 0x10],ECX
00412b92  e8 99 fd ff ff           CALL 0x00412930
00412b97  85 c0                    TEST EAX,EAX
00412b99  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00412b9d  74 29                    JZ 0x00412bc8
00412b9f  8b 4b 0c                 MOV ECX,dword ptr [EBX + 0xc]
00412ba2  8b 73 08                 MOV ESI,dword ptr [EBX + 0x8]
00412ba5  8b d1                    MOV EDX,ECX
00412ba7  c1 e9 02                 SHR ECX,0x2
00412baa  8b f8                    MOV EDI,EAX
00412bac  f3 a5                    MOVSD.REP ES:EDI,ESI
00412bae  8b ca                    MOV ECX,EDX
00412bb0  83 e1 03                 AND ECX,0x3
00412bb3  f3 a4                    MOVSB.REP ES:EDI,ESI
00412bb5  8b f3                    MOV ESI,EBX
00412bb7  e8 e4 55 ff ff           CALL 0x004081a0
00412bbc  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00412bc0  89 43 08                 MOV dword ptr [EBX + 0x8],EAX
00412bc3  e9 74 ff ff ff           JMP 0x00412b3c
00412bc8  8b f3                    MOV ESI,EBX
00412bca  c6 43 18 01              MOV byte ptr [EBX + 0x18],0x1
00412bce  e8 cd 55 ff ff           CALL 0x004081a0
00412bd3  5f                       POP EDI
00412bd4  5e                       POP ESI
00412bd5  5d                       POP EBP
00412bd6  59                       POP ECX
00412bd7  c3                       RET
