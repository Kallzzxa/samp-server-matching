; FUN_004844b0 @ 0x004844b0, 240 bytes
004844b0  d9 44 24 04              FLD float ptr [ESP + 0x4]
004844b4  56                       PUSH ESI
004844b5  dc 1d f0 26 4b 00        FCOMP double ptr [0x004b26f0]
004844bb  8b f1                    MOV ESI,ECX
004844bd  df e0                    FNSTSW AX
004844bf  f6 c4 05                 TEST AH,0x5
004844c2  7a 07                    JP 0x004844cb
004844c4  e8 c7 99 fc ff           CALL 0x0044de90
004844c9  eb 05                    JMP 0x004844d0
004844cb  e8 a0 99 fc ff           CALL 0x0044de70
004844d0  d9 44 24 0c              FLD float ptr [ESP + 0xc]
004844d4  8b ce                    MOV ECX,ESI
004844d6  dc 1d f0 26 4b 00        FCOMP double ptr [0x004b26f0]
004844dc  df e0                    FNSTSW AX
004844de  f6 c4 05                 TEST AH,0x5
004844e1  7a 07                    JP 0x004844ea
004844e3  e8 a8 99 fc ff           CALL 0x0044de90
004844e8  eb 05                    JMP 0x004844ef
004844ea  e8 81 99 fc ff           CALL 0x0044de70
004844ef  d9 44 24 10              FLD float ptr [ESP + 0x10]
004844f3  8b ce                    MOV ECX,ESI
004844f5  dc 1d f0 26 4b 00        FCOMP double ptr [0x004b26f0]
004844fb  df e0                    FNSTSW AX
004844fd  f6 c4 05                 TEST AH,0x5
00484500  7a 07                    JP 0x00484509
00484502  e8 89 99 fc ff           CALL 0x0044de90
00484507  eb 05                    JMP 0x0048450e
00484509  e8 62 99 fc ff           CALL 0x0044de70
0048450e  d9 44 24 14              FLD float ptr [ESP + 0x14]
00484512  8b ce                    MOV ECX,ESI
00484514  dc 1d f0 26 4b 00        FCOMP double ptr [0x004b26f0]
0048451a  df e0                    FNSTSW AX
0048451c  f6 c4 05                 TEST AH,0x5
0048451f  7a 07                    JP 0x00484528
00484521  e8 6a 99 fc ff           CALL 0x0044de90
00484526  eb 05                    JMP 0x0048452d
00484528  e8 43 99 fc ff           CALL 0x0044de70
0048452d  d9 44 24 0c              FLD float ptr [ESP + 0xc]
00484531  d9 e1                    FABS
00484533  dc 0d 10 ef 4b 00        FMUL double ptr [0x004bef10]
00484539  e8 02 c0 01 00           CALL 0x004a0540
0048453e  6a 01                    PUSH 0x1
00484540  6a 10                    PUSH 0x10
00484542  8b ce                    MOV ECX,ESI
00484544  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00484548  8d 44 24 14              LEA EAX,[ESP + 0x14]
0048454c  50                       PUSH EAX
0048454d  e8 ee 99 fc ff           CALL 0x0044df40
00484552  d9 44 24 10              FLD float ptr [ESP + 0x10]
00484556  d9 e1                    FABS
00484558  dc 0d 10 ef 4b 00        FMUL double ptr [0x004bef10]
0048455e  e8 dd bf 01 00           CALL 0x004a0540
00484563  6a 01                    PUSH 0x1
00484565  6a 10                    PUSH 0x10
00484567  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0048456b  51                       PUSH ECX
0048456c  8b ce                    MOV ECX,ESI
0048456e  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00484572  e8 c9 99 fc ff           CALL 0x0044df40
00484577  d9 44 24 14              FLD float ptr [ESP + 0x14]
0048457b  d9 e1                    FABS
0048457d  dc 0d 10 ef 4b 00        FMUL double ptr [0x004bef10]
00484583  e8 b8 bf 01 00           CALL 0x004a0540
00484588  6a 01                    PUSH 0x1
0048458a  6a 10                    PUSH 0x10
0048458c  8d 54 24 14              LEA EDX,[ESP + 0x14]
00484590  52                       PUSH EDX
00484591  8b ce                    MOV ECX,ESI
00484593  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00484597  e8 a4 99 fc ff           CALL 0x0044df40
0048459c  5e                       POP ESI
0048459d  c2 10 00                 RET 0x10
