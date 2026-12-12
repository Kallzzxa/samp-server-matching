; FUN_00408340 @ 0x00408340, 49 bytes
00408340  83 ec 08                 SUB ESP,0x8
00408343  dd 44 24 0c              FLD double ptr [ESP + 0xc]
00408347  dd 5c 24 0c              FSTP double ptr [ESP + 0xc]
0040834b  dd 44 24 0c              FLD double ptr [ESP + 0xc]
0040834f  dd 1c 24                 FSTP double ptr [ESP]
00408352  dd 44 24 0c              FLD double ptr [ESP + 0xc]
00408356  dd 04 24                 FLD double ptr [ESP]
00408359  da e9                    FUCOMPP
0040835b  df e0                    FNSTSW AX
0040835d  f6 c4 44                 TEST AH,0x44
00408360  7b 09                    JNP 0x0040836b
00408362  b8 01 00 00 00           MOV EAX,0x1
00408367  83 c4 08                 ADD ESP,0x8
0040836a  c3                       RET
0040836b  33 c0                    XOR EAX,EAX
0040836d  83 c4 08                 ADD ESP,0x8
00408370  c3                       RET
