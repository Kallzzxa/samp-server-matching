; FUN_004174c0 @ 0x004174c0, 760 bytes
004174c0  83 ec 18                 SUB ESP,0x18
004174c3  53                       PUSH EBX
004174c4  55                       PUSH EBP
004174c5  56                       PUSH ESI
004174c6  57                       PUSH EDI
004174c7  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
004174cb  8b 07                    MOV EAX,dword ptr [EDI]
004174cd  8b 77 08                 MOV ESI,dword ptr [EDI + 0x8]
004174d0  8b 08                    MOV ECX,dword ptr [EAX]
004174d2  8b 68 0c                 MOV EBP,dword ptr [EAX + 0xc]
004174d5  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
004174d9  89 74 24 20              MOV dword ptr [ESP + 0x20],ESI
004174dd  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
004174e1  e8 1a 76 ff ff           CALL 0x0040eb00
004174e6  8b 47 18                 MOV EAX,dword ptr [EDI + 0x18]
004174e9  48                       DEC EAX
004174ea  0f 88 5b 01 00 00        JS 0x0041764b
004174f0  8b d0                    MOV EDX,EAX
004174f2  6b d2 38                 IMUL EDX,EDX,0x38
004174f5  8d 4c 32 20              LEA ECX,[EDX + ESI*0x1 + 0x20]
004174f9  8b d0                    MOV EDX,EAX
004174fb  c1 e2 06                 SHL EDX,0x6
004174fe  40                       INC EAX
004174ff  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00417503  8d 74 3a 58              LEA ESI,[EDX + EDI*0x1 + 0x58]
00417507  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0041750b  eb 03                    JMP 0x00417510
0041750d  8d 49 00                 ; alignment pad
00417510  8b 56 f0                 MOV EDX,dword ptr [ESI + -0x10]
00417513  8b cd                    MOV ECX,EBP
00417515  e8 c6 5f ff ff           CALL 0x0040d4e0
0041751a  8a 46 f9                 MOV AL,byte ptr [ESI + -0x7]
0041751d  3c 88                    CMP AL,0x88
0041751f  74 1b                    JZ 0x0041753c
00417521  8b 4e fc                 MOV ECX,dword ptr [ESI + -0x4]
00417524  0f b6 d0                 MOVZX EDX,AL
00417527  8b 06                    MOV EAX,dword ptr [ESI]
00417529  55                       PUSH EBP
0041752a  e8 41 d9 ff ff           CALL 0x00414e70
0041752f  8a 56 fa                 MOV DL,byte ptr [ESI + -0x6]
00417532  83 c4 04                 ADD ESP,0x4
00417535  8b c5                    MOV EAX,EBP
00417537  e8 24 61 ff ff           CALL 0x0040d660
0041753c  f7 46 d0 00 10 0f 00     TEST dword ptr [ESI + -0x30],0xf1000
00417543  74 67                    JZ 0x004175ac
00417545  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00417548  85 c0                    TEST EAX,EAX
0041754a  7e 60                    JLE 0x004175ac
0041754c  8b 56 ec                 MOV EDX,dword ptr [ESI + -0x14]
0041754f  8b cd                    MOV ECX,EBP
00417551  e8 8a 5f ff ff           CALL 0x0040d4e0
00417556  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00417559  85 c0                    TEST EAX,EAX
0041755b  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0041755e  8d 7c c1 f8              LEA EDI,[ECX + EAX*0x8 + -0x8]
00417562  7e 33                    JLE 0x00417597
00417564  8b d8                    MOV EBX,EAX
00417566  8b 57 04                 MOV EDX,dword ptr [EDI + 0x4]
00417569  42                       INC EDX
0041756a  52                       PUSH EDX
0041756b  8b cd                    MOV ECX,EBP
0041756d  e8 0e 61 ff ff           CALL 0x0040d680
00417572  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00417575  8b 0f                    MOV ECX,dword ptr [EDI]
00417577  55                       PUSH EBP
00417578  ba 43 00 00 00           MOV EDX,0x43
0041757d  e8 ee d8 ff ff           CALL 0x00414e70
00417582  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00417585  48                       DEC EAX
00417586  50                       PUSH EAX
00417587  8b cd                    MOV ECX,EBP
00417589  e8 f2 60 ff ff           CALL 0x0040d680
0041758e  83 c4 0c                 ADD ESP,0xc
00417591  83 ef 08                 SUB EDI,0x8
00417594  4b                       DEC EBX
00417595  75 cf                    JNZ 0x00417566
00417597  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0041759a  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0041759e  51                       PUSH ECX
0041759f  52                       PUSH EDX
004175a0  e8 8b 0b ff ff           CALL 0x00408130
004175a5  8b 7c 24 34              MOV EDI,dword ptr [ESP + 0x34]
004175a9  83 c4 08                 ADD ESP,0x8
004175ac  8b 56 e8                 MOV EDX,dword ptr [ESI + -0x18]
004175af  8b cd                    MOV ECX,EBP
004175b1  e8 2a 5f ff ff           CALL 0x0040d4e0
004175b6  8b 46 dc                 MOV EAX,dword ptr [ESI + -0x24]
004175b9  85 c0                    TEST EAX,EAX
004175bb  74 71                    JZ 0x0041762e
004175bd  55                       PUSH EBP
004175be  b9 71 00 00 00           MOV ECX,0x71
004175c3  e8 88 d8 ff ff           CALL 0x00414e50
004175c8  8b d8                    MOV EBX,EAX
004175ca  8b 46 d0                 MOV EAX,dword ptr [ESI + -0x30]
004175cd  83 c4 04                 ADD ESP,0x4
004175d0  a9 00 00 80 00           TEST EAX,0x800000
004175d5  75 14                    JNZ 0x004175eb
004175d7  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004175db  8b 00                    MOV EAX,dword ptr [EAX]
004175dd  55                       PUSH EBP
004175de  b9 3e 00 00 00           MOV ECX,0x3e
004175e3  e8 68 d8 ff ff           CALL 0x00414e50
004175e8  83 c4 04                 ADD ESP,0x4
004175eb  8b 46 e4                 MOV EAX,dword ptr [ESI + -0x1c]
004175ee  85 c0                    TEST EAX,EAX
004175f0  7c 0e                    JL 0x00417600
004175f2  55                       PUSH EBP
004175f3  b9 3e 00 00 00           MOV ECX,0x3e
004175f8  e8 53 d8 ff ff           CALL 0x00414e50
004175fd  83 c4 04                 ADD ESP,0x4
00417600  80 7e f9 03              CMP byte ptr [ESI + -0x7],0x3
00417604  8b 46 f4                 MOV EAX,dword ptr [ESI + -0xc]
00417607  55                       PUSH EBP
00417608  75 0a                    JNZ 0x00417614
0041760a  8b 4e fc                 MOV ECX,dword ptr [ESI + -0x4]
0041760d  ba 02 00 00 00           MOV EDX,0x2
00417612  eb 07                    JMP 0x0041761b
00417614  33 c9                    XOR ECX,ECX
00417616  ba 01 00 00 00           MOV EDX,0x1
0041761b  e8 50 d8 ff ff           CALL 0x00414e70
00417620  83 c4 04                 ADD ESP,0x4
00417623  53                       PUSH EBX
00417624  8b cd                    MOV ECX,EBP
00417626  e8 55 60 ff ff           CALL 0x0040d680
0041762b  83 c4 04                 ADD ESP,0x4
0041762e  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00417632  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00417636  83 e9 38                 SUB ECX,0x38
00417639  83 ee 40                 SUB ESI,0x40
0041763c  48                       DEC EAX
0041763d  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00417641  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00417645  0f 85 c5 fe ff ff        JNZ 0x00417510
0041764b  8b 57 14                 MOV EDX,dword ptr [EDI + 0x14]
0041764e  8b cd                    MOV ECX,EBP
00417650  e8 8b 5e ff ff           CALL 0x0040d4e0
00417655  8b 47 18                 MOV EAX,dword ptr [EDI + 0x18]
00417658  85 c0                    TEST EAX,EAX
0041765a  c7 44 24 1c 00 00 00 00  MOV dword ptr [ESP + 0x1c],0x0
00417662  8d 5f 28                 LEA EBX,[EDI + 0x28]
00417665  0f 8e 29 01 00 00        JLE 0x00417794
0041766b  eb 03                    JMP 0x00417670
0041766d  8d 49 00                 ; alignment pad
00417670  0f b6 4b 28              MOVZX ECX,byte ptr [EBX + 0x28]
00417674  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00417678  6b c9 38                 IMUL ECX,ECX,0x38
0041767b  8b 44 11 14              MOV EAX,dword ptr [ECX + EDX*0x1 + 0x14]
0041767f  8d 4c 11 08              LEA ECX,[ECX + EDX*0x1 + 0x8]
00417683  f6 40 22 02              TEST byte ptr [EAX + 0x22],0x2
00417687  75 50                    JNZ 0x004176d9
00417689  8b 50 1c                 MOV EDX,dword ptr [EAX + 0x1c]
0041768c  85 d2                    TEST EDX,EDX
0041768e  75 49                    JNZ 0x004176d9
00417690  f6 47 04 20              TEST byte ptr [EDI + 0x4],0x20
00417694  75 43                    JNZ 0x004176d9
00417696  8a 47 06                 MOV AL,byte ptr [EDI + 0x6]
00417699  84 c0                    TEST AL,AL
0041769b  8b 33                    MOV ESI,dword ptr [EBX]
0041769d  75 19                    JNZ 0x004176b8
0041769f  f7 c6 00 00 80 00        TEST ESI,0x800000
004176a5  75 11                    JNZ 0x004176b8
004176a7  8b 41 18                 MOV EAX,dword ptr [ECX + 0x18]
004176aa  55                       PUSH EBP
004176ab  b9 2b 00 00 00           MOV ECX,0x2b
004176b0  e8 9b d7 ff ff           CALL 0x00414e50
004176b5  83 c4 04                 ADD ESP,0x4
004176b8  f7 c6 00 00 0f 00        TEST ESI,0xf0000
004176be  74 19                    JZ 0x004176d9
004176c0  f7 c6 00 00 00 20        TEST ESI,0x20000000
004176c6  75 11                    JNZ 0x004176d9
004176c8  8b 43 14                 MOV EAX,dword ptr [EBX + 0x14]
004176cb  55                       PUSH EBP
004176cc  b9 2b 00 00 00           MOV ECX,0x2b
004176d1  e8 7a d7 ff ff           CALL 0x00414e50
004176d6  83 c4 04                 ADD ESP,0x4
004176d9  f7 03 00 00 0f 00        TEST dword ptr [EBX],0xf0000
004176df  0f 84 98 00 00 00        JZ 0x0041777d
004176e5  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004176e9  8a 48 1e                 MOV CL,byte ptr [EAX + 0x1e]
004176ec  84 c9                    TEST CL,CL
004176ee  0f 85 89 00 00 00        JNZ 0x0041777d
004176f4  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
004176f7  8b 77 0c                 MOV ESI,dword ptr [EDI + 0xc]
004176fa  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
004176fe  8b c6                    MOV EAX,ESI
00417700  8b cd                    MOV ECX,EBP
00417702  e8 e9 5f ff ff           CALL 0x0040d6f0
00417707  8b c8                    MOV ECX,EAX
00417709  8b c5                    MOV EAX,EBP
0041770b  e8 b0 5e ff ff           CALL 0x0040d5c0
00417710  3b f0                    CMP ESI,EAX
00417712  7d 69                    JGE 0x0041777d
00417714  2b c6                    SUB EAX,ESI
00417716  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0041771a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00417720  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00417723  3b 53 10                 CMP EDX,dword ptr [EBX + 0x10]
00417726  75 47                    JNZ 0x0041776f
00417728  8a 01                    MOV AL,byte ptr [ECX]
0041772a  3c 1c                    CMP AL,0x1c
0041772c  75 34                    JNZ 0x00417762
0041772e  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00417732  8b 72 04                 MOV ESI,dword ptr [EDX + 0x4]
00417735  33 c0                    XOR EAX,EAX
00417737  85 f6                    TEST ESI,ESI
00417739  7e 34                    JLE 0x0041776f
0041773b  8b 79 08                 MOV EDI,dword ptr [ECX + 0x8]
0041773e  8b 52 08                 MOV EDX,dword ptr [EDX + 0x8]
00417741  3b 3a                    CMP EDI,dword ptr [EDX]
00417743  74 0e                    JZ 0x00417753
00417745  40                       INC EAX
00417746  83 c2 04                 ADD EDX,0x4
00417749  3b c6                    CMP EAX,ESI
0041774b  7c f4                    JL 0x00417741
0041774d  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
00417751  eb 1c                    JMP 0x0041776f
00417753  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
00417757  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
0041775a  8b 43 14                 MOV EAX,dword ptr [EBX + 0x14]
0041775d  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
00417760  eb 0d                    JMP 0x0041776f
00417762  3c 3d                    CMP AL,0x3d
00417764  75 09                    JNZ 0x0041776f
00417766  8b 53 14                 MOV EDX,dword ptr [EBX + 0x14]
00417769  89 51 04                 MOV dword ptr [ECX + 0x4],EDX
0041776c  c6 01 48                 MOV byte ptr [ECX],0x48
0041776f  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00417773  83 c1 14                 ADD ECX,0x14
00417776  48                       DEC EAX
00417777  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0041777b  75 a3                    JNZ 0x00417720
0041777d  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00417781  8b 4f 18                 MOV ECX,dword ptr [EDI + 0x18]
00417784  40                       INC EAX
00417785  83 c3 40                 ADD EBX,0x40
00417788  3b c1                    CMP EAX,ECX
0041778a  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0041778e  0f 8c dc fe ff ff        JL 0x00417670
00417794  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00417798  dd 47 20                 FLD double ptr [EDI + 0x20]
0041779b  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0041779f  51                       PUSH ECX
004177a0  dd 98 c0 01 00 00        FSTP double ptr [EAX + 0x1c0]
004177a6  8b df                    MOV EBX,EDI
004177a8  e8 83 fc ff ff           CALL 0x00417430
004177ad  83 c4 04                 ADD ESP,0x4
004177b0  5f                       POP EDI
004177b1  5e                       POP ESI
004177b2  5d                       POP EBP
004177b3  5b                       POP EBX
004177b4  83 c4 18                 ADD ESP,0x18
004177b7  c3                       RET
