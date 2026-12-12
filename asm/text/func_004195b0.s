; FUN_004195b0 @ 0x004195b0, 37 bytes
004195b0  56                       PUSH ESI
004195b1  57                       PUSH EDI
004195b2  8b f8                    MOV EDI,EAX
004195b4  e8 07 2d ff ff           CALL 0x0040c2c0
004195b9  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
004195bc  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
004195c0  8b 09                    MOV ECX,dword ptr [ECX]
004195c2  e8 d9 fb ff ff           CALL 0x004191a0
004195c7  8b f0                    MOV ESI,EAX
004195c9  8b c7                    MOV EAX,EDI
004195cb  e8 70 2d ff ff           CALL 0x0040c340
004195d0  5f                       POP EDI
004195d1  8b c6                    MOV EAX,ESI
004195d3  5e                       POP ESI
004195d4  c3                       RET
