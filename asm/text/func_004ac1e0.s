; __free_osfhnd @ 0x004ac1e0, 127 bytes
004ac1e0  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
004ac1e4  3b 0d 38 c9 51 00        CMP ECX,dword ptr [0x0051c938]
004ac1ea  56                       PUSH ESI
004ac1eb  57                       PUSH EDI
004ac1ec  73 58                    JNC 0x004ac246
004ac1ee  8b c1                    MOV EAX,ECX
004ac1f0  c1 f8 05                 SAR EAX,0x5
004ac1f3  8d 3c 85 40 c9 51 00     LEA EDI,[EAX*0x4 + 0x51c940]
004ac1fa  8b c1                    MOV EAX,ECX
004ac1fc  83 e0 1f                 AND EAX,0x1f
004ac1ff  8d 34 c0                 LEA ESI,[EAX + EAX*0x8]
004ac202  8b 07                    MOV EAX,dword ptr [EDI]
004ac204  c1 e6 02                 SHL ESI,0x2
004ac207  03 c6                    ADD EAX,ESI
004ac209  f6 40 04 01              TEST byte ptr [EAX + 0x4],0x1
004ac20d  74 37                    JZ 0x004ac246
004ac20f  83 38 ff                 CMP dword ptr [EAX],-0x1
004ac212  74 32                    JZ 0x004ac246
004ac214  83 3d e4 c1 4e 00 01     CMP dword ptr [0x004ec1e4],0x1
004ac21b  75 1f                    JNZ 0x004ac23c
004ac21d  33 c0                    XOR EAX,EAX
004ac21f  2b c8                    SUB ECX,EAX
004ac221  74 10                    JZ 0x004ac233
004ac223  49                       DEC ECX
004ac224  74 08                    JZ 0x004ac22e
004ac226  49                       DEC ECX
004ac227  75 13                    JNZ 0x004ac23c
004ac229  50                       PUSH EAX
004ac22a  6a f4                    PUSH -0xc
004ac22c  eb 08                    JMP 0x004ac236
004ac22e  50                       PUSH EAX
004ac22f  6a f5                    PUSH -0xb
004ac231  eb 03                    JMP 0x004ac236
004ac233  50                       PUSH EAX
004ac234  6a f6                    PUSH -0xa
004ac236  ff 15 80 21 4b 00        CALL dword ptr [0x004b2180]
004ac23c  8b 07                    MOV EAX,dword ptr [EDI]
004ac23e  83 0c 06 ff              OR dword ptr [ESI + EAX*0x1],0xffffffff
004ac242  33 c0                    XOR EAX,EAX
004ac244  eb 16                    JMP 0x004ac25c
004ac246  e8 50 9d ff ff           CALL 0x004a5f9b
004ac24b  c7 00 09 00 00 00        MOV dword ptr [EAX],0x9
004ac251  e8 4e 9d ff ff           CALL 0x004a5fa4
004ac256  83 20 00                 AND dword ptr [EAX],0x0
004ac259  83 c8 ff                 OR EAX,0xffffffff
004ac25c  5f                       POP EDI
004ac25d  5e                       POP ESI
004ac25e  c3                       RET
