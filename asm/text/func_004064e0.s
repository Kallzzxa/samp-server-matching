; FUN_004064e0 @ 0x004064e0, 90 bytes
004064e0  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
004064e4  55                       PUSH EBP
004064e5  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
004064e9  56                       PUSH ESI
004064ea  33 f6                    XOR ESI,ESI
004064ec  85 c0                    TEST EAX,EAX
004064ee  57                       PUSH EDI
004064ef  7e 43                    JLE 0x00406534
004064f1  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
004064f5  53                       PUSH EBX
004064f6  8d 04 2e                 LEA EAX,[ESI + EBP*0x1]
004064f9  e8 92 fc ff ff           CALL 0x00406190
004064fe  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00406502  8b f8                    MOV EDI,EAX
00406504  53                       PUSH EBX
00406505  8b c6                    MOV EAX,ESI
00406507  e8 84 fc ff ff           CALL 0x00406190
0040650c  83 c4 08                 ADD ESP,0x8
0040650f  3b f8                    CMP EDI,EAX
00406511  75 0b                    JNZ 0x0040651e
00406513  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00406517  46                       INC ESI
00406518  3b f1                    CMP ESI,ECX
0040651a  7c d5                    JL 0x004064f1
0040651c  3b f8                    CMP EDI,EAX
0040651e  7d 07                    JGE 0x00406527
00406520  5f                       POP EDI
00406521  5e                       POP ESI
00406522  83 c8 ff                 OR EAX,0xffffffff
00406525  5d                       POP EBP
00406526  c3                       RET
00406527  3b f8                    CMP EDI,EAX
00406529  7e 09                    JLE 0x00406534
0040652b  5f                       POP EDI
0040652c  5e                       POP ESI
0040652d  b8 01 00 00 00           MOV EAX,0x1
00406532  5d                       POP EBP
00406533  c3                       RET
00406534  5f                       POP EDI
00406535  5e                       POP ESI
00406536  33 c0                    XOR EAX,EAX
00406538  5d                       POP EBP
00406539  c3                       RET
