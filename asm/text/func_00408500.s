; FUN_00408500 @ 0x00408500, 194 bytes
00408500  33 c9                    XOR ECX,ECX
00408502  80 fa 01                 CMP DL,0x1
00408505  0f 95 c1                 SETNZ CL
00408508  41                       INC ECX
00408509  80 fa 03                 CMP DL,0x3
0040850c  75 01                    JNZ 0x0040850f
0040850e  40                       INC EAX
0040850f  8a 10                    MOV DL,byte ptr [EAX]
00408511  80 fa 2d                 CMP DL,0x2d
00408514  74 05                    JZ 0x0040851b
00408516  80 fa 2b                 CMP DL,0x2b
00408519  75 02                    JNZ 0x0040851d
0040851b  03 c1                    ADD EAX,ECX
0040851d  0f b6 10                 MOVZX EDX,byte ptr [EAX]
00408520  53                       PUSH EBX
00408521  b3 04                    MOV BL,0x4
00408523  84 9a c8 29 4b 00        TEST byte ptr [EDX + 0x4b29c8],BL
00408529  74 72                    JZ 0x0040859d
0040852b  03 c1                    ADD EAX,ECX
0040852d  c7 06 00 00 00 00        MOV dword ptr [ESI],0x0
00408533  0f b6 10                 MOVZX EDX,byte ptr [EAX]
00408536  84 9a c8 29 4b 00        TEST byte ptr [EDX + 0x4b29c8],BL
0040853c  74 10                    JZ 0x0040854e
0040853e  8b ff                    MOV EDI,EDI
00408540  0f b6 14 08              MOVZX EDX,byte ptr [EAX + ECX*0x1]
00408544  03 c1                    ADD EAX,ECX
00408546  84 9a c8 29 4b 00        TEST byte ptr [EDX + 0x4b29c8],BL
0040854c  75 f2                    JNZ 0x00408540
0040854e  80 38 2e                 CMP byte ptr [EAX],0x2e
00408551  75 22                    JNZ 0x00408575
00408553  0f b6 14 08              MOVZX EDX,byte ptr [EAX + ECX*0x1]
00408557  03 c1                    ADD EAX,ECX
00408559  84 9a c8 29 4b 00        TEST byte ptr [EDX + 0x4b29c8],BL
0040855f  74 3c                    JZ 0x0040859d
00408561  0f b6 14 08              MOVZX EDX,byte ptr [EAX + ECX*0x1]
00408565  03 c1                    ADD EAX,ECX
00408567  84 9a c8 29 4b 00        TEST byte ptr [EDX + 0x4b29c8],BL
0040856d  75 f2                    JNZ 0x00408561
0040856f  c7 06 01 00 00 00        MOV dword ptr [ESI],0x1
00408575  8a 10                    MOV DL,byte ptr [EAX]
00408577  80 fa 65                 CMP DL,0x65
0040857a  74 05                    JZ 0x00408581
0040857c  80 fa 45                 CMP DL,0x45
0040857f  75 34                    JNZ 0x004085b5
00408581  8a 14 08                 MOV DL,byte ptr [EAX + ECX*0x1]
00408584  03 c1                    ADD EAX,ECX
00408586  80 fa 2b                 CMP DL,0x2b
00408589  74 05                    JZ 0x00408590
0040858b  80 fa 2d                 CMP DL,0x2d
0040858e  75 02                    JNZ 0x00408592
00408590  03 c1                    ADD EAX,ECX
00408592  0f b6 10                 MOVZX EDX,byte ptr [EAX]
00408595  84 9a c8 29 4b 00        TEST byte ptr [EDX + 0x4b29c8],BL
0040859b  75 04                    JNZ 0x004085a1
0040859d  33 c0                    XOR EAX,EAX
0040859f  5b                       POP EBX
004085a0  c3                       RET
004085a1  0f b6 14 08              MOVZX EDX,byte ptr [EAX + ECX*0x1]
004085a5  03 c1                    ADD EAX,ECX
004085a7  84 9a c8 29 4b 00        TEST byte ptr [EDX + 0x4b29c8],BL
004085ad  75 f2                    JNZ 0x004085a1
004085af  c7 06 01 00 00 00        MOV dword ptr [ESI],0x1
004085b5  8a 10                    MOV DL,byte ptr [EAX]
004085b7  33 c9                    XOR ECX,ECX
004085b9  84 d2                    TEST DL,DL
004085bb  0f 94 c1                 SETZ CL
004085be  5b                       POP EBX
004085bf  8b c1                    MOV EAX,ECX
004085c1  c3                       RET
