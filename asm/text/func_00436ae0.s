; FUN_00436ae0 @ 0x00436ae0, 844 bytes
00436ae0  83 ec 1c                 SUB ESP,0x1c
00436ae3  53                       PUSH EBX
00436ae4  55                       PUSH EBP
00436ae5  8b 6c 24 28              MOV EBP,dword ptr [ESP + 0x28]
00436ae9  8b d8                    MOV EBX,EAX
00436aeb  8a 45 1c                 MOV AL,byte ptr [EBP + 0x1c]
00436aee  33 c9                    XOR ECX,ECX
00436af0  84 c0                    TEST AL,AL
00436af2  57                       PUSH EDI
00436af3  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00436af7  75 1d                    JNZ 0x00436b16
00436af9  68 f0 88 4b 00           PUSH 0x4b88f0
00436afe  8b c5                    MOV EAX,EBP
00436b00  8b fb                    MOV EDI,EBX
00436b02  e8 49 70 fe ff           CALL 0x0041db50
00436b07  83 c4 04                 ADD ESP,0x4
00436b0a  5f                       POP EDI
00436b0b  5d                       POP EBP
00436b0c  b8 01 00 00 00           MOV EAX,0x1
00436b11  5b                       POP EBX
00436b12  83 c4 1c                 ADD ESP,0x1c
00436b15  c3                       RET
00436b16  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00436b19  8b 55 3c                 MOV EDX,dword ptr [EBP + 0x3c]
00436b1c  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00436b20  25 ff ff ff fa           AND EAX,0xfaffffff
00436b25  0d 00 00 05 10           OR EAX,0x10050000
00436b2a  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
00436b2e  8b 55 40                 MOV EDX,dword ptr [EBP + 0x40]
00436b31  89 45 0c                 MOV dword ptr [EBP + 0xc],EAX
00436b34  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00436b37  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
00436b3b  8b 95 94 00 00 00        MOV EDX,dword ptr [EBP + 0x94]
00436b41  89 8d 94 00 00 00        MOV dword ptr [EBP + 0x94],ECX
00436b47  8b 78 04                 MOV EDI,dword ptr [EAX + 0x4]
00436b4a  8b c7                    MOV EAX,EDI
00436b4c  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
00436b50  e8 cb 64 fd ff           CALL 0x0040d020
00436b55  e8 06 4e fd ff           CALL 0x0040b960
00436b5a  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
00436b5d  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
00436b61  8b cd                    MOV ECX,EBP
00436b63  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00436b67  e8 04 ad fd ff           CALL 0x00411870
00436b6c  85 c0                    TEST EAX,EAX
00436b6e  b8 d0 88 4b 00           MOV EAX,0x4b88d0
00436b73  75 05                    JNZ 0x00436b7a
00436b75  b8 b8 88 4b 00           MOV EAX,0x4b88b8
00436b7a  56                       PUSH ESI
00436b7b  8b cb                    MOV ECX,EBX
00436b7d  8b f5                    MOV ESI,EBP
00436b7f  e8 6c fe ff ff           CALL 0x004369f0
00436b84  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
00436b88  8b f0                    MOV ESI,EAX
00436b8a  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
00436b8d  3b c1                    CMP EAX,ECX
00436b8f  7e 10                    JLE 0x00436ba1
00436b91  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
00436b94  8b d0                    MOV EDX,EAX
00436b96  c1 e2 04                 SHL EDX,0x4
00436b99  8d 54 0a f0              LEA EDX,[EDX + ECX*0x1 + -0x10]
00436b9d  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
00436ba1  85 f6                    TEST ESI,ESI
00436ba3  0f 85 1f 02 00 00        JNZ 0x00436dc8
00436ba9  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
00436bac  c1 e0 04                 SHL EAX,0x4
00436baf  8b 74 08 f4              MOV ESI,dword ptr [EAX + ECX*0x1 + -0xc]
00436bb3  8b c6                    MOV EAX,ESI
00436bb5  89 74 24 30              MOV dword ptr [ESP + 0x30],ESI
00436bb9  e8 22 41 ff ff           CALL 0x0042ace0
00436bbe  8b c7                    MOV EAX,EDI
00436bc0  e8 2b 60 fd ff           CALL 0x0040cbf0
00436bc5  8b d0                    MOV EDX,EAX
00436bc7  8b c7                    MOV EAX,EDI
00436bc9  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
00436bcd  e8 4e 64 fd ff           CALL 0x0040d020
00436bd2  e8 09 4e fd ff           CALL 0x0040b9e0
00436bd7  83 f8 05                 CMP EAX,0x5
00436bda  75 07                    JNZ 0x00436be3
00436bdc  c7 45 24 00 00 00 00     MOV dword ptr [EBP + 0x24],0x0
00436be3  6a 00                    PUSH 0x0
00436be5  52                       PUSH EDX
00436be6  8b c7                    MOV EAX,EDI
00436be8  e8 f3 5f fd ff           CALL 0x0040cbe0
00436bed  56                       PUSH ESI
00436bee  e8 2d de fd ff           CALL 0x00414a20
00436bf3  83 c4 0c                 ADD ESP,0xc
00436bf6  85 c0                    TEST EAX,EAX
00436bf8  0f 85 c5 01 00 00        JNZ 0x00436dc3
00436bfe  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00436c02  85 c0                    TEST EAX,EAX
00436c04  75 1b                    JNZ 0x00436c21
00436c06  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00436c0a  8b 45 24                 MOV EAX,dword ptr [EBP + 0x24]
00436c0d  6a 00                    PUSH 0x0
00436c0f  52                       PUSH EDX
00436c10  56                       PUSH ESI
00436c11  e8 0a de fd ff           CALL 0x00414a20
00436c16  83 c4 0c                 ADD ESP,0xc
00436c19  85 c0                    TEST EAX,EAX
00436c1b  0f 85 a2 01 00 00        JNZ 0x00436dc3
00436c21  8a 45 1e                 MOV AL,byte ptr [EBP + 0x1e]
00436c24  84 c0                    TEST AL,AL
00436c26  0f 85 97 01 00 00        JNZ 0x00436dc3
00436c2c  b8 94 88 4b 00           MOV EAX,0x4b8894
00436c31  8b cb                    MOV ECX,EBX
00436c33  8b f5                    MOV ESI,EBP
00436c35  e8 b6 fd ff ff           CALL 0x004369f0
00436c3a  8b f0                    MOV ESI,EAX
00436c3c  85 f6                    TEST ESI,ESI
00436c3e  0f 85 84 01 00 00        JNZ 0x00436dc8
00436c44  8a 45 20                 MOV AL,byte ptr [EBP + 0x20]
00436c47  84 c0                    TEST AL,AL
00436c49  7c 05                    JL 0x00436c50
00436c4b  0f be c0                 MOVSX EAX,AL
00436c4e  eb 07                    JMP 0x00436c57
00436c50  8b c7                    MOV EAX,EDI
00436c52  e8 69 60 fd ff           CALL 0x0040ccc0
00436c57  50                       PUSH EAX
00436c58  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00436c5c  e8 ff 5f fd ff           CALL 0x0040cc60
00436c61  83 c4 04                 ADD ESP,0x4
00436c64  b8 80 88 4b 00           MOV EAX,0x4b8880
00436c69  8b cb                    MOV ECX,EBX
00436c6b  8b f5                    MOV ESI,EBP
00436c6d  e8 7e fd ff ff           CALL 0x004369f0
00436c72  8b f0                    MOV ESI,EAX
00436c74  85 f6                    TEST ESI,ESI
00436c76  0f 85 4c 01 00 00        JNZ 0x00436dc8
00436c7c  53                       PUSH EBX
00436c7d  b9 f8 87 4b 00           MOV ECX,0x4b87f8
00436c82  8b c5                    MOV EAX,EBP
00436c84  e8 c7 fd ff ff           CALL 0x00436a50
00436c89  8b f0                    MOV ESI,EAX
00436c8b  83 c4 04                 ADD ESP,0x4
00436c8e  85 f6                    TEST ESI,ESI
00436c90  0f 85 32 01 00 00        JNZ 0x00436dc8
00436c96  53                       PUSH EBX
00436c97  b9 90 87 4b 00           MOV ECX,0x4b8790
00436c9c  8b c5                    MOV EAX,EBP
00436c9e  e8 ad fd ff ff           CALL 0x00436a50
00436ca3  8b f0                    MOV ESI,EAX
00436ca5  83 c4 04                 ADD ESP,0x4
00436ca8  85 f6                    TEST ESI,ESI
00436caa  0f 85 18 01 00 00        JNZ 0x00436dc8
00436cb0  53                       PUSH EBX
00436cb1  b9 18 87 4b 00           MOV ECX,0x4b8718
00436cb6  8b c5                    MOV EAX,EBP
00436cb8  e8 93 fd ff ff           CALL 0x00436a50
00436cbd  8b f0                    MOV ESI,EAX
00436cbf  83 c4 04                 ADD ESP,0x4
00436cc2  85 f6                    TEST ESI,ESI
00436cc4  0f 85 fe 00 00 00        JNZ 0x00436dc8
00436cca  53                       PUSH EBX
00436ccb  b9 60 86 4b 00           MOV ECX,0x4b8660
00436cd0  8b c5                    MOV EAX,EBP
00436cd2  e8 79 fd ff ff           CALL 0x00436a50
00436cd7  8b f0                    MOV ESI,EAX
00436cd9  83 c4 04                 ADD ESP,0x4
00436cdc  85 f6                    TEST ESI,ESI
00436cde  0f 85 e4 00 00 00        JNZ 0x00436dc8
00436ce4  53                       PUSH EBX
00436ce5  b9 e8 85 4b 00           MOV ECX,0x4b85e8
00436cea  8b c5                    MOV EAX,EBP
00436cec  e8 5f fd ff ff           CALL 0x00436a50
00436cf1  8b f0                    MOV ESI,EAX
00436cf3  83 c4 04                 ADD ESP,0x4
00436cf6  85 f6                    TEST ESI,ESI
00436cf8  0f 85 ca 00 00 00        JNZ 0x00436dc8
00436cfe  53                       PUSH EBX
00436cff  b9 48 85 4b 00           MOV ECX,0x4b8548
00436d04  8b c5                    MOV EAX,EBP
00436d06  e8 45 fd ff ff           CALL 0x00436a50
00436d0b  8b f0                    MOV ESI,EAX
00436d0d  83 c4 04                 ADD ESP,0x4
00436d10  85 f6                    TEST ESI,ESI
00436d12  0f 85 b0 00 00 00        JNZ 0x00436dc8
00436d18  b8 90 84 4b 00           MOV EAX,0x4b8490
00436d1d  8b cb                    MOV ECX,EBX
00436d1f  8b f5                    MOV ESI,EBP
00436d21  e8 ca fc ff ff           CALL 0x004369f0
00436d26  8b f0                    MOV ESI,EAX
00436d28  85 f6                    TEST ESI,ESI
00436d2a  0f 85 98 00 00 00        JNZ 0x00436dc8
00436d30  33 db                    XOR EBX,EBX
00436d32  0f b6 8b 00 37 4b 00     MOVZX ECX,byte ptr [EBX + 0x4b3700]
00436d39  8d 44 24 18              LEA EAX,[ESP + 0x18]
00436d3d  50                       PUSH EAX
00436d3e  51                       PUSH ECX
00436d3f  8b c7                    MOV EAX,EDI
00436d41  e8 aa 62 fd ff           CALL 0x0040cff0
00436d46  0f b6 93 01 37 4b 00     MOVZX EDX,byte ptr [EBX + 0x4b3701]
00436d4d  03 54 24 20              ADD EDX,dword ptr [ESP + 0x20]
00436d51  0f b6 83 00 37 4b 00     MOVZX EAX,byte ptr [EBX + 0x4b3700]
00436d58  52                       PUSH EDX
00436d59  50                       PUSH EAX
00436d5a  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
00436d5e  e8 bd cc fe ff           CALL 0x00423a20
00436d63  8b f0                    MOV ESI,EAX
00436d65  83 c4 10                 ADD ESP,0x10
00436d68  85 f6                    TEST ESI,ESI
00436d6a  75 5c                    JNZ 0x00436dc8
00436d6c  83 c3 02                 ADD EBX,0x2
00436d6f  83 fb 08                 CMP EBX,0x8
00436d72  7c be                    JL 0x00436d32
00436d74  8b 74 24 30              MOV ESI,dword ptr [ESP + 0x30]
00436d78  8b df                    MOV EBX,EDI
00436d7a  e8 51 8d ff ff           CALL 0x0042fad0
00436d7f  8b f0                    MOV ESI,EAX
00436d81  85 f6                    TEST ESI,ESI
00436d83  75 43                    JNZ 0x00436dc8
00436d85  8b 5c 24 30              MOV EBX,dword ptr [ESP + 0x30]
00436d89  8b c3                    MOV EAX,EBX
00436d8b  e8 50 3f ff ff           CALL 0x0042ace0
00436d90  8b f0                    MOV ESI,EAX
00436d92  85 f6                    TEST ESI,ESI
00436d94  75 32                    JNZ 0x00436dc8
00436d96  8b c3                    MOV EAX,EBX
00436d98  e8 23 5f fd ff           CALL 0x0040ccc0
00436d9d  50                       PUSH EAX
00436d9e  8b c7                    MOV EAX,EDI
00436da0  e8 bb 5e fd ff           CALL 0x0040cc60
00436da5  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00436da9  83 c4 04                 ADD ESP,0x4
00436dac  6a 01                    PUSH 0x1
00436dae  51                       PUSH ECX
00436daf  8b c3                    MOV EAX,EBX
00436db1  e8 2a 5e fd ff           CALL 0x0040cbe0
00436db6  57                       PUSH EDI
00436db7  e8 64 dc fd ff           CALL 0x00414a20
00436dbc  83 c4 0c                 ADD ESP,0xc
00436dbf  8b f0                    MOV ESI,EAX
00436dc1  eb 05                    JMP 0x00436dc8
00436dc3  be 07 00 00 00           MOV ESI,0x7
00436dc8  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00436dcc  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00436dd0  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00436dd4  6a 01                    PUSH 0x1
00436dd6  89 55 0c                 MOV dword ptr [EBP + 0xc],EDX
00436dd9  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
00436ddd  89 45 3c                 MOV dword ptr [EBP + 0x3c],EAX
00436de0  6a ff                    PUSH -0x1
00436de2  57                       PUSH EDI
00436de3  83 c8 ff                 OR EAX,0xffffffff
00436de6  89 4d 40                 MOV dword ptr [EBP + 0x40],ECX
00436de9  89 95 94 00 00 00        MOV dword ptr [EBP + 0x94],EDX
00436def  e8 2c dc fd ff           CALL 0x00414a20
00436df4  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
00436df8  33 db                    XOR EBX,EBX
00436dfa  83 c4 0c                 ADD ESP,0xc
00436dfd  3b fb                    CMP EDI,EBX
00436dff  c6 45 1c 01              MOV byte ptr [EBP + 0x1c],0x1
00436e03  74 12                    JZ 0x00436e17
00436e05  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00436e08  50                       PUSH EAX
00436e09  e8 a2 65 ff ff           CALL 0x0042d3b0
00436e0e  83 c4 04                 ADD ESP,0x4
00436e11  89 5f 04                 MOV dword ptr [EDI + 0x4],EBX
00436e14  89 5f 0c                 MOV dword ptr [EDI + 0xc],EBX
00436e17  53                       PUSH EBX
00436e18  8b c5                    MOV EAX,EBP
00436e1a  e8 31 9c fe ff           CALL 0x00420a50
00436e1f  83 c4 04                 ADD ESP,0x4
00436e22  8b c6                    MOV EAX,ESI
00436e24  5e                       POP ESI
00436e25  5f                       POP EDI
00436e26  5d                       POP EBP
00436e27  5b                       POP EBX
00436e28  83 c4 1c                 ADD ESP,0x1c
00436e2b  c3                       RET
