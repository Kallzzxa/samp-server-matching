; FID_conflict:__time32 @ 0x0049f6d7, 57 bytes
0049f6d7  55                       PUSH EBP
0049f6d8  8b ec                    MOV EBP,ESP
0049f6da  51                       PUSH ECX
0049f6db  51                       PUSH ECX
0049f6dc  8d 45 f8                 LEA EAX,[EBP + -0x8]
0049f6df  50                       PUSH EAX
0049f6e0  ff 15 c4 20 4b 00        CALL dword ptr [0x004b20c4]
0049f6e6  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
0049f6e9  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
0049f6ec  6a 00                    PUSH 0x0
0049f6ee  05 00 80 c1 2a           ADD EAX,0x2ac18000
0049f6f3  68 80 96 98 00           PUSH 0x989680
0049f6f8  81 d1 21 4e 62 fe        ADC ECX,0xfe624e21
0049f6fe  51                       PUSH ECX
0049f6ff  50                       PUSH EAX
0049f700  e8 7b 5c 00 00           CALL 0x004a5380
0049f705  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
0049f708  85 c9                    TEST ECX,ECX
0049f70a  74 02                    JZ 0x0049f70e
0049f70c  89 01                    MOV dword ptr [ECX],EAX
0049f70e  c9                       LEAVE
0049f70f  c3                       RET
