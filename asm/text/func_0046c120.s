; FUN_0046c120 @ 0x0046c120, 122 bytes
0046c120  51                       PUSH ECX
0046c121  53                       PUSH EBX
0046c122  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0046c126  55                       PUSH EBP
0046c127  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0046c12b  56                       PUSH ESI
0046c12c  57                       PUSH EDI
0046c12d  8b f9                    MOV EDI,ECX
0046c12f  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0046c137  33 f6                    XOR ESI,ESI
0046c139  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0046c140  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c143  85 c0                    TEST EAX,EAX
0046c145  74 41                    JZ 0x0046c188
0046c147  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0046c14b  51                       PUSH ECX
0046c14c  68 28 be 4b 00           PUSH 0x4bbe28
0046c151  50                       PUSH EAX
0046c152  e8 b9 55 f9 ff           CALL 0x00401710
0046c157  83 c4 0c                 ADD ESP,0xc
0046c15a  85 c0                    TEST EAX,EAX
0046c15c  75 2a                    JNZ 0x0046c188
0046c15e  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046c161  53                       PUSH EBX
0046c162  52                       PUSH EDX
0046c163  e8 e8 5a f9 ff           CALL 0x00401c50
0046c168  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c16b  55                       PUSH EBP
0046c16c  50                       PUSH EAX
0046c16d  e8 de 5a f9 ff           CALL 0x00401c50
0046c172  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0046c176  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c179  51                       PUSH ECX
0046c17a  8d 54 24 24              LEA EDX,[ESP + 0x24]
0046c17e  52                       PUSH EDX
0046c17f  50                       PUSH EAX
0046c180  e8 0b 5b f9 ff           CALL 0x00401c90
0046c185  83 c4 1c                 ADD ESP,0x1c
0046c188  46                       INC ESI
0046c189  83 fe 10                 CMP ESI,0x10
0046c18c  7c b2                    JL 0x0046c140
0046c18e  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046c192  5f                       POP EDI
0046c193  5e                       POP ESI
0046c194  5d                       POP EBP
0046c195  5b                       POP EBX
0046c196  59                       POP ECX
0046c197  c2 08 00                 RET 0x8
