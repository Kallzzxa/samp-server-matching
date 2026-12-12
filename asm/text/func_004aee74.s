; ___crtLCMapStringA @ 0x004aee74, 902 bytes
004aee74  6a 38                    PUSH 0x38
004aee76  68 a8 50 4c 00           PUSH 0x4c50a8
004aee7b  e8 20 4c ff ff           CALL 0x004a3aa0
004aee80  33 db                    XOR EBX,EBX
004aee82  39 1d 8c c6 51 00        CMP dword ptr [0x0051c68c],EBX
004aee88  75 38                    JNZ 0x004aeec2
004aee8a  53                       PUSH EBX
004aee8b  53                       PUSH EBX
004aee8c  33 f6                    XOR ESI,ESI
004aee8e  46                       INC ESI
004aee8f  56                       PUSH ESI
004aee90  68 74 50 4c 00           PUSH 0x4c5074
004aee95  68 00 01 00 00           PUSH 0x100
004aee9a  53                       PUSH EBX
004aee9b  ff 15 5c 21 4b 00        CALL dword ptr [0x004b215c]
004aeea1  85 c0                    TEST EAX,EAX
004aeea3  74 08                    JZ 0x004aeead
004aeea5  89 35 8c c6 51 00        MOV dword ptr [0x0051c68c],ESI
004aeeab  eb 15                    JMP 0x004aeec2
004aeead  ff 15 68 20 4b 00        CALL dword ptr [0x004b2068]
004aeeb3  83 f8 78                 CMP EAX,0x78
004aeeb6  75 0a                    JNZ 0x004aeec2
004aeeb8  c7 05 8c c6 51 00 02 00 00 00 MOV dword ptr [0x0051c68c],0x2
004aeec2  39 5d 14                 CMP dword ptr [EBP + 0x14],EBX
004aeec5  7e 1b                    JLE 0x004aeee2
004aeec7  8b 4d 14                 MOV ECX,dword ptr [EBP + 0x14]
004aeeca  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
004aeecd  49                       DEC ECX
004aeece  38 18                    CMP byte ptr [EAX],BL
004aeed0  74 08                    JZ 0x004aeeda
004aeed2  40                       INC EAX
004aeed3  3b cb                    CMP ECX,EBX
004aeed5  75 f6                    JNZ 0x004aeecd
004aeed7  83 c9 ff                 OR ECX,0xffffffff
004aeeda  83 c8 ff                 OR EAX,0xffffffff
004aeedd  2b c1                    SUB EAX,ECX
004aeedf  01 45 14                 ADD dword ptr [EBP + 0x14],EAX
004aeee2  a1 8c c6 51 00           MOV EAX,[0x0051c68c]
004aeee7  83 f8 02                 CMP EAX,0x2
004aeeea  0f 84 dc 01 00 00        JZ 0x004af0cc
004aeef0  3b c3                    CMP EAX,EBX
004aeef2  0f 84 d4 01 00 00        JZ 0x004af0cc
004aeef8  83 f8 01                 CMP EAX,0x1
004aeefb  0f 85 fe 01 00 00        JNZ 0x004af0ff
004aef01  33 ff                    XOR EDI,EDI
004aef03  89 7d d4                 MOV dword ptr [EBP + -0x2c],EDI
004aef06  89 5d c8                 MOV dword ptr [EBP + -0x38],EBX
004aef09  89 5d cc                 MOV dword ptr [EBP + -0x34],EBX
004aef0c  39 5d 20                 CMP dword ptr [EBP + 0x20],EBX
004aef0f  75 08                    JNZ 0x004aef19
004aef11  a1 58 c6 51 00           MOV EAX,[0x0051c658]
004aef16  89 45 20                 MOV dword ptr [EBP + 0x20],EAX
004aef19  53                       PUSH EBX
004aef1a  53                       PUSH EBX
004aef1b  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004aef1e  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004aef21  33 c0                    XOR EAX,EAX
004aef23  39 5d 24                 CMP dword ptr [EBP + 0x24],EBX
004aef26  0f 95 c0                 SETNZ AL
004aef29  8d 04 c5 01 00 00 00     LEA EAX,[EAX*0x8 + 0x1]
004aef30  50                       PUSH EAX
004aef31  ff 75 20                 PUSH dword ptr [EBP + 0x20]
004aef34  ff 15 54 20 4b 00        CALL dword ptr [0x004b2054]
004aef3a  8b f0                    MOV ESI,EAX
004aef3c  89 75 d0                 MOV dword ptr [EBP + -0x30],ESI
004aef3f  3b f3                    CMP ESI,EBX
004aef41  0f 84 b8 01 00 00        JZ 0x004af0ff
004aef47  c7 45 fc 01 00 00 00     MOV dword ptr [EBP + -0x4],0x1
004aef4e  8d 04 36                 LEA EAX,[ESI + ESI*0x1]
004aef51  83 c0 03                 ADD EAX,0x3
004aef54  83 e0 fc                 AND EAX,0xfffffffc
004aef57  e8 14 06 ff ff           CALL 0x0049f570
004aef5c  89 65 e8                 MOV dword ptr [EBP + -0x18],ESP
004aef5f  8b c4                    MOV EAX,ESP
004aef61  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004aef64  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004aef68  eb 1b                    JMP 0x004aef85
004aef85  39 5d e4                 CMP dword ptr [EBP + -0x1c],EBX
004aef88  75 1c                    JNZ 0x004aefa6
004aef8a  8d 04 36                 LEA EAX,[ESI + ESI*0x1]
004aef8d  50                       PUSH EAX
004aef8e  e8 c1 06 ff ff           CALL 0x0049f654
004aef93  59                       POP ECX
004aef94  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004aef97  3b c3                    CMP EAX,EBX
004aef99  0f 84 60 01 00 00        JZ 0x004af0ff
004aef9f  c7 45 c8 01 00 00 00     MOV dword ptr [EBP + -0x38],0x1
004aefa6  56                       PUSH ESI
004aefa7  ff 75 e4                 PUSH dword ptr [EBP + -0x1c]
004aefaa  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004aefad  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004aefb0  6a 01                    PUSH 0x1
004aefb2  ff 75 20                 PUSH dword ptr [EBP + 0x20]
004aefb5  ff 15 54 20 4b 00        CALL dword ptr [0x004b2054]
004aefbb  85 c0                    TEST EAX,EAX
004aefbd  0f 84 e6 00 00 00        JZ 0x004af0a9
004aefc3  53                       PUSH EBX
004aefc4  53                       PUSH EBX
004aefc5  56                       PUSH ESI
004aefc6  ff 75 e4                 PUSH dword ptr [EBP + -0x1c]
004aefc9  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004aefcc  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004aefcf  ff 15 5c 21 4b 00        CALL dword ptr [0x004b215c]
004aefd5  8b f8                    MOV EDI,EAX
004aefd7  89 7d d4                 MOV dword ptr [EBP + -0x2c],EDI
004aefda  3b fb                    CMP EDI,EBX
004aefdc  0f 84 c7 00 00 00        JZ 0x004af0a9
004aefe2  f6 45 0d 04              TEST byte ptr [EBP + 0xd],0x4
004aefe6  74 2d                    JZ 0x004af015
004aefe8  39 5d 1c                 CMP dword ptr [EBP + 0x1c],EBX
004aefeb  0f 84 b8 00 00 00        JZ 0x004af0a9
004aeff1  3b 7d 1c                 CMP EDI,dword ptr [EBP + 0x1c]
004aeff4  0f 8f af 00 00 00        JG 0x004af0a9
004aeffa  ff 75 1c                 PUSH dword ptr [EBP + 0x1c]
004aeffd  ff 75 18                 PUSH dword ptr [EBP + 0x18]
004af000  56                       PUSH ESI
004af001  ff 75 e4                 PUSH dword ptr [EBP + -0x1c]
004af004  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004af007  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004af00a  ff 15 5c 21 4b 00        CALL dword ptr [0x004b215c]
004af010  e9 94 00 00 00           JMP 0x004af0a9
004af015  c7 45 fc 02 00 00 00     MOV dword ptr [EBP + -0x4],0x2
004af01c  8d 04 3f                 LEA EAX,[EDI + EDI*0x1]
004af01f  83 c0 03                 ADD EAX,0x3
004af022  83 e0 fc                 AND EAX,0xfffffffc
004af025  e8 46 05 ff ff           CALL 0x0049f570
004af02a  89 65 e8                 MOV dword ptr [EBP + -0x18],ESP
004af02d  8b c4                    MOV EAX,ESP
004af02f  89 45 e0                 MOV dword ptr [EBP + -0x20],EAX
004af032  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004af036  eb 1b                    JMP 0x004af053
004af053  39 5d e0                 CMP dword ptr [EBP + -0x20],EBX
004af056  75 18                    JNZ 0x004af070
004af058  8d 04 3f                 LEA EAX,[EDI + EDI*0x1]
004af05b  50                       PUSH EAX
004af05c  e8 f3 05 ff ff           CALL 0x0049f654
004af061  59                       POP ECX
004af062  89 45 e0                 MOV dword ptr [EBP + -0x20],EAX
004af065  3b c3                    CMP EAX,EBX
004af067  74 40                    JZ 0x004af0a9
004af069  c7 45 cc 01 00 00 00     MOV dword ptr [EBP + -0x34],0x1
004af070  57                       PUSH EDI
004af071  ff 75 e0                 PUSH dword ptr [EBP + -0x20]
004af074  56                       PUSH ESI
004af075  ff 75 e4                 PUSH dword ptr [EBP + -0x1c]
004af078  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004af07b  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004af07e  ff 15 5c 21 4b 00        CALL dword ptr [0x004b215c]
004af084  85 c0                    TEST EAX,EAX
004af086  74 21                    JZ 0x004af0a9
004af088  53                       PUSH EBX
004af089  53                       PUSH EBX
004af08a  39 5d 1c                 CMP dword ptr [EBP + 0x1c],EBX
004af08d  75 04                    JNZ 0x004af093
004af08f  53                       PUSH EBX
004af090  53                       PUSH EBX
004af091  eb 06                    JMP 0x004af099
004af093  ff 75 1c                 PUSH dword ptr [EBP + 0x1c]
004af096  ff 75 18                 PUSH dword ptr [EBP + 0x18]
004af099  57                       PUSH EDI
004af09a  ff 75 e0                 PUSH dword ptr [EBP + -0x20]
004af09d  53                       PUSH EBX
004af09e  ff 75 20                 PUSH dword ptr [EBP + 0x20]
004af0a1  ff 15 58 20 4b 00        CALL dword ptr [0x004b2058]
004af0a7  8b f8                    MOV EDI,EAX
004af0a9  39 5d cc                 CMP dword ptr [EBP + -0x34],EBX
004af0ac  74 09                    JZ 0x004af0b7
004af0ae  ff 75 e0                 PUSH dword ptr [EBP + -0x20]
004af0b1  e8 b0 05 ff ff           CALL 0x0049f666
004af0b6  59                       POP ECX
004af0b7  39 5d c8                 CMP dword ptr [EBP + -0x38],EBX
004af0ba  74 09                    JZ 0x004af0c5
004af0bc  ff 75 e4                 PUSH dword ptr [EBP + -0x1c]
004af0bf  e8 a2 05 ff ff           CALL 0x0049f666
004af0c4  59                       POP ECX
004af0c5  8b c7                    MOV EAX,EDI
004af0c7  e9 5b 01 00 00           JMP 0x004af227
004af0cc  89 5d d8                 MOV dword ptr [EBP + -0x28],EBX
004af0cf  33 ff                    XOR EDI,EDI
004af0d1  89 5d c4                 MOV dword ptr [EBP + -0x3c],EBX
004af0d4  39 5d 08                 CMP dword ptr [EBP + 0x8],EBX
004af0d7  75 08                    JNZ 0x004af0e1
004af0d9  a1 48 c6 51 00           MOV EAX,[0x0051c648]
004af0de  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
004af0e1  39 5d 20                 CMP dword ptr [EBP + 0x20],EBX
004af0e4  75 08                    JNZ 0x004af0ee
004af0e6  a1 58 c6 51 00           MOV EAX,[0x0051c658]
004af0eb  89 45 20                 MOV dword ptr [EBP + 0x20],EAX
004af0ee  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004af0f1  e8 34 05 00 00           CALL 0x004af62a
004af0f6  59                       POP ECX
004af0f7  89 45 c0                 MOV dword ptr [EBP + -0x40],EAX
004af0fa  83 f8 ff                 CMP EAX,-0x1
004af0fd  75 07                    JNZ 0x004af106
004af0ff  33 c0                    XOR EAX,EAX
004af101  e9 21 01 00 00           JMP 0x004af227
004af106  3b 45 20                 CMP EAX,dword ptr [EBP + 0x20]
004af109  0f 84 ee 00 00 00        JZ 0x004af1fd
004af10f  53                       PUSH EBX
004af110  53                       PUSH EBX
004af111  8d 4d 14                 LEA ECX,[EBP + 0x14]
004af114  51                       PUSH ECX
004af115  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004af118  50                       PUSH EAX
004af119  ff 75 20                 PUSH dword ptr [EBP + 0x20]
004af11c  e8 4c 05 00 00           CALL 0x004af66d
004af121  83 c4 18                 ADD ESP,0x18
004af124  89 45 d8                 MOV dword ptr [EBP + -0x28],EAX
004af127  3b c3                    CMP EAX,EBX
004af129  74 d4                    JZ 0x004af0ff
004af12b  53                       PUSH EBX
004af12c  53                       PUSH EBX
004af12d  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004af130  50                       PUSH EAX
004af131  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004af134  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004af137  ff 15 60 21 4b 00        CALL dword ptr [0x004b2160]
004af13d  8b f0                    MOV ESI,EAX
004af13f  89 75 dc                 MOV dword ptr [EBP + -0x24],ESI
004af142  3b f3                    CMP ESI,EBX
004af144  0f 84 a2 00 00 00        JZ 0x004af1ec
004af14a  89 5d fc                 MOV dword ptr [EBP + -0x4],EBX
004af14d  83 c0 03                 ADD EAX,0x3
004af150  83 e0 fc                 AND EAX,0xfffffffc
004af153  e8 18 04 ff ff           CALL 0x0049f570
004af158  89 65 e8                 MOV dword ptr [EBP + -0x18],ESP
004af15b  8b fc                    MOV EDI,ESP
004af15d  89 7d bc                 MOV dword ptr [EBP + -0x44],EDI
004af160  56                       PUSH ESI
004af161  53                       PUSH EBX
004af162  57                       PUSH EDI
004af163  e8 28 b0 ff ff           CALL 0x004aa190
004af168  83 c4 0c                 ADD ESP,0xc
004af16b  eb 10                    JMP 0x004af17d
004af16d  33 c0 40 c3 8b 65 e8 e8 20 c8 ff ff 33 db 33 ff ; alignment pad
004af17d  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004af181  3b fb                    CMP EDI,EBX
004af183  75 23                    JNZ 0x004af1a8
004af185  ff 75 dc                 PUSH dword ptr [EBP + -0x24]
004af188  e8 c7 04 ff ff           CALL 0x0049f654
004af18d  59                       POP ECX
004af18e  8b f8                    MOV EDI,EAX
004af190  3b fb                    CMP EDI,EBX
004af192  74 31                    JZ 0x004af1c5
004af194  ff 75 dc                 PUSH dword ptr [EBP + -0x24]
004af197  53                       PUSH EBX
004af198  57                       PUSH EDI
004af199  e8 f2 af ff ff           CALL 0x004aa190
004af19e  83 c4 0c                 ADD ESP,0xc
004af1a1  c7 45 c4 01 00 00 00     MOV dword ptr [EBP + -0x3c],0x1
004af1a8  ff 75 dc                 PUSH dword ptr [EBP + -0x24]
004af1ab  57                       PUSH EDI
004af1ac  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004af1af  ff 75 d8                 PUSH dword ptr [EBP + -0x28]
004af1b2  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004af1b5  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004af1b8  ff 15 60 21 4b 00        CALL dword ptr [0x004b2160]
004af1be  89 45 dc                 MOV dword ptr [EBP + -0x24],EAX
004af1c1  3b c3                    CMP EAX,EBX
004af1c3  75 04                    JNZ 0x004af1c9
004af1c5  33 f6                    XOR ESI,ESI
004af1c7  eb 26                    JMP 0x004af1ef
004af1c9  ff 75 1c                 PUSH dword ptr [EBP + 0x1c]
004af1cc  ff 75 18                 PUSH dword ptr [EBP + 0x18]
004af1cf  8d 45 dc                 LEA EAX,[EBP + -0x24]
004af1d2  50                       PUSH EAX
004af1d3  57                       PUSH EDI
004af1d4  ff 75 20                 PUSH dword ptr [EBP + 0x20]
004af1d7  ff 75 c0                 PUSH dword ptr [EBP + -0x40]
004af1da  e8 8e 04 00 00           CALL 0x004af66d
004af1df  83 c4 18                 ADD ESP,0x18
004af1e2  8b f0                    MOV ESI,EAX
004af1e4  f7 de                    NEG ESI
004af1e6  1b f6                    SBB ESI,ESI
004af1e8  f7 de                    NEG ESI
004af1ea  eb 03                    JMP 0x004af1ef
004af1ec  8b 75 b8                 MOV ESI,dword ptr [EBP + -0x48]
004af1ef  39 5d c4                 CMP dword ptr [EBP + -0x3c],EBX
004af1f2  74 23                    JZ 0x004af217
004af1f4  57                       PUSH EDI
004af1f5  e8 6c 04 ff ff           CALL 0x0049f666
004af1fa  59                       POP ECX
004af1fb  eb 1a                    JMP 0x004af217
004af1fd  ff 75 1c                 PUSH dword ptr [EBP + 0x1c]
004af200  ff 75 18                 PUSH dword ptr [EBP + 0x18]
004af203  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004af206  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004af209  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004af20c  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004af20f  ff 15 60 21 4b 00        CALL dword ptr [0x004b2160]
004af215  8b f0                    MOV ESI,EAX
004af217  39 5d d8                 CMP dword ptr [EBP + -0x28],EBX
004af21a  74 09                    JZ 0x004af225
004af21c  ff 75 d8                 PUSH dword ptr [EBP + -0x28]
004af21f  e8 42 04 ff ff           CALL 0x0049f666
004af224  59                       POP ECX
004af225  8b c6                    MOV EAX,ESI
004af227  8d 65 ac                 LEA ESP,[EBP + -0x54]
004af22a  e8 ac 48 ff ff           CALL 0x004a3adb
004af22f  c3                       RET
