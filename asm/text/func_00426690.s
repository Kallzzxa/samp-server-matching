; FUN_00426690 @ 0x00426690, 215 bytes
00426690  83 ec 08                 SUB ESP,0x8
00426693  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00426697  55                       PUSH EBP
00426698  57                       PUSH EDI
00426699  8b 39                    MOV EDI,dword ptr [ECX]
0042669b  8b 87 d8 01 00 00        MOV EAX,dword ptr [EDI + 0x1d8]
004266a1  33 ed                    XOR EBP,EBP
004266a3  33 d2                    XOR EDX,EDX
004266a5  3b c5                    CMP EAX,EBP
004266a7  89 54 24 08              MOV dword ptr [ESP + 0x8],EDX
004266ab  0f 84 ae 00 00 00        JZ 0x0042675f
004266b1  8b 81 d8 00 00 00        MOV EAX,dword ptr [ECX + 0xd8]
004266b7  3b c5                    CMP EAX,EBP
004266b9  0f 84 a0 00 00 00        JZ 0x0042675f
004266bf  53                       PUSH EBX
004266c0  8d 58 ff                 LEA EBX,[EAX + -0x1]
004266c3  39 6f 04                 CMP dword ptr [EDI + 0x4],EBP
004266c6  56                       PUSH ESI
004266c7  89 6c 24 14              MOV dword ptr [ESP + 0x14],EBP
004266cb  7e 58                    JLE 0x00426725
004266cd  8d 49 00                 LEA ECX,[ECX]
004266d0  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
004266d3  8b 74 28 04              MOV ESI,dword ptr [EAX + EBP*0x1 + 0x4]
004266d7  85 f6                    TEST ESI,ESI
004266d9  74 2f                    JZ 0x0042670a
004266db  83 7c 24 20 02           CMP dword ptr [ESP + 0x20],0x2
004266e0  75 10                    JNZ 0x004266f2
004266e2  53                       PUSH EBX
004266e3  6a 02                    PUSH 0x2
004266e5  56                       PUSH ESI
004266e6  e8 25 ff ff ff           CALL 0x00426610
004266eb  83 c4 0c                 ADD ESP,0xc
004266ee  85 c0                    TEST EAX,EAX
004266f0  75 0c                    JNZ 0x004266fe
004266f2  53                       PUSH EBX
004266f3  6a 01                    PUSH 0x1
004266f5  56                       PUSH ESI
004266f6  e8 15 ff ff ff           CALL 0x00426610
004266fb  83 c4 0c                 ADD ESP,0xc
004266fe  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00426702  85 c9                    TEST ECX,ECX
00426704  75 04                    JNZ 0x0042670a
00426706  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0042670a  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0042670e  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
00426711  40                       INC EAX
00426712  83 c5 10                 ADD EBP,0x10
00426715  3b c1                    CMP EAX,ECX
00426717  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0042671b  7c b3                    JL 0x004266d0
0042671d  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00426721  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00426725  8b b7 d8 01 00 00        MOV ESI,dword ptr [EDI + 0x1d8]
0042672b  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0042672f  4e                       DEC ESI
00426730  83 f8 02                 CMP EAX,0x2
00426733  89 b7 d8 01 00 00        MOV dword ptr [EDI + 0x1d8],ESI
00426739  5e                       POP ESI
0042673a  c7 81 d8 00 00 00 00 00 00 00 MOV dword ptr [ECX + 0xd8],0x0
00426744  5b                       POP EBX
00426745  75 18                    JNZ 0x0042675f
00426747  8b 81 d0 00 00 00        MOV EAX,dword ptr [ECX + 0xd0]
0042674d  89 87 e0 01 00 00        MOV dword ptr [EDI + 0x1e0],EAX
00426753  8b 89 d4 00 00 00        MOV ECX,dword ptr [ECX + 0xd4]
00426759  89 8f e4 01 00 00        MOV dword ptr [EDI + 0x1e4],ECX
0042675f  5f                       POP EDI
00426760  8b c2                    MOV EAX,EDX
00426762  5d                       POP EBP
00426763  83 c4 08                 ADD ESP,0x8
00426766  c3                       RET
