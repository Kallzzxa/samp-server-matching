; FUN_0046fcb0 @ 0x0046fcb0, 67 bytes
0046fcb0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046fcb4  8b 08                    MOV ECX,dword ptr [EAX]
0046fcb6  8b 41 10                 MOV EAX,dword ptr [ECX + 0x10]
0046fcb9  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
0046fcbd  03 c1                    ADD EAX,ECX
0046fcbf  03 c2                    ADD EAX,EDX
0046fcc1  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0046fcc5  85 d2                    TEST EDX,EDX
0046fcc7  57                       PUSH EDI
0046fcc8  8b f8                    MOV EDI,EAX
0046fcca  74 1a                    JZ 0x0046fce6
0046fccc  56                       PUSH ESI
0046fccd  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0046fcd1  8a 0e                    MOV CL,byte ptr [ESI]
0046fcd3  4a                       DEC EDX
0046fcd4  84 c9                    TEST CL,CL
0046fcd6  74 0d                    JZ 0x0046fce5
0046fcd8  0f be c9                 MOVSX ECX,CL
0046fcdb  89 08                    MOV dword ptr [EAX],ECX
0046fcdd  83 c0 04                 ADD EAX,0x4
0046fce0  46                       INC ESI
0046fce1  85 d2                    TEST EDX,EDX
0046fce3  75 ec                    JNZ 0x0046fcd1
0046fce5  5e                       POP ESI
0046fce6  c7 00 00 00 00 00        MOV dword ptr [EAX],0x0
0046fcec  2b c7                    SUB EAX,EDI
0046fcee  c1 f8 02                 SAR EAX,0x2
0046fcf1  5f                       POP EDI
0046fcf2  c3                       RET
