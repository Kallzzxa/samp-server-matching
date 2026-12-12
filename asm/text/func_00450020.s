; FUN_00450020 @ 0x00450020, 45 bytes
00450020  56                       PUSH ESI
00450021  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
00450025  85 f6                    TEST ESI,ESI
00450027  74 20                    JZ 0x00450049
00450029  8a 46 14                 MOV AL,byte ptr [ESI + 0x14]
0045002c  84 c0                    TEST AL,AL
0045002e  74 10                    JZ 0x00450040
00450030  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
00450033  85 c0                    TEST EAX,EAX
00450035  74 09                    JZ 0x00450040
00450037  50                       PUSH EAX
00450038  e8 2b 13 05 00           CALL 0x004a1368
0045003d  83 c4 04                 ADD ESP,0x4
00450040  56                       PUSH ESI
00450041  e8 20 f6 04 00           CALL 0x0049f666
00450046  83 c4 04                 ADD ESP,0x4
00450049  5e                       POP ESI
0045004a  c2 04 00                 RET 0x4
