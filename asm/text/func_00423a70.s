; FUN_00423a70 @ 0x00423a70, 434 bytes
00423a70  83 ec 40                 SUB ESP,0x40
00423a73  53                       PUSH EBX
00423a74  55                       PUSH EBP
00423a75  56                       PUSH ESI
00423a76  8b 74 24 50              MOV ESI,dword ptr [ESP + 0x50]
00423a7a  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
00423a7d  57                       PUSH EDI
00423a7e  8b c2                    MOV EAX,EDX
00423a80  e8 9b 95 fe ff           CALL 0x0040d020
00423a85  8b e8                    MOV EBP,EAX
00423a87  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
00423a8a  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
00423a8e  e8 4d 91 fe ff           CALL 0x0040cbe0
00423a93  8b f0                    MOV ESI,EAX
00423a95  8b c2                    MOV EAX,EDX
00423a97  e8 44 91 fe ff           CALL 0x0040cbe0
00423a9c  8b f8                    MOV EDI,EAX
00423a9e  3b f7                    CMP ESI,EDI
00423aa0  89 7c 24 18              MOV dword ptr [ESP + 0x18],EDI
00423aa4  89 74 24 14              MOV dword ptr [ESP + 0x14],ESI
00423aa8  7c 04                    JL 0x00423aae
00423aaa  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
00423aae  8b c6                    MOV EAX,ESI
00423ab0  99                       CDQ
00423ab1  8b d8                    MOV EBX,EAX
00423ab3  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
00423ab7  52                       PUSH EDX
00423ab8  53                       PUSH EBX
00423ab9  6a 00                    PUSH 0x0
00423abb  50                       PUSH EAX
00423abc  89 5c 24 30              MOV dword ptr [ESP + 0x30],EBX
00423ac0  89 54 24 34              MOV dword ptr [ESP + 0x34],EDX
00423ac4  e8 b7 d3 07 00           CALL 0x004a0e80
00423ac9  3b f7                    CMP ESI,EDI
00423acb  8b c8                    MOV ECX,EAX
00423acd  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
00423ad1  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
00423ad5  c7 44 24 58 00 00 00 00  MOV dword ptr [ESP + 0x58],0x0
00423add  74 13                    JZ 0x00423af2
00423adf  8b c5                    MOV EAX,EBP
00423ae1  e8 7a 7e fe ff           CALL 0x0040b960
00423ae6  85 c0                    TEST EAX,EAX
00423ae8  74 08                    JZ 0x00423af2
00423aea  c7 44 24 58 08 00 00 00  MOV dword ptr [ESP + 0x58],0x8
00423af2  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00423af6  8b e9                    MOV EBP,ECX
00423af8  2b eb                    SUB EBP,EBX
00423afa  8b f2                    MOV ESI,EDX
00423afc  1b f0                    SBB ESI,EAX
00423afe  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
00423b02  85 c0                    TEST EAX,EAX
00423b04  89 74 24 44              MOV dword ptr [ESP + 0x44],ESI
00423b08  0f 85 0c 01 00 00        JNZ 0x00423c1a
00423b0e  eb 10                    JMP 0x00423b20
00423b10  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
00423b14  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
00423b18  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
00423b1c  8d 64 24 00              LEA ESP,[ESP]
00423b20  3b f2                    CMP ESI,EDX
00423b22  0f 8f f2 00 00 00        JG 0x00423c1a
00423b28  7c 08                    JL 0x00423b32
00423b2a  3b e9                    CMP EBP,ECX
00423b2c  0f 83 e8 00 00 00        JNC 0x00423c1a
00423b32  8b c7                    MOV EAX,EDI
00423b34  99                       CDQ
00423b35  52                       PUSH EDX
00423b36  8b f8                    MOV EDI,EAX
00423b38  57                       PUSH EDI
00423b39  56                       PUSH ESI
00423b3a  55                       PUSH EBP
00423b3b  c7 44 24 20 00 00 00 00  MOV dword ptr [ESP + 0x20],0x0
00423b43  89 7c 24 40              MOV dword ptr [ESP + 0x40],EDI
00423b47  89 54 24 44              MOV dword ptr [ESP + 0x44],EDX
00423b4b  e8 a0 d6 07 00           CALL 0x004a11f0
00423b50  89 54 24 4c              MOV dword ptr [ESP + 0x4c],EDX
00423b54  8b 54 24 54              MOV EDX,dword ptr [ESP + 0x54]
00423b58  89 4c 24 38              MOV dword ptr [ESP + 0x38],ECX
00423b5c  8d 48 01                 LEA ECX,[EAX + 0x1]
00423b5f  8b 42 04                 MOV EAX,dword ptr [EDX + 0x4]
00423b62  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
00423b65  a1 04 a2 4c 00           MOV EAX,[0x004ca204]
00423b6a  89 5c 24 3c              MOV dword ptr [ESP + 0x3c],EBX
00423b6e  0f b7 5a 16              MOVZX EBX,word ptr [EDX + 0x16]
00423b72  99                       CDQ
00423b73  f7 fb                    IDIV EBX
00423b75  40                       INC EAX
00423b76  3b c8                    CMP ECX,EAX
00423b78  0f 84 84 00 00 00        JZ 0x00423c02
00423b7e  6a 00                    PUSH 0x0
00423b80  8d 44 24 14              LEA EAX,[ESP + 0x14]
00423b84  50                       PUSH EAX
00423b85  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00423b89  51                       PUSH ECX
00423b8a  e8 61 f9 ff ff           CALL 0x004234f0
00423b8f  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
00423b93  83 c4 0c                 ADD ESP,0xc
00423b96  85 c0                    TEST EAX,EAX
00423b98  89 44 24 58              MOV dword ptr [ESP + 0x58],EAX
00423b9c  75 5b                    JNZ 0x00423bf9
00423b9e  53                       PUSH EBX
00423b9f  e8 ac fa ff ff           CALL 0x00423650
00423ba4  83 c4 04                 ADD ESP,0x4
00423ba7  85 c0                    TEST EAX,EAX
00423ba9  89 44 24 58              MOV dword ptr [ESP + 0x58],EAX
00423bad  75 4a                    JNZ 0x00423bf9
00423baf  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00423bb3  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00423bb7  51                       PUSH ECX
00423bb8  52                       PUSH EDX
00423bb9  56                       PUSH ESI
00423bba  55                       PUSH EBP
00423bbb  e8 00 d2 07 00           CALL 0x004a0dc0
00423bc0  8b 4c 24 5c              MOV ECX,dword ptr [ESP + 0x5c]
00423bc4  8b f0                    MOV ESI,EAX
00423bc6  8b c3                    MOV EAX,EBX
00423bc8  03 f1                    ADD ESI,ECX
00423bca  e8 d1 7d fe ff           CALL 0x0040b9a0
00423bcf  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00423bd3  8b f8                    MOV EDI,EAX
00423bd5  03 7c 24 38              ADD EDI,dword ptr [ESP + 0x38]
00423bd9  8b c1                    MOV EAX,ECX
00423bdb  c1 e9 02                 SHR ECX,0x2
00423bde  f3 a5                    MOVSD.REP ES:EDI,ESI
00423be0  8b c8                    MOV ECX,EAX
00423be2  83 e1 03                 AND ECX,0x3
00423be5  8b c3                    MOV EAX,EBX
00423be7  f3 a4                    MOVSB.REP ES:EDI,ESI
00423be9  e8 c2 7d fe ff           CALL 0x0040b9b0
00423bee  8b 74 24 44              MOV ESI,dword ptr [ESP + 0x44]
00423bf2  8b 7c 24 30              MOV EDI,dword ptr [ESP + 0x30]
00423bf6  c6 00 00                 MOV byte ptr [EAX],0x0
00423bf9  53                       PUSH EBX
00423bfa  e8 81 34 00 00           CALL 0x00427080
00423bff  83 c4 04                 ADD ESP,0x4
00423c02  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
00423c06  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
00423c0a  03 ef                    ADD EBP,EDI
00423c0c  13 f1                    ADC ESI,ECX
00423c0e  85 c0                    TEST EAX,EAX
00423c10  89 74 24 44              MOV dword ptr [ESP + 0x44],ESI
00423c14  0f 84 f6 fe ff ff        JZ 0x00423b10
00423c1a  5f                       POP EDI
00423c1b  5e                       POP ESI
00423c1c  5d                       POP EBP
00423c1d  5b                       POP EBX
00423c1e  83 c4 40                 ADD ESP,0x40
00423c21  c3                       RET
