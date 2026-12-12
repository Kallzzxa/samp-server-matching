; FUN_0040ccc0 @ 0x0040ccc0, 58 bytes
0040ccc0  56                       PUSH ESI
0040ccc1  57                       PUSH EDI
0040ccc2  8b f8                    MOV EDI,EAX
0040ccc4  e8 f7 f5 ff ff           CALL 0x0040c2c0
0040ccc9  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0040cccc  8a 48 14                 MOV CL,byte ptr [EAX + 0x14]
0040cccf  84 c9                    TEST CL,CL
0040ccd1  75 0e                    JNZ 0x0040cce1
0040ccd3  8b c7                    MOV EAX,EDI
0040ccd5  33 f6                    XOR ESI,ESI
0040ccd7  e8 64 f6 ff ff           CALL 0x0040c340
0040ccdc  5f                       POP EDI
0040ccdd  8b c6                    MOV EAX,ESI
0040ccdf  5e                       POP ESI
0040cce0  c3                       RET
0040cce1  8a 50 15                 MOV DL,byte ptr [EAX + 0x15]
0040cce4  33 c9                    XOR ECX,ECX
0040cce6  84 d2                    TEST DL,DL
0040cce8  0f 95 c1                 SETNZ CL
0040cceb  8b c7                    MOV EAX,EDI
0040cced  41                       INC ECX
0040ccee  8b f1                    MOV ESI,ECX
0040ccf0  e8 4b f6 ff ff           CALL 0x0040c340
0040ccf5  5f                       POP EDI
0040ccf6  8b c6                    MOV EAX,ESI
0040ccf8  5e                       POP ESI
0040ccf9  c3                       RET
