; FUN_0042fe70 @ 0x0042fe70, 74 bytes
0042fe70  53                       PUSH EBX
0042fe71  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
0042fe75  55                       PUSH EBP
0042fe76  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0042fe7a  56                       PUSH ESI
0042fe7b  57                       PUSH EDI
0042fe7c  8b c3                    MOV EAX,EBX
0042fe7e  8b f5                    MOV ESI,EBP
0042fe80  e8 eb fe ff ff           CALL 0x0042fd70
0042fe85  8b f8                    MOV EDI,EAX
0042fe87  85 ff                    TEST EDI,EDI
0042fe89  75 28                    JNZ 0x0042feb3
0042fe8b  8b 4d 3c                 MOV ECX,dword ptr [EBP + 0x3c]
0042fe8e  dd 44 24 1c              FLD double ptr [ESP + 0x1c]
0042fe92  8d 04 9b                 LEA EAX,[EBX + EBX*0x4]
0042fe95  83 ec 08                 SUB ESP,0x8
0042fe98  8d 74 c1 d8              LEA ESI,[ECX + EAX*0x8 + -0x28]
0042fe9c  dd 1c 24                 FSTP double ptr [ESP]
0042fe9f  e8 7c e5 ff ff           CALL 0x0042e420
0042fea4  8b 55 00                 MOV EDX,dword ptr [EBP]
0042fea7  8b 42 44                 MOV EAX,dword ptr [EDX + 0x44]
0042feaa  50                       PUSH EAX
0042feab  e8 e0 7f fd ff           CALL 0x00407e90
0042feb0  83 c4 0c                 ADD ESP,0xc
0042feb3  8b c7                    MOV EAX,EDI
0042feb5  5f                       POP EDI
0042feb6  5e                       POP ESI
0042feb7  5d                       POP EBP
0042feb8  5b                       POP EBX
0042feb9  c3                       RET
