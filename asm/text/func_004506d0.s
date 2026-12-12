; FUN_004506d0 @ 0x004506d0, 48 bytes
004506d0  dd 81 30 0c 00 00        FLD double ptr [ECX + 0xc30]
004506d6  dc 1d f0 26 4b 00        FCOMP double ptr [0x004b26f0]
004506dc  df e0                    FNSTSW AX
004506de  f6 c4 41                 TEST AH,0x41
004506e1  74 17                    JZ 0x004506fa
004506e3  66 83 b9 38 0c 00 00 00  CMP word ptr [ECX + 0xc38],0x0
004506eb  77 0d                    JA 0x004506fa
004506ed  66 83 b9 3a 0c 00 00 00  CMP word ptr [ECX + 0xc3a],0x0
004506f5  77 03                    JA 0x004506fa
004506f7  33 c0                    XOR EAX,EAX
004506f9  c3                       RET
004506fa  b8 01 00 00 00           MOV EAX,0x1
004506ff  c3                       RET
