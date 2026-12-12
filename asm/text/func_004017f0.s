; FUN_004017f0 @ 0x004017f0, 103 bytes
004017f0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004017f4  56                       PUSH ESI
004017f5  8b 30                    MOV ESI,dword ptr [EAX]
004017f7  8b 46 30                 MOV EAX,dword ptr [ESI + 0x30]
004017fa  0f bf 4e 0a              MOVSX ECX,word ptr [ESI + 0xa]
004017fe  57                       PUSH EDI
004017ff  8b 7e 2c                 MOV EDI,dword ptr [ESI + 0x2c]
00401802  2b c7                    SUB EAX,EDI
00401804  99                       CDQ
00401805  f7 f9                    IDIV ECX
00401807  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0040180b  3b d0                    CMP EDX,EAX
0040180d  7c 08                    JL 0x00401817
0040180f  5f                       POP EDI
00401810  b8 14 00 00 00           MOV EAX,0x14
00401815  5e                       POP ESI
00401816  c3                       RET
00401817  66 8b 4e 0a              MOV CX,word ptr [ESI + 0xa]
0040181b  0f bf c1                 MOVSX EAX,CX
0040181e  0f af c2                 IMUL EAX,EDX
00401821  03 c7                    ADD EAX,EDI
00401823  03 c6                    ADD EAX,ESI
00401825  66 83 f9 08              CMP CX,0x8
00401829  75 07                    JNZ 0x00401832
0040182b  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0040182e  03 ce                    ADD ECX,ESI
00401830  eb 03                    JMP 0x00401835
00401832  8d 48 04                 LEA ECX,[EAX + 0x4]
00401835  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00401839  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00401840  8a 11                    MOV DL,byte ptr [ECX]
00401842  41                       INC ECX
00401843  88 16                    MOV byte ptr [ESI],DL
00401845  46                       INC ESI
00401846  84 d2                    TEST DL,DL
00401848  75 f6                    JNZ 0x00401840
0040184a  8b 10                    MOV EDX,dword ptr [EAX]
0040184c  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00401850  5f                       POP EDI
00401851  89 10                    MOV dword ptr [EAX],EDX
00401853  33 c0                    XOR EAX,EAX
00401855  5e                       POP ESI
00401856  c3                       RET
