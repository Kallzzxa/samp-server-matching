; FUN_004516c0 @ 0x004516c0, 88 bytes
004516c0  55                       PUSH EBP
004516c1  8b ec                    MOV EBP,ESP
004516c3  51                       PUSH ECX
004516c4  56                       PUSH ESI
004516c5  57                       PUSH EDI
004516c6  c7 45 fc 03 00 00 00     MOV dword ptr [EBP + -0x4],0x3
004516cd  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
004516d0  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
004516d3  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
004516d6  8b 06                    MOV EAX,dword ptr [ESI]
004516d8  33 d2                    XOR EDX,EDX
004516da  01 07                    ADD dword ptr [EDI],EAX
004516dc  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
004516df  11 47 04                 ADC dword ptr [EDI + 0x4],EAX
004516e2  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
004516e5  11 47 08                 ADC dword ptr [EDI + 0x8],EAX
004516e8  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004516eb  11 47 0c                 ADC dword ptr [EDI + 0xc],EAX
004516ee  e3 22                    JECXZ 0x00451712
004516f0  42                       INC EDX
004516f1  42                       INC EDX
004516f2  8b 04 d6                 MOV EAX,dword ptr [ESI + EDX*0x8]
004516f5  11 04 d7                 ADC dword ptr [EDI + EDX*0x8],EAX
004516f8  8b 44 d6 04              MOV EAX,dword ptr [ESI + EDX*0x8 + 0x4]
004516fc  11 44 d7 04              ADC dword ptr [EDI + EDX*0x8 + 0x4],EAX
00451700  8b 44 d6 08              MOV EAX,dword ptr [ESI + EDX*0x8 + 0x8]
00451704  11 44 d7 08              ADC dword ptr [EDI + EDX*0x8 + 0x8],EAX
00451708  8b 44 d6 0c              MOV EAX,dword ptr [ESI + EDX*0x8 + 0xc]
0045170c  11 44 d7 0c              ADC dword ptr [EDI + EDX*0x8 + 0xc],EAX
00451710  e2 de                    LOOP 0x004516f0
00451712  5f                       POP EDI
00451713  5e                       POP ESI
00451714  8b e5                    MOV ESP,EBP
00451716  5d                       POP EBP
00451717  c3                       RET
