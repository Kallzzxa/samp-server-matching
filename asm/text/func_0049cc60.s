; FUN_0049cc60 @ 0x0049cc60, 188 bytes
0049cc60  53                       PUSH EBX
0049cc61  56                       PUSH ESI
0049cc62  57                       PUSH EDI
0049cc63  bf 64 00 00 00           MOV EDI,0x64
0049cc68  8d 81 8c 01 00 00        LEA EAX,[ECX + 0x18c]
0049cc6e  8b ff                    MOV EDI,EDI
0049cc70  83 38 00                 CMP dword ptr [EAX],0x0
0049cc73  75 08                    JNZ 0x0049cc7d
0049cc75  4f                       DEC EDI
0049cc76  83 e8 04                 SUB EAX,0x4
0049cc79  85 ff                    TEST EDI,EDI
0049cc7b  77 f3                    JA 0x0049cc70
0049cc7d  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0049cc81  ba 64 00 00 00           MOV EDX,0x64
0049cc86  8d 83 8c 01 00 00        LEA EAX,[EBX + 0x18c]
0049cc8c  8d 64 24 00              LEA ESP,[ESP]
0049cc90  83 38 00                 CMP dword ptr [EAX],0x0
0049cc93  75 08                    JNZ 0x0049cc9d
0049cc95  4a                       DEC EDX
0049cc96  83 e8 04                 SUB EAX,0x4
0049cc99  85 d2                    TEST EDX,EDX
0049cc9b  77 f3                    JA 0x0049cc90
0049cc9d  85 ff                    TEST EDI,EDI
0049cc9f  74 68                    JZ 0x0049cd09
0049cca1  85 d2                    TEST EDX,EDX
0049cca3  74 64                    JZ 0x0049cd09
0049cca5  33 f6                    XOR ESI,ESI
0049cca7  85 ff                    TEST EDI,EDI
0049cca9  76 10                    JBE 0x0049ccbb
0049ccab  eb 03                    JMP 0x0049ccb0
0049ccad  8d 49 00                 ; alignment pad
0049ccb0  83 3c b1 00              CMP dword ptr [ECX + ESI*0x4],0x0
0049ccb4  75 05                    JNZ 0x0049ccbb
0049ccb6  46                       INC ESI
0049ccb7  3b f7                    CMP ESI,EDI
0049ccb9  72 f5                    JC 0x0049ccb0
0049ccbb  33 c0                    XOR EAX,EAX
0049ccbd  85 d2                    TEST EDX,EDX
0049ccbf  55                       PUSH EBP
0049ccc0  76 0b                    JBE 0x0049cccd
0049ccc2  83 3c 83 00              CMP dword ptr [EBX + EAX*0x4],0x0
0049ccc6  75 05                    JNZ 0x0049cccd
0049ccc8  40                       INC EAX
0049ccc9  3b c2                    CMP EAX,EDX
0049cccb  72 f5                    JC 0x0049ccc2
0049cccd  8b ef                    MOV EBP,EDI
0049cccf  2b ee                    SUB EBP,ESI
0049ccd1  83 fd 03                 CMP EBP,0x3
0049ccd4  72 1c                    JC 0x0049ccf2
0049ccd6  8b ea                    MOV EBP,EDX
0049ccd8  2b e8                    SUB EBP,EAX
0049ccda  83 fd 03                 CMP EBP,0x3
0049ccdd  72 13                    JC 0x0049ccf2
0049ccdf  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0049cce3  50                       PUSH EAX
0049cce4  53                       PUSH EBX
0049cce5  51                       PUSH ECX
0049cce6  e8 45 ff ff ff           CALL 0x0049cc30
0049cceb  5d                       POP EBP
0049ccec  5f                       POP EDI
0049cced  5e                       POP ESI
0049ccee  5b                       POP EBX
0049ccef  c2 08 00                 RET 0x8
0049ccf2  52                       PUSH EDX
0049ccf3  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0049ccf7  50                       PUSH EAX
0049ccf8  57                       PUSH EDI
0049ccf9  56                       PUSH ESI
0049ccfa  52                       PUSH EDX
0049ccfb  53                       PUSH EBX
0049ccfc  51                       PUSH ECX
0049ccfd  e8 8e e9 ff ff           CALL 0x0049b690
0049cd02  5d                       POP EBP
0049cd03  5f                       POP EDI
0049cd04  5e                       POP ESI
0049cd05  5b                       POP EBX
0049cd06  c2 08 00                 RET 0x8
0049cd09  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0049cd0d  b9 c8 00 00 00           MOV ECX,0xc8
0049cd12  33 c0                    XOR EAX,EAX
0049cd14  f3 ab                    STOSD.REP ES:EDI
0049cd16  5f                       POP EDI
0049cd17  5e                       POP ESI
0049cd18  5b                       POP EBX
0049cd19  c2 08 00                 RET 0x8
