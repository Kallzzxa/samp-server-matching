; FUN_00483700 @ 0x00483700, 109 bytes
00483700  53                       PUSH EBX
00483701  56                       PUSH ESI
00483702  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
00483706  8b d9                    MOV EBX,ECX
00483708  57                       PUSH EDI
00483709  c7 83 89 2f 00 00 00 00 00 00 MOV dword ptr [EBX + 0x2f89],0x0
00483713  b9 07 00 00 00           MOV ECX,0x7
00483718  8b fb                    MOV EDI,EBX
0048371a  f3 a5                    MOVSD.REP ES:EDI,ESI
0048371c  66 a5                    MOVSW ES:EDI,ESI
0048371e  8d 43 01                 LEA EAX,[EBX + 0x1]
00483721  50                       PUSH EAX
00483722  a4                       MOVSB ES:EDI,ESI
00483723  e8 48 ba 00 00           CALL 0x0048f170
00483728  83 c4 04                 ADD ESP,0x4
0048372b  d8 15 00 27 4b 00        FCOM float ptr [0x004b2700]
00483731  df e0                    FNSTSW AX
00483733  f6 c4 41                 TEST AH,0x41
00483736  75 2d                    JNZ 0x00483765
00483738  d8 1d 20 ee 4b 00        FCOMP float ptr [0x004bee20]
0048373e  df e0                    FNSTSW AX
00483740  f6 c4 05                 TEST AH,0x5
00483743  7a 22                    JP 0x00483767
00483745  8d 4b 0d                 LEA ECX,[EBX + 0xd]
00483748  51                       PUSH ECX
00483749  e8 02 b6 00 00           CALL 0x0048ed50
0048374e  83 c4 04                 ADD ESP,0x4
00483751  84 c0                    TEST AL,AL
00483753  74 12                    JZ 0x00483767
00483755  5f                       POP EDI
00483756  5e                       POP ESI
00483757  c7 83 89 2f 00 00 01 00 00 00 MOV dword ptr [EBX + 0x2f89],0x1
00483761  5b                       POP EBX
00483762  c2 04 00                 RET 0x4
00483765  dd d8                    FSTP ST0
00483767  5f                       POP EDI
00483768  5e                       POP ESI
00483769  5b                       POP EBX
0048376a  c2 04 00                 RET 0x4
