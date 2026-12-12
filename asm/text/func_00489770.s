; FUN_00489770 @ 0x00489770, 25 bytes
00489770  8b 81 82 00 00 00        MOV EAX,dword ptr [ECX + 0x82]
00489776  3d 1a 02 00 00           CMP EAX,0x21a
0048977b  75 03                    JNZ 0x00489780
0048977d  b0 01                    MOV AL,0x1
0048977f  c3                       RET
00489780  3d 19 02 00 00           CMP EAX,0x219
00489785  0f 94 c0                 SETZ AL
00489788  c3                       RET
