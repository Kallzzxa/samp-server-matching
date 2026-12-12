; FUN_0040dfa0 @ 0x0040dfa0, 109 bytes
0040dfa0  51                       PUSH ECX
0040dfa1  56                       PUSH ESI
0040dfa2  8b f0                    MOV ESI,EAX
0040dfa4  85 f6                    TEST ESI,ESI
0040dfa6  75 03                    JNZ 0x0040dfab
0040dfa8  5e                       POP ESI
0040dfa9  59                       POP ECX
0040dfaa  c3                       RET
0040dfab  53                       PUSH EBX
0040dfac  55                       PUSH EBP
0040dfad  57                       PUSH EDI
0040dfae  e8 5d ff ff ff           CALL 0x0040df10
0040dfb3  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0040dfb7  85 c0                    TEST EAX,EAX
0040dfb9  74 41                    JZ 0x0040dffc
0040dfbb  0f bf 46 3a              MOVSX EAX,word ptr [ESI + 0x3a]
0040dfbf  33 d2                    XOR EDX,EDX
0040dfc1  85 c0                    TEST EAX,EAX
0040dfc3  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0040dfc7  7e 33                    JLE 0x0040dffc
0040dfc9  8b 5e 40                 MOV EBX,dword ptr [ESI + 0x40]
0040dfcc  8d 64 24 00              LEA ESP,[ESP]
0040dfd0  8b 03                    MOV EAX,dword ptr [EBX]
0040dfd2  85 c0                    TEST EAX,EAX
0040dfd4  74 1a                    JZ 0x0040dff0
0040dfd6  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0040dfda  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0040dfde  8b f0                    MOV ESI,EAX
0040dfe0  33 ed                    XOR EBP,EBP
0040dfe2  f3 a6                    CMPSB.REPE ES:EDI,ESI
0040dfe4  75 0a                    JNZ 0x0040dff0
0040dfe6  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0040dfea  80 3c 08 00              CMP byte ptr [EAX + ECX*0x1],0x0
0040dfee  74 14                    JZ 0x0040e004
0040dff0  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0040dff4  42                       INC EDX
0040dff5  83 c3 04                 ADD EBX,0x4
0040dff8  3b d0                    CMP EDX,EAX
0040dffa  7c d4                    JL 0x0040dfd0
0040dffc  5f                       POP EDI
0040dffd  5d                       POP EBP
0040dffe  5b                       POP EBX
0040dfff  33 c0                    XOR EAX,EAX
0040e001  5e                       POP ESI
0040e002  59                       POP ECX
0040e003  c3                       RET
0040e004  5f                       POP EDI
0040e005  5d                       POP EBP
0040e006  5b                       POP EBX
0040e007  8d 42 01                 LEA EAX,[EDX + 0x1]
0040e00a  5e                       POP ESI
0040e00b  59                       POP ECX
0040e00c  c3                       RET
