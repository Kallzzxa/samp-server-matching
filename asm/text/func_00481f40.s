; FUN_00481f40 @ 0x00481f40, 339 bytes
00481f40  55                       PUSH EBP
00481f41  8b ec                    MOV EBP,ESP
00481f43  83 ec 18                 SUB ESP,0x18
00481f46  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00481f49  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
00481f4c  53                       PUSH EBX
00481f4d  56                       PUSH ESI
00481f4e  8b 35 08 c4 4f 00        MOV ESI,dword ptr [0x004fc408]
00481f54  8d 41 ff                 LEA EAX,[ECX + -0x1]
00481f57  3b c6                    CMP EAX,ESI
00481f59  57                       PUSH EDI
00481f5a  c7 45 fc 00 00 00 00     MOV dword ptr [EBP + -0x4],0x0
00481f61  73 10                    JNC 0x00481f73
00481f63  8b 35 04 c4 4f 00        MOV ESI,dword ptr [0x004fc404]
00481f69  8b 04 86                 MOV EAX,dword ptr [ESI + EAX*0x4]
00481f6c  85 c0                    TEST EAX,EAX
00481f6e  89 45 f0                 MOV dword ptr [EBP + -0x10],EAX
00481f71  75 23                    JNZ 0x00481f96
00481f73  a1 64 c4 4f 00           MOV EAX,[0x004fc464]
00481f78  85 c0                    TEST EAX,EAX
00481f7a  74 0e                    JZ 0x00481f8a
00481f7c  51                       PUSH ECX
00481f7d  68 a4 ec 4b 00           PUSH 0x4beca4
00481f82  e8 19 00 01 00           CALL 0x00491fa0
00481f87  83 c4 08                 ADD ESP,0x8
00481f8a  33 c0                    XOR EAX,EAX
00481f8c  8d 65 dc                 LEA ESP,[EBP + -0x24]
00481f8f  5f                       POP EDI
00481f90  5e                       POP ESI
00481f91  5b                       POP EBX
00481f92  8b e5                    MOV ESP,EBP
00481f94  5d                       POP EBP
00481f95  c3                       RET
00481f96  8b 4a 08                 MOV ECX,dword ptr [EDX + 0x8]
00481f99  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00481f9c  8d 45 0c                 LEA EAX,[EBP + 0xc]
00481f9f  50                       PUSH EAX
00481fa0  51                       PUSH ECX
00481fa1  52                       PUSH EDX
00481fa2  e8 59 11 f8 ff           CALL 0x00403100
00481fa7  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00481faa  8d 45 ec                 LEA EAX,[EBP + -0x14]
00481fad  50                       PUSH EAX
00481fae  51                       PUSH ECX
00481faf  e8 1c 12 f8 ff           CALL 0x004031d0
00481fb4  8b 45 ec                 MOV EAX,dword ptr [EBP + -0x14]
00481fb7  83 c4 14                 ADD ESP,0x14
00481fba  85 c0                    TEST EAX,EAX
00481fbc  7e 2b                    JLE 0x00481fe9
00481fbe  8d 70 01                 LEA ESI,[EAX + 0x1]
00481fc1  8b c6                    MOV EAX,ESI
00481fc3  83 c0 03                 ADD EAX,0x3
00481fc6  83 e0 fc                 AND EAX,0xfffffffc
00481fc9  e8 a2 d5 01 00           CALL 0x0049f570
00481fce  8b dc                    MOV EBX,ESP
00481fd0  85 db                    TEST EBX,EBX
00481fd2  89 5d f8                 MOV dword ptr [EBP + -0x8],EBX
00481fd5  74 12                    JZ 0x00481fe9
00481fd7  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00481fda  56                       PUSH ESI
00481fdb  6a 00                    PUSH 0x0
00481fdd  52                       PUSH EDX
00481fde  53                       PUSH EBX
00481fdf  e8 6c 13 f8 ff           CALL 0x00403350
00481fe4  83 c4 10                 ADD ESP,0x10
00481fe7  eb 05                    JMP 0x00481fee
00481fe9  33 db                    XOR EBX,EBX
00481feb  89 5d f8                 MOV dword ptr [EBP + -0x8],EBX
00481fee  8b 4d f0                 MOV ECX,dword ptr [EBP + -0x10]
00481ff1  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
00481ff4  33 ff                    XOR EDI,EDI
00481ff6  85 c0                    TEST EAX,EAX
00481ff8  89 45 f4                 MOV dword ptr [EBP + -0xc],EAX
00481ffb  0f 8e 85 00 00 00        JLE 0x00482086
00482001  8b 49 08                 MOV ECX,dword ptr [ECX + 0x8]
00482004  89 4d e8                 MOV dword ptr [EBP + -0x18],ECX
00482007  8b d1                    MOV EDX,ECX
00482009  eb 05                    JMP 0x00482010
0048200b  8b 5d f8                 MOV EBX,dword ptr [EBP + -0x8]
0048200e  8b ff                    MOV EDI,EDI
00482010  8b 32                    MOV ESI,dword ptr [EDX]
00482012  8b c3                    MOV EAX,EBX
00482014  8a 18                    MOV BL,byte ptr [EAX]
00482016  8a cb                    MOV CL,BL
00482018  3a 1e                    CMP BL,byte ptr [ESI]
0048201a  75 1c                    JNZ 0x00482038
0048201c  84 c9                    TEST CL,CL
0048201e  74 14                    JZ 0x00482034
00482020  8a 58 01                 MOV BL,byte ptr [EAX + 0x1]
00482023  8a cb                    MOV CL,BL
00482025  3a 5e 01                 CMP BL,byte ptr [ESI + 0x1]
00482028  75 0e                    JNZ 0x00482038
0048202a  83 c0 02                 ADD EAX,0x2
0048202d  83 c6 02                 ADD ESI,0x2
00482030  84 c9                    TEST CL,CL
00482032  75 e0                    JNZ 0x00482014
00482034  33 c0                    XOR EAX,EAX
00482036  eb 05                    JMP 0x0048203d
00482038  1b c0                    SBB EAX,EAX
0048203a  83 d8 ff                 SBB EAX,-0x1
0048203d  85 c0                    TEST EAX,EAX
0048203f  74 18                    JZ 0x00482059
00482041  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
00482044  47                       INC EDI
00482045  83 c2 04                 ADD EDX,0x4
00482048  3b f8                    CMP EDI,EAX
0048204a  7c bf                    JL 0x0048200b
0048204c  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
0048204f  8d 65 dc                 LEA ESP,[EBP + -0x24]
00482052  5f                       POP EDI
00482053  5e                       POP ESI
00482054  5b                       POP EBX
00482055  8b e5                    MOV ESP,EBP
00482057  5d                       POP EBP
00482058  c3                       RET
00482059  85 ff                    TEST EDI,EDI
0048205b  7c 29                    JL 0x00482086
0048205d  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
00482060  3b f8                    CMP EDI,EAX
00482062  7d 22                    JGE 0x00482086
00482064  8b 4d f0                 MOV ECX,dword ptr [EBP + -0x10]
00482067  8b 51 10                 MOV EDX,dword ptr [ECX + 0x10]
0048206a  42                       INC EDX
0048206b  0f af d0                 IMUL EDX,EAX
0048206e  8b 45 e8                 MOV EAX,dword ptr [EBP + -0x18]
00482071  03 d7                    ADD EDX,EDI
00482073  8b 04 90                 MOV EAX,dword ptr [EAX + EDX*0x4]
00482076  85 c0                    TEST EAX,EAX
00482078  74 0c                    JZ 0x00482086
0048207a  50                       PUSH EAX
0048207b  e8 2d e2 01 00           CALL 0x004a02ad
00482080  d9 5d fc                 FSTP float ptr [EBP + -0x4]
00482083  83 c4 04                 ADD ESP,0x4
00482086  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00482089  8d 65 dc                 LEA ESP,[EBP + -0x24]
0048208c  5f                       POP EDI
0048208d  5e                       POP ESI
0048208e  5b                       POP EBX
0048208f  8b e5                    MOV ESP,EBP
00482091  5d                       POP EBP
00482092  c3                       RET
