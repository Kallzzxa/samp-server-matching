; FUN_00482540 @ 0x00482540, 38 bytes
00482540  56                       PUSH ESI
00482541  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
00482545  8b 86 17 01 00 00        MOV EAX,dword ptr [ESI + 0x117]
0048254b  85 c0                    TEST EAX,EAX
0048254d  74 13                    JZ 0x00482562
0048254f  50                       PUSH EAX
00482550  e8 11 d1 01 00           CALL 0x0049f666
00482555  83 c4 04                 ADD ESP,0x4
00482558  c7 86 17 01 00 00 00 00 00 00 MOV dword ptr [ESI + 0x117],0x0
00482562  5e                       POP ESI
00482563  c2 04 00                 RET 0x4
