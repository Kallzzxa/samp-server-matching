; FUN_0040fa60 @ 0x0040fa60, 61 bytes
0040fa60  8b 86 80 00 00 00        MOV EAX,dword ptr [ESI + 0x80]
0040fa66  57                       PUSH EDI
0040fa67  33 ff                    XOR EDI,EDI
0040fa69  85 c0                    TEST EAX,EAX
0040fa6b  7e 1e                    JLE 0x0040fa8b
0040fa6d  8d 49 00                 LEA ECX,[ECX]
0040fa70  8b 86 84 00 00 00        MOV EAX,dword ptr [ESI + 0x84]
0040fa76  8b 0c b8                 MOV ECX,dword ptr [EAX + EDI*0x4]
0040fa79  8b 06                    MOV EAX,dword ptr [ESI]
0040fa7b  e8 30 82 ff ff           CALL 0x00407cb0
0040fa80  8b 86 80 00 00 00        MOV EAX,dword ptr [ESI + 0x80]
0040fa86  47                       INC EDI
0040fa87  3b f8                    CMP EDI,EAX
0040fa89  7c e5                    JL 0x0040fa70
0040fa8b  8b 8e 84 00 00 00        MOV ECX,dword ptr [ESI + 0x84]
0040fa91  51                       PUSH ECX
0040fa92  56                       PUSH ESI
0040fa93  e8 98 86 ff ff           CALL 0x00408130
0040fa98  83 c4 08                 ADD ESP,0x8
0040fa9b  5f                       POP EDI
0040fa9c  c3                       RET
