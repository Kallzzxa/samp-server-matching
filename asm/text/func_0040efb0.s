; FUN_0040efb0 @ 0x0040efb0, 184 bytes
0040efb0  56                       PUSH ESI
0040efb1  8b f0                    MOV ESI,EAX
0040efb3  33 c9                    XOR ECX,ECX
0040efb5  85 f6                    TEST ESI,ESI
0040efb7  b0 63                    MOV AL,0x63
0040efb9  0f 84 a7 00 00 00        JZ 0x0040f066
0040efbf  8a 16                    MOV DL,byte ptr [ESI]
0040efc1  84 d2                    TEST DL,DL
0040efc3  0f 84 9d 00 00 00        JZ 0x0040f066
0040efc9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0040efd0  0f b6 d2                 MOVZX EDX,DL
0040efd3  0f b6 92 c8 28 4b 00     MOVZX EDX,byte ptr [EDX + 0x4b28c8]
0040efda  c1 e1 08                 SHL ECX,0x8
0040efdd  03 ca                    ADD ECX,EDX
0040efdf  46                       INC ESI
0040efe0  81 f9 72 61 68 63        CMP ECX,0x63686172
0040efe6  75 04                    JNZ 0x0040efec
0040efe8  b0 61                    MOV AL,0x61
0040efea  eb 6c                    JMP 0x0040f058
0040efec  81 f9 62 6f 6c 63        CMP ECX,0x636c6f62
0040eff2  75 04                    JNZ 0x0040eff8
0040eff4  b0 61                    MOV AL,0x61
0040eff6  eb 60                    JMP 0x0040f058
0040eff8  81 f9 74 78 65 74        CMP ECX,0x74657874
0040effe  75 04                    JNZ 0x0040f004
0040f000  b0 61                    MOV AL,0x61
0040f002  eb 54                    JMP 0x0040f058
0040f004  81 f9 62 6f 6c 62        CMP ECX,0x626c6f62
0040f00a  75 0c                    JNZ 0x0040f018
0040f00c  3c 63                    CMP AL,0x63
0040f00e  74 04                    JZ 0x0040f014
0040f010  3c 65                    CMP AL,0x65
0040f012  75 34                    JNZ 0x0040f048
0040f014  b0 62                    MOV AL,0x62
0040f016  eb 40                    JMP 0x0040f058
0040f018  81 f9 6c 61 65 72        CMP ECX,0x7265616c
0040f01e  75 08                    JNZ 0x0040f028
0040f020  3c 63                    CMP AL,0x63
0040f022  75 24                    JNZ 0x0040f048
0040f024  b0 65                    MOV AL,0x65
0040f026  eb 30                    JMP 0x0040f058
0040f028  81 f9 61 6f 6c 66        CMP ECX,0x666c6f61
0040f02e  75 08                    JNZ 0x0040f038
0040f030  3c 63                    CMP AL,0x63
0040f032  75 14                    JNZ 0x0040f048
0040f034  b0 65                    MOV AL,0x65
0040f036  eb 20                    JMP 0x0040f058
0040f038  81 f9 62 75 6f 64        CMP ECX,0x646f7562
0040f03e  75 08                    JNZ 0x0040f048
0040f040  3c 63                    CMP AL,0x63
0040f042  75 04                    JNZ 0x0040f048
0040f044  b0 65                    MOV AL,0x65
0040f046  eb 10                    JMP 0x0040f058
0040f048  8b d1                    MOV EDX,ECX
0040f04a  81 e2 ff ff ff 00        AND EDX,0xffffff
0040f050  81 fa 74 6e 69 00        CMP EDX,0x696e74
0040f056  74 0c                    JZ 0x0040f064
0040f058  8a 16                    MOV DL,byte ptr [ESI]
0040f05a  84 d2                    TEST DL,DL
0040f05c  0f 85 6e ff ff ff        JNZ 0x0040efd0
0040f062  5e                       POP ESI
0040f063  c3                       RET
0040f064  b0 64                    MOV AL,0x64
0040f066  5e                       POP ESI
0040f067  c3                       RET
