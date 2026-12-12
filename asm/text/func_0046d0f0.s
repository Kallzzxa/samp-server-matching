; FUN_0046d0f0 @ 0x0046d0f0, 154 bytes
0046d0f0  51                       PUSH ECX
0046d0f1  53                       PUSH EBX
0046d0f2  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0046d0f6  55                       PUSH EBP
0046d0f7  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0046d0fb  56                       PUSH ESI
0046d0fc  57                       PUSH EDI
0046d0fd  8b f9                    MOV EDI,ECX
0046d0ff  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0046d107  33 f6                    XOR ESI,ESI
0046d109  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0046d110  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046d113  85 c0                    TEST EAX,EAX
0046d115  74 57                    JZ 0x0046d16e
0046d117  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0046d11b  51                       PUSH ECX
0046d11c  68 1c c0 4b 00           PUSH 0x4bc01c
0046d121  50                       PUSH EAX
0046d122  e8 e9 45 f9 ff           CALL 0x00401710
0046d127  83 c4 0c                 ADD ESP,0xc
0046d12a  85 c0                    TEST EAX,EAX
0046d12c  75 40                    JNZ 0x0046d16e
0046d12e  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046d131  53                       PUSH EBX
0046d132  52                       PUSH EDX
0046d133  e8 18 4b f9 ff           CALL 0x00401c50
0046d138  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046d13b  55                       PUSH EBP
0046d13c  50                       PUSH EAX
0046d13d  e8 0e 4b f9 ff           CALL 0x00401c50
0046d142  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0046d146  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046d149  51                       PUSH ECX
0046d14a  52                       PUSH EDX
0046d14b  e8 00 4b f9 ff           CALL 0x00401c50
0046d150  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0046d154  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046d157  50                       PUSH EAX
0046d158  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
0046d15c  51                       PUSH ECX
0046d15d  52                       PUSH EDX
0046d15e  e8 2d 4b f9 ff           CALL 0x00401c90
0046d163  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0046d167  83 c4 24                 ADD ESP,0x24
0046d16a  85 c0                    TEST EAX,EAX
0046d16c  74 12                    JZ 0x0046d180
0046d16e  46                       INC ESI
0046d16f  83 fe 10                 CMP ESI,0x10
0046d172  7c 9c                    JL 0x0046d110
0046d174  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046d178  5f                       POP EDI
0046d179  5e                       POP ESI
0046d17a  5d                       POP EBP
0046d17b  5b                       POP EBX
0046d17c  59                       POP ECX
0046d17d  c2 0c 00                 RET 0xc
0046d180  5f                       POP EDI
0046d181  5e                       POP ESI
0046d182  5d                       POP EBP
0046d183  33 c0                    XOR EAX,EAX
0046d185  5b                       POP EBX
0046d186  59                       POP ECX
0046d187  c2 0c 00                 RET 0xc
