; FUN_0040c690 @ 0x0040c690, 58 bytes
0040c690  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0040c693  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
0040c696  33 c9                    XOR ECX,ECX
0040c698  3b c1                    CMP EAX,ECX
0040c69a  74 2d                    JZ 0x0040c6c9
0040c69c  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
0040c6a0  53                       PUSH EBX
0040c6a1  56                       PUSH ESI
0040c6a2  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
0040c6a6  38 48 54                 CMP byte ptr [EAX + 0x54],CL
0040c6a9  74 15                    JZ 0x0040c6c0
0040c6ab  3b f9                    CMP EDI,ECX
0040c6ad  75 0e                    JNZ 0x0040c6bd
0040c6af  8b 58 28                 MOV EBX,dword ptr [EAX + 0x28]
0040c6b2  3b de                    CMP EBX,ESI
0040c6b4  75 0a                    JNZ 0x0040c6c0
0040c6b6  8b 58 2c                 MOV EBX,dword ptr [EAX + 0x2c]
0040c6b9  3b da                    CMP EBX,EDX
0040c6bb  75 03                    JNZ 0x0040c6c0
0040c6bd  88 48 43                 MOV byte ptr [EAX + 0x43],CL
0040c6c0  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0040c6c3  3b c1                    CMP EAX,ECX
0040c6c5  75 df                    JNZ 0x0040c6a6
0040c6c7  5e                       POP ESI
0040c6c8  5b                       POP EBX
0040c6c9  c3                       RET
