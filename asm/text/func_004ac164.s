; __set_osfhnd @ 0x004ac164, 124 bytes
004ac164  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
004ac168  3b 0d 38 c9 51 00        CMP ECX,dword ptr [0x0051c938]
004ac16e  56                       PUSH ESI
004ac16f  57                       PUSH EDI
004ac170  73 55                    JNC 0x004ac1c7
004ac172  8b c1                    MOV EAX,ECX
004ac174  c1 f8 05                 SAR EAX,0x5
004ac177  8d 3c 85 40 c9 51 00     LEA EDI,[EAX*0x4 + 0x51c940]
004ac17e  8b c1                    MOV EAX,ECX
004ac180  83 e0 1f                 AND EAX,0x1f
004ac183  8d 34 c0                 LEA ESI,[EAX + EAX*0x8]
004ac186  8b 07                    MOV EAX,dword ptr [EDI]
004ac188  c1 e6 02                 SHL ESI,0x2
004ac18b  83 3c 06 ff              CMP dword ptr [ESI + EAX*0x1],-0x1
004ac18f  75 36                    JNZ 0x004ac1c7
004ac191  83 3d e4 c1 4e 00 01     CMP dword ptr [0x004ec1e4],0x1
004ac198  53                       PUSH EBX
004ac199  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
004ac19d  75 1e                    JNZ 0x004ac1bd
004ac19f  83 e9 00                 SUB ECX,0x0
004ac1a2  74 10                    JZ 0x004ac1b4
004ac1a4  49                       DEC ECX
004ac1a5  74 08                    JZ 0x004ac1af
004ac1a7  49                       DEC ECX
004ac1a8  75 13                    JNZ 0x004ac1bd
004ac1aa  53                       PUSH EBX
004ac1ab  6a f4                    PUSH -0xc
004ac1ad  eb 08                    JMP 0x004ac1b7
004ac1af  53                       PUSH EBX
004ac1b0  6a f5                    PUSH -0xb
004ac1b2  eb 03                    JMP 0x004ac1b7
004ac1b4  53                       PUSH EBX
004ac1b5  6a f6                    PUSH -0xa
004ac1b7  ff 15 80 21 4b 00        CALL dword ptr [0x004b2180]
004ac1bd  8b 07                    MOV EAX,dword ptr [EDI]
004ac1bf  89 1c 06                 MOV dword ptr [ESI + EAX*0x1],EBX
004ac1c2  33 c0                    XOR EAX,EAX
004ac1c4  5b                       POP EBX
004ac1c5  eb 16                    JMP 0x004ac1dd
004ac1c7  e8 cf 9d ff ff           CALL 0x004a5f9b
004ac1cc  c7 00 09 00 00 00        MOV dword ptr [EAX],0x9
004ac1d2  e8 cd 9d ff ff           CALL 0x004a5fa4
004ac1d7  83 20 00                 AND dword ptr [EAX],0x0
004ac1da  83 c8 ff                 OR EAX,0xffffffff
004ac1dd  5f                       POP EDI
004ac1de  5e                       POP ESI
004ac1df  c3                       RET
