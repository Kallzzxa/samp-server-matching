; FUN_0040a8e0 @ 0x0040a8e0, 85 bytes
0040a8e0  8b 43 18                 MOV EAX,dword ptr [EBX + 0x18]
0040a8e3  55                       PUSH EBP
0040a8e4  33 ed                    XOR EBP,EBP
0040a8e6  85 c0                    TEST EAX,EAX
0040a8e8  76 49                    JBE 0x0040a933
0040a8ea  56                       PUSH ESI
0040a8eb  57                       PUSH EDI
0040a8ec  8d 64 24 00              LEA ESP,[ESP]
0040a8f0  8b 43 1c                 MOV EAX,dword ptr [EBX + 0x1c]
0040a8f3  8b 34 a8                 MOV ESI,dword ptr [EAX + EBP*0x4]
0040a8f6  85 f6                    TEST ESI,ESI
0040a8f8  8d 3c a8                 LEA EDI,[EAX + EBP*0x4]
0040a8fb  74 2c                    JZ 0x0040a929
0040a8fd  8d 49 00                 LEA ECX,[ECX]
0040a900  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0040a904  39 0e                    CMP dword ptr [ESI],ECX
0040a906  72 18                    JC 0x0040a920
0040a908  ff 4b 14                 DEC dword ptr [EBX + 0x14]
0040a90b  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0040a90e  8b c6                    MOV EAX,ESI
0040a910  89 17                    MOV dword ptr [EDI],EDX
0040a912  e8 e9 fe ff ff           CALL 0x0040a800
0040a917  8b c6                    MOV EAX,ESI
0040a919  e8 b2 fd ff ff           CALL 0x0040a6d0
0040a91e  eb 03                    JMP 0x0040a923
0040a920  8d 7e 04                 LEA EDI,[ESI + 0x4]
0040a923  8b 37                    MOV ESI,dword ptr [EDI]
0040a925  85 f6                    TEST ESI,ESI
0040a927  75 d7                    JNZ 0x0040a900
0040a929  8b 43 18                 MOV EAX,dword ptr [EBX + 0x18]
0040a92c  45                       INC EBP
0040a92d  3b e8                    CMP EBP,EAX
0040a92f  72 bf                    JC 0x0040a8f0
0040a931  5f                       POP EDI
0040a932  5e                       POP ESI
0040a933  5d                       POP EBP
0040a934  c3                       RET
