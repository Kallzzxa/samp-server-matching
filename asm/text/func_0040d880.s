; FUN_0040d880 @ 0x0040d880, 77 bytes
0040d880  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0040d883  55                       PUSH EBP
0040d884  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
0040d888  56                       PUSH ESI
0040d889  33 f6                    XOR ESI,ESI
0040d88b  85 c0                    TEST EAX,EAX
0040d88d  7e 3b                    JLE 0x0040d8ca
0040d88f  57                       PUSH EDI
0040d890  8d 7b 08                 LEA EDI,[EBX + 0x8]
0040d893  83 fe 1f                 CMP ESI,0x1f
0040d896  7f 0d                    JG 0x0040d8a5
0040d898  b8 01 00 00 00           MOV EAX,0x1
0040d89d  8b ce                    MOV ECX,ESI
0040d89f  d3 e0                    SHL EAX,CL
0040d8a1  85 c5                    TEST EBP,EAX
0040d8a3  75 19                    JNZ 0x0040d8be
0040d8a5  8b 0f                    MOV ECX,dword ptr [EDI]
0040d8a7  85 c9                    TEST ECX,ECX
0040d8a9  74 13                    JZ 0x0040d8be
0040d8ab  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0040d8ae  85 c0                    TEST EAX,EAX
0040d8b0  74 06                    JZ 0x0040d8b8
0040d8b2  51                       PUSH ECX
0040d8b3  ff d0                    CALL EAX
0040d8b5  83 c4 04                 ADD ESP,0x4
0040d8b8  c7 07 00 00 00 00        MOV dword ptr [EDI],0x0
0040d8be  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0040d8c1  46                       INC ESI
0040d8c2  83 c7 08                 ADD EDI,0x8
0040d8c5  3b f0                    CMP ESI,EAX
0040d8c7  7c ca                    JL 0x0040d893
0040d8c9  5f                       POP EDI
0040d8ca  5e                       POP ESI
0040d8cb  5d                       POP EBP
0040d8cc  c3                       RET
