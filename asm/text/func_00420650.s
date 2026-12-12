; FUN_00420650 @ 0x00420650, 45 bytes
00420650  85 db                    TEST EBX,EBX
00420652  55                       PUSH EBP
00420653  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
00420657  74 22                    JZ 0x0042067b
00420659  8b 03                    MOV EAX,dword ptr [EBX]
0042065b  56                       PUSH ESI
0042065c  33 f6                    XOR ESI,ESI
0042065e  85 c0                    TEST EAX,EAX
00420660  57                       PUSH EDI
00420661  8b 7b 0c                 MOV EDI,dword ptr [EBX + 0xc]
00420664  7e 13                    JLE 0x00420679
00420666  8b 0f                    MOV ECX,dword ptr [EDI]
00420668  8b c5                    MOV EAX,EBP
0042066a  e8 b1 ff ff ff           CALL 0x00420620
0042066f  8b 03                    MOV EAX,dword ptr [EBX]
00420671  46                       INC ESI
00420672  83 c7 14                 ADD EDI,0x14
00420675  3b f0                    CMP ESI,EAX
00420677  7c ed                    JL 0x00420666
00420679  5f                       POP EDI
0042067a  5e                       POP ESI
0042067b  5d                       POP EBP
0042067c  c3                       RET
