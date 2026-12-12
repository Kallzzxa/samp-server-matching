; FUN_0046b2d0 @ 0x0046b2d0, 164 bytes
0046b2d0  83 ec 08                 SUB ESP,0x8
0046b2d3  53                       PUSH EBX
0046b2d4  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0046b2d8  55                       PUSH EBP
0046b2d9  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0046b2dd  56                       PUSH ESI
0046b2de  33 f6                    XOR ESI,ESI
0046b2e0  57                       PUSH EDI
0046b2e1  8b f9                    MOV EDI,ECX
0046b2e3  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0046b2e7  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b2ea  85 c0                    TEST EAX,EAX
0046b2ec  74 63                    JZ 0x0046b351
0046b2ee  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0046b2f2  51                       PUSH ECX
0046b2f3  68 d8 bb 4b 00           PUSH 0x4bbbd8
0046b2f8  50                       PUSH EAX
0046b2f9  e8 12 64 f9 ff           CALL 0x00401710
0046b2fe  83 c4 0c                 ADD ESP,0xc
0046b301  85 c0                    TEST EAX,EAX
0046b303  75 4c                    JNZ 0x0046b351
0046b305  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046b308  50                       PUSH EAX
0046b309  50                       PUSH EAX
0046b30a  53                       PUSH EBX
0046b30b  8d 54 24 20              LEA EDX,[ESP + 0x20]
0046b30f  52                       PUSH EDX
0046b310  8d 44 24 2c              LEA EAX,[ESP + 0x2c]
0046b314  50                       PUSH EAX
0046b315  51                       PUSH ECX
0046b316  e8 f5 82 f9 ff           CALL 0x00403610
0046b31b  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b31e  55                       PUSH EBP
0046b31f  52                       PUSH EDX
0046b320  e8 2b 69 f9 ff           CALL 0x00401c50
0046b325  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0046b329  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b32c  50                       PUSH EAX
0046b32d  8d 4c 24 34              LEA ECX,[ESP + 0x34]
0046b331  51                       PUSH ECX
0046b332  52                       PUSH EDX
0046b333  e8 58 69 f9 ff           CALL 0x00401c90
0046b338  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
0046b33c  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046b33f  50                       PUSH EAX
0046b340  51                       PUSH ECX
0046b341  e8 6a 7e f9 ff           CALL 0x004031b0
0046b346  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
0046b34a  83 c4 34                 ADD ESP,0x34
0046b34d  85 c0                    TEST EAX,EAX
0046b34f  75 14                    JNZ 0x0046b365
0046b351  46                       INC ESI
0046b352  83 fe 10                 CMP ESI,0x10
0046b355  7c 90                    JL 0x0046b2e7
0046b357  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046b35b  5f                       POP EDI
0046b35c  5e                       POP ESI
0046b35d  5d                       POP EBP
0046b35e  5b                       POP EBX
0046b35f  83 c4 08                 ADD ESP,0x8
0046b362  c2 08 00                 RET 0x8
0046b365  5f                       POP EDI
0046b366  5e                       POP ESI
0046b367  5d                       POP EBP
0046b368  b8 01 00 00 00           MOV EAX,0x1
0046b36d  5b                       POP EBX
0046b36e  83 c4 08                 ADD ESP,0x8
0046b371  c2 08 00                 RET 0x8
