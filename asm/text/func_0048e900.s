; FUN_0048e900 @ 0x0048e900, 147 bytes
0048e900  8b 96 8c 00 00 00        MOV EDX,dword ptr [ESI + 0x8c]
0048e906  55                       PUSH EBP
0048e907  53                       PUSH EBX
0048e908  33 ed                    XOR EBP,EBP
0048e90a  33 c0                    XOR EAX,EAX
0048e90c  57                       PUSH EDI
0048e90d  8d 49 00                 LEA ECX,[ECX]
0048e910  bf 01 00 00 00           MOV EDI,0x1
0048e915  8b c8                    MOV ECX,EAX
0048e917  d3 e7                    SHL EDI,CL
0048e919  3b d7                    CMP EDX,EDI
0048e91b  76 2e                    JBE 0x0048e94b
0048e91d  8d 78 02                 LEA EDI,[EAX + 0x2]
0048e920  8d 4f ff                 LEA ECX,[EDI + -0x1]
0048e923  bb 01 00 00 00           MOV EBX,0x1
0048e928  d3 e3                    SHL EBX,CL
0048e92a  3b d3                    CMP EDX,EBX
0048e92c  76 17                    JBE 0x0048e945
0048e92e  bb 01 00 00 00           MOV EBX,0x1
0048e933  8b cf                    MOV ECX,EDI
0048e935  d3 e3                    SHL EBX,CL
0048e937  3b d3                    CMP EDX,EBX
0048e939  76 0d                    JBE 0x0048e948
0048e93b  83 c0 03                 ADD EAX,0x3
0048e93e  83 f8 1b                 CMP EAX,0x1b
0048e941  72 cd                    JC 0x0048e910
0048e943  eb 06                    JMP 0x0048e94b
0048e945  40                       INC EAX
0048e946  eb 03                    JMP 0x0048e94b
0048e948  83 c0 02                 ADD EAX,0x2
0048e94b  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0048e94f  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0048e953  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0048e957  03 c0                    ADD EAX,EAX
0048e959  51                       PUSH ECX
0048e95a  89 86 88 00 00 00        MOV dword ptr [ESI + 0x88],EAX
0048e960  52                       PUSH EDX
0048e961  8b c6                    MOV EAX,ESI
0048e963  89 6e 6c                 MOV dword ptr [ESI + 0x6c],EBP
0048e966  89 ae 90 00 00 00        MOV dword ptr [ESI + 0x90],EBP
0048e96c  e8 ef fc ff ff           CALL 0x0048e660
0048e971  83 c4 08                 ADD ESP,0x8
0048e974  3b c5                    CMP EAX,EBP
0048e976  5f                       POP EDI
0048e977  5b                       POP EBX
0048e978  75 17                    JNZ 0x0048e991
0048e97a  56                       PUSH ESI
0048e97b  e8 e0 fd ff ff           CALL 0x0048e760
0048e980  56                       PUSH ESI
0048e981  e8 0a ff ff ff           CALL 0x0048e890
0048e986  83 c4 08                 ADD ESP,0x8
0048e989  89 6e 78                 MOV dword ptr [ESI + 0x78],EBP
0048e98c  89 6e 7c                 MOV dword ptr [ESI + 0x7c],EBP
0048e98f  33 c0                    XOR EAX,EAX
0048e991  5d                       POP EBP
0048e992  c3                       RET
