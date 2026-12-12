; FUN_0040c160 @ 0x0040c160, 88 bytes
0040c160  8a 43 1f                 MOV AL,byte ptr [EBX + 0x1f]
0040c163  84 c0                    TEST AL,AL
0040c165  74 06                    JZ 0x0040c16d
0040c167  b8 08 00 00 00           MOV EAX,0x8
0040c16c  c3                       RET
0040c16d  6a 01                    PUSH 0x1
0040c16f  33 d2                    XOR EDX,EDX
0040c171  8b c3                    MOV EAX,EBX
0040c173  e8 a8 fb ff ff           CALL 0x0040bd20
0040c178  8b d0                    MOV EDX,EAX
0040c17a  83 c4 04                 ADD ESP,0x4
0040c17d  85 d2                    TEST EDX,EDX
0040c17f  75 34                    JNZ 0x0040c1b5
0040c181  56                       PUSH ESI
0040c182  57                       PUSH EDI
0040c183  8b c3                    MOV EAX,EBX
0040c185  c6 43 1d 01              MOV byte ptr [EBX + 0x1d],0x1
0040c189  e8 02 f9 ff ff           CALL 0x0040ba90
0040c18e  8b f8                    MOV EDI,EAX
0040c190  8d 73 20                 LEA ESI,[EBX + 0x20]
0040c193  b9 0c 00 00 00           MOV ECX,0xc
0040c198  33 c0                    XOR EAX,EAX
0040c19a  f3 a7                    CMPSD.REPE ES:EDI,ESI
0040c19c  5f                       POP EDI
0040c19d  5e                       POP ESI
0040c19e  74 15                    JZ 0x0040c1b5
0040c1a0  6a 01                    PUSH 0x1
0040c1a2  8b c3                    MOV EAX,EBX
0040c1a4  e8 a7 fb ff ff           CALL 0x0040bd50
0040c1a9  83 c4 04                 ADD ESP,0x4
0040c1ac  c6 43 1d 00              MOV byte ptr [EBX + 0x1d],0x0
0040c1b0  ba 05 00 00 00           MOV EDX,0x5
0040c1b5  8b c2                    MOV EAX,EDX
0040c1b7  c3                       RET
