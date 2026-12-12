; FUN_0046b750 @ 0x0046b750, 99 bytes
0046b750  51                       PUSH ECX
0046b751  53                       PUSH EBX
0046b752  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
0046b756  56                       PUSH ESI
0046b757  57                       PUSH EDI
0046b758  8b f9                    MOV EDI,ECX
0046b75a  c7 44 24 0c 00 00 00 00  MOV dword ptr [ESP + 0xc],0x0
0046b762  33 f6                    XOR ESI,ESI
0046b764  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b767  85 c0                    TEST EAX,EAX
0046b769  74 37                    JZ 0x0046b7a2
0046b76b  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0046b76f  51                       PUSH ECX
0046b770  68 a4 bc 4b 00           PUSH 0x4bbca4
0046b775  50                       PUSH EAX
0046b776  e8 95 5f f9 ff           CALL 0x00401710
0046b77b  83 c4 0c                 ADD ESP,0xc
0046b77e  85 c0                    TEST EAX,EAX
0046b780  75 20                    JNZ 0x0046b7a2
0046b782  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b785  53                       PUSH EBX
0046b786  52                       PUSH EDX
0046b787  e8 c4 64 f9 ff           CALL 0x00401c50
0046b78c  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0046b790  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b793  50                       PUSH EAX
0046b794  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0046b798  51                       PUSH ECX
0046b799  52                       PUSH EDX
0046b79a  e8 f1 64 f9 ff           CALL 0x00401c90
0046b79f  83 c4 14                 ADD ESP,0x14
0046b7a2  46                       INC ESI
0046b7a3  83 fe 10                 CMP ESI,0x10
0046b7a6  7c bc                    JL 0x0046b764
0046b7a8  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0046b7ac  5f                       POP EDI
0046b7ad  5e                       POP ESI
0046b7ae  5b                       POP EBX
0046b7af  59                       POP ECX
0046b7b0  c2 04 00                 RET 0x4
