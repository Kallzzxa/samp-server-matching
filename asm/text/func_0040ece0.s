; FUN_0040ece0 @ 0x0040ece0, 73 bytes
0040ece0  85 ff                    TEST EDI,EDI
0040ece2  55                       PUSH EBP
0040ece3  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
0040ece7  75 04                    JNZ 0x0040eced
0040ece9  33 c0                    XOR EAX,EAX
0040eceb  5d                       POP EBP
0040ecec  c3                       RET
0040eced  8b 07                    MOV EAX,dword ptr [EDI]
0040ecef  53                       PUSH EBX
0040ecf0  8b 5f 0c                 MOV EBX,dword ptr [EDI + 0xc]
0040ecf3  56                       PUSH ESI
0040ecf4  33 f6                    XOR ESI,ESI
0040ecf6  85 c0                    TEST EAX,EAX
0040ecf8  7e 20                    JLE 0x0040ed1a
0040ecfa  8d 9b 00 00 00 00        LEA EBX,[EBX]
0040ed00  8b 03                    MOV EAX,dword ptr [EBX]
0040ed02  50                       PUSH EAX
0040ed03  55                       PUSH EBP
0040ed04  e8 b7 74 00 00           CALL 0x004161c0
0040ed09  83 c4 08                 ADD ESP,0x8
0040ed0c  85 c0                    TEST EAX,EAX
0040ed0e  75 10                    JNZ 0x0040ed20
0040ed10  8b 07                    MOV EAX,dword ptr [EDI]
0040ed12  46                       INC ESI
0040ed13  83 c3 14                 ADD EBX,0x14
0040ed16  3b f0                    CMP ESI,EAX
0040ed18  7c e6                    JL 0x0040ed00
0040ed1a  5e                       POP ESI
0040ed1b  5b                       POP EBX
0040ed1c  33 c0                    XOR EAX,EAX
0040ed1e  5d                       POP EBP
0040ed1f  c3                       RET
0040ed20  5e                       POP ESI
0040ed21  5b                       POP EBX
0040ed22  b8 01 00 00 00           MOV EAX,0x1
0040ed27  5d                       POP EBP
0040ed28  c3                       RET
