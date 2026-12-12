; FUN_00404060 @ 0x00404060, 238 bytes
00404060  55                       PUSH EBP
00404061  8b ec                    MOV EBP,ESP
00404063  83 ec 0c                 SUB ESP,0xc
00404066  53                       PUSH EBX
00404067  56                       PUSH ESI
00404068  57                       PUSH EDI
00404069  e8 22 f9 ff ff           CALL 0x00403990
0040406e  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00404071  8b 78 08                 MOV EDI,dword ptr [EAX + 0x8]
00404074  85 ff                    TEST EDI,EDI
00404076  89 7d fc                 MOV dword ptr [EBP + -0x4],EDI
00404079  7f 0c                    JG 0x00404087
0040407b  33 c0                    XOR EAX,EAX
0040407d  8d 65 e8                 LEA ESP,[EBP + -0x18]
00404080  5f                       POP EDI
00404081  5e                       POP ESI
00404082  5b                       POP EBX
00404083  8b e5                    MOV ESP,EBP
00404085  5d                       POP EBP
00404086  c3                       RET
00404087  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
0040408a  85 c9                    TEST ECX,ECX
0040408c  74 0c                    JZ 0x0040409a
0040408e  8d 04 bd 00 00 00 00     LEA EAX,[EDI*0x4 + 0x0]
00404095  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
00404098  8b f8                    MOV EDI,EAX
0040409a  8b c7                    MOV EAX,EDI
0040409c  83 c0 03                 ADD EAX,0x3
0040409f  83 e0 fc                 AND EAX,0xfffffffc
004040a2  33 f6                    XOR ESI,ESI
004040a4  e8 c7 b4 09 00           CALL 0x0049f570
004040a9  8b c4                    MOV EAX,ESP
004040ab  85 c0                    TEST EAX,EAX
004040ad  89 45 f8                 MOV dword ptr [EBP + -0x8],EAX
004040b0  0f 84 8c 00 00 00        JZ 0x00404142
004040b6  e8 fd c9 0a 00           CALL 0x004b0ab8
004040bb  8b d8                    MOV EBX,EAX
004040bd  83 fb ff                 CMP EBX,-0x1
004040c0  74 3f                    JZ 0x00404101
004040c2  eb 03                    JMP 0x004040c7
004040c4  8b 7d fc                 MOV EDI,dword ptr [EBP + -0x4]
004040c7  83 fb 0d                 CMP EBX,0xd
004040ca  74 3a                    JZ 0x00404106
004040cc  4f                       DEC EDI
004040cd  3b f7                    CMP ESI,EDI
004040cf  7d 2d                    JGE 0x004040fe
004040d1  8b 4d f8                 MOV ECX,dword ptr [EBP + -0x8]
004040d4  0f be d3                 MOVSX EDX,BL
004040d7  88 1c 31                 MOV byte ptr [ECX + ESI*0x1],BL
004040da  52                       PUSH EDX
004040db  46                       INC ESI
004040dc  e8 84 b4 09 00           CALL 0x0049f565
004040e1  68 38 be 4e 00           PUSH 0x4ebe38
004040e6  e8 49 b2 09 00           CALL 0x0049f334
004040eb  83 c4 08                 ADD ESP,0x8
004040ee  3b f7                    CMP ESI,EDI
004040f0  7d 07                    JGE 0x004040f9
004040f2  e8 c1 c9 0a 00           CALL 0x004b0ab8
004040f7  8b d8                    MOV EBX,EAX
004040f9  83 fb ff                 CMP EBX,-0x1
004040fc  75 c6                    JNZ 0x004040c4
004040fe  8b 7d fc                 MOV EDI,dword ptr [EBP + -0x4]
00404101  83 fb 0d                 CMP EBX,0xd
00404104  75 0a                    JNZ 0x00404110
00404106  6a 0a                    PUSH 0xa
00404108  e8 58 b4 09 00           CALL 0x0049f565
0040410d  83 c4 04                 ADD ESP,0x4
00404110  8b 5d f8                 MOV EBX,dword ptr [EBP + -0x8]
00404113  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00404116  8d 45 f4                 LEA EAX,[EBP + -0xc]
00404119  50                       PUSH EAX
0040411a  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0040411d  c6 04 33 00              MOV byte ptr [EBX + ESI*0x1],0x0
00404121  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00404124  52                       PUSH EDX
00404125  50                       PUSH EAX
00404126  e8 d5 ef ff ff           CALL 0x00403100
0040412b  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
0040412e  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
00404131  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
00404134  57                       PUSH EDI
00404135  6a 00                    PUSH 0x0
00404137  52                       PUSH EDX
00404138  53                       PUSH EBX
00404139  50                       PUSH EAX
0040413a  e8 11 f1 ff ff           CALL 0x00403250
0040413f  83 c4 20                 ADD ESP,0x20
00404142  8b c6                    MOV EAX,ESI
00404144  8d 65 e8                 LEA ESP,[EBP + -0x18]
00404147  5f                       POP EDI
00404148  5e                       POP ESI
00404149  5b                       POP EBX
0040414a  8b e5                    MOV ESP,EBP
0040414c  5d                       POP EBP
0040414d  c3                       RET
