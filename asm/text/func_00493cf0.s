; FUN_00493cf0 @ 0x00493cf0, 71 bytes
00493cf0  d9 44 24 04              FLD float ptr [ESP + 0x4]
00493cf4  d8 1d 9c fa 4b 00        FCOMP float ptr [0x004bfa9c]
00493cfa  df e0                    FNSTSW AX
00493cfc  f6 c4 05                 TEST AH,0x5
00493cff  7b 31                    JNP 0x00493d32
00493d01  d9 44 24 04              FLD float ptr [ESP + 0x4]
00493d05  56                       PUSH ESI
00493d06  d8 1d 98 fa 4b 00        FCOMP float ptr [0x004bfa98]
00493d0c  be 01 00 00 00           MOV ESI,0x1
00493d11  df e0                    FNSTSW AX
00493d13  f6 c4 05                 TEST AH,0x5
00493d16  7b 05                    JNP 0x00493d1d
00493d18  be 02 00 00 00           MOV ESI,0x2
00493d1d  e8 e7 e0 00 00           CALL 0x004a1e09
00493d22  99                       CDQ
00493d23  f7 fe                    IDIV ESI
00493d25  5e                       POP ESI
00493d26  85 d2                    TEST EDX,EDX
00493d28  74 08                    JZ 0x00493d32
00493d2a  b8 01 00 00 00           MOV EAX,0x1
00493d2f  c2 04 00                 RET 0x4
00493d32  33 c0                    XOR EAX,EAX
00493d34  c2 04 00                 RET 0x4
