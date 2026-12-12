; FUN_00490260 @ 0x00490260, 54 bytes
00490260  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00490264  8b c8                    MOV ECX,EAX
00490266  56                       PUSH ESI
00490267  8d 71 01                 LEA ESI,[ECX + 0x1]
0049026a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00490270  8a 11                    MOV DL,byte ptr [ECX]
00490272  41                       INC ECX
00490273  84 d2                    TEST DL,DL
00490275  75 f9                    JNZ 0x00490270
00490277  2b ce                    SUB ECX,ESI
00490279  49                       DEC ECX
0049027a  5e                       POP ESI
0049027b  78 18                    JS 0x00490295
0049027d  8d 49 00                 LEA ECX,[ECX]
00490280  8a 14 01                 MOV DL,byte ptr [ECX + EAX*0x1]
00490283  80 fa 20                 CMP DL,0x20
00490286  74 05                    JZ 0x0049028d
00490288  80 fa 09                 CMP DL,0x9
0049028b  75 08                    JNZ 0x00490295
0049028d  49                       DEC ECX
0049028e  c6 44 01 01 00           MOV byte ptr [ECX + EAX*0x1 + 0x1],0x0
00490293  79 eb                    JNS 0x00490280
00490295  c3                       RET
