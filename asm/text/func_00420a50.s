; FUN_00420a50 @ 0x00420a50, 310 bytes
00420a50  51                       PUSH ECX
00420a51  53                       PUSH EBX
00420a52  55                       PUSH EBP
00420a53  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00420a57  85 ed                    TEST EBP,EBP
00420a59  56                       PUSH ESI
00420a5a  57                       PUSH EDI
00420a5b  8b d8                    MOV EBX,EAX
00420a5d  75 09                    JNZ 0x00420a68
00420a5f  53                       PUSH EBX
00420a60  e8 1b b9 fe ff           CALL 0x0040c380
00420a65  83 c4 04                 ADD ESP,0x4
00420a68  3b 6b 04                 CMP EBP,dword ptr [EBX + 0x4]
00420a6b  8b fd                    MOV EDI,EBP
00420a6d  7d 2d                    JGE 0x00420a9c
00420a6f  8b f5                    MOV ESI,EBP
00420a71  c1 e6 04                 SHL ESI,0x4
00420a74  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
00420a77  03 c6                    ADD EAX,ESI
00420a79  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
00420a7c  85 c0                    TEST EAX,EAX
00420a7e  74 09                    JZ 0x00420a89
00420a80  50                       PUSH EAX
00420a81  e8 0a ae ff ff           CALL 0x0041b890
00420a86  83 c4 04                 ADD ESP,0x4
00420a89  85 ed                    TEST EBP,EBP
00420a8b  0f 8f ef 00 00 00        JG 0x00420b80
00420a91  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00420a94  47                       INC EDI
00420a95  83 c6 10                 ADD ESI,0x10
00420a98  3b f8                    CMP EDI,EAX
00420a9a  7c d8                    JL 0x00420a74
00420a9c  8b 4b 0c                 MOV ECX,dword ptr [EBX + 0xc]
00420a9f  81 e1 ff fd ff ff        AND ECX,0xfffffdff
00420aa5  8b c3                    MOV EAX,EBX
00420aa7  89 4b 0c                 MOV dword ptr [EBX + 0xc],ECX
00420aaa  e8 a1 f9 fe ff           CALL 0x00410450
00420aaf  e8 7c b9 fe ff           CALL 0x0040c430
00420ab4  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00420ab7  b9 02 00 00 00           MOV ECX,0x2
00420abc  3b c1                    CMP EAX,ECX
00420abe  8b e9                    MOV EBP,ECX
00420ac0  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00420ac4  7e 6b                    JLE 0x00420b31
00420ac6  bf 20 00 00 00           MOV EDI,0x20
00420acb  89 7c 24 18              MOV dword ptr [ESP + 0x18],EDI
00420acf  90                       NOP
00420ad0  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
00420ad3  8b 54 07 04              MOV EDX,dword ptr [EDI + EAX*0x1 + 0x4]
00420ad7  85 d2                    TEST EDX,EDX
00420ad9  8d 34 07                 LEA ESI,[EDI + EAX*0x1]
00420adc  75 18                    JNZ 0x00420af6
00420ade  8b 06                    MOV EAX,dword ptr [ESI]
00420ae0  50                       PUSH EAX
00420ae1  53                       PUSH EBX
00420ae2  e8 49 76 fe ff           CALL 0x00408130
00420ae7  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00420aeb  83 c4 08                 ADD ESP,0x8
00420aee  c7 06 00 00 00 00        MOV dword ptr [ESI],0x0
00420af4  eb 2c                    JMP 0x00420b22
00420af6  3b e9                    CMP EBP,ECX
00420af8  7d 1c                    JGE 0x00420b16
00420afa  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00420afe  03 d0                    ADD EDX,EAX
00420b00  8b 06                    MOV EAX,dword ptr [ESI]
00420b02  89 02                    MOV dword ptr [EDX],EAX
00420b04  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00420b07  89 42 04                 MOV dword ptr [EDX + 0x4],EAX
00420b0a  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00420b0d  89 42 08                 MOV dword ptr [EDX + 0x8],EAX
00420b10  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00420b13  89 42 0c                 MOV dword ptr [EDX + 0xc],EAX
00420b16  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00420b1a  45                       INC EBP
00420b1b  83 c0 10                 ADD EAX,0x10
00420b1e  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00420b22  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00420b25  41                       INC ECX
00420b26  83 c7 10                 ADD EDI,0x10
00420b29  3b c8                    CMP ECX,EAX
00420b2b  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00420b2f  7c 9f                    JL 0x00420ad0
00420b31  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
00420b34  8b 53 08                 MOV EDX,dword ptr [EBX + 0x8]
00420b37  2b cd                    SUB ECX,EBP
00420b39  c1 e1 04                 SHL ECX,0x4
00420b3c  8b fd                    MOV EDI,EBP
00420b3e  c1 e7 04                 SHL EDI,0x4
00420b41  03 fa                    ADD EDI,EDX
00420b43  8b d1                    MOV EDX,ECX
00420b45  c1 e9 02                 SHR ECX,0x2
00420b48  33 c0                    XOR EAX,EAX
00420b4a  f3 ab                    STOSD.REP ES:EDI
00420b4c  8b ca                    MOV ECX,EDX
00420b4e  83 e1 03                 AND ECX,0x3
00420b51  83 fd 02                 CMP EBP,0x2
00420b54  f3 aa                    STOSB.REP ES:EDI
00420b56  89 6b 04                 MOV dword ptr [EBX + 0x4],EBP
00420b59  7f 25                    JG 0x00420b80
00420b5b  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
00420b5e  8d ab b0 01 00 00        LEA EBP,[EBX + 0x1b0]
00420b64  3b c5                    CMP EAX,EBP
00420b66  74 18                    JZ 0x00420b80
00420b68  50                       PUSH EAX
00420b69  8b f0                    MOV ESI,EAX
00420b6b  b9 08 00 00 00           MOV ECX,0x8
00420b70  8b fd                    MOV EDI,EBP
00420b72  53                       PUSH EBX
00420b73  f3 a5                    MOVSD.REP ES:EDI,ESI
00420b75  e8 b6 75 fe ff           CALL 0x00408130
00420b7a  83 c4 08                 ADD ESP,0x8
00420b7d  89 6b 08                 MOV dword ptr [EBX + 0x8],EBP
00420b80  5f                       POP EDI
00420b81  5e                       POP ESI
00420b82  5d                       POP EBP
00420b83  5b                       POP EBX
00420b84  59                       POP ECX
00420b85  c3                       RET
