; FUN_00410820 @ 0x00410820, 64 bytes
00410820  dd 05 08 6a 4b 00        FLD double ptr [0x004b6a08]
00410826  dd 05 08 27 4b 00        FLD double ptr [0x004b2708]
0041082c  dd 44 24 04              FLD double ptr [ESP + 0x4]
00410830  dc 1d 08 27 4b 00        FCOMP double ptr [0x004b2708]
00410836  df e0                    FNSTSW AX
00410838  f6 c4 41                 TEST AH,0x41
0041083b  75 20                    JNZ 0x0041085d
0041083d  8d 49 00                 LEA ECX,[ECX]
00410840  d9 c9                    FXCH
00410842  dc 05 08 6a 4b 00        FADD double ptr [0x004b6a08]
00410848  d9 c9                    FXCH
0041084a  dc 0d 08 27 4b 00        FMUL double ptr [0x004b2708]
00410850  dd 44 24 04              FLD double ptr [ESP + 0x4]
00410854  d8 d9                    FCOMP
00410856  df e0                    FNSTSW AX
00410858  f6 c4 41                 TEST AH,0x41
0041085b  74 e3                    JZ 0x00410840
0041085d  dd d8                    FSTP ST0
0041085f  c3                       RET
