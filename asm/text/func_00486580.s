; FUN_00486580 @ 0x00486580, 149 bytes
00486580  83 ec 08                 SUB ESP,0x8
00486583  d9 44 24 0c              FLD float ptr [ESP + 0xc]
00486587  56                       PUSH ESI
00486588  d8 4c 24 10              FMUL float ptr [ESP + 0x10]
0048658c  6a 01                    PUSH 0x1
0048658e  d9 44 24 18              FLD float ptr [ESP + 0x18]
00486592  6a 20                    PUSH 0x20
00486594  d8 4c 24 1c              FMUL float ptr [ESP + 0x1c]
00486598  8d 44 24 10              LEA EAX,[ESP + 0x10]
0048659c  50                       PUSH EAX
0048659d  8b f1                    MOV ESI,ECX
0048659f  de c1                    FADDP
004865a1  d9 44 24 24              FLD float ptr [ESP + 0x24]
004865a5  d8 4c 24 24              FMUL float ptr [ESP + 0x24]
004865a9  de c1                    FADDP
004865ab  d9 fa                    FSQRT
004865ad  d9 54 24 10              FST float ptr [ESP + 0x10]
004865b1  d9 5c 24 14              FSTP float ptr [ESP + 0x14]
004865b5  e8 86 79 fc ff           CALL 0x0044df40
004865ba  d9 44 24 04              FLD float ptr [ESP + 0x4]
004865be  d8 1d 7c ef 4b 00        FCOMP float ptr [0x004bef7c]
004865c4  df e0                    FNSTSW AX
004865c6  f6 c4 41                 TEST AH,0x41
004865c9  75 43                    JNZ 0x0048660e
004865cb  d9 05 84 e4 4b 00        FLD float ptr [0x004be484]
004865d1  51                       PUSH ECX
004865d2  d8 74 24 08              FDIV float ptr [ESP + 0x8]
004865d6  8b ce                    MOV ECX,ESI
004865d8  d9 54 24 08              FST float ptr [ESP + 0x8]
004865dc  d8 4c 24 14              FMUL float ptr [ESP + 0x14]
004865e0  d9 1c 24                 FSTP float ptr [ESP]
004865e3  e8 b8 df ff ff           CALL 0x004845a0
004865e8  d9 44 24 04              FLD float ptr [ESP + 0x4]
004865ec  51                       PUSH ECX
004865ed  d8 4c 24 18              FMUL float ptr [ESP + 0x18]
004865f1  8b ce                    MOV ECX,ESI
004865f3  d9 1c 24                 FSTP float ptr [ESP]
004865f6  e8 a5 df ff ff           CALL 0x004845a0
004865fb  d9 44 24 04              FLD float ptr [ESP + 0x4]
004865ff  51                       PUSH ECX
00486600  d8 4c 24 1c              FMUL float ptr [ESP + 0x1c]
00486604  8b ce                    MOV ECX,ESI
00486606  d9 1c 24                 FSTP float ptr [ESP]
00486609  e8 92 df ff ff           CALL 0x004845a0
0048660e  5e                       POP ESI
0048660f  83 c4 08                 ADD ESP,0x8
00486612  c2 0c 00                 RET 0xc
