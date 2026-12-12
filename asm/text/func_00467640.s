; FUN_00467640 @ 0x00467640, 69 bytes
00467640  53                       PUSH EBX
00467641  56                       PUSH ESI
00467642  57                       PUSH EDI
00467643  8b f9                    MOV EDI,ECX
00467645  8b 9f 94 5e 00 00        MOV EBX,dword ptr [EDI + 0x5e94]
0046764b  33 f6                    XOR ESI,ESI
0046764d  85 db                    TEST EBX,EBX
0046764f  7c 2e                    JL 0x0046767f
00467651  55                       PUSH EBP
00467652  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
00467656  66 81 fe d0 07           CMP SI,0x7d0
0046765b  73 1c                    JNC 0x00467679
0046765d  0f b7 c6                 MOVZX EAX,SI
00467660  83 bc 87 14 20 00 00 01  CMP dword ptr [EDI + EAX*0x4 + 0x2014],0x1
00467668  75 0f                    JNZ 0x00467679
0046766a  8b 84 87 54 3f 00 00     MOV EAX,dword ptr [EDI + EAX*0x4 + 0x3f54]
00467671  55                       PUSH EBP
00467672  8b c8                    MOV ECX,EAX
00467674  e8 e7 24 02 00           CALL 0x00489b60
00467679  46                       INC ESI
0046767a  3b f3                    CMP ESI,EBX
0046767c  7e d8                    JLE 0x00467656
0046767e  5d                       POP EBP
0046767f  5f                       POP EDI
00467680  5e                       POP ESI
00467681  5b                       POP EBX
00467682  c2 04 00                 RET 0x4
