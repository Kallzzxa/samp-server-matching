; FUN_0048edc0 @ 0x0048edc0, 104 bytes
0048edc0  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
0048edc4  d9 01                    FLD float ptr [ECX]
0048edc6  d8 1d 54 a7 4b 00        FCOMP float ptr [0x004ba754]
0048edcc  df e0                    FNSTSW AX
0048edce  f6 c4 05                 TEST AH,0x5
0048edd1  7a 52                    JP 0x0048ee25
0048edd3  d9 01                    FLD float ptr [ECX]
0048edd5  d8 1d 00 f2 4b 00        FCOMP float ptr [0x004bf200]
0048eddb  df e0                    FNSTSW AX
0048eddd  f6 c4 41                 TEST AH,0x41
0048ede0  75 43                    JNZ 0x0048ee25
0048ede2  d9 41 04                 FLD float ptr [ECX + 0x4]
0048ede5  d8 1d 54 a7 4b 00        FCOMP float ptr [0x004ba754]
0048edeb  df e0                    FNSTSW AX
0048eded  f6 c4 05                 TEST AH,0x5
0048edf0  7a 33                    JP 0x0048ee25
0048edf2  d9 41 04                 FLD float ptr [ECX + 0x4]
0048edf5  d8 1d 00 f2 4b 00        FCOMP float ptr [0x004bf200]
0048edfb  df e0                    FNSTSW AX
0048edfd  f6 c4 41                 TEST AH,0x41
0048ee00  75 23                    JNZ 0x0048ee25
0048ee02  d9 41 08                 FLD float ptr [ECX + 0x8]
0048ee05  d8 1d 54 a7 4b 00        FCOMP float ptr [0x004ba754]
0048ee0b  df e0                    FNSTSW AX
0048ee0d  f6 c4 05                 TEST AH,0x5
0048ee10  7a 13                    JP 0x0048ee25
0048ee12  d9 41 08                 FLD float ptr [ECX + 0x8]
0048ee15  d8 1d 00 f2 4b 00        FCOMP float ptr [0x004bf200]
0048ee1b  df e0                    FNSTSW AX
0048ee1d  f6 c4 41                 TEST AH,0x41
0048ee20  75 03                    JNZ 0x0048ee25
0048ee22  b0 01                    MOV AL,0x1
0048ee24  c3                       RET
0048ee25  32 c0                    XOR AL,AL
0048ee27  c3                       RET
