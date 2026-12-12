; FUN_0041bb30 @ 0x0041bb30, 458 bytes
0041bb30  83 ec 10                 SUB ESP,0x10
0041bb33  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0041bb37  53                       PUSH EBX
0041bb38  8b 58 14                 MOV EBX,dword ptr [EAX + 0x14]
0041bb3b  55                       PUSH EBP
0041bb3c  8b 6c 24 2c              MOV EBP,dword ptr [ESP + 0x2c]
0041bb40  56                       PUSH ESI
0041bb41  83 c0 28                 ADD EAX,0x28
0041bb44  83 fb 01                 CMP EBX,0x1
0041bb47  57                       PUSH EDI
0041bb48  8b 38                    MOV EDI,dword ptr [EAX]
0041bb4a  c7 44 24 14 00 00 00 00  MOV dword ptr [ESP + 0x14],0x0
0041bb52  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
0041bb56  75 2f                    JNZ 0x0041bb87
0041bb58  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0041bb5c  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
0041bb5f  85 c0                    TEST EAX,EAX
0041bb61  7c 45                    JL 0x0041bba8
0041bb63  85 ff                    TEST EDI,EDI
0041bb65  0f 84 d8 00 00 00        JZ 0x0041bc43
0041bb6b  8b 49 10                 MOV ECX,dword ptr [ECX + 0x10]
0041bb6e  8d 04 40                 LEA EAX,[EAX + EAX*0x2]
0041bb71  8b 0c c1                 MOV ECX,dword ptr [ECX + EAX*0x8]
0041bb74  8b d7                    MOV EDX,EDI
0041bb76  e8 d5 c8 fe ff           CALL 0x00408450
0041bb7b  85 c0                    TEST EAX,EAX
0041bb7d  75 29                    JNZ 0x0041bba8
0041bb7f  5f                       POP EDI
0041bb80  5e                       POP ESI
0041bb81  5d                       POP EBP
0041bb82  5b                       POP EBX
0041bb83  83 c4 10                 ADD ESP,0x10
0041bb86  c3                       RET
0041bb87  85 ed                    TEST EBP,EBP
0041bb89  74 1d                    JZ 0x0041bba8
0041bb8b  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0041bb8f  8b 32                    MOV ESI,dword ptr [EDX]
0041bb91  8d 0c 9d 00 00 00 00     LEA ECX,[EBX*0x4 + 0x0]
0041bb98  e8 93 6d ff ff           CALL 0x00412930
0041bb9d  85 c0                    TEST EAX,EAX
0041bb9f  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0041bba3  74 3d                    JZ 0x0041bbe2
0041bba5  89 45 00                 MOV dword ptr [EBP],EAX
0041bba8  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0041bbac  8b 68 14                 MOV EBP,dword ptr [EAX + 0x14]
0041bbaf  85 ed                    TEST EBP,EBP
0041bbb1  89 6c 24 10              MOV dword ptr [ESP + 0x10],EBP
0041bbb5  75 3c                    JNZ 0x0041bbf3
0041bbb7  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
0041bbbb  8a 87 ba 01 00 00        MOV AL,byte ptr [EDI + 0x1ba]
0041bbc1  84 c0                    TEST AL,AL
0041bbc3  75 0d                    JNZ 0x0041bbd2
0041bbc5  68 a8 71 4b 00           PUSH 0x4b71a8
0041bbca  e8 31 cf ff ff           CALL 0x00418b00
0041bbcf  83 c4 04                 ADD ESP,0x4
0041bbd2  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0041bbd6  8b 07                    MOV EAX,dword ptr [EDI]
0041bbd8  52                       PUSH EDX
0041bbd9  50                       PUSH EAX
0041bbda  e8 51 c5 fe ff           CALL 0x00408130
0041bbdf  83 c4 08                 ADD ESP,0x8
0041bbe2  5f                       POP EDI
0041bbe3  5e                       POP ESI
0041bbe4  5d                       POP EBP
0041bbe5  b8 01 00 00 00           MOV EAX,0x1
0041bbea  5b                       POP EBX
0041bbeb  83 c4 10                 ADD ESP,0x10
0041bbee  c3                       RET
0041bbef  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0041bbf3  39 5d 04                 CMP dword ptr [EBP + 0x4],EBX
0041bbf6  0f 85 ea 00 00 00        JNZ 0x0041bce6
0041bbfc  8a 45 18                 MOV AL,byte ptr [EBP + 0x18]
0041bbff  84 c0                    TEST AL,AL
0041bc01  0f 84 df 00 00 00        JZ 0x0041bce6
0041bc07  85 ff                    TEST EDI,EDI
0041bc09  75 42                    JNZ 0x0041bc4d
0041bc0b  80 7d 19 02              CMP byte ptr [EBP + 0x19],0x2
0041bc0f  0f 85 d1 00 00 00        JNZ 0x0041bce6
0041bc15  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0041bc19  85 d2                    TEST EDX,EDX
0041bc1b  74 20                    JZ 0x0041bc3d
0041bc1d  33 c0                    XOR EAX,EAX
0041bc1f  85 db                    TEST EBX,EBX
0041bc21  7e 1a                    JLE 0x0041bc3d
0041bc23  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0041bc27  83 c1 24                 ADD ECX,0x24
0041bc2a  8d 9b 00 00 00 00        LEA EBX,[EBX]
0041bc30  8b 31                    MOV ESI,dword ptr [ECX]
0041bc32  89 34 82                 MOV dword ptr [EDX + EAX*0x4],ESI
0041bc35  40                       INC EAX
0041bc36  83 c1 08                 ADD ECX,0x8
0041bc39  3b c3                    CMP EAX,EBX
0041bc3b  7c f3                    JL 0x0041bc30
0041bc3d  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0041bc41  89 29                    MOV dword ptr [ECX],EBP
0041bc43  5f                       POP EDI
0041bc44  5e                       POP ESI
0041bc45  5d                       POP EBP
0041bc46  33 c0                    XOR EAX,EAX
0041bc48  5b                       POP EBX
0041bc49  83 c4 10                 ADD ESP,0x10
0041bc4c  c3                       RET
0041bc4d  33 ff                    XOR EDI,EDI
0041bc4f  85 db                    TEST EBX,EBX
0041bc51  0f 8e 83 00 00 00        JLE 0x0041bcda
0041bc57  eb 07                    JMP 0x0041bc60
0041bc59  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0041bc5d  8d 49 00                 LEA ECX,[ECX]
0041bc60  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
0041bc63  8b 04 b9                 MOV EAX,dword ptr [ECX + EDI*0x4]
0041bc66  8d 14 40                 LEA EDX,[EAX + EAX*0x2]
0041bc69  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0041bc6d  8b 48 10                 MOV ECX,dword ptr [EAX + 0x10]
0041bc70  8d 34 d1                 LEA ESI,[ECX + EDX*0x8]
0041bc73  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
0041bc76  85 d2                    TEST EDX,EDX
0041bc78  75 05                    JNZ 0x0041bc7f
0041bc7a  ba a0 71 4b 00           MOV EDX,0x4b71a0
0041bc7f  8b 45 2c                 MOV EAX,dword ptr [EBP + 0x2c]
0041bc82  8b 0c b8                 MOV ECX,dword ptr [EAX + EDI*0x4]
0041bc85  e8 c6 c7 fe ff           CALL 0x00408450
0041bc8a  85 c0                    TEST EAX,EAX
0041bc8c  75 4c                    JNZ 0x0041bcda
0041bc8e  8b 0e                    MOV ECX,dword ptr [ESI]
0041bc90  8b 6c 24 2c              MOV EBP,dword ptr [ESP + 0x2c]
0041bc94  33 f6                    XOR ESI,ESI
0041bc96  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
0041bc9a  83 c5 28                 ADD EBP,0x28
0041bc9d  8d 49 00                 LEA ECX,[ECX]
0041bca0  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0041bca4  8b 4d 00                 MOV ECX,dword ptr [EBP]
0041bca7  e8 a4 c7 fe ff           CALL 0x00408450
0041bcac  85 c0                    TEST EAX,EAX
0041bcae  74 0a                    JZ 0x0041bcba
0041bcb0  46                       INC ESI
0041bcb1  83 c5 08                 ADD EBP,0x8
0041bcb4  3b f3                    CMP ESI,EBX
0041bcb6  7c e8                    JL 0x0041bca0
0041bcb8  eb 13                    JMP 0x0041bccd
0041bcba  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041bcbe  85 c0                    TEST EAX,EAX
0041bcc0  74 0b                    JZ 0x0041bccd
0041bcc2  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0041bcc6  8b 4c f2 24              MOV ECX,dword ptr [EDX + ESI*0x8 + 0x24]
0041bcca  89 0c b8                 MOV dword ptr [EAX + EDI*0x4],ECX
0041bccd  3b f3                    CMP ESI,EBX
0041bccf  74 05                    JZ 0x0041bcd6
0041bcd1  47                       INC EDI
0041bcd2  3b fb                    CMP EDI,EBX
0041bcd4  7c 83                    JL 0x0041bc59
0041bcd6  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0041bcda  3b fb                    CMP EDI,EBX
0041bcdc  0f 84 5b ff ff ff        JZ 0x0041bc3d
0041bce2  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0041bce6  8b 6d 20                 MOV EBP,dword ptr [EBP + 0x20]
0041bce9  85 ed                    TEST EBP,EBP
0041bceb  89 6c 24 10              MOV dword ptr [ESP + 0x10],EBP
0041bcef  0f 85 fa fe ff ff        JNZ 0x0041bbef
0041bcf5  e9 bd fe ff ff           JMP 0x0041bbb7
