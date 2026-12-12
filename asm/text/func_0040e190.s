; FUN_0040e190 @ 0x0040e190, 228 bytes
0040e190  51                       PUSH ECX
0040e191  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
0040e195  8b 4a 18                 MOV ECX,dword ptr [EDX + 0x18]
0040e198  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0040e19c  53                       PUSH EBX
0040e19d  55                       PUSH EBP
0040e19e  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
0040e1a2  3b cd                    CMP ECX,EBP
0040e1a4  56                       PUSH ESI
0040e1a5  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0040e1a9  57                       PUSH EDI
0040e1aa  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
0040e1ae  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0040e1b2  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
0040e1b6  75 12                    JNZ 0x0040e1ca
0040e1b8  8b 42 1c                 MOV EAX,dword ptr [EDX + 0x1c]
0040e1bb  3b c6                    CMP EAX,ESI
0040e1bd  75 0b                    JNZ 0x0040e1ca
0040e1bf  8b cd                    MOV ECX,EBP
0040e1c1  0b ce                    OR ECX,ESI
0040e1c3  74 05                    JZ 0x0040e1ca
0040e1c5  8b 5a 20                 MOV EBX,dword ptr [EDX + 0x20]
0040e1c8  eb 23                    JMP 0x0040e1ed
0040e1ca  8b 5a 04                 MOV EBX,dword ptr [EDX + 0x4]
0040e1cd  33 c0                    XOR EAX,EAX
0040e1cf  33 c9                    XOR ECX,ECX
0040e1d1  85 db                    TEST EBX,EBX
0040e1d3  74 18                    JZ 0x0040e1ed
0040e1d5  05 fc 03 00 00           ADD EAX,0x3fc
0040e1da  83 d1 00                 ADC ECX,0x0
0040e1dd  3b ce                    CMP ECX,ESI
0040e1df  7f 0c                    JG 0x0040e1ed
0040e1e1  7c 04                    JL 0x0040e1e7
0040e1e3  3b c5                    CMP EAX,EBP
0040e1e5  77 06                    JA 0x0040e1ed
0040e1e7  8b 1b                    MOV EBX,dword ptr [EBX]
0040e1e9  85 db                    TEST EBX,EBX
0040e1eb  75 e8                    JNZ 0x0040e1d5
0040e1ed  6a 00                    PUSH 0x0
0040e1ef  68 fc 03 00 00           PUSH 0x3fc
0040e1f4  56                       PUSH ESI
0040e1f5  55                       PUSH EBP
0040e1f6  e8 c5 2b 09 00           CALL 0x004a0dc0
0040e1fb  8b f0                    MOV ESI,EAX
0040e1fd  8d 49 00                 LEA ECX,[ECX]
0040e200  ba fc 03 00 00           MOV EDX,0x3fc
0040e205  2b d6                    SUB EDX,ESI
0040e207  3b fa                    CMP EDI,EDX
0040e209  8b c7                    MOV EAX,EDI
0040e20b  7c 02                    JL 0x0040e20f
0040e20d  8b c2                    MOV EAX,EDX
0040e20f  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0040e213  8b c8                    MOV ECX,EAX
0040e215  8b e9                    MOV EBP,ECX
0040e217  c1 e9 02                 SHR ECX,0x2
0040e21a  8d 74 1e 04              LEA ESI,[ESI + EBX*0x1 + 0x4]
0040e21e  f3 a5                    MOVSD.REP ES:EDI,ESI
0040e220  8b cd                    MOV ECX,EBP
0040e222  83 e1 03                 AND ECX,0x3
0040e225  f3 a4                    MOVSB.REP ES:EDI,ESI
0040e227  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0040e22b  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0040e22f  03 c8                    ADD ECX,EAX
0040e231  2b fa                    SUB EDI,EDX
0040e233  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
0040e237  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
0040e23b  be 00 00 00 00           MOV ESI,0x0
0040e240  78 0a                    JS 0x0040e24c
0040e242  8b 1b                    MOV EBX,dword ptr [EBX]
0040e244  85 db                    TEST EBX,EBX
0040e246  74 04                    JZ 0x0040e24c
0040e248  85 ff                    TEST EDI,EDI
0040e24a  7f b4                    JG 0x0040e200
0040e24c  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0040e250  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0040e254  99                       CDQ
0040e255  8b c8                    MOV ECX,EAX
0040e257  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0040e25b  03 ce                    ADD ECX,ESI
0040e25d  5f                       POP EDI
0040e25e  13 d0                    ADC EDX,EAX
0040e260  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0040e264  5e                       POP ESI
0040e265  89 58 20                 MOV dword ptr [EAX + 0x20],EBX
0040e268  5d                       POP EBP
0040e269  89 48 18                 MOV dword ptr [EAX + 0x18],ECX
0040e26c  89 50 1c                 MOV dword ptr [EAX + 0x1c],EDX
0040e26f  33 c0                    XOR EAX,EAX
0040e271  5b                       POP EBX
0040e272  59                       POP ECX
0040e273  c3                       RET
