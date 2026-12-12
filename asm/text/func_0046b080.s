; FUN_0046b080 @ 0x0046b080, 143 bytes
0046b080  51                       PUSH ECX
0046b081  53                       PUSH EBX
0046b082  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0046b086  55                       PUSH EBP
0046b087  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0046b08b  56                       PUSH ESI
0046b08c  33 f6                    XOR ESI,ESI
0046b08e  57                       PUSH EDI
0046b08f  8b f9                    MOV EDI,ECX
0046b091  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0046b095  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b098  85 c0                    TEST EAX,EAX
0046b09a  74 57                    JZ 0x0046b0f3
0046b09c  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0046b0a0  51                       PUSH ECX
0046b0a1  68 98 bb 4b 00           PUSH 0x4bbb98
0046b0a6  50                       PUSH EAX
0046b0a7  e8 64 66 f9 ff           CALL 0x00401710
0046b0ac  83 c4 0c                 ADD ESP,0xc
0046b0af  85 c0                    TEST EAX,EAX
0046b0b1  75 40                    JNZ 0x0046b0f3
0046b0b3  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b0b6  53                       PUSH EBX
0046b0b7  52                       PUSH EDX
0046b0b8  e8 93 6b f9 ff           CALL 0x00401c50
0046b0bd  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b0c0  55                       PUSH EBP
0046b0c1  50                       PUSH EAX
0046b0c2  e8 89 6b f9 ff           CALL 0x00401c50
0046b0c7  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0046b0cb  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b0ce  51                       PUSH ECX
0046b0cf  52                       PUSH EDX
0046b0d0  e8 7b 6b f9 ff           CALL 0x00401c50
0046b0d5  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0046b0d9  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b0dc  50                       PUSH EAX
0046b0dd  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
0046b0e1  51                       PUSH ECX
0046b0e2  52                       PUSH EDX
0046b0e3  e8 a8 6b f9 ff           CALL 0x00401c90
0046b0e8  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0046b0ec  83 c4 24                 ADD ESP,0x24
0046b0ef  85 c0                    TEST EAX,EAX
0046b0f1  74 12                    JZ 0x0046b105
0046b0f3  46                       INC ESI
0046b0f4  83 fe 10                 CMP ESI,0x10
0046b0f7  7c 9c                    JL 0x0046b095
0046b0f9  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046b0fd  5f                       POP EDI
0046b0fe  5e                       POP ESI
0046b0ff  5d                       POP EBP
0046b100  5b                       POP EBX
0046b101  59                       POP ECX
0046b102  c2 0c 00                 RET 0xc
0046b105  5f                       POP EDI
0046b106  5e                       POP ESI
0046b107  5d                       POP EBP
0046b108  33 c0                    XOR EAX,EAX
0046b10a  5b                       POP EBX
0046b10b  59                       POP ECX
0046b10c  c2 0c 00                 RET 0xc
