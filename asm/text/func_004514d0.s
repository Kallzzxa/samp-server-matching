; FUN_004514d0 @ 0x004514d0, 88 bytes
004514d0  55                       PUSH EBP
004514d1  8b ec                    MOV EBP,ESP
004514d3  51                       PUSH ECX
004514d4  56                       PUSH ESI
004514d5  57                       PUSH EDI
004514d6  c7 45 fc 03 00 00 00     MOV dword ptr [EBP + -0x4],0x3
004514dd  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
004514e0  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
004514e3  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
004514e6  8b 06                    MOV EAX,dword ptr [ESI]
004514e8  33 d2                    XOR EDX,EDX
004514ea  29 07                    SUB dword ptr [EDI],EAX
004514ec  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
004514ef  19 47 04                 SBB dword ptr [EDI + 0x4],EAX
004514f2  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
004514f5  19 47 08                 SBB dword ptr [EDI + 0x8],EAX
004514f8  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004514fb  19 47 0c                 SBB dword ptr [EDI + 0xc],EAX
004514fe  e3 22                    JECXZ 0x00451522
00451500  42                       INC EDX
00451501  42                       INC EDX
00451502  8b 04 d6                 MOV EAX,dword ptr [ESI + EDX*0x8]
00451505  19 04 d7                 SBB dword ptr [EDI + EDX*0x8],EAX
00451508  8b 44 d6 04              MOV EAX,dword ptr [ESI + EDX*0x8 + 0x4]
0045150c  19 44 d7 04              SBB dword ptr [EDI + EDX*0x8 + 0x4],EAX
00451510  8b 44 d6 08              MOV EAX,dword ptr [ESI + EDX*0x8 + 0x8]
00451514  19 44 d7 08              SBB dword ptr [EDI + EDX*0x8 + 0x8],EAX
00451518  8b 44 d6 0c              MOV EAX,dword ptr [ESI + EDX*0x8 + 0xc]
0045151c  19 44 d7 0c              SBB dword ptr [EDI + EDX*0x8 + 0xc],EAX
00451520  e2 de                    LOOP 0x00451500
00451522  5f                       POP EDI
00451523  5e                       POP ESI
00451524  8b e5                    MOV ESP,EBP
00451526  5d                       POP EBP
00451527  c3                       RET
