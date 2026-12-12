; FUN_004938c0 @ 0x004938c0, 157 bytes
004938c0  d9 05 88 c1 51 00        FLD float ptr [0x0051c188]
004938c6  81 ec 20 01 00 00        SUB ESP,0x120
004938cc  d8 a4 24 24 01 00 00     FSUB float ptr [ESP + 0x124]
004938d3  d9 15 88 c1 51 00        FST float ptr [0x0051c188]
004938d9  d8 1d 00 27 4b 00        FCOMP float ptr [0x004b2700]
004938df  df e0                    FNSTSW AX
004938e1  f6 c4 41                 TEST AH,0x41
004938e4  7a 6e                    JP 0x00493954
004938e6  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
004938ec  68 64 e8 4b 00           PUSH 0x4be864
004938f1  c7 05 88 c1 51 00 00 00 96 43 MOV dword ptr [0x0051c188],0x43960000
004938fb  e8 80 d3 ff ff           CALL 0x00490c80
00493900  50                       PUSH EAX
00493901  8d 44 24 04              LEA EAX,[ESP + 0x4]
00493905  68 a4 6d 4b 00           PUSH 0x4b6da4
0049390a  50                       PUSH EAX
0049390b  e8 00 be 00 00           CALL 0x0049f710
00493910  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00493916  83 c4 0c                 ADD ESP,0xc
00493919  68 6c e8 4b 00           PUSH 0x4be86c
0049391e  e8 7d d2 ff ff           CALL 0x00490ba0
00493923  8d 0c 24                 LEA ECX,[ESP]
00493926  51                       PUSH ECX
00493927  8d 54 24 24              LEA EDX,[ESP + 0x24]
0049392b  68 ac 23 4b 00           PUSH 0x4b23ac
00493930  52                       PUSH EDX
00493931  e8 da bd 00 00           CALL 0x0049f710
00493936  83 c4 0c                 ADD ESP,0xc
00493939  6a 00                    PUSH 0x0
0049393b  6a 00                    PUSH 0x0
0049393d  8d 44 24 28              LEA EAX,[ESP + 0x28]
00493941  50                       PUSH EAX
00493942  68 88 fa 4b 00           PUSH 0x4bfa88
00493947  68 20 e8 4b 00           PUSH 0x4be820
0049394c  6a 00                    PUSH 0x0
0049394e  ff 15 14 22 4b 00        CALL dword ptr [0x004b2214]
00493954  81 c4 20 01 00 00        ADD ESP,0x120
0049395a  c2 04 00                 RET 0x4
