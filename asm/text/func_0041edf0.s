; FUN_0041edf0 @ 0x0041edf0, 823 bytes
0041edf0  83 ec 54                 SUB ESP,0x54
0041edf3  53                       PUSH EBX
0041edf4  56                       PUSH ESI
0041edf5  33 f6                    XOR ESI,ESI
0041edf7  57                       PUSH EDI
0041edf8  8b d8                    MOV EBX,EAX
0041edfa  89 74 24 14              MOV dword ptr [ESP + 0x14],ESI
0041edfe  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
0041ee02  e8 19 ff ff ff           CALL 0x0041ed20
0041ee07  8b f8                    MOV EDI,EAX
0041ee09  3b fe                    CMP EDI,ESI
0041ee0b  74 07                    JZ 0x0041ee14
0041ee0d  5f                       POP EDI
0041ee0e  5e                       POP ESI
0041ee0f  5b                       POP EBX
0041ee10  83 c4 54                 ADD ESP,0x54
0041ee13  c3                       RET
0041ee14  55                       PUSH EBP
0041ee15  8b 6b 30                 MOV EBP,dword ptr [EBX + 0x30]
0041ee18  3b ee                    CMP EBP,ESI
0041ee1a  0f 85 b0 00 00 00        JNZ 0x0041eed0
0041ee20  b8 82 06 7f 37           MOV EAX,0x377f0682
0041ee25  8d 4c 24 44              LEA ECX,[ESP + 0x44]
0041ee29  e8 72 a1 fe ff           CALL 0x00408fa0
0041ee2e  b8 18 e2 2d 00           MOV EAX,0x2de218
0041ee33  8d 4c 24 48              LEA ECX,[ESP + 0x48]
0041ee37  e8 64 a1 fe ff           CALL 0x00408fa0
0041ee3c  8b 7c 24 68              MOV EDI,dword ptr [ESP + 0x68]
0041ee40  8b c7                    MOV EAX,EDI
0041ee42  8d 4c 24 4c              LEA ECX,[ESP + 0x4c]
0041ee46  e8 55 a1 fe ff           CALL 0x00408fa0
0041ee4b  8b 43 54                 MOV EAX,dword ptr [EBX + 0x54]
0041ee4e  8d 4c 24 50              LEA ECX,[ESP + 0x50]
0041ee52  e8 49 a1 fe ff           CALL 0x00408fa0
0041ee57  8d 73 40                 LEA ESI,[EBX + 0x40]
0041ee5a  56                       PUSH ESI
0041ee5b  6a 08                    PUSH 0x8
0041ee5d  e8 7e 3f ff ff           CALL 0x00412de0
0041ee62  8b 06                    MOV EAX,dword ptr [ESI]
0041ee64  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0041ee67  8d 54 24 2c              LEA EDX,[ESP + 0x2c]
0041ee6b  52                       PUSH EDX
0041ee6c  89 44 24 60              MOV dword ptr [ESP + 0x60],EAX
0041ee70  89 4c 24 64              MOV dword ptr [ESP + 0x64],ECX
0041ee74  6a 01                    PUSH 0x1
0041ee76  33 c9                    XOR ECX,ECX
0041ee78  ba 18 00 00 00           MOV EDX,0x18
0041ee7d  8d 44 24 54              LEA EAX,[ESP + 0x54]
0041ee81  e8 1a cc fe ff           CALL 0x0040baa0
0041ee86  8b 74 24 34              MOV ESI,dword ptr [ESP + 0x34]
0041ee8a  8b c6                    MOV EAX,ESI
0041ee8c  8d 4c 24 6c              LEA ECX,[ESP + 0x6c]
0041ee90  e8 0b a1 fe ff           CALL 0x00408fa0
0041ee95  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0041ee99  8d 4c 24 70              LEA ECX,[ESP + 0x70]
0041ee9d  e8 fe a0 fe ff           CALL 0x00408fa0
0041eea2  6a 00                    PUSH 0x0
0041eea4  89 43 3c                 MOV dword ptr [EBX + 0x3c],EAX
0041eea7  6a 00                    PUSH 0x0
0041eea9  8d 44 24 5c              LEA EAX,[ESP + 0x5c]
0041eead  6a 20                    PUSH 0x20
0041eeaf  50                       PUSH EAX
0041eeb0  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
0041eeb3  66 89 7b 18              MOV word ptr [EBX + 0x18],DI
0041eeb7  c6 43 2d 00              MOV byte ptr [EBX + 0x2d],0x0
0041eebb  89 73 38                 MOV dword ptr [EBX + 0x38],ESI
0041eebe  e8 2d 8c fe ff           CALL 0x00407af0
0041eec3  8b f8                    MOV EDI,EAX
0041eec5  83 c4 20                 ADD ESP,0x20
0041eec8  85 ff                    TEST EDI,EDI
0041eeca  0f 85 4d 02 00 00        JNZ 0x0041f11d
0041eed0  8b 74 24 6c              MOV ESI,dword ptr [ESP + 0x6c]
0041eed4  85 f6                    TEST ESI,ESI
0041eed6  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0041eeda  0f 84 c6 00 00 00        JZ 0x0041efa6
0041eee0  8b 44 24 68              MOV EAX,dword ptr [ESP + 0x68]
0041eee4  83 c0 18                 ADD EAX,0x18
0041eee7  99                       CDQ
0041eee8  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0041eeec  89 54 24 28              MOV dword ptr [ESP + 0x28],EDX
0041eef0  eb 04                    JMP 0x0041eef6
0041eef2  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0041eef6  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0041eefa  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0041eefe  51                       PUSH ECX
0041eeff  45                       INC EBP
0041ef00  52                       PUSH EDX
0041ef01  89 6c 24 28              MOV dword ptr [ESP + 0x28],EBP
0041ef05  6a 00                    PUSH 0x0
0041ef07  4d                       DEC EBP
0041ef08  55                       PUSH EBP
0041ef09  e8 72 1f 08 00           CALL 0x004a0e80
0041ef0e  8b f8                    MOV EDI,EAX
0041ef10  8b 44 24 74              MOV EAX,dword ptr [ESP + 0x74]
0041ef14  83 c7 20                 ADD EDI,0x20
0041ef17  8b ea                    MOV EBP,EDX
0041ef19  83 d5 00                 ADC EBP,0x0
0041ef1c  85 c0                    TEST EAX,EAX
0041ef1e  74 0d                    JZ 0x0041ef2d
0041ef20  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0041ef23  85 c0                    TEST EAX,EAX
0041ef25  75 06                    JNZ 0x0041ef2d
0041ef27  8b 4c 24 70              MOV ECX,dword ptr [ESP + 0x70]
0041ef2b  eb 02                    JMP 0x0041ef2f
0041ef2d  33 c9                    XOR ECX,ECX
0041ef2f  8b 06                    MOV EAX,dword ptr [ESI]
0041ef31  50                       PUSH EAX
0041ef32  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0041ef36  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041ef3a  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
0041ef3d  51                       PUSH ECX
0041ef3e  8d 74 24 34              LEA ESI,[ESP + 0x34]
0041ef42  e8 69 cc fe ff           CALL 0x0040bbb0
0041ef47  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
0041ef4a  55                       PUSH EBP
0041ef4b  57                       PUSH EDI
0041ef4c  8b ce                    MOV ECX,ESI
0041ef4e  6a 18                    PUSH 0x18
0041ef50  51                       PUSH ECX
0041ef51  e8 9a 8b fe ff           CALL 0x00407af0
0041ef56  83 c4 18                 ADD ESP,0x18
0041ef59  85 c0                    TEST EAX,EAX
0041ef5b  0f 85 be 01 00 00        JNZ 0x0041f11f
0041ef61  8b 54 24 68              MOV EDX,dword ptr [ESP + 0x68]
0041ef65  83 c7 18                 ADD EDI,0x18
0041ef68  13 e8                    ADC EBP,EAX
0041ef6a  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0041ef6e  55                       PUSH EBP
0041ef6f  57                       PUSH EDI
0041ef70  52                       PUSH EDX
0041ef71  50                       PUSH EAX
0041ef72  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
0041ef75  e8 76 8b fe ff           CALL 0x00407af0
0041ef7a  8b f8                    MOV EDI,EAX
0041ef7c  83 c4 10                 ADD ESP,0x10
0041ef7f  85 ff                    TEST EDI,EDI
0041ef81  0f 85 96 01 00 00        JNZ 0x0041f11d
0041ef87  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0041ef8b  8b 6c 24 20              MOV EBP,dword ptr [ESP + 0x20]
0041ef8f  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0041ef93  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0041ef96  85 c0                    TEST EAX,EAX
0041ef98  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0041ef9c  0f 85 50 ff ff ff        JNZ 0x0041eef2
0041efa2  8b 74 24 6c              MOV ESI,dword ptr [ESP + 0x6c]
0041efa6  8b 44 24 78              MOV EAX,dword ptr [ESP + 0x78]
0041efaa  85 c0                    TEST EAX,EAX
0041efac  0f 84 ee 00 00 00        JZ 0x0041f0a0
0041efb2  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
0041efb5  e8 d6 8b fe ff           CALL 0x00407b90
0041efba  99                       CDQ
0041efbb  8b f0                    MOV ESI,EAX
0041efbd  8b 44 24 68              MOV EAX,dword ptr [ESP + 0x68]
0041efc1  6a 00                    PUSH 0x0
0041efc3  83 c0 18                 ADD EAX,0x18
0041efc6  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
0041efca  99                       CDQ
0041efcb  55                       PUSH EBP
0041efcc  52                       PUSH EDX
0041efcd  50                       PUSH EAX
0041efce  e8 ad 1e 08 00           CALL 0x004a0e80
0041efd3  8b e8                    MOV EBP,EAX
0041efd5  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041efd9  8b fa                    MOV EDI,EDX
0041efdb  83 c5 20                 ADD EBP,0x20
0041efde  83 d7 00                 ADC EDI,0x0
0041efe1  8b cd                    MOV ECX,EBP
0041efe3  03 ce                    ADD ECX,ESI
0041efe5  8b d7                    MOV EDX,EDI
0041efe7  13 d0                    ADC EDX,EAX
0041efe9  50                       PUSH EAX
0041efea  83 e9 01                 SUB ECX,0x1
0041efed  56                       PUSH ESI
0041efee  83 da 00                 SBB EDX,0x0
0041eff1  52                       PUSH EDX
0041eff2  51                       PUSH ECX
0041eff3  e8 18 1d 08 00           CALL 0x004a0d10
0041eff8  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0041effc  51                       PUSH ECX
0041effd  56                       PUSH ESI
0041effe  52                       PUSH EDX
0041efff  50                       PUSH EAX
0041f000  e8 7b 1e 08 00           CALL 0x004a0e80
0041f005  3b fa                    CMP EDI,EDX
0041f007  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0041f00b  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
0041f00f  7f 7d                    JG 0x0041f08e
0041f011  7c 04                    JL 0x0041f017
0041f013  3b e8                    CMP EBP,EAX
0041f015  73 77                    JNC 0x0041f08e
0041f017  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0041f01b  8b 02                    MOV EAX,dword ptr [EDX]
0041f01d  50                       PUSH EAX
0041f01e  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0041f022  8b 44 24 74              MOV EAX,dword ptr [ESP + 0x74]
0041f026  8b ca                    MOV ECX,EDX
0041f028  50                       PUSH EAX
0041f029  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
0041f02c  8d 74 24 34              LEA ESI,[ESP + 0x34]
0041f030  e8 7b cb fe ff           CALL 0x0040bbb0
0041f035  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
0041f038  57                       PUSH EDI
0041f039  55                       PUSH EBP
0041f03a  8b d6                    MOV EDX,ESI
0041f03c  6a 18                    PUSH 0x18
0041f03e  52                       PUSH EDX
0041f03f  e8 ac 8a fe ff           CALL 0x00407af0
0041f044  83 c4 18                 ADD ESP,0x18
0041f047  85 c0                    TEST EAX,EAX
0041f049  0f 85 d0 00 00 00        JNZ 0x0041f11f
0041f04f  8b 74 24 68              MOV ESI,dword ptr [ESP + 0x68]
0041f053  83 c5 18                 ADD EBP,0x18
0041f056  13 f8                    ADC EDI,EAX
0041f058  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0041f05c  57                       PUSH EDI
0041f05d  55                       PUSH EBP
0041f05e  56                       PUSH ESI
0041f05f  50                       PUSH EAX
0041f060  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
0041f063  e8 88 8a fe ff           CALL 0x00407af0
0041f068  83 c4 10                 ADD ESP,0x10
0041f06b  85 c0                    TEST EAX,EAX
0041f06d  0f 85 ac 00 00 00        JNZ 0x0041f11f
0041f073  ff 44 24 1c              INC dword ptr [ESP + 0x1c]
0041f077  8b c6                    MOV EAX,ESI
0041f079  99                       CDQ
0041f07a  03 e8                    ADD EBP,EAX
0041f07c  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041f080  13 fa                    ADC EDI,EDX
0041f082  3b f8                    CMP EDI,EAX
0041f084  7c 91                    JL 0x0041f017
0041f086  7f 06                    JG 0x0041f08e
0041f088  3b 6c 24 10              CMP EBP,dword ptr [ESP + 0x10]
0041f08c  72 89                    JC 0x0041f017
0041f08e  8b 54 24 78              MOV EDX,dword ptr [ESP + 0x78]
0041f092  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
0041f095  e8 96 8a fe ff           CALL 0x00407b30
0041f09a  8b 74 24 6c              MOV ESI,dword ptr [ESP + 0x6c]
0041f09e  8b f8                    MOV EDI,EAX
0041f0a0  85 f6                    TEST ESI,ESI
0041f0a2  8b 6b 30                 MOV EBP,dword ptr [EBX + 0x30]
0041f0a5  74 1d                    JZ 0x0041f0c4
0041f0a7  85 ff                    TEST EDI,EDI
0041f0a9  75 19                    JNZ 0x0041f0c4
0041f0ab  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0041f0ae  51                       PUSH ECX
0041f0af  45                       INC EBP
0041f0b0  53                       PUSH EBX
0041f0b1  8b c5                    MOV EAX,EBP
0041f0b3  e8 b8 f1 ff ff           CALL 0x0041e270
0041f0b8  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0041f0bb  83 c4 08                 ADD ESP,0x8
0041f0be  85 f6                    TEST ESI,ESI
0041f0c0  8b f8                    MOV EDI,EAX
0041f0c2  75 e3                    JNZ 0x0041f0a7
0041f0c4  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
0041f0c8  85 f6                    TEST ESI,ESI
0041f0ca  7e 23                    JLE 0x0041f0ef
0041f0cc  8d 64 24 00              LEA ESP,[ESP]
0041f0d0  85 ff                    TEST EDI,EDI
0041f0d2  75 49                    JNZ 0x0041f11d
0041f0d4  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0041f0d8  8b 42 0c                 MOV EAX,dword ptr [EDX + 0xc]
0041f0db  50                       PUSH EAX
0041f0dc  45                       INC EBP
0041f0dd  53                       PUSH EBX
0041f0de  8b c5                    MOV EAX,EBP
0041f0e0  4e                       DEC ESI
0041f0e1  e8 8a f1 ff ff           CALL 0x0041e270
0041f0e6  83 c4 08                 ADD ESP,0x8
0041f0e9  85 f6                    TEST ESI,ESI
0041f0eb  8b f8                    MOV EDI,EAX
0041f0ed  7f e1                    JG 0x0041f0d0
0041f0ef  85 ff                    TEST EDI,EDI
0041f0f1  75 2a                    JNZ 0x0041f11d
0041f0f3  8b 44 24 74              MOV EAX,dword ptr [ESP + 0x74]
0041f0f7  85 c0                    TEST EAX,EAX
0041f0f9  66 8b 4c 24 68           MOV CX,word ptr [ESP + 0x68]
0041f0fe  66 89 4b 2e              MOV word ptr [EBX + 0x2e],CX
0041f102  89 6b 30                 MOV dword ptr [EBX + 0x30],EBP
0041f105  74 16                    JZ 0x0041f11d
0041f107  8b 43 28                 MOV EAX,dword ptr [EBX + 0x28]
0041f10a  8b 54 24 70              MOV EDX,dword ptr [ESP + 0x70]
0041f10e  40                       INC EAX
0041f10f  89 43 28                 MOV dword ptr [EBX + 0x28],EAX
0041f112  89 53 34                 MOV dword ptr [EBX + 0x34],EDX
0041f115  e8 36 ca fe ff           CALL 0x0040bb50
0041f11a  89 6b 0c                 MOV dword ptr [EBX + 0xc],EBP
0041f11d  8b c7                    MOV EAX,EDI
0041f11f  5d                       POP EBP
0041f120  5f                       POP EDI
0041f121  5e                       POP ESI
0041f122  5b                       POP EBX
0041f123  83 c4 54                 ADD ESP,0x54
0041f126  c3                       RET
