; FUN_004223d0 @ 0x004223d0, 79 bytes
004223d0  56                       PUSH ESI
004223d1  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
004223d5  85 f6                    TEST ESI,ESI
004223d7  74 44                    JZ 0x0042241d
004223d9  8b 06                    MOV EAX,dword ptr [ESI]
004223db  53                       PUSH EBX
004223dc  33 db                    XOR EBX,EBX
004223de  85 c0                    TEST EAX,EAX
004223e0  7e 3a                    JLE 0x0042241c
004223e2  55                       PUSH EBP
004223e3  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
004223e7  57                       PUSH EDI
004223e8  33 ff                    XOR EDI,EDI
004223ea  8d 9b 00 00 00 00        LEA EBX,[EBX]
004223f0  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
004223f4  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
004223f7  8b 14 39                 MOV EDX,dword ptr [ECX + EDI*0x1]
004223fa  55                       PUSH EBP
004223fb  50                       PUSH EAX
004223fc  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00422400  52                       PUSH EDX
00422401  50                       PUSH EAX
00422402  e8 f9 fe ff ff           CALL 0x00422300
00422407  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0042240a  83 c4 10                 ADD ESP,0x10
0042240d  89 04 0f                 MOV dword ptr [EDI + ECX*0x1],EAX
00422410  8b 06                    MOV EAX,dword ptr [ESI]
00422412  43                       INC EBX
00422413  83 c7 14                 ADD EDI,0x14
00422416  3b d8                    CMP EBX,EAX
00422418  7c d6                    JL 0x004223f0
0042241a  5f                       POP EDI
0042241b  5d                       POP EBP
0042241c  5b                       POP EBX
0042241d  5e                       POP ESI
0042241e  c3                       RET
