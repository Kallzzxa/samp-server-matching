; FUN_00451340 @ 0x00451340, 88 bytes
00451340  55                       PUSH EBP
00451341  8b ec                    MOV EBP,ESP
00451343  51                       PUSH ECX
00451344  56                       PUSH ESI
00451345  57                       PUSH EDI
00451346  c7 45 fc 01 00 00 00     MOV dword ptr [EBP + -0x4],0x1
0045134d  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
00451350  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
00451353  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
00451356  8b 06                    MOV EAX,dword ptr [ESI]
00451358  33 d2                    XOR EDX,EDX
0045135a  29 07                    SUB dword ptr [EDI],EAX
0045135c  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0045135f  19 47 04                 SBB dword ptr [EDI + 0x4],EAX
00451362  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00451365  19 47 08                 SBB dword ptr [EDI + 0x8],EAX
00451368  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0045136b  19 47 0c                 SBB dword ptr [EDI + 0xc],EAX
0045136e  e3 22                    JECXZ 0x00451392
00451370  42                       INC EDX
00451371  42                       INC EDX
00451372  8b 04 d6                 MOV EAX,dword ptr [ESI + EDX*0x8]
00451375  19 04 d7                 SBB dword ptr [EDI + EDX*0x8],EAX
00451378  8b 44 d6 04              MOV EAX,dword ptr [ESI + EDX*0x8 + 0x4]
0045137c  19 44 d7 04              SBB dword ptr [EDI + EDX*0x8 + 0x4],EAX
00451380  8b 44 d6 08              MOV EAX,dword ptr [ESI + EDX*0x8 + 0x8]
00451384  19 44 d7 08              SBB dword ptr [EDI + EDX*0x8 + 0x8],EAX
00451388  8b 44 d6 0c              MOV EAX,dword ptr [ESI + EDX*0x8 + 0xc]
0045138c  19 44 d7 0c              SBB dword ptr [EDI + EDX*0x8 + 0xc],EAX
00451390  e2 de                    LOOP 0x00451370
00451392  5f                       POP EDI
00451393  5e                       POP ESI
00451394  8b e5                    MOV ESP,EBP
00451396  5d                       POP EBP
00451397  c3                       RET
