; FUN_0048dd90 @ 0x0048dd90, 79 bytes
0048dd90  53                       PUSH EBX
0048dd91  55                       PUSH EBP
0048dd92  56                       PUSH ESI
0048dd93  57                       PUSH EDI
0048dd94  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0048dd98  33 f6                    XOR ESI,ESI
0048dd9a  8d 9f 34 0d 03 00        LEA EBX,[EDI + 0x30d34]
0048dda0  8d af 4c 2a 03 00        LEA EBP,[EDI + 0x32a4c]
0048dda6  81 c7 c8 23 03 00        ADD EDI,0x323c8
0048ddac  8d 64 24 00              LEA ESP,[ESP]
0048ddb0  53                       PUSH EBX
0048ddb1  55                       PUSH EBP
0048ddb2  8b c6                    MOV EAX,ESI
0048ddb4  b9 04 00 00 00           MOV ECX,0x4
0048ddb9  e8 22 e4 ff ff           CALL 0x0048c1e0
0048ddbe  83 c4 08                 ADD ESP,0x8
0048ddc1  89 07                    MOV dword ptr [EDI],EAX
0048ddc3  46                       INC ESI
0048ddc4  83 c7 04                 ADD EDI,0x4
0048ddc7  83 fe 10                 CMP ESI,0x10
0048ddca  72 e4                    JC 0x0048ddb0
0048ddcc  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0048ddd0  5f                       POP EDI
0048ddd1  5e                       POP ESI
0048ddd2  5d                       POP EBP
0048ddd3  c7 80 84 00 00 00 00 00 00 00 MOV dword ptr [EAX + 0x84],0x0
0048dddd  5b                       POP EBX
0048ddde  c3                       RET
