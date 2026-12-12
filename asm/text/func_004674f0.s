; FUN_004674f0 @ 0x004674f0, 59 bytes
004674f0  56                       PUSH ESI
004674f1  8b f1                    MOV ESI,ECX
004674f3  57                       PUSH EDI
004674f4  8d 86 54 3f 00 00        LEA EAX,[ESI + 0x3f54]
004674fa  b9 d0 07 00 00           MOV ECX,0x7d0
004674ff  33 d2                    XOR EDX,EDX
00467501  89 90 c0 e0 ff ff        MOV dword ptr [EAX + 0xffffe0c0],EDX
00467507  89 10                    MOV dword ptr [EAX],EDX
00467509  89 90 80 c1 ff ff        MOV dword ptr [EAX + 0xffffc180],EDX
0046750f  83 c0 04                 ADD EAX,0x4
00467512  49                       DEC ECX
00467513  75 ec                    JNZ 0x00467501
00467515  33 c0                    XOR EAX,EAX
00467517  8b fe                    MOV EDI,ESI
00467519  b9 35 00 00 00           MOV ECX,0x35
0046751e  f3 ab                    STOSD.REP ES:EDI
00467520  5f                       POP EDI
00467521  89 96 94 5e 00 00        MOV dword ptr [ESI + 0x5e94],EDX
00467527  8b c6                    MOV EAX,ESI
00467529  5e                       POP ESI
0046752a  c3                       RET
