; FUN_0048ed50 @ 0x0048ed50, 104 bytes
0048ed50  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
0048ed54  d9 01                    FLD float ptr [ECX]
0048ed56  d8 1d cc ee 4b 00        FCOMP float ptr [0x004beecc]
0048ed5c  df e0                    FNSTSW AX
0048ed5e  f6 c4 05                 TEST AH,0x5
0048ed61  7a 52                    JP 0x0048edb5
0048ed63  d9 01                    FLD float ptr [ECX]
0048ed65  d8 1d c8 ee 4b 00        FCOMP float ptr [0x004beec8]
0048ed6b  df e0                    FNSTSW AX
0048ed6d  f6 c4 41                 TEST AH,0x41
0048ed70  75 43                    JNZ 0x0048edb5
0048ed72  d9 41 04                 FLD float ptr [ECX + 0x4]
0048ed75  d8 1d cc ee 4b 00        FCOMP float ptr [0x004beecc]
0048ed7b  df e0                    FNSTSW AX
0048ed7d  f6 c4 05                 TEST AH,0x5
0048ed80  7a 33                    JP 0x0048edb5
0048ed82  d9 41 04                 FLD float ptr [ECX + 0x4]
0048ed85  d8 1d c8 ee 4b 00        FCOMP float ptr [0x004beec8]
0048ed8b  df e0                    FNSTSW AX
0048ed8d  f6 c4 41                 TEST AH,0x41
0048ed90  75 23                    JNZ 0x0048edb5
0048ed92  d9 41 08                 FLD float ptr [ECX + 0x8]
0048ed95  d8 1d fc f1 4b 00        FCOMP float ptr [0x004bf1fc]
0048ed9b  df e0                    FNSTSW AX
0048ed9d  f6 c4 05                 TEST AH,0x5
0048eda0  7a 13                    JP 0x0048edb5
0048eda2  d9 41 08                 FLD float ptr [ECX + 0x8]
0048eda5  d8 1d 84 ee 4b 00        FCOMP float ptr [0x004bee84]
0048edab  df e0                    FNSTSW AX
0048edad  f6 c4 41                 TEST AH,0x41
0048edb0  75 03                    JNZ 0x0048edb5
0048edb2  b0 01                    MOV AL,0x1
0048edb4  c3                       RET
0048edb5  32 c0                    XOR AL,AL
0048edb7  c3                       RET
