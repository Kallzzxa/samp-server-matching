; FUN_00419710 @ 0x00419710, 72 bytes
00419710  55                       PUSH EBP
00419711  56                       PUSH ESI
00419712  57                       PUSH EDI
00419713  8b c3                    MOV EAX,EBX
00419715  33 ed                    XOR EBP,EBP
00419717  e8 c4 3a ff ff           CALL 0x0040d1e0
0041971c  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00419720  b9 09 00 00 00           MOV ECX,0x9
00419725  8b f2                    MOV ESI,EDX
00419727  8b fb                    MOV EDI,EBX
00419729  f3 a5                    MOVSD.REP ES:EDI,ESI
0041972b  80 63 1d fb              AND byte ptr [EBX + 0x1d],0xfb
0041972f  33 c0                    XOR EAX,EAX
00419731  66 8b 43 1c              MOV AX,word ptr [EBX + 0x1c]
00419735  a8 12                    TEST AL,0x12
00419737  74 19                    JZ 0x00419752
00419739  f6 42 1d 08              TEST byte ptr [EDX + 0x1d],0x8
0041973d  75 13                    JNZ 0x00419752
0041973f  5f                       POP EDI
00419740  0d 00 10 00 00           OR EAX,0x1000
00419745  5e                       POP ESI
00419746  66 89 43 1c              MOV word ptr [EBX + 0x1c],AX
0041974a  8b c3                    MOV EAX,EBX
0041974c  5d                       POP EBP
0041974d  e9 5e ff ff ff           JMP 0x004196b0
00419752  5f                       POP EDI
00419753  5e                       POP ESI
00419754  8b c5                    MOV EAX,EBP
00419756  5d                       POP EBP
00419757  c3                       RET
