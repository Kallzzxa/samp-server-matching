; FUN_0042aae0 @ 0x0042aae0, 402 bytes
0042aae0  83 ec 0c                 SUB ESP,0xc
0042aae3  53                       PUSH EBX
0042aae4  55                       PUSH EBP
0042aae5  56                       PUSH ESI
0042aae6  57                       PUSH EDI
0042aae7  8b f8                    MOV EDI,EAX
0042aae9  8b 07                    MOV EAX,dword ptr [EDI]
0042aaeb  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0042aaef  8b c7                    MOV EAX,EDI
0042aaf1  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0042aaf9  e8 72 1b fe ff           CALL 0x0040c670
0042aafe  8a 47 15                 MOV AL,byte ptr [EDI + 0x15]
0042ab01  84 c0                    TEST AL,AL
0042ab03  0f 85 48 01 00 00        JNZ 0x0042ac51
0042ab09  8b c7                    MOV EAX,EDI
0042ab0b  e8 80 1f fe ff           CALL 0x0040ca90
0042ab10  8b d8                    MOV EBX,EAX
0042ab12  53                       PUSH EBX
0042ab13  e8 28 1c fe ff           CALL 0x0040c740
0042ab18  83 c4 04                 ADD ESP,0x4
0042ab1b  3b c3                    CMP EAX,EBX
0042ab1d  0f 84 3a 01 00 00        JZ 0x0042ac5d
0042ab23  a1 04 a2 4c 00           MOV EAX,[0x004ca204]
0042ab28  0f b7 4f 16              MOVZX ECX,word ptr [EDI + 0x16]
0042ab2c  99                       CDQ
0042ab2d  f7 f9                    IDIV ECX
0042ab2f  8d 68 01                 LEA EBP,[EAX + 0x1]
0042ab32  3b dd                    CMP EBX,EBP
0042ab34  0f 84 23 01 00 00        JZ 0x0042ac5d
0042ab3a  8b 57 0c                 MOV EDX,dword ptr [EDI + 0xc]
0042ab3d  8b 42 40                 MOV EAX,dword ptr [EDX + 0x40]
0042ab40  83 c0 24                 ADD EAX,0x24
0042ab43  e8 38 e4 fd ff           CALL 0x00408f80
0042ab48  0f b7 4f 18              MOVZX ECX,word ptr [EDI + 0x18]
0042ab4c  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0042ab50  b8 67 66 66 66           MOV EAX,0x66666667
0042ab55  f7 e9                    IMUL ECX
0042ab57  d1 fa                    SAR EDX,0x1
0042ab59  8b f2                    MOV ESI,EDX
0042ab5b  c1 ee 1f                 SHR ESI,0x1f
0042ab5e  53                       PUSH EBX
0042ab5f  03 f2                    ADD ESI,EDX
0042ab61  e8 da 1b fe ff           CALL 0x0040c740
0042ab66  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0042ab6a  8b d0                    MOV EDX,EAX
0042ab6c  8b c6                    MOV EAX,ESI
0042ab6e  03 d1                    ADD EDX,ECX
0042ab70  2b c3                    SUB EAX,EBX
0042ab72  03 c2                    ADD EAX,EDX
0042ab74  33 d2                    XOR EDX,EDX
0042ab76  f7 f6                    DIV ESI
0042ab78  8b f3                    MOV ESI,EBX
0042ab7a  83 c4 04                 ADD ESP,0x4
0042ab7d  2b f0                    SUB ESI,EAX
0042ab7f  2b f1                    SUB ESI,ECX
0042ab81  3b dd                    CMP EBX,EBP
0042ab83  76 0b                    JBE 0x0042ab90
0042ab85  3b f5                    CMP ESI,EBP
0042ab87  73 07                    JNC 0x0042ab90
0042ab89  4e                       DEC ESI
0042ab8a  8d 9b 00 00 00 00        LEA EBX,[EBX]
0042ab90  56                       PUSH ESI
0042ab91  e8 aa 1b fe ff           CALL 0x0040c740
0042ab96  83 c4 04                 ADD ESP,0x4
0042ab99  3b c6                    CMP EAX,ESI
0042ab9b  74 ec                    JZ 0x0042ab89
0042ab9d  3b f5                    CMP ESI,EBP
0042ab9f  74 e8                    JZ 0x0042ab89
0042aba1  3b de                    CMP EBX,ESI
0042aba3  73 15                    JNC 0x0042abba
0042aba5  68 52 b6 00 00           PUSH 0xb652
0042abaa  e8 e1 2b ff ff           CALL 0x0041d790
0042abaf  83 c4 04                 ADD ESP,0x4
0042abb2  5f                       POP EDI
0042abb3  5e                       POP ESI
0042abb4  5d                       POP EBP
0042abb5  5b                       POP EBX
0042abb6  83 c4 0c                 ADD ESP,0xc
0042abb9  c3                       RET
0042abba  76 2f                    JBE 0x0042abeb
0042abbc  8d 64 24 00              LEA ESP,[ESP]
0042abc0  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042abc4  85 c0                    TEST EAX,EAX
0042abc6  75 16                    JNZ 0x0042abde
0042abc8  56                       PUSH ESI
0042abc9  8b c3                    MOV EAX,EBX
0042abcb  8b cf                    MOV ECX,EDI
0042abcd  e8 8e fc ff ff           CALL 0x0042a860
0042abd2  83 c4 04                 ADD ESP,0x4
0042abd5  4b                       DEC EBX
0042abd6  3b de                    CMP EBX,ESI
0042abd8  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0042abdc  77 e2                    JA 0x0042abc0
0042abde  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042abe2  83 f8 65                 CMP EAX,0x65
0042abe5  74 04                    JZ 0x0042abeb
0042abe7  85 c0                    TEST EAX,EAX
0042abe9  75 5d                    JNZ 0x0042ac48
0042abeb  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0042abef  85 c0                    TEST EAX,EAX
0042abf1  76 4d                    JBE 0x0042ac40
0042abf3  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
0042abf6  8b 48 44                 MOV ECX,dword ptr [EAX + 0x44]
0042abf9  51                       PUSH ECX
0042abfa  e8 51 8a ff ff           CALL 0x00423650
0042abff  8b 57 0c                 MOV EDX,dword ptr [EDI + 0xc]
0042ac02  8b 4a 40                 MOV ECX,dword ptr [EDX + 0x40]
0042ac05  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0042ac09  83 c4 04                 ADD ESP,0x4
0042ac0c  83 c1 20                 ADD ECX,0x20
0042ac0f  33 c0                    XOR EAX,EAX
0042ac11  e8 8a e3 fd ff           CALL 0x00408fa0
0042ac16  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
0042ac19  8b 48 40                 MOV ECX,dword ptr [EAX + 0x40]
0042ac1c  83 c1 24                 ADD ECX,0x24
0042ac1f  33 c0                    XOR EAX,EAX
0042ac21  e8 7a e3 fd ff           CALL 0x00408fa0
0042ac26  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
0042ac29  8b 49 40                 MOV ECX,dword ptr [ECX + 0x40]
0042ac2c  83 c1 1c                 ADD ECX,0x1c
0042ac2f  8b c6                    MOV EAX,ESI
0042ac31  e8 6a e3 fd ff           CALL 0x00408fa0
0042ac36  8b 0f                    MOV ECX,dword ptr [EDI]
0042ac38  e8 d3 0a fe ff           CALL 0x0040b710
0042ac3d  89 77 28                 MOV dword ptr [EDI + 0x28],ESI
0042ac40  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042ac44  85 c0                    TEST EAX,EAX
0042ac46  74 09                    JZ 0x0042ac51
0042ac48  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0042ac4c  e8 3f c2 ff ff           CALL 0x00426e90
0042ac51  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042ac55  5f                       POP EDI
0042ac56  5e                       POP ESI
0042ac57  5d                       POP EBP
0042ac58  5b                       POP EBX
0042ac59  83 c4 0c                 ADD ESP,0xc
0042ac5c  c3                       RET
0042ac5d  68 45 b6 00 00           PUSH 0xb645
0042ac62  e8 29 2b ff ff           CALL 0x0041d790
0042ac67  83 c4 04                 ADD ESP,0x4
0042ac6a  5f                       POP EDI
0042ac6b  5e                       POP ESI
0042ac6c  5d                       POP EBP
0042ac6d  5b                       POP EBX
0042ac6e  83 c4 0c                 ADD ESP,0xc
0042ac71  c3                       RET
