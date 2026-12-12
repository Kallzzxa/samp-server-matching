; FUN_004510c0 @ 0x004510c0, 88 bytes
004510c0  55                       PUSH EBP
004510c1  8b ec                    MOV EBP,ESP
004510c3  51                       PUSH ECX
004510c4  56                       PUSH ESI
004510c5  57                       PUSH EDI
004510c6  c7 45 fc 00 00 00 00     MOV dword ptr [EBP + -0x4],0x0
004510cd  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
004510d0  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
004510d3  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
004510d6  8b 06                    MOV EAX,dword ptr [ESI]
004510d8  33 d2                    XOR EDX,EDX
004510da  29 07                    SUB dword ptr [EDI],EAX
004510dc  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
004510df  19 47 04                 SBB dword ptr [EDI + 0x4],EAX
004510e2  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
004510e5  19 47 08                 SBB dword ptr [EDI + 0x8],EAX
004510e8  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004510eb  19 47 0c                 SBB dword ptr [EDI + 0xc],EAX
004510ee  e3 22                    JECXZ 0x00451112
004510f0  42                       INC EDX
004510f1  42                       INC EDX
004510f2  8b 04 d6                 MOV EAX,dword ptr [ESI + EDX*0x8]
004510f5  19 04 d7                 SBB dword ptr [EDI + EDX*0x8],EAX
004510f8  8b 44 d6 04              MOV EAX,dword ptr [ESI + EDX*0x8 + 0x4]
004510fc  19 44 d7 04              SBB dword ptr [EDI + EDX*0x8 + 0x4],EAX
00451100  8b 44 d6 08              MOV EAX,dword ptr [ESI + EDX*0x8 + 0x8]
00451104  19 44 d7 08              SBB dword ptr [EDI + EDX*0x8 + 0x8],EAX
00451108  8b 44 d6 0c              MOV EAX,dword ptr [ESI + EDX*0x8 + 0xc]
0045110c  19 44 d7 0c              SBB dword ptr [EDI + EDX*0x8 + 0xc],EAX
00451110  e2 de                    LOOP 0x004510f0
00451112  5f                       POP EDI
00451113  5e                       POP ESI
00451114  8b e5                    MOV ESP,EBP
00451116  5d                       POP EBP
00451117  c3                       RET
