; FUN_00443220 @ 0x00443220, 1339 bytes
00443220  83 ec 2c                 SUB ESP,0x2c
00443223  56                       PUSH ESI
00443224  8b f0                    MOV ESI,EAX
00443226  85 f6                    TEST ESI,ESI
00443228  c7 44 24 18 00 00 00 00  MOV dword ptr [ESP + 0x18],0x0
00443230  75 05                    JNZ 0x00443237
00443232  5e                       POP ESI
00443233  83 c4 2c                 ADD ESP,0x2c
00443236  c3                       RET
00443237  55                       PUSH EBP
00443238  8b 6c 24 3c              MOV EBP,dword ptr [ESP + 0x3c]
0044323c  57                       PUSH EDI
0044323d  8b 7c 24 3c              MOV EDI,dword ptr [ESP + 0x3c]
00443241  55                       PUSH EBP
00443242  8b c7                    MOV EAX,EDI
00443244  e8 57 cf fc ff           CALL 0x004101a0
00443249  83 c4 04                 ADD ESP,0x4
0044324c  85 c0                    TEST EAX,EAX
0044324e  75 6d                    JNZ 0x004432bd
00443250  f6 45 22 10              TEST byte ptr [EBP + 0x22],0x10
00443254  75 67                    JNZ 0x004432bd
00443256  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
0044325a  83 f8 63                 CMP EAX,0x63
0044325d  75 0a                    JNZ 0x00443269
0044325f  c7 44 24 44 02 00 00 00  MOV dword ptr [ESP + 0x44],0x2
00443267  eb 0a                    JMP 0x00443273
00443269  83 f8 02                 CMP EAX,0x2
0044326c  74 05                    JZ 0x00443273
0044326e  83 f8 01                 CMP EAX,0x1
00443271  75 4a                    JNZ 0x004432bd
00443273  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00443276  66 83 38 01              CMP word ptr [EAX],0x1
0044327a  75 41                    JNZ 0x004432bd
0044327c  8b 48 18                 MOV ECX,dword ptr [EAX + 0x18]
0044327f  85 c9                    TEST ECX,ECX
00443281  75 3a                    JNZ 0x004432bd
00443283  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
00443286  85 c9                    TEST ECX,ECX
00443288  75 33                    JNZ 0x004432bd
0044328a  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
0044328d  85 c9                    TEST ECX,ECX
0044328f  75 2c                    JNZ 0x004432bd
00443291  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
00443294  85 c9                    TEST ECX,ECX
00443296  75 25                    JNZ 0x004432bd
00443298  8b 4e 28                 MOV ECX,dword ptr [ESI + 0x28]
0044329b  85 c9                    TEST ECX,ECX
0044329d  75 1e                    JNZ 0x004432bd
0044329f  8b 4e 1c                 MOV ECX,dword ptr [ESI + 0x1c]
004432a2  85 c9                    TEST ECX,ECX
004432a4  75 17                    JNZ 0x004432bd
004432a6  f6 46 06 01              TEST byte ptr [ESI + 0x6],0x1
004432aa  75 11                    JNZ 0x004432bd
004432ac  8b 36                    MOV ESI,dword ptr [ESI]
004432ae  83 3e 01                 CMP dword ptr [ESI],0x1
004432b1  75 0a                    JNZ 0x004432bd
004432b3  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
004432b6  8b 11                    MOV EDX,dword ptr [ECX]
004432b8  80 3a 71                 CMP byte ptr [EDX],0x71
004432bb  74 09                    JZ 0x004432c6
004432bd  5f                       POP EDI
004432be  5d                       POP EBP
004432bf  33 c0                    XOR EAX,EAX
004432c1  5e                       POP ESI
004432c2  83 c4 2c                 ADD ESP,0x2c
004432c5  c3                       RET
004432c6  8b 70 08                 MOV ESI,dword ptr [EAX + 0x8]
004432c9  53                       PUSH EBX
004432ca  8b 58 0c                 MOV EBX,dword ptr [EAX + 0xc]
004432cd  6a 00                    PUSH 0x0
004432cf  8b c7                    MOV EAX,EDI
004432d1  e8 5a f4 ff ff           CALL 0x00442730
004432d6  8b c8                    MOV ECX,EAX
004432d8  83 c4 04                 ADD ESP,0x4
004432db  85 c9                    TEST ECX,ECX
004432dd  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
004432e1  0f 84 5d 04 00 00        JZ 0x00443744
004432e7  3b cd                    CMP ECX,EBP
004432e9  0f 84 55 04 00 00        JZ 0x00443744
004432ef  f6 41 22 10              TEST byte ptr [ECX + 0x22],0x10
004432f3  0f 85 4b 04 00 00        JNZ 0x00443744
004432f9  8b 41 1c                 MOV EAX,dword ptr [ECX + 0x1c]
004432fc  85 c0                    TEST EAX,EAX
004432fe  0f 85 40 04 00 00        JNZ 0x00443744
00443304  8b 6d 0c                 MOV EBP,dword ptr [EBP + 0xc]
00443307  3b 69 0c                 CMP EBP,dword ptr [ECX + 0xc]
0044330a  0f 85 34 04 00 00        JNZ 0x00443744
00443310  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
00443314  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
00443317  3b 51 08                 CMP EDX,dword ptr [ECX + 0x8]
0044331a  0f 85 24 04 00 00        JNZ 0x00443744
00443320  33 db                    XOR EBX,EBX
00443322  85 ed                    TEST EBP,EBP
00443324  7e 52                    JLE 0x00443378
00443326  8b 70 10                 MOV ESI,dword ptr [EAX + 0x10]
00443329  8b 79 10                 MOV EDI,dword ptr [ECX + 0x10]
0044332c  83 c6 10                 ADD ESI,0x10
0044332f  83 c7 10                 ADD EDI,0x10
00443332  8a 46 06                 MOV AL,byte ptr [ESI + 0x6]
00443335  3a 47 06                 CMP AL,byte ptr [EDI + 0x6]
00443338  0f 85 06 04 00 00        JNZ 0x00443744
0044333e  8b 17                    MOV EDX,dword ptr [EDI]
00443340  8b 0e                    MOV ECX,dword ptr [ESI]
00443342  e8 79 c6 fc ff           CALL 0x0040f9c0
00443347  85 c0                    TEST EAX,EAX
00443349  0f 84 f5 03 00 00        JZ 0x00443744
0044334f  8a 46 04                 MOV AL,byte ptr [ESI + 0x4]
00443352  84 c0                    TEST AL,AL
00443354  74 0b                    JZ 0x00443361
00443356  8a 47 04                 MOV AL,byte ptr [EDI + 0x4]
00443359  84 c0                    TEST AL,AL
0044335b  0f 84 e3 03 00 00        JZ 0x00443744
00443361  43                       INC EBX
00443362  83 c6 18                 ADD ESI,0x18
00443365  83 c7 18                 ADD EDI,0x18
00443368  3b dd                    CMP EBX,EBP
0044336a  7c c6                    JL 0x00443332
0044336c  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00443370  8b 7c 24 40              MOV EDI,dword ptr [ESP + 0x40]
00443374  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
00443378  8b 58 14                 MOV EBX,dword ptr [EAX + 0x14]
0044337b  85 db                    TEST EBX,EBX
0044337d  74 54                    JZ 0x004433d3
0044337f  8b 71 14                 MOV ESI,dword ptr [ECX + 0x14]
00443382  8a 43 18                 MOV AL,byte ptr [EBX + 0x18]
00443385  84 c0                    TEST AL,AL
00443387  74 08                    JZ 0x00443391
00443389  c7 44 24 24 01 00 00 00  MOV dword ptr [ESP + 0x24],0x1
00443391  8b fe                    MOV EDI,ESI
00443393  85 ff                    TEST EDI,EDI
00443395  0f 84 a9 03 00 00        JZ 0x00443744
0044339b  eb 03                    JMP 0x004433a0
0044339d  8d 49 00                 ; alignment pad
004433a0  e8 3b c6 fc ff           CALL 0x0040f9e0
004433a5  85 c0                    TEST EAX,EAX
004433a7  75 0f                    JNZ 0x004433b8
004433a9  8b 7f 20                 MOV EDI,dword ptr [EDI + 0x20]
004433ac  85 ff                    TEST EDI,EDI
004433ae  75 f0                    JNZ 0x004433a0
004433b0  5b                       POP EBX
004433b1  5f                       POP EDI
004433b2  5d                       POP EBP
004433b3  5e                       POP ESI
004433b4  83 c4 2c                 ADD ESP,0x2c
004433b7  c3                       RET
004433b8  85 ff                    TEST EDI,EDI
004433ba  0f 84 84 03 00 00        JZ 0x00443744
004433c0  8b 5b 20                 MOV EBX,dword ptr [EBX + 0x20]
004433c3  85 db                    TEST EBX,EBX
004433c5  75 bb                    JNZ 0x00443382
004433c7  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004433cb  8b 7c 24 40              MOV EDI,dword ptr [ESP + 0x40]
004433cf  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
004433d3  8b 40 2c                 MOV EAX,dword ptr [EAX + 0x2c]
004433d6  85 c0                    TEST EAX,EAX
004433d8  74 19                    JZ 0x004433f3
004433da  8b 49 2c                 MOV ECX,dword ptr [ECX + 0x2c]
004433dd  50                       PUSH EAX
004433de  51                       PUSH ECX
004433df  e8 fc 2b fd ff           CALL 0x00415fe0
004433e4  83 c4 08                 ADD ESP,0x8
004433e7  85 c0                    TEST EAX,EAX
004433e9  0f 85 55 03 00 00        JNZ 0x00443744
004433ef  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004433f3  8b 71 44                 MOV ESI,dword ptr [ECX + 0x44]
004433f6  8b 0f                    MOV ECX,dword ptr [EDI]
004433f8  e8 33 c8 fc ff           CALL 0x0040fc30
004433fd  8b f0                    MOV ESI,EAX
004433ff  89 74 24 28              MOV dword ptr [ESP + 0x28],ESI
00443403  e8 18 93 fd ff           CALL 0x0041c720
00443408  8b 5c 24 40              MOV EBX,dword ptr [ESP + 0x40]
0044340c  8b e8                    MOV EBP,EAX
0044340e  8b c3                    MOV EAX,EBX
00443410  e8 1b 99 fe ff           CALL 0x0042cd30
00443415  8b 7b 44                 MOV EDI,dword ptr [EBX + 0x44]
00443418  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
0044341c  8d 77 01                 LEA ESI,[EDI + 0x1]
0044341f  8d 56 01                 LEA EDX,[ESI + 0x1]
00443422  89 53 44                 MOV dword ptr [EBX + 0x44],EDX
00443425  8b 5c 24 44              MOV EBX,dword ptr [ESP + 0x44]
00443429  8b 54 24 40              MOV EDX,dword ptr [ESP + 0x40]
0044342d  50                       PUSH EAX
0044342e  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
00443432  89 74 24 14              MOV dword ptr [ESP + 0x14],ESI
00443436  e8 b5 36 fd ff           CALL 0x00416af0
0044343b  8b 4c 24 50              MOV ECX,dword ptr [ESP + 0x50]
0044343f  6a 27                    PUSH 0x27
00443441  51                       PUSH ECX
00443442  56                       PUSH ESI
00443443  8b f3                    MOV ESI,EBX
00443445  8b 5c 24 50              MOV EBX,dword ptr [ESP + 0x50]
00443449  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
0044344d  8b c3                    MOV EAX,EBX
0044344f  e8 6c e1 fd ff           CALL 0x004215c0
00443454  8b c6                    MOV EAX,ESI
00443456  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00443459  83 c4 10                 ADD ESP,0x10
0044345c  85 c9                    TEST ECX,ECX
0044345e  7d 07                    JGE 0x00443467
00443460  8b 48 14                 MOV ECX,dword ptr [EAX + 0x14]
00443463  85 c9                    TEST ECX,ECX
00443465  75 08                    JNZ 0x0044346f
00443467  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0044346b  85 c0                    TEST EAX,EAX
0044346d  74 33                    JZ 0x004434a2
0044346f  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00443473  55                       PUSH EBP
00443474  33 c0                    XOR EAX,EAX
00443476  ba 41 00 00 00           MOV EDX,0x41
0044347b  e8 f0 19 fd ff           CALL 0x00414e70
00443480  8b f0                    MOV ESI,EAX
00443482  55                       PUSH EBP
00443483  33 c0                    XOR EAX,EAX
00443485  33 c9                    XOR ECX,ECX
00443487  ba 01 00 00 00           MOV EDX,0x1
0044348c  e8 df 19 fd ff           CALL 0x00414e70
00443491  56                       PUSH ESI
00443492  8b cd                    MOV ECX,EBP
00443494  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
00443498  e8 e3 a1 fc ff           CALL 0x0040d680
0044349d  83 c4 0c                 ADD ESP,0xc
004434a0  eb 08                    JMP 0x004434aa
004434a2  c7 44 24 2c 00 00 00 00  MOV dword ptr [ESP + 0x2c],0x0
004434aa  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
004434ae  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
004434b2  6a 26                    PUSH 0x26
004434b4  52                       PUSH EDX
004434b5  57                       PUSH EDI
004434b6  8b c3                    MOV EAX,EBX
004434b8  e8 03 e1 fd ff           CALL 0x004215c0
004434bd  55                       PUSH EBP
004434be  33 c0                    XOR EAX,EAX
004434c0  8b cf                    MOV ECX,EDI
004434c2  ba 41 00 00 00           MOV EDX,0x41
004434c7  e8 a4 19 fd ff           CALL 0x00414e70
004434cc  89 44 24 48              MOV dword ptr [ESP + 0x48],EAX
004434d0  83 c4 10                 ADD ESP,0x10
004434d3  8b c3                    MOV EAX,EBX
004434d5  e8 26 b7 fc ff           CALL 0x0040ec00
004434da  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
004434de  8b c3                    MOV EAX,EBX
004434e0  e8 1b b7 fc ff           CALL 0x0040ec00
004434e5  8b f0                    MOV ESI,EAX
004434e7  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
004434eb  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
004434ee  85 c9                    TEST ECX,ECX
004434f0  89 74 24 24              MOV dword ptr [ESP + 0x24],ESI
004434f4  55                       PUSH EBP
004434f5  7c 5e                    JL 0x00443555
004434f7  8b c6                    MOV EAX,ESI
004434f9  8b cf                    MOV ECX,EDI
004434fb  ba 3d 00 00 00           MOV EDX,0x3d
00443500  e8 6b 19 fd ff           CALL 0x00414e70
00443505  56                       PUSH ESI
00443506  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0044350a  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0044350e  6a 00                    PUSH 0x0
00443510  50                       PUSH EAX
00443511  6a 34                    PUSH 0x34
00443513  8b c5                    MOV EAX,EBP
00443515  e8 b6 18 fd ff           CALL 0x00414dd0
0044351a  8b 74 24 5c              MOV ESI,dword ptr [ESP + 0x5c]
0044351e  6a fe                    PUSH -0x2
00443520  68 08 8d 4b 00           PUSH 0x4b8d08
00443525  89 44 24 4c              MOV dword ptr [ESP + 0x4c],EAX
00443529  e8 b2 d9 fd ff           CALL 0x00420ee0
0044352e  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
00443532  51                       PUSH ECX
00443533  8b cd                    MOV ECX,EBP
00443535  e8 46 a1 fc ff           CALL 0x0040d680
0044353a  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
0044353e  8b 4c 24 54              MOV ECX,dword ptr [ESP + 0x54]
00443542  8b 44 24 60              MOV EAX,dword ptr [ESP + 0x60]
00443546  52                       PUSH EDX
00443547  e8 14 36 fd ff           CALL 0x00416b60
0044354c  8b 74 24 48              MOV ESI,dword ptr [ESP + 0x48]
00443550  83 c4 24                 ADD ESP,0x24
00443553  eb 27                    JMP 0x0044357c
00443555  8b 48 14                 MOV ECX,dword ptr [EAX + 0x14]
00443558  85 c9                    TEST ECX,ECX
0044355a  8b c6                    MOV EAX,ESI
0044355c  75 0b                    JNZ 0x00443569
0044355e  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00443562  ba 36 00 00 00           MOV EDX,0x36
00443567  eb 07                    JMP 0x00443570
00443569  8b cf                    MOV ECX,EDI
0044356b  ba 3d 00 00 00           MOV EDX,0x3d
00443570  e8 fb 18 fd ff           CALL 0x00414e70
00443575  83 c4 04                 ADD ESP,0x4
00443578  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0044357c  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
00443580  55                       PUSH EBP
00443581  8b c3                    MOV EAX,EBX
00443583  8b cf                    MOV ECX,EDI
00443585  ba 3c 00 00 00           MOV EDX,0x3c
0044358a  e8 e1 18 fd ff           CALL 0x00414e70
0044358f  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00443593  56                       PUSH ESI
00443594  53                       PUSH EBX
00443595  50                       PUSH EAX
00443596  6a 37                    PUSH 0x37
00443598  8b c5                    MOV EAX,EBP
0044359a  e8 31 18 fd ff           CALL 0x00414dd0
0044359f  b2 0b                    MOV DL,0xb
004435a1  8b c5                    MOV EAX,EBP
004435a3  e8 b8 a0 fc ff           CALL 0x0040d660
004435a8  8b 5c 24 58              MOV EBX,dword ptr [ESP + 0x58]
004435ac  8b 53 04                 MOV EDX,dword ptr [EBX + 0x4]
004435af  55                       PUSH EBP
004435b0  33 c9                    XOR ECX,ECX
004435b2  83 c8 ff                 OR EAX,0xffffffff
004435b5  e8 56 1b fd ff           CALL 0x00415110
004435ba  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
004435be  55                       PUSH EBP
004435bf  8b cf                    MOV ECX,EDI
004435c1  ba 43 00 00 00           MOV EDX,0x43
004435c6  e8 a5 18 fd ff           CALL 0x00414e70
004435cb  8b 5b 14                 MOV EBX,dword ptr [EBX + 0x14]
004435ce  83 c4 1c                 ADD ESP,0x1c
004435d1  85 db                    TEST EBX,EBX
004435d3  0f 84 f7 00 00 00        JZ 0x004436d0
004435d9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
004435e0  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004435e4  8b 71 14                 MOV ESI,dword ptr [ECX + 0x14]
004435e7  85 f6                    TEST ESI,ESI
004435e9  74 1b                    JZ 0x00443606
004435eb  eb 03                    JMP 0x004435f0
004435ed  8d 49 00                 ; alignment pad
004435f0  8b fe                    MOV EDI,ESI
004435f2  e8 e9 c3 fc ff           CALL 0x0040f9e0
004435f7  85 c0                    TEST EAX,EAX
004435f9  75 07                    JNZ 0x00443602
004435fb  8b 76 20                 MOV ESI,dword ptr [ESI + 0x20]
004435fe  85 f6                    TEST ESI,ESI
00443600  75 ee                    JNZ 0x004435f0
00443602  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
00443606  55                       PUSH EBP
00443607  33 c0                    XOR EAX,EAX
00443609  8b cf                    MOV ECX,EDI
0044360b  ba 2b 00 00 00           MOV EDX,0x2b
00443610  e8 5b 18 fd ff           CALL 0x00414e70
00443615  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00443619  55                       PUSH EBP
0044361a  33 c0                    XOR EAX,EAX
0044361c  ba 2b 00 00 00           MOV EDX,0x2b
00443621  e8 4a 18 fd ff           CALL 0x00414e70
00443626  8b 54 24 48              MOV EDX,dword ptr [ESP + 0x48]
0044362a  56                       PUSH ESI
0044362b  52                       PUSH EDX
0044362c  e8 2f d3 fe ff           CALL 0x00430960
00443631  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
00443634  6a f0                    PUSH -0x10
00443636  50                       PUSH EAX
00443637  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0044363b  8b d7                    MOV EDX,EDI
0044363d  6a 26                    PUSH 0x26
0044363f  8b fd                    MOV EDI,EBP
00443641  e8 7a 61 fd ff           CALL 0x004197c0
00443646  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
0044364a  53                       PUSH EBX
0044364b  50                       PUSH EAX
0044364c  e8 0f d3 fe ff           CALL 0x00430960
00443651  8b 4b 14                 MOV ECX,dword ptr [EBX + 0x14]
00443654  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
00443658  6a f0                    PUSH -0x10
0044365a  50                       PUSH EAX
0044365b  8b 44 24 78              MOV EAX,dword ptr [ESP + 0x78]
0044365f  6a 27                    PUSH 0x27
00443661  e8 5a 61 fd ff           CALL 0x004197c0
00443666  8b 74 24 48              MOV ESI,dword ptr [ESP + 0x48]
0044366a  55                       PUSH EBP
0044366b  33 c0                    XOR EAX,EAX
0044366d  8b ce                    MOV ECX,ESI
0044366f  ba 41 00 00 00           MOV EDX,0x41
00443674  e8 f7 17 fd ff           CALL 0x00414e70
00443679  8b f8                    MOV EDI,EAX
0044367b  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
0044367f  55                       PUSH EBP
00443680  8b ce                    MOV ECX,ESI
00443682  ba 3b 00 00 00           MOV EDX,0x3b
00443687  e8 e4 17 fd ff           CALL 0x00414e70
0044368c  8b 4c 24 54              MOV ECX,dword ptr [ESP + 0x54]
00443690  8b 54 24 48              MOV EDX,dword ptr [ESP + 0x48]
00443694  6a 01                    PUSH 0x1
00443696  51                       PUSH ECX
00443697  52                       PUSH EDX
00443698  6a 46                    PUSH 0x46
0044369a  8b c5                    MOV EAX,EBP
0044369c  e8 2f 17 fd ff           CALL 0x00414dd0
004436a1  83 c4 48                 ADD ESP,0x48
004436a4  8d 47 01                 LEA EAX,[EDI + 0x1]
004436a7  55                       PUSH EBP
004436a8  8b ce                    MOV ECX,ESI
004436aa  ba 43 00 00 00           MOV EDX,0x43
004436af  e8 bc 17 fd ff           CALL 0x00414e70
004436b4  57                       PUSH EDI
004436b5  8b cd                    MOV ECX,EBP
004436b7  e8 c4 9f fc ff           CALL 0x0040d680
004436bc  8b 5b 20                 MOV EBX,dword ptr [EBX + 0x20]
004436bf  83 c4 08                 ADD ESP,0x8
004436c2  85 db                    TEST EBX,EBX
004436c4  8b fe                    MOV EDI,ESI
004436c6  0f 85 14 ff ff ff        JNZ 0x004435e0
004436cc  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
004436d0  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
004436d4  50                       PUSH EAX
004436d5  8b cd                    MOV ECX,EBP
004436d7  e8 a4 9f fc ff           CALL 0x0040d680
004436dc  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
004436e0  e8 3b b5 fc ff           CALL 0x0040ec20
004436e5  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
004436e9  e8 32 b5 fc ff           CALL 0x0040ec20
004436ee  55                       PUSH EBP
004436ef  33 c0                    XOR EAX,EAX
004436f1  8b cf                    MOV ECX,EDI
004436f3  ba 2b 00 00 00           MOV EDX,0x2b
004436f8  e8 73 17 fd ff           CALL 0x00414e70
004436fd  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
00443701  55                       PUSH EBP
00443702  33 c0                    XOR EAX,EAX
00443704  8b cf                    MOV ECX,EDI
00443706  ba 2b 00 00 00           MOV EDX,0x2b
0044370b  e8 60 17 fd ff           CALL 0x00414e70
00443710  8b 74 24 38              MOV ESI,dword ptr [ESP + 0x38]
00443714  83 c4 0c                 ADD ESP,0xc
00443717  85 f6                    TEST ESI,ESI
00443719  74 33                    JZ 0x0044374e
0044371b  55                       PUSH EBP
0044371c  33 c0                    XOR EAX,EAX
0044371e  33 c9                    XOR ECX,ECX
00443720  ba 06 00 00 00           MOV EDX,0x6
00443725  e8 46 17 fd ff           CALL 0x00414e70
0044372a  56                       PUSH ESI
0044372b  8b cd                    MOV ECX,EBP
0044372d  e8 4e 9f fc ff           CALL 0x0040d680
00443732  55                       PUSH EBP
00443733  33 c0                    XOR EAX,EAX
00443735  8b cf                    MOV ECX,EDI
00443737  ba 2b 00 00 00           MOV EDX,0x2b
0044373c  e8 2f 17 fd ff           CALL 0x00414e70
00443741  83 c4 0c                 ADD ESP,0xc
00443744  5b                       POP EBX
00443745  5f                       POP EDI
00443746  5d                       POP EBP
00443747  33 c0                    XOR EAX,EAX
00443749  5e                       POP ESI
0044374a  83 c4 2c                 ADD ESP,0x2c
0044374d  c3                       RET
0044374e  5b                       POP EBX
0044374f  5f                       POP EDI
00443750  5d                       POP EBP
00443751  b8 01 00 00 00           MOV EAX,0x1
00443756  5e                       POP ESI
00443757  83 c4 2c                 ADD ESP,0x2c
0044375a  c3                       RET
