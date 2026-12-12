; FUN_00466730 @ 0x00466730, 153 bytes
00466730  57                       PUSH EDI
00466731  8b f9                    MOV EDI,ECX
00466733  8b 87 50 0d 03 00        MOV EAX,dword ptr [EDI + 0x30d50]
00466739  85 c0                    TEST EAX,EAX
0046673b  7c 2e                    JL 0x0046676b
0046673d  53                       PUSH EBX
0046673e  55                       PUSH EBP
0046673f  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00466743  56                       PUSH ESI
00466744  8d b7 84 5d 02 00        LEA ESI,[EDI + 0x25d84]
0046674a  8d 58 01                 LEA EBX,[EAX + 0x1]
0046674d  8d 49 00                 LEA ECX,[ECX]
00466750  8b 86 60 f0 ff ff        MOV EAX,dword ptr [ESI + 0xfffff060]
00466756  85 c0                    TEST EAX,EAX
00466758  74 08                    JZ 0x00466762
0046675a  8b 0e                    MOV ECX,dword ptr [ESI]
0046675c  55                       PUSH EBP
0046675d  e8 ee 12 02 00           CALL 0x00487a50
00466762  83 c6 04                 ADD ESI,0x4
00466765  4b                       DEC EBX
00466766  75 e8                    JNZ 0x00466750
00466768  5e                       POP ESI
00466769  5d                       POP EBP
0046676a  5b                       POP EBX
0046676b  d9 44 24 08              FLD float ptr [ESP + 0x8]
0046676f  d8 87 8c 13 00 00        FADD float ptr [EDI + 0x138c]
00466775  d9 97 8c 13 00 00        FST float ptr [EDI + 0x138c]
0046677b  d8 1d 18 b3 4b 00        FCOMP float ptr [0x004bb318]
00466781  df e0                    FNSTSW AX
00466783  f6 c4 41                 TEST AH,0x41
00466786  75 11                    JNZ 0x00466799
00466788  8b cf                    MOV ECX,EDI
0046678a  e8 a1 f8 ff ff           CALL 0x00466030
0046678f  c7 87 8c 13 00 00 00 00 00 00 MOV dword ptr [EDI + 0x138c],0x0
00466799  d9 44 24 08              FLD float ptr [ESP + 0x8]
0046679d  d8 87 90 13 00 00        FADD float ptr [EDI + 0x1390]
004667a3  d9 97 90 13 00 00        FST float ptr [EDI + 0x1390]
004667a9  d8 1d 14 b3 4b 00        FCOMP float ptr [0x004bb314]
004667af  df e0                    FNSTSW AX
004667b1  f6 c4 41                 TEST AH,0x41
004667b4  b8 01 00 00 00           MOV EAX,0x1
004667b9  75 0a                    JNZ 0x004667c5
004667bb  c7 87 90 13 00 00 00 00 00 00 MOV dword ptr [EDI + 0x1390],0x0
004667c5  5f                       POP EDI
004667c6  c2 04 00                 RET 0x4
