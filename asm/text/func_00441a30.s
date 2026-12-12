; FUN_00441a30 @ 0x00441a30, 796 bytes
00441a30  83 ec 14                 SUB ESP,0x14
00441a33  55                       PUSH EBP
00441a34  56                       PUSH ESI
00441a35  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
00441a39  33 ed                    XOR EBP,EBP
00441a3b  8b c6                    MOV EAX,ESI
00441a3d  89 6c 24 08              MOV dword ptr [ESP + 0x8],EBP
00441a41  89 6c 24 0c              MOV dword ptr [ESP + 0xc],EBP
00441a45  89 6c 24 14              MOV dword ptr [ESP + 0x14],EBP
00441a49  e8 e2 c5 fd ff           CALL 0x0041e030
00441a4e  85 c0                    TEST EAX,EAX
00441a50  75 13                    JNZ 0x00441a65
00441a52  68 5b 41 01 00           PUSH 0x1415b
00441a57  e8 64 bd fd ff           CALL 0x0041d7c0
00441a5c  83 c4 04                 ADD ESP,0x4
00441a5f  5e                       POP ESI
00441a60  5d                       POP EBP
00441a61  83 c4 14                 ADD ESP,0x14
00441a64  c3                       RET
00441a65  39 6c 24 24              CMP dword ptr [ESP + 0x24],EBP
00441a69  75 08                    JNZ 0x00441a73
00441a6b  c7 44 24 24 04 64 4b 00  MOV dword ptr [ESP + 0x24],0x4b6404
00441a73  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
00441a76  53                       PUSH EBX
00441a77  57                       PUSH EDI
00441a78  50                       PUSH EAX
00441a79  e8 d2 63 fc ff           CALL 0x00407e50
00441a7e  55                       PUSH EBP
00441a7f  55                       PUSH EBP
00441a80  8b c6                    MOV EAX,ESI
00441a82  e8 09 df fe ff           CALL 0x0042f990
00441a87  83 c4 0c                 ADD ESP,0xc
00441a8a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00441a90  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00441a94  33 db                    XOR EBX,EBX
00441a96  3b c3                    CMP EAX,EBX
00441a98  74 1b                    JZ 0x00441ab5
00441a9a  83 f8 11                 CMP EAX,0x11
00441a9d  0f 85 be 01 00 00        JNZ 0x00441c61
00441aa3  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00441aa7  40                       INC EAX
00441aa8  83 f8 02                 CMP EAX,0x2
00441aab  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00441aaf  0f 8d ac 01 00 00        JGE 0x00441c61
00441ab5  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00441ab9  80 38 00                 CMP byte ptr [EAX],0x0
00441abc  0f 84 9f 01 00 00        JZ 0x00441c61
00441ac2  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00441ac6  51                       PUSH ECX
00441ac7  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
00441acb  52                       PUSH EDX
00441acc  6a ff                    PUSH -0x1
00441ace  50                       PUSH EAX
00441acf  56                       PUSH ESI
00441ad0  89 5c 24 2c              MOV dword ptr [ESP + 0x2c],EBX
00441ad4  e8 97 46 ff ff           CALL 0x00436170
00441ad9  8b 6c 24 2c              MOV EBP,dword ptr [ESP + 0x2c]
00441add  83 c4 14                 ADD ESP,0x14
00441ae0  3b c3                    CMP EAX,EBX
00441ae2  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00441ae6  75 a8                    JNZ 0x00441a90
00441ae8  3b eb                    CMP EBP,EBX
00441aea  75 0a                    JNZ 0x00441af6
00441aec  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00441af0  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
00441af4  eb 9a                    JMP 0x00441a90
00441af6  33 f6                    XOR ESI,ESI
00441af8  55                       PUSH EBP
00441af9  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
00441afd  e8 5e c3 fc ff           CALL 0x0040de60
00441b02  83 c4 04                 ADD ESP,0x4
00441b05  8b f8                    MOV EDI,EAX
00441b07  55                       PUSH EBP
00441b08  e8 c3 fb ff ff           CALL 0x004416d0
00441b0d  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
00441b11  83 c4 04                 ADD ESP,0x4
00441b14  85 c9                    TEST ECX,ECX
00441b16  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00441b1a  0f 84 ce 00 00 00        JZ 0x00441bee
00441b20  83 f8 64                 CMP EAX,0x64
00441b23  74 23                    JZ 0x00441b48
00441b25  83 f8 65                 CMP EAX,0x65
00441b28  0f 85 c0 00 00 00        JNZ 0x00441bee
00441b2e  85 f6                    TEST ESI,ESI
00441b30  0f 85 c1 00 00 00        JNZ 0x00441bf7
00441b36  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
00441b3a  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
00441b3d  f6 c4 20                 TEST AH,0x20
00441b40  0f 84 b1 00 00 00        JZ 0x00441bf7
00441b46  eb 04                    JMP 0x00441b4c
00441b48  85 f6                    TEST ESI,ESI
00441b4a  75 49                    JNZ 0x00441b95
00441b4c  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
00441b50  8d 04 fd 01 00 00 00     LEA EAX,[EDI*0x8 + 0x1]
00441b57  e8 14 60 fd ff           CALL 0x00417b70
00441b5c  85 c0                    TEST EAX,EAX
00441b5e  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00441b62  0f 84 f5 00 00 00        JZ 0x00441c5d
00441b68  33 f6                    XOR ESI,ESI
00441b6a  85 ff                    TEST EDI,EDI
00441b6c  7e 18                    JLE 0x00441b86
00441b6e  8b ff                    MOV EDI,EDI
00441b70  56                       PUSH ESI
00441b71  55                       PUSH EBP
00441b72  e8 69 e4 fd ff           CALL 0x0041ffe0
00441b77  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00441b7b  83 c4 08                 ADD ESP,0x8
00441b7e  89 04 b2                 MOV dword ptr [EDX + ESI*0x4],EAX
00441b81  46                       INC ESI
00441b82  3b f7                    CMP ESI,EDI
00441b84  7c ea                    JL 0x00441b70
00441b86  83 7c 24 10 64           CMP dword ptr [ESP + 0x10],0x64
00441b8b  c7 44 24 18 01 00 00 00  MOV dword ptr [ESP + 0x18],0x1
00441b93  75 36                    JNZ 0x00441bcb
00441b95  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00441b99  33 f6                    XOR ESI,ESI
00441b9b  85 ff                    TEST EDI,EDI
00441b9d  8d 1c b8                 LEA EBX,[EAX + EDI*0x4]
00441ba0  7e 29                    JLE 0x00441bcb
00441ba2  56                       PUSH ESI
00441ba3  55                       PUSH EBP
00441ba4  e8 b7 29 ff ff           CALL 0x00434560
00441ba9  83 c4 08                 ADD ESP,0x8
00441bac  85 c0                    TEST EAX,EAX
00441bae  89 04 b3                 MOV dword ptr [EBX + ESI*0x4],EAX
00441bb1  75 13                    JNZ 0x00441bc6
00441bb3  56                       PUSH ESI
00441bb4  55                       PUSH EBP
00441bb5  e8 46 2a ff ff           CALL 0x00434600
00441bba  83 c4 08                 ADD ESP,0x8
00441bbd  83 f8 05                 CMP EAX,0x5
00441bc0  0f 85 8f 00 00 00        JNZ 0x00441c55
00441bc6  46                       INC ESI
00441bc7  3b f7                    CMP ESI,EDI
00441bc9  7c d7                    JL 0x00441ba2
00441bcb  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00441bcf  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
00441bd3  51                       PUSH ECX
00441bd4  53                       PUSH EBX
00441bd5  57                       PUSH EDI
00441bd6  52                       PUSH EDX
00441bd7  ff 54 24 40              CALL dword ptr [ESP + 0x40]
00441bdb  83 c4 10                 ADD ESP,0x10
00441bde  85 c0                    TEST EAX,EAX
00441be0  0f 85 06 01 00 00        JNZ 0x00441cec
00441be6  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00441bea  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
00441bee  83 f8 64                 CMP EAX,0x64
00441bf1  0f 84 10 ff ff ff        JZ 0x00441b07
00441bf7  8b c5                    MOV EAX,EBP
00441bf9  e8 32 e0 fe ff           CALL 0x0042fc30
00441bfe  33 ed                    XOR EBP,EBP
00441c00  83 f8 11                 CMP EAX,0x11
00441c03  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00441c07  74 2d                    JZ 0x00441c36
00441c09  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00441c0d  8b c8                    MOV ECX,EAX
00441c0f  0f b6 00                 MOVZX EAX,byte ptr [EAX]
00441c12  f6 80 c8 29 4b 00 01     TEST byte ptr [EAX + 0x4b29c8],0x1
00441c19  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
00441c1d  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
00441c21  74 13                    JZ 0x00441c36
00441c23  0f b6 51 01              MOVZX EDX,byte ptr [ECX + 0x1]
00441c27  8a 82 c8 29 4b 00        MOV AL,byte ptr [EDX + 0x4b29c8]
00441c2d  41                       INC ECX
00441c2e  a8 01                    TEST AL,0x1
00441c30  75 f1                    JNZ 0x00441c23
00441c32  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
00441c36  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00441c3a  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
00441c3e  50                       PUSH EAX
00441c3f  51                       PUSH ECX
00441c40  e8 eb 64 fc ff           CALL 0x00408130
00441c45  8b 74 24 30              MOV ESI,dword ptr [ESP + 0x30]
00441c49  83 c4 08                 ADD ESP,0x8
00441c4c  89 6c 24 14              MOV dword ptr [ESP + 0x14],EBP
00441c50  e9 3b fe ff ff           JMP 0x00441a90
00441c55  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
00441c59  c6 42 1e 01              MOV byte ptr [EDX + 0x1e],0x1
00441c5d  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
00441c61  85 ed                    TEST EBP,EBP
00441c63  74 07                    JZ 0x00441c6c
00441c65  8b c5                    MOV EAX,EBP
00441c67  e8 c4 df fe ff           CALL 0x0042fc30
00441c6c  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00441c70  50                       PUSH EAX
00441c71  56                       PUSH ESI
00441c72  e8 b9 64 fc ff           CALL 0x00408130
00441c77  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00441c7b  83 c4 08                 ADD ESP,0x8
00441c7e  e8 3d 24 ff ff           CALL 0x004340c0
00441c83  8b d8                    MOV EBX,EAX
00441c85  85 db                    TEST EBX,EBX
00441c87  0f 84 9b 00 00 00        JZ 0x00441d28
00441c8d  56                       PUSH ESI
00441c8e  e8 6d 14 fe ff           CALL 0x00423100
00441c93  83 c4 04                 ADD ESP,0x4
00441c96  3b d8                    CMP EBX,EAX
00441c98  0f 85 8a 00 00 00        JNZ 0x00441d28
00441c9e  8b 7c 24 38              MOV EDI,dword ptr [ESP + 0x38]
00441ca2  85 ff                    TEST EDI,EDI
00441ca4  0f 84 8c 00 00 00        JZ 0x00441d36
00441caa  56                       PUSH ESI
00441cab  e8 d0 13 fe ff           CALL 0x00423080
00441cb0  8b c8                    MOV ECX,EAX
00441cb2  e8 c9 66 fc ff           CALL 0x00408380
00441cb7  8b e8                    MOV EBP,EAX
00441cb9  45                       INC EBP
00441cba  55                       PUSH EBP
00441cbb  e8 f0 08 fd ff           CALL 0x004125b0
00441cc0  83 c4 08                 ADD ESP,0x8
00441cc3  85 c0                    TEST EAX,EAX
00441cc5  89 07                    MOV dword ptr [EDI],EAX
00441cc7  74 4b                    JZ 0x00441d14
00441cc9  56                       PUSH ESI
00441cca  e8 b1 13 fe ff           CALL 0x00423080
00441ccf  8b 3f                    MOV EDI,dword ptr [EDI]
00441cd1  8b cd                    MOV ECX,EBP
00441cd3  8b d1                    MOV EDX,ECX
00441cd5  c1 e9 02                 SHR ECX,0x2
00441cd8  8b f0                    MOV ESI,EAX
00441cda  f3 a5                    MOVSD.REP ES:EDI,ESI
00441cdc  8b ca                    MOV ECX,EDX
00441cde  83 c4 04                 ADD ESP,0x4
00441ce1  83 e1 03                 AND ECX,0x3
00441ce4  f3 a4                    MOVSB.REP ES:EDI,ESI
00441ce6  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
00441cea  eb 4a                    JMP 0x00441d36
00441cec  8b c5                    MOV EAX,EBP
00441cee  c7 44 24 10 04 00 00 00  MOV dword ptr [ESP + 0x10],0x4
00441cf6  e8 35 df fe ff           CALL 0x0042fc30
00441cfb  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00441cff  6a 00                    PUSH 0x0
00441d01  6a 04                    PUSH 0x4
00441d03  e8 88 dc fe ff           CALL 0x0042f990
00441d08  8b 74 24 30              MOV ESI,dword ptr [ESP + 0x30]
00441d0c  83 c4 08                 ADD ESP,0x8
00441d0f  e9 58 ff ff ff           JMP 0x00441c6c
00441d14  bb 07 00 00 00           MOV EBX,0x7
00441d19  6a 00                    PUSH 0x0
00441d1b  53                       PUSH EBX
00441d1c  8b c6                    MOV EAX,ESI
00441d1e  e8 6d dc fe ff           CALL 0x0042f990
00441d23  83 c4 08                 ADD ESP,0x8
00441d26  eb 0e                    JMP 0x00441d36
00441d28  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00441d2c  85 c0                    TEST EAX,EAX
00441d2e  74 06                    JZ 0x00441d36
00441d30  c7 00 00 00 00 00        MOV dword ptr [EAX],0x0
00441d36  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
00441d39  50                       PUSH EAX
00441d3a  e8 51 61 fc ff           CALL 0x00407e90
00441d3f  83 c4 04                 ADD ESP,0x4
00441d42  5f                       POP EDI
00441d43  8b c3                    MOV EAX,EBX
00441d45  5b                       POP EBX
00441d46  5e                       POP ESI
00441d47  5d                       POP EBP
00441d48  83 c4 14                 ADD ESP,0x14
00441d4b  c3                       RET
