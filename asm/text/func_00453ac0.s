; FUN_00453ac0 @ 0x00453ac0, 772 bytes
00453ac0  55                       PUSH EBP
00453ac1  8b ec                    MOV EBP,ESP
00453ac3  6a ff                    PUSH -0x1
00453ac5  68 fb 0d 4b 00           PUSH 0x4b0dfb
00453aca  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00453ad0  50                       PUSH EAX
00453ad1  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00453ad8  81 ec 24 01 00 00        SUB ESP,0x124
00453ade  8a 45 24                 MOV AL,byte ptr [EBP + 0x24]
00453ae1  53                       PUSH EBX
00453ae2  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
00453ae5  83 c3 07                 ADD EBX,0x7
00453ae8  56                       PUSH ESI
00453ae9  c1 fb 03                 SAR EBX,0x3
00453aec  84 c0                    TEST AL,AL
00453aee  57                       PUSH EDI
00453aef  8b f1                    MOV ESI,ECX
00453af1  89 5d e4                 MOV dword ptr [EBP + -0x1c],EBX
00453af4  c6 45 f3 00              MOV byte ptr [EBP + -0xd],0x0
00453af8  c7 45 ec 00 00 00 00     MOV dword ptr [EBP + -0x14],0x0
00453aff  0f 85 57 01 00 00        JNZ 0x00453c5c
00453b05  b8 04 00 00 00           MOV EAX,0x4
00453b0a  e8 61 ba 04 00           CALL 0x0049f570
00453b0f  8b 4d 1c                 MOV ECX,dword ptr [EBP + 0x1c]
00453b12  66 8b 55 20              MOV DX,word ptr [EBP + 0x20]
00453b16  8b fc                    MOV EDI,ESP
00453b18  6a 01                    PUSH 0x1
00453b1a  83 ec 08                 SUB ESP,0x8
00453b1d  8b c4                    MOV EAX,ESP
00453b1f  89 08                    MOV dword ptr [EAX],ECX
00453b21  8b ce                    MOV ECX,ESI
00453b23  89 7d 24                 MOV dword ptr [EBP + 0x24],EDI
00453b26  66 89 50 04              MOV word ptr [EAX + 0x4],DX
00453b2a  e8 71 fd ff ff           CALL 0x004538a0
00453b2f  83 f8 ff                 CMP EAX,-0x1
00453b32  0f 84 b1 01 00 00        JZ 0x00453ce9
00453b38  8b 96 3c 03 00 00        MOV EDX,dword ptr [ESI + 0x33c]
00453b3e  8b c8                    MOV ECX,EAX
00453b40  69 c9 b8 0c 00 00        IMUL ECX,ECX,0xcb8
00453b46  8b 8c 11 b0 0c 00 00     MOV ECX,dword ptr [ECX + EDX*0x1 + 0xcb0]
00453b4d  83 f9 01                 CMP ECX,0x1
00453b50  0f 84 93 01 00 00        JZ 0x00453ce9
00453b56  83 f9 02                 CMP ECX,0x2
00453b59  0f 84 8a 01 00 00        JZ 0x00453ce9
00453b5f  83 f9 03                 CMP ECX,0x3
00453b62  0f 84 81 01 00 00        JZ 0x00453ce9
00453b68  89 07                    MOV dword ptr [EDI],EAX
00453b6a  c7 45 ec 01 00 00 00     MOV dword ptr [EBP + -0x14],0x1
00453b71  8b 45 ec                 MOV EAX,dword ptr [EBP + -0x14]
00453b74  33 ff                    XOR EDI,EDI
00453b76  85 c0                    TEST EAX,EAX
00453b78  0f 86 2a 02 00 00        JBE 0x00453da8
00453b7e  8b ff                    MOV EDI,EDI
00453b80  8a 86 10 0c 00 00        MOV AL,byte ptr [ESI + 0xc10]
00453b86  84 c0                    TEST AL,AL
00453b88  74 29                    JZ 0x00453bb3
00453b8a  33 c0                    XOR EAX,EAX
00453b8c  85 db                    TEST EBX,EBX
00453b8e  76 1d                    JBE 0x00453bad
00453b90  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00453b93  0f b6 0c 10              MOVZX ECX,byte ptr [EAX + EDX*0x1]
00453b97  8b 94 8e dc 03 00 00     MOV EDX,dword ptr [ESI + ECX*0x4 + 0x3dc]
00453b9e  8d 8c 8e dc 03 00 00     LEA ECX,[ESI + ECX*0x4 + 0x3dc]
00453ba5  42                       INC EDX
00453ba6  40                       INC EAX
00453ba7  3b c3                    CMP EAX,EBX
00453ba9  89 11                    MOV dword ptr [ECX],EDX
00453bab  72 e3                    JC 0x00453b90
00453bad  01 9e e4 07 00 00        ADD dword ptr [ESI + 0x7e4],EBX
00453bb3  8b 86 e0 07 00 00        MOV EAX,dword ptr [ESI + 0x7e0]
00453bb9  85 c0                    TEST EAX,EAX
00453bbb  0f 84 2f 01 00 00        JZ 0x00453cf0
00453bc1  53                       PUSH EBX
00453bc2  8d 8d d0 fe ff ff        LEA ECX,[EBP + 0xfffffed0]
00453bc8  e8 03 9d ff ff           CALL 0x0044d8d0
00453bcd  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00453bd0  8b 8e e0 07 00 00        MOV ECX,dword ptr [ESI + 0x7e0]
00453bd6  8d 95 d0 fe ff ff        LEA EDX,[EBP + 0xfffffed0]
00453bdc  52                       PUSH EDX
00453bdd  53                       PUSH EBX
00453bde  50                       PUSH EAX
00453bdf  c7 45 fc 00 00 00 00     MOV dword ptr [EBP + -0x4],0x0
00453be6  e8 85 a9 ff ff           CALL 0x0044e570
00453beb  8b 85 d0 fe ff ff        MOV EAX,dword ptr [EBP + 0xfffffed0]
00453bf1  8b 96 ec 07 00 00        MOV EDX,dword ptr [ESI + 0x7ec]
00453bf7  8d 48 07                 LEA ECX,[EAX + 0x7]
00453bfa  c1 f9 03                 SAR ECX,0x3
00453bfd  03 d1                    ADD EDX,ECX
00453bff  8b 4d 2c                 MOV ECX,dword ptr [EBP + 0x2c]
00453c02  89 96 ec 07 00 00        MOV dword ptr [ESI + 0x7ec],EDX
00453c08  8b 55 30                 MOV EDX,dword ptr [EBP + 0x30]
00453c0b  52                       PUSH EDX
00453c0c  8b 96 0c 0c 00 00        MOV EDX,dword ptr [ESI + 0xc0c]
00453c12  51                       PUSH ECX
00453c13  8b 4d 18                 MOV ECX,dword ptr [EBP + 0x18]
00453c16  52                       PUSH EDX
00453c17  8b 55 14                 MOV EDX,dword ptr [EBP + 0x14]
00453c1a  6a 01                    PUSH 0x1
00453c1c  51                       PUSH ECX
00453c1d  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
00453c20  52                       PUSH EDX
00453c21  8b 95 dc fe ff ff        MOV EDX,dword ptr [EBP + 0xfffffedc]
00453c27  51                       PUSH ECX
00453c28  50                       PUSH EAX
00453c29  8b 45 24                 MOV EAX,dword ptr [EBP + 0x24]
00453c2c  8b 0c b8                 MOV ECX,dword ptr [EAX + EDI*0x4]
00453c2f  69 c9 b8 0c 00 00        IMUL ECX,ECX,0xcb8
00453c35  52                       PUSH EDX
00453c36  8b 96 3c 03 00 00        MOV EDX,dword ptr [ESI + 0x33c]
00453c3c  8d 4c 11 10              LEA ECX,[ECX + EDX*0x1 + 0x10]
00453c40  e8 4b 96 00 00           CALL 0x0045d290
00453c45  8d 8d d0 fe ff ff        LEA ECX,[EBP + 0xfffffed0]
00453c4b  c7 45 fc ff ff ff ff     MOV dword ptr [EBP + -0x4],0xffffffff
00453c52  e8 59 9d ff ff           CALL 0x0044d9b0
00453c57  e9 01 01 00 00           JMP 0x00453d5d
00453c5c  0f b7 7e 08              MOVZX EDI,word ptr [ESI + 0x8]
00453c60  8d 04 bd 00 00 00 00     LEA EAX,[EDI*0x4 + 0x0]
00453c67  83 c0 03                 ADD EAX,0x3
00453c6a  83 e0 fc                 AND EAX,0xfffffffc
00453c6d  e8 fe b8 04 00           CALL 0x0049f570
00453c72  85 ff                    TEST EDI,EDI
00453c74  89 65 24                 MOV dword ptr [EBP + 0x24],ESP
00453c77  c7 45 e8 00 00 00 00     MOV dword ptr [EBP + -0x18],0x0
00453c7e  76 69                    JBE 0x00453ce9
00453c80  33 ff                    XOR EDI,EDI
00453c82  8b 86 3c 03 00 00        MOV EAX,dword ptr [ESI + 0x33c]
00453c88  8a 0c 38                 MOV CL,byte ptr [EAX + EDI*0x1]
00453c8b  03 c7                    ADD EAX,EDI
00453c8d  84 c9                    TEST CL,CL
00453c8f  74 38                    JZ 0x00453cc9
00453c91  8d 4d 1c                 LEA ECX,[EBP + 0x1c]
00453c94  51                       PUSH ECX
00453c95  8d 48 01                 LEA ECX,[EAX + 0x1]
00453c98  e8 53 b2 ff ff           CALL 0x0044eef0
00453c9d  84 c0                    TEST AL,AL
00453c9f  74 28                    JZ 0x00453cc9
00453ca1  8b 96 3c 03 00 00        MOV EDX,dword ptr [ESI + 0x33c]
00453ca7  68 3c ac 4c 00           PUSH 0x4cac3c
00453cac  8d 4c 17 01              LEA ECX,[EDI + EDX*0x1 + 0x1]
00453cb0  e8 3b b2 ff ff           CALL 0x0044eef0
00453cb5  84 c0                    TEST AL,AL
00453cb7  74 10                    JZ 0x00453cc9
00453cb9  8b 45 ec                 MOV EAX,dword ptr [EBP + -0x14]
00453cbc  8b 4d e8                 MOV ECX,dword ptr [EBP + -0x18]
00453cbf  8b 55 24                 MOV EDX,dword ptr [EBP + 0x24]
00453cc2  89 0c 82                 MOV dword ptr [EDX + EAX*0x4],ECX
00453cc5  40                       INC EAX
00453cc6  89 45 ec                 MOV dword ptr [EBP + -0x14],EAX
00453cc9  8b 45 e8                 MOV EAX,dword ptr [EBP + -0x18]
00453ccc  0f b7 4e 08              MOVZX ECX,word ptr [ESI + 0x8]
00453cd0  40                       INC EAX
00453cd1  81 c7 b8 0c 00 00        ADD EDI,0xcb8
00453cd7  3b c1                    CMP EAX,ECX
00453cd9  89 45 e8                 MOV dword ptr [EBP + -0x18],EAX
00453cdc  72 a4                    JC 0x00453c82
00453cde  8b 45 ec                 MOV EAX,dword ptr [EBP + -0x14]
00453ce1  85 c0                    TEST EAX,EAX
00453ce3  0f 85 88 fe ff ff        JNZ 0x00453b71
00453ce9  32 c0                    XOR AL,AL
00453ceb  e9 bb 00 00 00           JMP 0x00453dab
00453cf0  8a 45 28                 MOV AL,byte ptr [EBP + 0x28]
00453cf3  84 c0                    TEST AL,AL
00453cf5  74 15                    JZ 0x00453d0c
00453cf7  8a 45 f3                 MOV AL,byte ptr [EBP + -0xd]
00453cfa  84 c0                    TEST AL,AL
00453cfc  75 0e                    JNZ 0x00453d0c
00453cfe  8b 4d ec                 MOV ECX,dword ptr [EBP + -0x14]
00453d01  8d 47 01                 LEA EAX,[EDI + 0x1]
00453d04  3b c1                    CMP EAX,ECX
00453d06  75 04                    JNZ 0x00453d0c
00453d08  b3 01                    MOV BL,0x1
00453d0a  eb 02                    JMP 0x00453d0e
00453d0c  32 db                    XOR BL,BL
00453d0e  8b 4d 30                 MOV ECX,dword ptr [EBP + 0x30]
00453d11  8b 55 2c                 MOV EDX,dword ptr [EBP + 0x2c]
00453d14  8b 86 0c 0c 00 00        MOV EAX,dword ptr [ESI + 0xc0c]
00453d1a  51                       PUSH ECX
00453d1b  52                       PUSH EDX
00453d1c  8b 55 18                 MOV EDX,dword ptr [EBP + 0x18]
00453d1f  50                       PUSH EAX
00453d20  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
00453d23  84 db                    TEST BL,BL
00453d25  0f 94 c1                 SETZ CL
00453d28  51                       PUSH ECX
00453d29  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
00453d2c  52                       PUSH EDX
00453d2d  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00453d30  50                       PUSH EAX
00453d31  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00453d34  51                       PUSH ECX
00453d35  8b 4d 24                 MOV ECX,dword ptr [EBP + 0x24]
00453d38  52                       PUSH EDX
00453d39  8b 14 b9                 MOV EDX,dword ptr [ECX + EDI*0x4]
00453d3c  69 d2 b8 0c 00 00        IMUL EDX,EDX,0xcb8
00453d42  50                       PUSH EAX
00453d43  8b 86 3c 03 00 00        MOV EAX,dword ptr [ESI + 0x33c]
00453d49  8d 4c 02 10              LEA ECX,[EDX + EAX*0x1 + 0x10]
00453d4d  e8 3e 95 00 00           CALL 0x0045d290
00453d52  84 db                    TEST BL,BL
00453d54  8b 5d e4                 MOV EBX,dword ptr [EBP + -0x1c]
00453d57  74 04                    JZ 0x00453d5d
00453d59  c6 45 f3 01              MOV byte ptr [EBP + -0xd],0x1
00453d5d  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
00453d60  83 f8 08                 CMP EAX,0x8
00453d63  74 0a                    JZ 0x00453d6f
00453d65  83 f8 09                 CMP EAX,0x9
00453d68  74 05                    JZ 0x00453d6f
00453d6a  83 f8 0a                 CMP EAX,0xa
00453d6d  75 2d                    JNZ 0x00453d9c
00453d6f  8b 4d 30                 MOV ECX,dword ptr [EBP + 0x30]
00453d72  8b 55 2c                 MOV EDX,dword ptr [EBP + 0x2c]
00453d75  6a 00                    PUSH 0x0
00453d77  68 e8 03 00 00           PUSH 0x3e8
00453d7c  51                       PUSH ECX
00453d7d  52                       PUSH EDX
00453d7e  e8 8d cf 04 00           CALL 0x004a0d10
00453d83  8b 4d 24                 MOV ECX,dword ptr [EBP + 0x24]
00453d86  8b 14 b9                 MOV EDX,dword ptr [ECX + EDI*0x4]
00453d89  8b 8e 3c 03 00 00        MOV ECX,dword ptr [ESI + 0x33c]
00453d8f  69 d2 b8 0c 00 00        IMUL EDX,EDX,0xcb8
00453d95  89 84 0a 80 07 00 00     MOV dword ptr [EDX + ECX*0x1 + 0x780],EAX
00453d9c  8b 45 ec                 MOV EAX,dword ptr [EBP + -0x14]
00453d9f  47                       INC EDI
00453da0  3b f8                    CMP EDI,EAX
00453da2  0f 82 d8 fd ff ff        JC 0x00453b80
00453da8  8a 45 f3                 MOV AL,byte ptr [EBP + -0xd]
00453dab  8d a5 c4 fe ff ff        LEA ESP,[EBP + 0xfffffec4]
00453db1  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
00453db4  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00453dbb  5f                       POP EDI
00453dbc  5e                       POP ESI
00453dbd  5b                       POP EBX
00453dbe  8b e5                    MOV ESP,EBP
00453dc0  5d                       POP EBP
00453dc1  c2 2c 00                 RET 0x2c
