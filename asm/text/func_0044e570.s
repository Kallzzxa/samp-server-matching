; FUN_0044e570 @ 0x0044e570, 148 bytes
0044e570  53                       PUSH EBX
0044e571  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
0044e575  56                       PUSH ESI
0044e576  33 f6                    XOR ESI,ESI
0044e578  85 db                    TEST EBX,EBX
0044e57a  57                       PUSH EDI
0044e57b  8b f9                    MOV EDI,ECX
0044e57d  76 34                    JBE 0x0044e5b3
0044e57f  55                       PUSH EBP
0044e580  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0044e584  eb 0a                    JMP 0x0044e590
0044e586  8d a4 24 00 00 00 00 8d 49 00 ; alignment pad
0044e590  0f b6 04 2e              MOVZX EAX,byte ptr [ESI + EBP*0x1]
0044e594  0f b7 4c c7 08           MOVZX ECX,word ptr [EDI + EAX*0x8 + 0x8]
0044e599  8b 54 c7 04              MOV EDX,dword ptr [EDI + EAX*0x8 + 0x4]
0044e59d  8d 04 c7                 LEA EAX,[EDI + EAX*0x8]
0044e5a0  6a 00                    PUSH 0x0
0044e5a2  51                       PUSH ECX
0044e5a3  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0044e5a7  52                       PUSH EDX
0044e5a8  e8 93 f9 ff ff           CALL 0x0044df40
0044e5ad  46                       INC ESI
0044e5ae  3b f3                    CMP ESI,EBX
0044e5b0  72 de                    JC 0x0044e590
0044e5b2  5d                       POP EBP
0044e5b3  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0044e5b7  8b 0b                    MOV ECX,dword ptr [EBX]
0044e5b9  81 e1 07 00 00 80        AND ECX,0x80000007
0044e5bf  79 05                    JNS 0x0044e5c6
0044e5c1  49                       DEC ECX
0044e5c2  83 c9 f8                 OR ECX,0xfffffff8
0044e5c5  41                       INC ECX
0044e5c6  74 36                    JZ 0x0044e5fe
0044e5c8  b0 08                    MOV AL,0x8
0044e5ca  2a c1                    SUB AL,CL
0044e5cc  33 c9                    XOR ECX,ECX
0044e5ce  66 0f b6 f0              MOVZX SI,AL
0044e5d2  8d 57 08                 LEA EDX,[EDI + 0x8]
0044e5d5  66 39 32                 CMP word ptr [EDX],SI
0044e5d8  77 12                    JA 0x0044e5ec
0044e5da  41                       INC ECX
0044e5db  83 c2 08                 ADD EDX,0x8
0044e5de  81 f9 00 01 00 00        CMP ECX,0x100
0044e5e4  72 ef                    JC 0x0044e5d5
0044e5e6  5f                       POP EDI
0044e5e7  5e                       POP ESI
0044e5e8  5b                       POP EBX
0044e5e9  c2 0c 00                 RET 0xc
0044e5ec  8b 4c cf 04              MOV ECX,dword ptr [EDI + ECX*0x8 + 0x4]
0044e5f0  0f b6 c0                 MOVZX EAX,AL
0044e5f3  6a 00                    PUSH 0x0
0044e5f5  50                       PUSH EAX
0044e5f6  51                       PUSH ECX
0044e5f7  8b cb                    MOV ECX,EBX
0044e5f9  e8 42 f9 ff ff           CALL 0x0044df40
0044e5fe  5f                       POP EDI
0044e5ff  5e                       POP ESI
0044e600  5b                       POP EBX
0044e601  c2 0c 00                 RET 0xc
