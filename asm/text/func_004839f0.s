; FUN_004839f0 @ 0x004839f0, 38 bytes
004839f0  56                       PUSH ESI
004839f1  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004839f5  57                       PUSH EDI
004839f6  8b c1                    MOV EAX,ECX
004839f8  8d b8 e9 2f 00 00        LEA EDI,[EAX + 0x2fe9]
004839fe  b9 0c 00 00 00           MOV ECX,0xc
00483a03  f3 a5                    MOVSD.REP ES:EDI,ESI
00483a05  66 a5                    MOVSW ES:EDI,ESI
00483a07  5f                       POP EDI
00483a08  c7 80 1b 30 00 00 01 00 00 00 MOV dword ptr [EAX + 0x301b],0x1
00483a12  5e                       POP ESI
00483a13  c2 04 00                 RET 0x4
