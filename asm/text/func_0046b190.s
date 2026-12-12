; FUN_0046b190 @ 0x0046b190, 111 bytes
0046b190  51                       PUSH ECX
0046b191  53                       PUSH EBX
0046b192  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0046b196  55                       PUSH EBP
0046b197  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0046b19b  56                       PUSH ESI
0046b19c  33 f6                    XOR ESI,ESI
0046b19e  57                       PUSH EDI
0046b19f  8b f9                    MOV EDI,ECX
0046b1a1  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0046b1a5  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b1a8  85 c0                    TEST EAX,EAX
0046b1aa  74 41                    JZ 0x0046b1ed
0046b1ac  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0046b1b0  51                       PUSH ECX
0046b1b1  68 b8 bb 4b 00           PUSH 0x4bbbb8
0046b1b6  50                       PUSH EAX
0046b1b7  e8 54 65 f9 ff           CALL 0x00401710
0046b1bc  83 c4 0c                 ADD ESP,0xc
0046b1bf  85 c0                    TEST EAX,EAX
0046b1c1  75 2a                    JNZ 0x0046b1ed
0046b1c3  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b1c6  53                       PUSH EBX
0046b1c7  52                       PUSH EDX
0046b1c8  e8 83 6a f9 ff           CALL 0x00401c50
0046b1cd  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b1d0  55                       PUSH EBP
0046b1d1  50                       PUSH EAX
0046b1d2  e8 79 6a f9 ff           CALL 0x00401c50
0046b1d7  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0046b1db  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b1de  51                       PUSH ECX
0046b1df  8d 54 24 24              LEA EDX,[ESP + 0x24]
0046b1e3  52                       PUSH EDX
0046b1e4  50                       PUSH EAX
0046b1e5  e8 a6 6a f9 ff           CALL 0x00401c90
0046b1ea  83 c4 1c                 ADD ESP,0x1c
0046b1ed  46                       INC ESI
0046b1ee  83 fe 10                 CMP ESI,0x10
0046b1f1  7c b2                    JL 0x0046b1a5
0046b1f3  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046b1f7  5f                       POP EDI
0046b1f8  5e                       POP ESI
0046b1f9  5d                       POP EBP
0046b1fa  5b                       POP EBX
0046b1fb  59                       POP ECX
0046b1fc  c2 08 00                 RET 0x8
