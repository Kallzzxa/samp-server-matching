; FUN_004886d0 @ 0x004886d0, 55 bytes
004886d0  56                       PUSH ESI
004886d1  8b c1                    MOV EAX,ECX
004886d3  57                       PUSH EDI
004886d4  66 c7 80 00 0d 00 00 ff ff MOV word ptr [EAX + 0xd00],0xffff
004886dd  8d 90 00 08 00 00        LEA EDX,[EAX + 0x800]
004886e3  be 00 01 00 00           MOV ESI,0x100
004886e8  33 ff                    XOR EDI,EDI
004886ea  8d 9b 00 00 00 00        LEA EBX,[EBX]
004886f0  89 ba 00 f8 ff ff        MOV dword ptr [EDX + 0xfffff800],EDI
004886f6  89 ba 00 fc ff ff        MOV dword ptr [EDX + 0xfffffc00],EDI
004886fc  89 3a                    MOV dword ptr [EDX],EDI
004886fe  83 c2 04                 ADD EDX,0x4
00488701  4e                       DEC ESI
00488702  75 ec                    JNZ 0x004886f0
00488704  5f                       POP EDI
00488705  5e                       POP ESI
00488706  c3                       RET
