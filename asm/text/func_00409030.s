; FUN_00409030 @ 0x00409030, 44 bytes
00409030  33 c0                    XOR EAX,EAX
00409032  85 d2                    TEST EDX,EDX
00409034  7e 25                    JLE 0x0040905b
00409036  56                       PUSH ESI
00409037  57                       PUSH EDI
00409038  eb 06                    JMP 0x00409040
0040903a  8d 9b 00 00 00 00        ; alignment pad
00409040  0f b6 31                 MOVZX ESI,byte ptr [ECX]
00409043  0f b6 b6 c8 28 4b 00     MOVZX ESI,byte ptr [ESI + 0x4b28c8]
0040904a  8d 3c c5 00 00 00 00     LEA EDI,[EAX*0x8 + 0x0]
00409051  33 f7                    XOR ESI,EDI
00409053  33 c6                    XOR EAX,ESI
00409055  41                       INC ECX
00409056  4a                       DEC EDX
00409057  75 e7                    JNZ 0x00409040
00409059  5f                       POP EDI
0040905a  5e                       POP ESI
0040905b  c3                       RET
