; FUN_004092d0 @ 0x004092d0, 100 bytes
004092d0  53                       PUSH EBX
004092d1  55                       PUSH EBP
004092d2  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
004092d6  56                       PUSH ESI
004092d7  57                       PUSH EDI
004092d8  ff 15 5c 20 4b 00        CALL dword ptr [0x004b205c]
004092de  6a 00                    PUSH 0x0
004092e0  6a 00                    PUSH 0x0
004092e2  8b f0                    MOV ESI,EAX
004092e4  6a ff                    PUSH -0x1
004092e6  f7 de                    NEG ESI
004092e8  55                       PUSH EBP
004092e9  1b f6                    SBB ESI,ESI
004092eb  6a 00                    PUSH 0x0
004092ed  46                       INC ESI
004092ee  56                       PUSH ESI
004092ef  ff 15 54 20 4b 00        CALL dword ptr [0x004b2054]
004092f5  8b f8                    MOV EDI,EAX
004092f7  d1 e7                    SHL EDI,0x1
004092f9  8d 04 3f                 LEA EAX,[EDI + EDI*0x1]
004092fc  50                       PUSH EAX
004092fd  e8 52 63 09 00           CALL 0x0049f654
00409302  8b d8                    MOV EBX,EAX
00409304  83 c4 04                 ADD ESP,0x4
00409307  85 db                    TEST EBX,EBX
00409309  75 05                    JNZ 0x00409310
0040930b  5f                       POP EDI
0040930c  5e                       POP ESI
0040930d  5d                       POP EBP
0040930e  5b                       POP EBX
0040930f  c3                       RET
00409310  57                       PUSH EDI
00409311  53                       PUSH EBX
00409312  6a ff                    PUSH -0x1
00409314  55                       PUSH EBP
00409315  6a 00                    PUSH 0x0
00409317  56                       PUSH ESI
00409318  ff 15 54 20 4b 00        CALL dword ptr [0x004b2054]
0040931e  85 c0                    TEST EAX,EAX
00409320  75 0b                    JNZ 0x0040932d
00409322  53                       PUSH EBX
00409323  e8 3e 63 09 00           CALL 0x0049f666
00409328  83 c4 04                 ADD ESP,0x4
0040932b  33 db                    XOR EBX,EBX
0040932d  5f                       POP EDI
0040932e  5e                       POP ESI
0040932f  5d                       POP EBP
00409330  8b c3                    MOV EAX,EBX
00409332  5b                       POP EBX
00409333  c3                       RET
