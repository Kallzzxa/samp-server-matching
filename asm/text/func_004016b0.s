; FUN_004016b0 @ 0x004016b0, 95 bytes
004016b0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004016b4  8b 08                    MOV ECX,dword ptr [EAX]
004016b6  8b 41 24                 MOV EAX,dword ptr [ECX + 0x24]
004016b9  56                       PUSH ESI
004016ba  8b 71 20                 MOV ESI,dword ptr [ECX + 0x20]
004016bd  2b c6                    SUB EAX,ESI
004016bf  57                       PUSH EDI
004016c0  0f bf 79 0a              MOVSX EDI,word ptr [ECX + 0xa]
004016c4  99                       CDQ
004016c5  f7 ff                    IDIV EDI
004016c7  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
004016cb  3b f8                    CMP EDI,EAX
004016cd  7c 08                    JL 0x004016d7
004016cf  5f                       POP EDI
004016d0  b8 14 00 00 00           MOV EAX,0x14
004016d5  5e                       POP ESI
004016d6  c3                       RET
004016d7  66 8b 51 0a              MOV DX,word ptr [ECX + 0xa]
004016db  0f bf c2                 MOVSX EAX,DX
004016de  0f af c7                 IMUL EAX,EDI
004016e1  03 c6                    ADD EAX,ESI
004016e3  03 c1                    ADD EAX,ECX
004016e5  66 83 fa 08              CMP DX,0x8
004016e9  75 07                    JNZ 0x004016f2
004016eb  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
004016ee  03 c1                    ADD EAX,ECX
004016f0  eb 03                    JMP 0x004016f5
004016f2  83 c0 04                 ADD EAX,0x4
004016f5  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004016f9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00401700  8a 08                    MOV CL,byte ptr [EAX]
00401702  40                       INC EAX
00401703  88 0a                    MOV byte ptr [EDX],CL
00401705  42                       INC EDX
00401706  84 c9                    TEST CL,CL
00401708  75 f6                    JNZ 0x00401700
0040170a  5f                       POP EDI
0040170b  33 c0                    XOR EAX,EAX
0040170d  5e                       POP ESI
0040170e  c3                       RET
