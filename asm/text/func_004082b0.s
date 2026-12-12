; FUN_004082b0 @ 0x004082b0, 69 bytes
004082b0  33 c0                    XOR EAX,EAX
004082b2  85 d2                    TEST EDX,EDX
004082b4  56                       PUSH ESI
004082b5  7c 05                    JL 0x004082bc
004082b7  8d 34 11                 LEA ESI,[ECX + EDX*0x1]
004082ba  eb 03                    JMP 0x004082bf
004082bc  83 ce ff                 OR ESI,0xffffffff
004082bf  80 39 00                 CMP byte ptr [ECX],0x0
004082c2  74 2f                    JZ 0x004082f3
004082c4  3b ce                    CMP ECX,ESI
004082c6  73 2b                    JNC 0x004082f3
004082c8  8a 11                    MOV DL,byte ptr [ECX]
004082ca  41                       INC ECX
004082cb  80 fa c0                 CMP DL,0xc0
004082ce  72 1c                    JC 0x004082ec
004082d0  8a 11                    MOV DL,byte ptr [ECX]
004082d2  80 e2 c0                 AND DL,0xc0
004082d5  80 fa 80                 CMP DL,0x80
004082d8  75 12                    JNZ 0x004082ec
004082da  8d 9b 00 00 00 00        LEA EBX,[EBX]
004082e0  8a 51 01                 MOV DL,byte ptr [ECX + 0x1]
004082e3  41                       INC ECX
004082e4  80 e2 c0                 AND DL,0xc0
004082e7  80 fa 80                 CMP DL,0x80
004082ea  74 f4                    JZ 0x004082e0
004082ec  8a 11                    MOV DL,byte ptr [ECX]
004082ee  40                       INC EAX
004082ef  84 d2                    TEST DL,DL
004082f1  75 d1                    JNZ 0x004082c4
004082f3  5e                       POP ESI
004082f4  c3                       RET
