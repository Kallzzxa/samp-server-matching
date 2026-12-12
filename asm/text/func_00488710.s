; FUN_00488710 @ 0x00488710, 75 bytes
00488710  53                       PUSH EBX
00488711  56                       PUSH ESI
00488712  8d b1 00 08 00 00        LEA ESI,[ECX + 0x800]
00488718  bb 00 01 00 00           MOV EBX,0x100
0048871d  8d 49 00                 LEA ECX,[ECX]
00488720  8b 86 00 fc ff ff        MOV EAX,dword ptr [ESI + 0xfffffc00]
00488726  85 c0                    TEST EAX,EAX
00488728  74 13                    JZ 0x0048873d
0048872a  50                       PUSH EAX
0048872b  e8 36 6f 01 00           CALL 0x0049f666
00488730  83 c4 04                 ADD ESP,0x4
00488733  c7 86 00 fc ff ff 00 00 00 00 MOV dword ptr [ESI + 0xfffffc00],0x0
0048873d  8b 06                    MOV EAX,dword ptr [ESI]
0048873f  85 c0                    TEST EAX,EAX
00488741  74 0f                    JZ 0x00488752
00488743  50                       PUSH EAX
00488744  e8 1d 6f 01 00           CALL 0x0049f666
00488749  83 c4 04                 ADD ESP,0x4
0048874c  c7 06 00 00 00 00        MOV dword ptr [ESI],0x0
00488752  83 c6 04                 ADD ESI,0x4
00488755  4b                       DEC EBX
00488756  75 c8                    JNZ 0x00488720
00488758  5e                       POP ESI
00488759  5b                       POP EBX
0048875a  c3                       RET
