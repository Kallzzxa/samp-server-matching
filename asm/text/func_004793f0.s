; FUN_004793f0 @ 0x004793f0, 383 bytes
004793f0  55                       PUSH EBP
004793f1  8b ec                    MOV EBP,ESP
004793f3  83 ec 18                 SUB ESP,0x18
004793f6  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004793fb  85 c0                    TEST EAX,EAX
004793fd  53                       PUSH EBX
004793fe  56                       PUSH ESI
004793ff  57                       PUSH EDI
00479400  0f 84 13 01 00 00        JZ 0x00479519
00479406  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
00479409  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0047940c  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0047940f  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
00479412  8d 55 fc                 LEA EDX,[EBP + -0x4]
00479415  89 45 e8                 MOV dword ptr [EBP + -0x18],EAX
00479418  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0047941b  52                       PUSH EDX
0047941c  50                       PUSH EAX
0047941d  53                       PUSH EBX
0047941e  c6 45 f4 00              MOV byte ptr [EBP + -0xc],0x0
00479422  89 4d ec                 MOV dword ptr [EBP + -0x14],ECX
00479425  e8 d6 9c f8 ff           CALL 0x00403100
0047942a  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
0047942d  8d 4d f0                 LEA ECX,[EBP + -0x10]
00479430  51                       PUSH ECX
00479431  52                       PUSH EDX
00479432  e8 99 9d f8 ff           CALL 0x004031d0
00479437  8b 45 f0                 MOV EAX,dword ptr [EBP + -0x10]
0047943a  83 c4 14                 ADD ESP,0x14
0047943d  85 c0                    TEST EAX,EAX
0047943f  7e 2b                    JLE 0x0047946c
00479441  8d 78 01                 LEA EDI,[EAX + 0x1]
00479444  8b c7                    MOV EAX,EDI
00479446  83 c0 03                 ADD EAX,0x3
00479449  83 e0 fc                 AND EAX,0xfffffffc
0047944c  e8 1f 61 02 00           CALL 0x0049f570
00479451  8b c4                    MOV EAX,ESP
00479453  85 c0                    TEST EAX,EAX
00479455  89 45 f8                 MOV dword ptr [EBP + -0x8],EAX
00479458  74 12                    JZ 0x0047946c
0047945a  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
0047945d  57                       PUSH EDI
0047945e  6a 00                    PUSH 0x0
00479460  51                       PUSH ECX
00479461  50                       PUSH EAX
00479462  e8 e9 9e f8 ff           CALL 0x00403350
00479467  83 c4 10                 ADD ESP,0x10
0047946a  eb 07                    JMP 0x00479473
0047946c  c7 45 f8 00 00 00 00     MOV dword ptr [EBP + -0x8],0x0
00479473  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
00479476  8d 55 fc                 LEA EDX,[EBP + -0x4]
00479479  52                       PUSH EDX
0047947a  50                       PUSH EAX
0047947b  53                       PUSH EBX
0047947c  e8 7f 9c f8 ff           CALL 0x00403100
00479481  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
00479484  8d 4d f0                 LEA ECX,[EBP + -0x10]
00479487  51                       PUSH ECX
00479488  52                       PUSH EDX
00479489  e8 42 9d f8 ff           CALL 0x004031d0
0047948e  8b 7d f0                 MOV EDI,dword ptr [EBP + -0x10]
00479491  83 c4 14                 ADD ESP,0x14
00479494  85 ff                    TEST EDI,EDI
00479496  7e 26                    JLE 0x004794be
00479498  47                       INC EDI
00479499  8b c7                    MOV EAX,EDI
0047949b  83 c0 03                 ADD EAX,0x3
0047949e  83 e0 fc                 AND EAX,0xfffffffc
004794a1  e8 ca 60 02 00           CALL 0x0049f570
004794a6  8b dc                    MOV EBX,ESP
004794a8  85 db                    TEST EBX,EBX
004794aa  74 12                    JZ 0x004794be
004794ac  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
004794af  57                       PUSH EDI
004794b0  6a 00                    PUSH 0x0
004794b2  50                       PUSH EAX
004794b3  53                       PUSH EBX
004794b4  e8 97 9e f8 ff           CALL 0x00403350
004794b9  83 c4 10                 ADD ESP,0x10
004794bc  eb 02                    JMP 0x004794c0
004794be  33 db                    XOR EBX,EBX
004794c0  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
004794c3  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004794c6  8d 4d fc                 LEA ECX,[EBP + -0x4]
004794c9  51                       PUSH ECX
004794ca  52                       PUSH EDX
004794cb  50                       PUSH EAX
004794cc  e8 2f 9c f8 ff           CALL 0x00403100
004794d1  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
004794d4  8d 4d f0                 LEA ECX,[EBP + -0x10]
004794d7  51                       PUSH ECX
004794d8  52                       PUSH EDX
004794d9  e8 f2 9c f8 ff           CALL 0x004031d0
004794de  8b 45 f0                 MOV EAX,dword ptr [EBP + -0x10]
004794e1  83 c4 14                 ADD ESP,0x14
004794e4  85 c0                    TEST EAX,EAX
004794e6  7e 28                    JLE 0x00479510
004794e8  8d 78 01                 LEA EDI,[EAX + 0x1]
004794eb  8b c7                    MOV EAX,EDI
004794ed  83 c0 03                 ADD EAX,0x3
004794f0  83 e0 fc                 AND EAX,0xfffffffc
004794f3  e8 78 60 02 00           CALL 0x0049f570
004794f8  8b f4                    MOV ESI,ESP
004794fa  85 f6                    TEST ESI,ESI
004794fc  74 12                    JZ 0x00479510
004794fe  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00479501  57                       PUSH EDI
00479502  6a 00                    PUSH 0x0
00479504  50                       PUSH EAX
00479505  56                       PUSH ESI
00479506  e8 45 9e f8 ff           CALL 0x00403350
0047950b  83 c4 10                 ADD ESP,0x10
0047950e  eb 02                    JMP 0x00479512
00479510  33 f6                    XOR ESI,ESI
00479512  8b 55 f8                 MOV EDX,dword ptr [EBP + -0x8]
00479515  85 d2                    TEST EDX,EDX
00479517  75 0c                    JNZ 0x00479525
00479519  33 c0                    XOR EAX,EAX
0047951b  8d 65 dc                 LEA ESP,[EBP + -0x24]
0047951e  5f                       POP EDI
0047951f  5e                       POP ESI
00479520  5b                       POP EBX
00479521  8b e5                    MOV ESP,EBP
00479523  5d                       POP EBP
00479524  c3                       RET
00479525  85 f6                    TEST ESI,ESI
00479527  74 15                    JZ 0x0047953e
00479529  8b c6                    MOV EAX,ESI
0047952b  8d 78 01                 LEA EDI,[EAX + 0x1]
0047952e  8b ff                    MOV EDI,EDI
00479530  8a 08                    MOV CL,byte ptr [EAX]
00479532  40                       INC EAX
00479533  84 c9                    TEST CL,CL
00479535  75 f9                    JNZ 0x00479530
00479537  2b c7                    SUB EAX,EDI
00479539  89 45 f0                 MOV dword ptr [EBP + -0x10],EAX
0047953c  75 04                    JNZ 0x00479542
0047953e  c6 45 f4 01              MOV byte ptr [EBP + -0xc],0x1
00479542  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00479545  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0047954b  8b 49 38                 MOV ECX,dword ptr [ECX + 0x38]
0047954e  56                       PUSH ESI
0047954f  50                       PUSH EAX
00479550  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
00479553  50                       PUSH EAX
00479554  8b 45 e8                 MOV EAX,dword ptr [EBP + -0x18]
00479557  6a 00                    PUSH 0x0
00479559  53                       PUSH EBX
0047955a  52                       PUSH EDX
0047955b  8b 55 ec                 MOV EDX,dword ptr [EBP + -0x14]
0047955e  52                       PUSH EDX
0047955f  50                       PUSH EAX
00479560  e8 6b 81 00 00           CALL 0x004816d0
00479565  8d 65 dc                 LEA ESP,[EBP + -0x24]
00479568  5f                       POP EDI
00479569  5e                       POP ESI
0047956a  5b                       POP EBX
0047956b  8b e5                    MOV ESP,EBP
0047956d  5d                       POP EBP
0047956e  c3                       RET
