; FUN_0046c0a0 @ 0x0046c0a0, 122 bytes
0046c0a0  51                       PUSH ECX
0046c0a1  53                       PUSH EBX
0046c0a2  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0046c0a6  55                       PUSH EBP
0046c0a7  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0046c0ab  56                       PUSH ESI
0046c0ac  57                       PUSH EDI
0046c0ad  8b f9                    MOV EDI,ECX
0046c0af  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0046c0b7  33 f6                    XOR ESI,ESI
0046c0b9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0046c0c0  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c0c3  85 c0                    TEST EAX,EAX
0046c0c5  74 41                    JZ 0x0046c108
0046c0c7  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0046c0cb  51                       PUSH ECX
0046c0cc  68 14 be 4b 00           PUSH 0x4bbe14
0046c0d1  50                       PUSH EAX
0046c0d2  e8 39 56 f9 ff           CALL 0x00401710
0046c0d7  83 c4 0c                 ADD ESP,0xc
0046c0da  85 c0                    TEST EAX,EAX
0046c0dc  75 2a                    JNZ 0x0046c108
0046c0de  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046c0e1  53                       PUSH EBX
0046c0e2  52                       PUSH EDX
0046c0e3  e8 68 5b f9 ff           CALL 0x00401c50
0046c0e8  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c0eb  55                       PUSH EBP
0046c0ec  50                       PUSH EAX
0046c0ed  e8 5e 5b f9 ff           CALL 0x00401c50
0046c0f2  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0046c0f6  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c0f9  51                       PUSH ECX
0046c0fa  8d 54 24 24              LEA EDX,[ESP + 0x24]
0046c0fe  52                       PUSH EDX
0046c0ff  50                       PUSH EAX
0046c100  e8 8b 5b f9 ff           CALL 0x00401c90
0046c105  83 c4 1c                 ADD ESP,0x1c
0046c108  46                       INC ESI
0046c109  83 fe 10                 CMP ESI,0x10
0046c10c  7c b2                    JL 0x0046c0c0
0046c10e  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046c112  5f                       POP EDI
0046c113  5e                       POP ESI
0046c114  5d                       POP EBP
0046c115  5b                       POP EBX
0046c116  59                       POP ECX
0046c117  c2 08 00                 RET 0x8
