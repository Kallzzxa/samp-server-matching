; FUN_00450060 @ 0x00450060, 41 bytes
00450060  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00450064  85 c0                    TEST EAX,EAX
00450066  74 1e                    JZ 0x00450086
00450068  0f be 00                 MOVSX EAX,byte ptr [EAX]
0045006b  84 c0                    TEST AL,AL
0045006d  74 17                    JZ 0x00450086
0045006f  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
00450073  85 d2                    TEST EDX,EDX
00450075  74 0f                    JZ 0x00450086
00450077  6a 00                    PUSH 0x0
00450079  52                       PUSH EDX
0045007a  50                       PUSH EAX
0045007b  81 c1 0c 08 00 00        ADD ECX,0x80c
00450081  e8 4a 0a 01 00           CALL 0x00460ad0
00450086  c2 08 00                 RET 0x8
