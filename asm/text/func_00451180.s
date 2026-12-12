; FUN_00451180 @ 0x00451180, 88 bytes
00451180  55                       PUSH EBP
00451181  8b ec                    MOV EBP,ESP
00451183  51                       PUSH ECX
00451184  56                       PUSH ESI
00451185  57                       PUSH EDI
00451186  c7 45 fc 01 00 00 00     MOV dword ptr [EBP + -0x4],0x1
0045118d  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
00451190  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
00451193  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
00451196  8b 06                    MOV EAX,dword ptr [ESI]
00451198  33 d2                    XOR EDX,EDX
0045119a  01 07                    ADD dword ptr [EDI],EAX
0045119c  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0045119f  11 47 04                 ADC dword ptr [EDI + 0x4],EAX
004511a2  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
004511a5  11 47 08                 ADC dword ptr [EDI + 0x8],EAX
004511a8  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004511ab  11 47 0c                 ADC dword ptr [EDI + 0xc],EAX
004511ae  e3 22                    JECXZ 0x004511d2
004511b0  42                       INC EDX
004511b1  42                       INC EDX
004511b2  8b 04 d6                 MOV EAX,dword ptr [ESI + EDX*0x8]
004511b5  11 04 d7                 ADC dword ptr [EDI + EDX*0x8],EAX
004511b8  8b 44 d6 04              MOV EAX,dword ptr [ESI + EDX*0x8 + 0x4]
004511bc  11 44 d7 04              ADC dword ptr [EDI + EDX*0x8 + 0x4],EAX
004511c0  8b 44 d6 08              MOV EAX,dword ptr [ESI + EDX*0x8 + 0x8]
004511c4  11 44 d7 08              ADC dword ptr [EDI + EDX*0x8 + 0x8],EAX
004511c8  8b 44 d6 0c              MOV EAX,dword ptr [ESI + EDX*0x8 + 0xc]
004511cc  11 44 d7 0c              ADC dword ptr [EDI + EDX*0x8 + 0xc],EAX
004511d0  e2 de                    LOOP 0x004511b0
004511d2  5f                       POP EDI
004511d3  5e                       POP ESI
004511d4  8b e5                    MOV ESP,EBP
004511d6  5d                       POP EBP
004511d7  c3                       RET
