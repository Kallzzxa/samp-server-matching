; FUN_0046b8b0 @ 0x0046b8b0, 115 bytes
0046b8b0  83 ec 0c                 SUB ESP,0xc
0046b8b3  53                       PUSH EBX
0046b8b4  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0046b8b8  56                       PUSH ESI
0046b8b9  57                       PUSH EDI
0046b8ba  8b f9                    MOV EDI,ECX
0046b8bc  c7 44 24 0c 01 00 00 00  MOV dword ptr [ESP + 0xc],0x1
0046b8c4  33 f6                    XOR ESI,ESI
0046b8c6  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b8c9  85 c0                    TEST EAX,EAX
0046b8cb  74 43                    JZ 0x0046b910
0046b8cd  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0046b8d1  51                       PUSH ECX
0046b8d2  68 f4 bc 4b 00           PUSH 0x4bbcf4
0046b8d7  50                       PUSH EAX
0046b8d8  e8 33 5e f9 ff           CALL 0x00401710
0046b8dd  83 c4 0c                 ADD ESP,0xc
0046b8e0  85 c0                    TEST EAX,EAX
0046b8e2  75 2c                    JNZ 0x0046b910
0046b8e4  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046b8e7  50                       PUSH EAX
0046b8e8  50                       PUSH EAX
0046b8e9  53                       PUSH EBX
0046b8ea  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
0046b8ee  52                       PUSH EDX
0046b8ef  8d 44 24 24              LEA EAX,[ESP + 0x24]
0046b8f3  50                       PUSH EAX
0046b8f4  51                       PUSH ECX
0046b8f5  e8 16 7d f9 ff           CALL 0x00403610
0046b8fa  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0046b8fe  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046b901  52                       PUSH EDX
0046b902  8d 44 24 28              LEA EAX,[ESP + 0x28]
0046b906  50                       PUSH EAX
0046b907  51                       PUSH ECX
0046b908  e8 83 63 f9 ff           CALL 0x00401c90
0046b90d  83 c4 24                 ADD ESP,0x24
0046b910  46                       INC ESI
0046b911  83 fe 10                 CMP ESI,0x10
0046b914  7c b0                    JL 0x0046b8c6
0046b916  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0046b91a  5f                       POP EDI
0046b91b  5e                       POP ESI
0046b91c  5b                       POP EBX
0046b91d  83 c4 0c                 ADD ESP,0xc
0046b920  c2 04 00                 RET 0x4
