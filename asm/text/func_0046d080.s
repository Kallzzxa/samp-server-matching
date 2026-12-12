; FUN_0046d080 @ 0x0046d080, 111 bytes
0046d080  51                       PUSH ECX
0046d081  53                       PUSH EBX
0046d082  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0046d086  55                       PUSH EBP
0046d087  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0046d08b  56                       PUSH ESI
0046d08c  33 f6                    XOR ESI,ESI
0046d08e  57                       PUSH EDI
0046d08f  8b f9                    MOV EDI,ECX
0046d091  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0046d095  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046d098  85 c0                    TEST EAX,EAX
0046d09a  74 41                    JZ 0x0046d0dd
0046d09c  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0046d0a0  51                       PUSH ECX
0046d0a1  68 00 c0 4b 00           PUSH 0x4bc000
0046d0a6  50                       PUSH EAX
0046d0a7  e8 64 46 f9 ff           CALL 0x00401710
0046d0ac  83 c4 0c                 ADD ESP,0xc
0046d0af  85 c0                    TEST EAX,EAX
0046d0b1  75 2a                    JNZ 0x0046d0dd
0046d0b3  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046d0b6  53                       PUSH EBX
0046d0b7  52                       PUSH EDX
0046d0b8  e8 93 4b f9 ff           CALL 0x00401c50
0046d0bd  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046d0c0  55                       PUSH EBP
0046d0c1  50                       PUSH EAX
0046d0c2  e8 89 4b f9 ff           CALL 0x00401c50
0046d0c7  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0046d0cb  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046d0ce  51                       PUSH ECX
0046d0cf  8d 54 24 24              LEA EDX,[ESP + 0x24]
0046d0d3  52                       PUSH EDX
0046d0d4  50                       PUSH EAX
0046d0d5  e8 b6 4b f9 ff           CALL 0x00401c90
0046d0da  83 c4 1c                 ADD ESP,0x1c
0046d0dd  46                       INC ESI
0046d0de  83 fe 10                 CMP ESI,0x10
0046d0e1  7c b2                    JL 0x0046d095
0046d0e3  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046d0e7  5f                       POP EDI
0046d0e8  5e                       POP ESI
0046d0e9  5d                       POP EBP
0046d0ea  5b                       POP EBX
0046d0eb  59                       POP ECX
0046d0ec  c2 08 00                 RET 0x8
