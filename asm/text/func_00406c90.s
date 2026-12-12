; FUN_00406c90 @ 0x00406c90, 127 bytes
00406c90  55                       PUSH EBP
00406c91  56                       PUSH ESI
00406c92  8b f0                    MOV ESI,EAX
00406c94  33 c0                    XOR EAX,EAX
00406c96  8a 01                    MOV AL,byte ptr [ECX]
00406c98  57                       PUSH EDI
00406c99  83 e8 20                 SUB EAX,0x20
00406c9c  83 e0 3f                 AND EAX,0x3f
00406c9f  8b f8                    MOV EDI,EAX
00406ca1  41                       INC ECX
00406ca2  85 ff                    TEST EDI,EDI
00406ca4  8b ef                    MOV EBP,EDI
00406ca6  7e 61                    JLE 0x00406d09
00406ca8  8b d7                    MOV EDX,EDI
00406caa  4f                       DEC EDI
00406cab  85 d2                    TEST EDX,EDX
00406cad  7e 1a                    JLE 0x00406cc9
00406caf  8a 11                    MOV DL,byte ptr [ECX]
00406cb1  33 c0                    XOR EAX,EAX
00406cb3  8a 41 01                 MOV AL,byte ptr [ECX + 0x1]
00406cb6  80 ea 20                 SUB DL,0x20
00406cb9  c0 e2 02                 SHL DL,0x2
00406cbc  83 e8 20                 SUB EAX,0x20
00406cbf  c1 f8 04                 SAR EAX,0x4
00406cc2  24 03                    AND AL,0x3
00406cc4  0a c2                    OR AL,DL
00406cc6  88 06                    MOV byte ptr [ESI],AL
00406cc8  46                       INC ESI
00406cc9  8b c7                    MOV EAX,EDI
00406ccb  4f                       DEC EDI
00406ccc  85 c0                    TEST EAX,EAX
00406cce  7e 19                    JLE 0x00406ce9
00406cd0  8a 41 01                 MOV AL,byte ptr [ECX + 0x1]
00406cd3  33 d2                    XOR EDX,EDX
00406cd5  8a 51 02                 MOV DL,byte ptr [ECX + 0x2]
00406cd8  c0 e0 04                 SHL AL,0x4
00406cdb  83 ea 20                 SUB EDX,0x20
00406cde  c1 fa 02                 SAR EDX,0x2
00406ce1  80 e2 0f                 AND DL,0xf
00406ce4  0a d0                    OR DL,AL
00406ce6  88 16                    MOV byte ptr [ESI],DL
00406ce8  46                       INC ESI
00406ce9  8b d7                    MOV EDX,EDI
00406ceb  4f                       DEC EDI
00406cec  85 d2                    TEST EDX,EDX
00406cee  7e 12                    JLE 0x00406d02
00406cf0  8a 41 03                 MOV AL,byte ptr [ECX + 0x3]
00406cf3  8a 51 02                 MOV DL,byte ptr [ECX + 0x2]
00406cf6  2c 20                    SUB AL,0x20
00406cf8  24 3f                    AND AL,0x3f
00406cfa  c0 e2 06                 SHL DL,0x6
00406cfd  0a c2                    OR AL,DL
00406cff  88 06                    MOV byte ptr [ESI],AL
00406d01  46                       INC ESI
00406d02  83 c1 04                 ADD ECX,0x4
00406d05  85 ff                    TEST EDI,EDI
00406d07  7f 9f                    JG 0x00406ca8
00406d09  5f                       POP EDI
00406d0a  5e                       POP ESI
00406d0b  8b c5                    MOV EAX,EBP
00406d0d  5d                       POP EBP
00406d0e  c3                       RET
