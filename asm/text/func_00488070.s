; FUN_00488070 @ 0x00488070, 44 bytes
00488070  53                       PUSH EBX
00488071  56                       PUSH ESI
00488072  8b d9                    MOV EBX,ECX
00488074  57                       PUSH EDI
00488075  33 f6                    XOR ESI,ESI
00488077  8d bb 00 84 00 00        LEA EDI,[EBX + 0x8400]
0048807d  8d 49 00                 LEA ECX,[ECX]
00488080  83 3f 00                 CMP dword ptr [EDI],0x0
00488083  74 08                    JZ 0x0048808d
00488085  56                       PUSH ESI
00488086  8b cb                    MOV ECX,EBX
00488088  e8 d3 fe ff ff           CALL 0x00487f60
0048808d  46                       INC ESI
0048808e  83 c7 04                 ADD EDI,0x4
00488091  66 81 fe 00 04           CMP SI,0x400
00488096  72 e8                    JC 0x00488080
00488098  5f                       POP EDI
00488099  5e                       POP ESI
0048809a  5b                       POP EBX
0048809b  c3                       RET
