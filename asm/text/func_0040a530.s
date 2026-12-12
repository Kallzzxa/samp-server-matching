; FUN_0040a530 @ 0x0040a530, 150 bytes
0040a530  55                       PUSH EBP
0040a531  8b ec                    MOV EBP,ESP
0040a533  83 e4 f8                 AND ESP,0xfffffff8
0040a536  81 ec 84 00 00 00        SUB ESP,0x84
0040a53c  53                       PUSH EBX
0040a53d  56                       PUSH ESI
0040a53e  57                       PUSH EDI
0040a53f  8b d8                    MOV EBX,EAX
0040a541  33 c0                    XOR EAX,EAX
0040a543  85 db                    TEST EBX,EBX
0040a545  b9 20 00 00 00           MOV ECX,0x20
0040a54a  8d 7c 24 10              LEA EDI,[ESP + 0x10]
0040a54e  f3 ab                    STOSD.REP ES:EDI
0040a550  74 4e                    JZ 0x0040a5a0
0040a552  8d 43 08                 LEA EAX,[EBX + 0x8]
0040a555  8b cb                    MOV ECX,EBX
0040a557  8b 18                    MOV EBX,dword ptr [EAX]
0040a559  c7 00 00 00 00 00        MOV dword ptr [EAX],0x0
0040a55f  33 f6                    XOR ESI,ESI
0040a561  8b 44 b4 10              MOV EAX,dword ptr [ESP + ESI*0x4 + 0x10]
0040a565  85 c0                    TEST EAX,EAX
0040a567  74 17                    JZ 0x0040a580
0040a569  e8 52 ff ff ff           CALL 0x0040a4c0
0040a56e  c7 44 b4 10 00 00 00 00  MOV dword ptr [ESP + ESI*0x4 + 0x10],0x0
0040a576  46                       INC ESI
0040a577  83 fe 1f                 CMP ESI,0x1f
0040a57a  8b c8                    MOV ECX,EAX
0040a57c  7c e3                    JL 0x0040a561
0040a57e  eb 04                    JMP 0x0040a584
0040a580  89 4c b4 10              MOV dword ptr [ESP + ESI*0x4 + 0x10],ECX
0040a584  83 fe 1f                 CMP ESI,0x1f
0040a587  75 13                    JNZ 0x0040a59c
0040a589  8b 84 24 8c 00 00 00     MOV EAX,dword ptr [ESP + 0x8c]
0040a590  e8 2b ff ff ff           CALL 0x0040a4c0
0040a595  89 84 24 8c 00 00 00     MOV dword ptr [ESP + 0x8c],EAX
0040a59c  85 db                    TEST EBX,EBX
0040a59e  75 b2                    JNZ 0x0040a552
0040a5a0  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0040a5a4  be 01 00 00 00           MOV ESI,0x1
0040a5a9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0040a5b0  8b 4c b4 10              MOV ECX,dword ptr [ESP + ESI*0x4 + 0x10]
0040a5b4  e8 07 ff ff ff           CALL 0x0040a4c0
0040a5b9  46                       INC ESI
0040a5ba  83 fe 20                 CMP ESI,0x20
0040a5bd  7c f1                    JL 0x0040a5b0
0040a5bf  5f                       POP EDI
0040a5c0  5e                       POP ESI
0040a5c1  5b                       POP EBX
0040a5c2  8b e5                    MOV ESP,EBP
0040a5c4  5d                       POP EBP
0040a5c5  c3                       RET
