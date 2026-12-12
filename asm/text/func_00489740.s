; FUN_00489740 @ 0x00489740, 46 bytes
00489740  8b 81 82 00 00 00        MOV EAX,dword ptr [ECX + 0x82]
00489746  3d 1a 02 00 00           CMP EAX,0x21a
0048974b  75 03                    JNZ 0x00489750
0048974d  b0 01                    MOV AL,0x1
0048974f  c3                       RET
00489750  3d 3a 02 00 00           CMP EAX,0x23a
00489755  74 f6                    JZ 0x0048974d
00489757  3d 19 02 00 00           CMP EAX,0x219
0048975c  74 ef                    JZ 0x0048974d
0048975e  3d 39 02 00 00           CMP EAX,0x239
00489763  74 e8                    JZ 0x0048974d
00489765  3d c1 01 00 00           CMP EAX,0x1c1
0048976a  0f 94 c0                 SETZ AL
0048976d  c3                       RET
