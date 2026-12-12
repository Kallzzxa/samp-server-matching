; FUN_00451120 @ 0x00451120, 88 bytes
00451120  55                       PUSH EBP
00451121  8b ec                    MOV EBP,ESP
00451123  51                       PUSH ECX
00451124  56                       PUSH ESI
00451125  57                       PUSH EDI
00451126  c7 45 fc 00 00 00 00     MOV dword ptr [EBP + -0x4],0x0
0045112d  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
00451130  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
00451133  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
00451136  8b 06                    MOV EAX,dword ptr [ESI]
00451138  33 d2                    XOR EDX,EDX
0045113a  01 07                    ADD dword ptr [EDI],EAX
0045113c  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0045113f  11 47 04                 ADC dword ptr [EDI + 0x4],EAX
00451142  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00451145  11 47 08                 ADC dword ptr [EDI + 0x8],EAX
00451148  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0045114b  11 47 0c                 ADC dword ptr [EDI + 0xc],EAX
0045114e  e3 22                    JECXZ 0x00451172
00451150  42                       INC EDX
00451151  42                       INC EDX
00451152  8b 04 d6                 MOV EAX,dword ptr [ESI + EDX*0x8]
00451155  11 04 d7                 ADC dword ptr [EDI + EDX*0x8],EAX
00451158  8b 44 d6 04              MOV EAX,dword ptr [ESI + EDX*0x8 + 0x4]
0045115c  11 44 d7 04              ADC dword ptr [EDI + EDX*0x8 + 0x4],EAX
00451160  8b 44 d6 08              MOV EAX,dword ptr [ESI + EDX*0x8 + 0x8]
00451164  11 44 d7 08              ADC dword ptr [EDI + EDX*0x8 + 0x8],EAX
00451168  8b 44 d6 0c              MOV EAX,dword ptr [ESI + EDX*0x8 + 0xc]
0045116c  11 44 d7 0c              ADC dword ptr [EDI + EDX*0x8 + 0xc],EAX
00451170  e2 de                    LOOP 0x00451150
00451172  5f                       POP EDI
00451173  5e                       POP ESI
00451174  8b e5                    MOV ESP,EBP
00451176  5d                       POP EBP
00451177  c3                       RET
