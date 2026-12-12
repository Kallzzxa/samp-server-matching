; FUN_004798d0 @ 0x004798d0, 351 bytes
004798d0  55                       PUSH EBP
004798d1  8b ec                    MOV EBP,ESP
004798d3  83 ec 10                 SUB ESP,0x10
004798d6  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004798db  8b 48 28                 MOV ECX,dword ptr [EAX + 0x28]
004798de  85 c9                    TEST ECX,ECX
004798e0  53                       PUSH EBX
004798e1  56                       PUSH ESI
004798e2  57                       PUSH EDI
004798e3  89 4d f0                 MOV dword ptr [EBP + -0x10],ECX
004798e6  0f 84 37 01 00 00        JZ 0x00479a23
004798ec  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
004798ef  66 8b 46 04              MOV AX,word ptr [ESI + 0x4]
004798f3  66 3d e8 03              CMP AX,0x3e8
004798f7  0f 83 26 01 00 00        JNC 0x00479a23
004798fd  0f b7 d0                 MOVZX EDX,AX
00479900  8b 84 91 a0 0f 00 00     MOV EAX,dword ptr [ECX + EDX*0x4 + 0xfa0]
00479907  85 c0                    TEST EAX,EAX
00479909  0f 84 14 01 00 00        JZ 0x00479a23
0047990f  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00479912  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00479915  8d 45 f8                 LEA EAX,[EBP + -0x8]
00479918  50                       PUSH EAX
00479919  51                       PUSH ECX
0047991a  52                       PUSH EDX
0047991b  e8 e0 97 f8 ff           CALL 0x00403100
00479920  8b 4d f8                 MOV ECX,dword ptr [EBP + -0x8]
00479923  8d 45 f4                 LEA EAX,[EBP + -0xc]
00479926  50                       PUSH EAX
00479927  51                       PUSH ECX
00479928  e8 a3 98 f8 ff           CALL 0x004031d0
0047992d  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
00479930  83 c4 14                 ADD ESP,0x14
00479933  85 c0                    TEST EAX,EAX
00479935  7e 2b                    JLE 0x00479962
00479937  8d 78 01                 LEA EDI,[EAX + 0x1]
0047993a  8b c7                    MOV EAX,EDI
0047993c  83 c0 03                 ADD EAX,0x3
0047993f  83 e0 fc                 AND EAX,0xfffffffc
00479942  e8 29 5c 02 00           CALL 0x0049f570
00479947  8b dc                    MOV EBX,ESP
00479949  85 db                    TEST EBX,EBX
0047994b  89 5d fc                 MOV dword ptr [EBP + -0x4],EBX
0047994e  74 12                    JZ 0x00479962
00479950  8b 55 f8                 MOV EDX,dword ptr [EBP + -0x8]
00479953  57                       PUSH EDI
00479954  6a 00                    PUSH 0x0
00479956  52                       PUSH EDX
00479957  53                       PUSH EBX
00479958  e8 f3 99 f8 ff           CALL 0x00403350
0047995d  83 c4 10                 ADD ESP,0x10
00479960  eb 0a                    JMP 0x0047996c
00479962  c7 45 fc 00 00 00 00     MOV dword ptr [EBP + -0x4],0x0
00479969  8b 5d fc                 MOV EBX,dword ptr [EBP + -0x4]
0047996c  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0047996f  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00479972  8d 45 f8                 LEA EAX,[EBP + -0x8]
00479975  50                       PUSH EAX
00479976  51                       PUSH ECX
00479977  52                       PUSH EDX
00479978  e8 83 97 f8 ff           CALL 0x00403100
0047997d  8b 4d f8                 MOV ECX,dword ptr [EBP + -0x8]
00479980  8d 45 f4                 LEA EAX,[EBP + -0xc]
00479983  50                       PUSH EAX
00479984  51                       PUSH ECX
00479985  e8 46 98 f8 ff           CALL 0x004031d0
0047998a  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
0047998d  83 c4 14                 ADD ESP,0x14
00479990  85 c0                    TEST EAX,EAX
00479992  7e 2e                    JLE 0x004799c2
00479994  8d 58 01                 LEA EBX,[EAX + 0x1]
00479997  8b c3                    MOV EAX,EBX
00479999  83 c0 03                 ADD EAX,0x3
0047999c  83 e0 fc                 AND EAX,0xfffffffc
0047999f  e8 cc 5b 02 00           CALL 0x0049f570
004799a4  8b fc                    MOV EDI,ESP
004799a6  85 ff                    TEST EDI,EDI
004799a8  74 15                    JZ 0x004799bf
004799aa  8b 55 f8                 MOV EDX,dword ptr [EBP + -0x8]
004799ad  53                       PUSH EBX
004799ae  6a 00                    PUSH 0x0
004799b0  52                       PUSH EDX
004799b1  57                       PUSH EDI
004799b2  e8 99 99 f8 ff           CALL 0x00403350
004799b7  8b 5d fc                 MOV EBX,dword ptr [EBP + -0x4]
004799ba  83 c4 10                 ADD ESP,0x10
004799bd  eb 05                    JMP 0x004799c4
004799bf  8b 5d fc                 MOV EBX,dword ptr [EBP + -0x4]
004799c2  33 ff                    XOR EDI,EDI
004799c4  85 db                    TEST EBX,EBX
004799c6  74 5b                    JZ 0x00479a23
004799c8  85 ff                    TEST EDI,EDI
004799ca  74 57                    JZ 0x00479a23
004799cc  8b 4d f0                 MOV ECX,dword ptr [EBP + -0x10]
004799cf  33 c0                    XOR EAX,EAX
004799d1  66 8b 46 04              MOV AX,word ptr [ESI + 0x4]
004799d5  50                       PUSH EAX
004799d6  e8 35 64 ff ff           CALL 0x0046fe10
004799db  85 c0                    TEST EAX,EAX
004799dd  74 44                    JZ 0x00479a23
004799df  8b 56 20                 MOV EDX,dword ptr [ESI + 0x20]
004799e2  8b 4e 24                 MOV ECX,dword ptr [ESI + 0x24]
004799e5  51                       PUSH ECX
004799e6  8b 4e 1c                 MOV ECX,dword ptr [ESI + 0x1c]
004799e9  85 d2                    TEST EDX,EDX
004799eb  0f 95 c2                 SETNZ DL
004799ee  85 c9                    TEST ECX,ECX
004799f0  0f 95 c1                 SETNZ CL
004799f3  52                       PUSH EDX
004799f4  8b 56 18                 MOV EDX,dword ptr [ESI + 0x18]
004799f7  51                       PUSH ECX
004799f8  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
004799fb  85 d2                    TEST EDX,EDX
004799fd  0f 95 c2                 SETNZ DL
00479a00  85 c9                    TEST ECX,ECX
00479a02  0f 95 c1                 SETNZ CL
00479a05  52                       PUSH EDX
00479a06  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
00479a09  51                       PUSH ECX
00479a0a  52                       PUSH EDX
00479a0b  57                       PUSH EDI
00479a0c  53                       PUSH EBX
00479a0d  8b c8                    MOV ECX,EAX
00479a0f  e8 fc 5c 01 00           CALL 0x0048f710
00479a14  b8 01 00 00 00           MOV EAX,0x1
00479a19  8d 65 e4                 LEA ESP,[EBP + -0x1c]
00479a1c  5f                       POP EDI
00479a1d  5e                       POP ESI
00479a1e  5b                       POP EBX
00479a1f  8b e5                    MOV ESP,EBP
00479a21  5d                       POP EBP
00479a22  c3                       RET
00479a23  33 c0                    XOR EAX,EAX
00479a25  8d 65 e4                 LEA ESP,[EBP + -0x1c]
00479a28  5f                       POP EDI
00479a29  5e                       POP ESI
00479a2a  5b                       POP EBX
00479a2b  8b e5                    MOV ESP,EBP
00479a2d  5d                       POP EBP
00479a2e  c3                       RET
