; FUN_0042c900 @ 0x0042c900, 924 bytes
0042c900  83 ec 20                 SUB ESP,0x20
0042c903  55                       PUSH EBP
0042c904  56                       PUSH ESI
0042c905  57                       PUSH EDI
0042c906  83 c0 5c                 ADD EAX,0x5c
0042c909  33 ed                    XOR EBP,EBP
0042c90b  8b f9                    MOV EDI,ECX
0042c90d  50                       PUSH EAX
0042c90e  89 6c 24 18              MOV dword ptr [ESP + 0x18],EBP
0042c912  e8 d9 3c fe ff           CALL 0x004105f0
0042c917  8b f0                    MOV ESI,EAX
0042c919  83 c4 04                 ADD ESP,0x4
0042c91c  3b f5                    CMP ESI,EBP
0042c91e  74 07                    JZ 0x0042c927
0042c920  5f                       POP EDI
0042c921  5e                       POP ESI
0042c922  5d                       POP EBP
0042c923  83 c4 20                 ADD ESP,0x20
0042c926  c3                       RET
0042c927  8b 57 04                 MOV EDX,dword ptr [EDI + 0x4]
0042c92a  33 c9                    XOR ECX,ECX
0042c92c  3b d5                    CMP EDX,EBP
0042c92e  53                       PUSH EBX
0042c92f  7e 53                    JLE 0x0042c984
0042c931  8b 5f 08                 MOV EBX,dword ptr [EDI + 0x8]
0042c934  83 c3 04                 ADD EBX,0x4
0042c937  8b 03                    MOV EAX,dword ptr [EBX]
0042c939  e8 12 07 fe ff           CALL 0x0040d050
0042c93e  85 c0                    TEST EAX,EAX
0042c940  74 0d                    JZ 0x0042c94f
0042c942  bd 01 00 00 00           MOV EBP,0x1
0042c947  3b cd                    CMP ECX,EBP
0042c949  74 04                    JZ 0x0042c94f
0042c94b  ff 44 24 18              INC dword ptr [ESP + 0x18]
0042c94f  41                       INC ECX
0042c950  83 c3 10                 ADD EBX,0x10
0042c953  3b ca                    CMP ECX,EDX
0042c955  7c e0                    JL 0x0042c937
0042c957  85 ed                    TEST EBP,EBP
0042c959  74 29                    JZ 0x0042c984
0042c95b  8b 87 a8 00 00 00        MOV EAX,dword ptr [EDI + 0xa8]
0042c961  85 c0                    TEST EAX,EAX
0042c963  74 1f                    JZ 0x0042c984
0042c965  8b 8f a4 00 00 00        MOV ECX,dword ptr [EDI + 0xa4]
0042c96b  51                       PUSH ECX
0042c96c  ff d0                    CALL EAX
0042c96e  8b f0                    MOV ESI,EAX
0042c970  83 c4 04                 ADD ESP,0x4
0042c973  85 f6                    TEST ESI,ESI
0042c975  74 0d                    JZ 0x0042c984
0042c977  5b                       POP EBX
0042c978  5f                       POP EDI
0042c979  5e                       POP ESI
0042c97a  b8 13 00 00 00           MOV EAX,0x13
0042c97f  5d                       POP EBP
0042c980  83 c4 20                 ADD ESP,0x20
0042c983  c3                       RET
0042c984  8b 6f 08                 MOV EBP,dword ptr [EDI + 0x8]
0042c987  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0042c98a  e8 a1 06 fe ff           CALL 0x0040d030
0042c98f  8b c8                    MOV ECX,EAX
0042c991  e8 ea b9 fd ff           CALL 0x00408380
0042c996  85 c0                    TEST EAX,EAX
0042c998  0f 84 86 02 00 00        JZ 0x0042cc24
0042c99e  83 7c 24 18 01           CMP dword ptr [ESP + 0x18],0x1
0042c9a3  0f 8e 7b 02 00 00        JLE 0x0042cc24
0042c9a9  8b 17                    MOV EDX,dword ptr [EDI]
0042c9ab  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0042c9ae  33 db                    XOR EBX,EBX
0042c9b0  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
0042c9b4  89 5c 24 20              MOV dword ptr [ESP + 0x20],EBX
0042c9b8  e8 73 06 fe ff           CALL 0x0040d030
0042c9bd  8b e8                    MOV EBP,EAX
0042c9bf  33 c0                    XOR EAX,EAX
0042c9c1  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0042c9c5  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0042c9c9  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0042c9cd  8d 49 00                 LEA ECX,[ECX]
0042c9d0  53                       PUSH EBX
0042c9d1  57                       PUSH EDI
0042c9d2  e8 59 b7 fd ff           CALL 0x00408130
0042c9d7  8d 44 24 24              LEA EAX,[ESP + 0x24]
0042c9db  50                       PUSH EAX
0042c9dc  6a 04                    PUSH 0x4
0042c9de  e8 fd 63 fe ff           CALL 0x00412de0
0042c9e3  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0042c9e7  81 e1 ff ff ff 7f        AND ECX,0x7fffffff
0042c9ed  51                       PUSH ECX
0042c9ee  55                       PUSH EBP
0042c9ef  68 90 7d 4b 00           PUSH 0x4b7d90
0042c9f4  8b f7                    MOV ESI,EDI
0042c9f6  e8 25 bf fe ff           CALL 0x00418920
0042c9fb  8b d8                    MOV EBX,EAX
0042c9fd  83 c4 1c                 ADD ESP,0x1c
0042ca00  85 db                    TEST EBX,EBX
0042ca02  0f 84 56 01 00 00        JZ 0x0042cb5e
0042ca08  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0042ca0c  53                       PUSH EBX
0042ca0d  8d 4c 24 28              LEA ECX,[ESP + 0x28]
0042ca11  33 d2                    XOR EDX,EDX
0042ca13  e8 38 b2 fd ff           CALL 0x00407c50
0042ca18  8b f0                    MOV ESI,EAX
0042ca1a  83 c4 04                 ADD ESP,0x4
0042ca1d  85 f6                    TEST ESI,ESI
0042ca1f  0f 85 25 01 00 00        JNZ 0x0042cb4a
0042ca25  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0042ca29  85 c0                    TEST EAX,EAX
0042ca2b  75 a3                    JNZ 0x0042c9d0
0042ca2d  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0042ca31  56                       PUSH ESI
0042ca32  68 16 40 00 00           PUSH 0x4016
0042ca37  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
0042ca3b  52                       PUSH EDX
0042ca3c  53                       PUSH EBX
0042ca3d  e8 7e b0 fe ff           CALL 0x00417ac0
0042ca42  8b f0                    MOV ESI,EAX
0042ca44  33 c0                    XOR EAX,EAX
0042ca46  83 c4 10                 ADD ESP,0x10
0042ca49  3b f0                    CMP ESI,EAX
0042ca4b  0f 85 f9 00 00 00        JNZ 0x0042cb4a
0042ca51  39 47 04                 CMP dword ptr [EDI + 0x4],EAX
0042ca54  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0042ca58  0f 8e 13 01 00 00        JLE 0x0042cb71
0042ca5e  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0042ca62  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
0042ca65  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0042ca69  8b 54 08 04              MOV EDX,dword ptr [EAX + ECX*0x1 + 0x4]
0042ca6d  8b c2                    MOV EAX,EDX
0042ca6f  e8 dc 05 fe ff           CALL 0x0040d050
0042ca74  85 c0                    TEST EAX,EAX
0042ca76  74 75                    JZ 0x0042caed
0042ca78  8b c2                    MOV EAX,EDX
0042ca7a  e8 c1 05 fe ff           CALL 0x0040d040
0042ca7f  8b e8                    MOV EBP,EAX
0042ca81  85 ed                    TEST EBP,EBP
0042ca83  74 68                    JZ 0x0042caed
0042ca85  80 7d 00 00              CMP byte ptr [EBP],0x0
0042ca89  74 62                    JZ 0x0042caed
0042ca8b  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0042ca8f  85 c0                    TEST EAX,EAX
0042ca91  75 13                    JNZ 0x0042caa6
0042ca93  8b c2                    MOV EAX,EDX
0042ca95  e8 16 01 fe ff           CALL 0x0040cbb0
0042ca9a  85 c0                    TEST EAX,EAX
0042ca9c  75 08                    JNZ 0x0042caa6
0042ca9e  c7 44 24 20 01 00 00 00  MOV dword ptr [ESP + 0x20],0x1
0042caa6  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0042caaa  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0042caae  52                       PUSH EDX
0042caaf  50                       PUSH EAX
0042cab0  8b cd                    MOV ECX,EBP
0042cab2  e8 c9 b8 fd ff           CALL 0x00408380
0042cab7  40                       INC EAX
0042cab8  50                       PUSH EAX
0042cab9  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0042cabd  55                       PUSH EBP
0042cabe  e8 2d b0 fd ff           CALL 0x00407af0
0042cac3  83 c4 10                 ADD ESP,0x10
0042cac6  8b cd                    MOV ECX,EBP
0042cac8  8b f0                    MOV ESI,EAX
0042caca  e8 b1 b8 fd ff           CALL 0x00408380
0042cacf  8b 6c 24 28              MOV EBP,dword ptr [ESP + 0x28]
0042cad3  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0042cad7  40                       INC EAX
0042cad8  99                       CDQ
0042cad9  03 e8                    ADD EBP,EAX
0042cadb  13 ca                    ADC ECX,EDX
0042cadd  85 f6                    TEST ESI,ESI
0042cadf  89 6c 24 28              MOV dword ptr [ESP + 0x28],EBP
0042cae3  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
0042cae7  0f 85 7e 00 00 00        JNZ 0x0042cb6b
0042caed  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042caf1  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0042caf5  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
0042caf8  40                       INC EAX
0042caf9  83 c2 10                 ADD EDX,0x10
0042cafc  3b c1                    CMP EAX,ECX
0042cafe  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0042cb02  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
0042cb06  0f 8c 56 ff ff ff        JL 0x0042ca62
0042cb0c  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0042cb10  85 c0                    TEST EAX,EAX
0042cb12  74 5d                    JZ 0x0042cb71
0042cb14  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0042cb18  8b c5                    MOV EAX,EBP
0042cb1a  e8 91 b0 fd ff           CALL 0x00407bb0
0042cb1f  f6 c4 04                 TEST AH,0x4
0042cb22  75 51                    JNZ 0x0042cb75
0042cb24  ba 02 00 00 00           MOV EDX,0x2
0042cb29  8b c5                    MOV EAX,EBP
0042cb2b  e8 00 b0 fd ff           CALL 0x00407b30
0042cb30  8b f0                    MOV ESI,EAX
0042cb32  85 f6                    TEST ESI,ESI
0042cb34  74 3f                    JZ 0x0042cb75
0042cb36  8b c5                    MOV EAX,EBP
0042cb38  e8 63 58 fe ff           CALL 0x004123a0
0042cb3d  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0042cb41  33 c9                    XOR ECX,ECX
0042cb43  8b d3                    MOV EDX,EBX
0042cb45  e8 f6 b0 fd ff           CALL 0x00407c40
0042cb4a  53                       PUSH EBX
0042cb4b  57                       PUSH EDI
0042cb4c  e8 df b5 fd ff           CALL 0x00408130
0042cb51  83 c4 08                 ADD ESP,0x8
0042cb54  5b                       POP EBX
0042cb55  5f                       POP EDI
0042cb56  8b c6                    MOV EAX,ESI
0042cb58  5e                       POP ESI
0042cb59  5d                       POP EBP
0042cb5a  83 c4 20                 ADD ESP,0x20
0042cb5d  c3                       RET
0042cb5e  5b                       POP EBX
0042cb5f  5f                       POP EDI
0042cb60  5e                       POP ESI
0042cb61  b8 07 00 00 00           MOV EAX,0x7
0042cb66  5d                       POP EBP
0042cb67  83 c4 20                 ADD ESP,0x20
0042cb6a  c3                       RET
0042cb6b  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0042cb6f  eb c7                    JMP 0x0042cb38
0042cb71  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0042cb75  85 f6                    TEST ESI,ESI
0042cb77  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0042cb7f  75 35                    JNZ 0x0042cbb6
0042cb81  33 ed                    XOR EBP,EBP
0042cb83  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0042cb87  3b 4f 04                 CMP ECX,dword ptr [EDI + 0x4]
0042cb8a  7d 26                    JGE 0x0042cbb2
0042cb8c  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
0042cb8f  8b 44 2a 04              MOV EAX,dword ptr [EDX + EBP*0x1 + 0x4]
0042cb93  85 c0                    TEST EAX,EAX
0042cb95  74 0b                    JZ 0x0042cba2
0042cb97  53                       PUSH EBX
0042cb98  e8 e3 e0 ff ff           CALL 0x0042ac80
0042cb9d  83 c4 04                 ADD ESP,0x4
0042cba0  8b f0                    MOV ESI,EAX
0042cba2  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0042cba6  42                       INC EDX
0042cba7  83 c5 10                 ADD EBP,0x10
0042cbaa  85 f6                    TEST ESI,ESI
0042cbac  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
0042cbb0  74 d1                    JZ 0x0042cb83
0042cbb2  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0042cbb6  8b c5                    MOV EAX,EBP
0042cbb8  e8 e3 57 fe ff           CALL 0x004123a0
0042cbbd  85 f6                    TEST ESI,ESI
0042cbbf  75 89                    JNZ 0x0042cb4a
0042cbc1  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0042cbc5  b9 01 00 00 00           MOV ECX,0x1
0042cbca  8b d3                    MOV EDX,EBX
0042cbcc  e8 6f b0 fd ff           CALL 0x00407c40
0042cbd1  53                       PUSH EBX
0042cbd2  57                       PUSH EDI
0042cbd3  8b f0                    MOV ESI,EAX
0042cbd5  e8 56 b5 fd ff           CALL 0x00408130
0042cbda  83 c4 08                 ADD ESP,0x8
0042cbdd  85 f6                    TEST ESI,ESI
0042cbdf  0f 85 ad 00 00 00        JNZ 0x0042cc92
0042cbe5  e8 a6 b1 fd ff           CALL 0x00407d90
0042cbea  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0042cbed  33 ed                    XOR EBP,EBP
0042cbef  85 c0                    TEST EAX,EAX
0042cbf1  7e 1d                    JLE 0x0042cc10
0042cbf3  33 db                    XOR EBX,EBX
0042cbf5  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
0042cbf8  8b 44 03 04              MOV EAX,dword ptr [EBX + EAX*0x1 + 0x4]
0042cbfc  85 c0                    TEST EAX,EAX
0042cbfe  74 05                    JZ 0x0042cc05
0042cc00  e8 cb b5 ff ff           CALL 0x004281d0
0042cc05  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0042cc08  45                       INC EBP
0042cc09  83 c3 10                 ADD EBX,0x10
0042cc0c  3b e8                    CMP EBP,EAX
0042cc0e  7c e5                    JL 0x0042cbf5
0042cc10  e8 8b b1 fd ff           CALL 0x00407da0
0042cc15  e8 56 3a fe ff           CALL 0x00410670
0042cc1a  5b                       POP EBX
0042cc1b  5f                       POP EDI
0042cc1c  8b c6                    MOV EAX,ESI
0042cc1e  5e                       POP ESI
0042cc1f  5d                       POP EBP
0042cc20  83 c4 20                 ADD ESP,0x20
0042cc23  c3                       RET
0042cc24  33 ed                    XOR EBP,EBP
0042cc26  85 f6                    TEST ESI,ESI
0042cc28  75 2a                    JNZ 0x0042cc54
0042cc2a  33 db                    XOR EBX,EBX
0042cc2c  8d 64 24 00              LEA ESP,[ESP]
0042cc30  3b 6f 04                 CMP EBP,dword ptr [EDI + 0x4]
0042cc33  7d 1f                    JGE 0x0042cc54
0042cc35  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
0042cc38  8b 44 0b 04              MOV EAX,dword ptr [EBX + ECX*0x1 + 0x4]
0042cc3c  85 c0                    TEST EAX,EAX
0042cc3e  74 0c                    JZ 0x0042cc4c
0042cc40  6a 00                    PUSH 0x0
0042cc42  e8 39 e0 ff ff           CALL 0x0042ac80
0042cc47  83 c4 04                 ADD ESP,0x4
0042cc4a  8b f0                    MOV ESI,EAX
0042cc4c  45                       INC EBP
0042cc4d  83 c3 10                 ADD EBX,0x10
0042cc50  85 f6                    TEST ESI,ESI
0042cc52  74 dc                    JZ 0x0042cc30
0042cc54  33 ed                    XOR EBP,EBP
0042cc56  85 f6                    TEST ESI,ESI
0042cc58  75 38                    JNZ 0x0042cc92
0042cc5a  33 db                    XOR EBX,EBX
0042cc5c  8d 64 24 00              LEA ESP,[ESP]
0042cc60  3b 6f 04                 CMP EBP,dword ptr [EDI + 0x4]
0042cc63  7d 24                    JGE 0x0042cc89
0042cc65  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
0042cc68  8b 44 13 04              MOV EAX,dword ptr [EBX + EDX*0x1 + 0x4]
0042cc6c  85 c0                    TEST EAX,EAX
0042cc6e  74 07                    JZ 0x0042cc77
0042cc70  e8 5b b5 ff ff           CALL 0x004281d0
0042cc75  8b f0                    MOV ESI,EAX
0042cc77  45                       INC EBP
0042cc78  83 c3 10                 ADD EBX,0x10
0042cc7b  85 f6                    TEST ESI,ESI
0042cc7d  74 e1                    JZ 0x0042cc60
0042cc7f  5b                       POP EBX
0042cc80  5f                       POP EDI
0042cc81  8b c6                    MOV EAX,ESI
0042cc83  5e                       POP ESI
0042cc84  5d                       POP EBP
0042cc85  83 c4 20                 ADD ESP,0x20
0042cc88  c3                       RET
0042cc89  85 f6                    TEST ESI,ESI
0042cc8b  75 05                    JNZ 0x0042cc92
0042cc8d  e8 de 39 fe ff           CALL 0x00410670
0042cc92  5b                       POP EBX
0042cc93  5f                       POP EDI
0042cc94  8b c6                    MOV EAX,ESI
0042cc96  5e                       POP ESI
0042cc97  5d                       POP EBP
0042cc98  83 c4 20                 ADD ESP,0x20
0042cc9b  c3                       RET
