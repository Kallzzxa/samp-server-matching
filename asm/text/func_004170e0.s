; FUN_004170e0 @ 0x004170e0, 129 bytes
004170e0  56                       PUSH ESI
004170e1  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
004170e5  85 f6                    TEST ESI,ESI
004170e7  75 06                    JNZ 0x004170ef
004170e9  33 c0                    XOR EAX,EAX
004170eb  33 d2                    XOR EDX,EDX
004170ed  5e                       POP ESI
004170ee  c3                       RET
004170ef  80 3e 98                 CMP byte ptr [ESI],0x98
004170f2  75 0e                    JNZ 0x00417102
004170f4  8b 76 18                 MOV ESI,dword ptr [ESI + 0x18]
004170f7  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
004170fb  e8 c0 95 ff ff           CALL 0x004106c0
00417100  5e                       POP ESI
00417101  c3                       RET
00417102  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00417105  53                       PUSH EBX
00417106  55                       PUSH EBP
00417107  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0041710b  57                       PUSH EDI
0041710c  50                       PUSH EAX
0041710d  55                       PUSH EBP
0041710e  e8 cd ff ff ff           CALL 0x004170e0
00417113  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00417116  51                       PUSH ECX
00417117  55                       PUSH EBP
00417118  8b f8                    MOV EDI,EAX
0041711a  8b da                    MOV EBX,EDX
0041711c  e8 bf ff ff ff           CALL 0x004170e0
00417121  83 c4 10                 ADD ESP,0x10
00417124  0b f8                    OR EDI,EAX
00417126  0b da                    OR EBX,EDX
00417128  f6 46 03 08              TEST byte ptr [ESI + 0x3],0x8
0041712c  74 19                    JZ 0x00417147
0041712e  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
00417131  55                       PUSH EBP
00417132  e8 c9 95 ff ff           CALL 0x00410700
00417137  83 c4 04                 ADD ESP,0x4
0041713a  0b f8                    OR EDI,EAX
0041713c  8b c7                    MOV EAX,EDI
0041713e  5f                       POP EDI
0041713f  0b da                    OR EBX,EDX
00417141  5d                       POP EBP
00417142  8b d3                    MOV EDX,EBX
00417144  5b                       POP EBX
00417145  5e                       POP ESI
00417146  c3                       RET
00417147  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
0041714a  52                       PUSH EDX
0041714b  55                       PUSH EBP
0041714c  e8 1f 00 00 00           CALL 0x00417170
00417151  83 c4 08                 ADD ESP,0x8
00417154  0b f8                    OR EDI,EAX
00417156  8b c7                    MOV EAX,EDI
00417158  5f                       POP EDI
00417159  0b da                    OR EBX,EDX
0041715b  5d                       POP EBP
0041715c  8b d3                    MOV EDX,EBX
0041715e  5b                       POP EBX
0041715f  5e                       POP ESI
00417160  c3                       RET
