; FUN_0049b970 @ 0x0049b970, 119 bytes
0049b970  53                       PUSH EBX
0049b971  55                       PUSH EBP
0049b972  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0049b976  56                       PUSH ESI
0049b977  57                       PUSH EDI
0049b978  bf 03 00 00 00           MOV EDI,0x3
0049b97d  8d 45 08                 LEA EAX,[EBP + 0x8]
0049b980  83 38 00                 CMP dword ptr [EAX],0x0
0049b983  75 08                    JNZ 0x0049b98d
0049b985  4f                       DEC EDI
0049b986  83 e8 04                 SUB EAX,0x4
0049b989  85 ff                    TEST EDI,EDI
0049b98b  77 f3                    JA 0x0049b980
0049b98d  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0049b991  ba 03 00 00 00           MOV EDX,0x3
0049b996  8d 43 08                 LEA EAX,[EBX + 0x8]
0049b999  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0049b9a0  83 38 00                 CMP dword ptr [EAX],0x0
0049b9a3  75 08                    JNZ 0x0049b9ad
0049b9a5  4a                       DEC EDX
0049b9a6  83 e8 04                 SUB EAX,0x4
0049b9a9  85 d2                    TEST EDX,EDX
0049b9ab  77 f3                    JA 0x0049b9a0
0049b9ad  33 f6                    XOR ESI,ESI
0049b9af  85 ff                    TEST EDI,EDI
0049b9b1  76 0c                    JBE 0x0049b9bf
0049b9b3  83 7c b5 00 00           CMP dword ptr [EBP + ESI*0x4],0x0
0049b9b8  75 05                    JNZ 0x0049b9bf
0049b9ba  46                       INC ESI
0049b9bb  3b f7                    CMP ESI,EDI
0049b9bd  72 f4                    JC 0x0049b9b3
0049b9bf  33 c0                    XOR EAX,EAX
0049b9c1  85 d2                    TEST EDX,EDX
0049b9c3  76 0b                    JBE 0x0049b9d0
0049b9c5  83 3c 83 00              CMP dword ptr [EBX + EAX*0x4],0x0
0049b9c9  75 05                    JNZ 0x0049b9d0
0049b9cb  40                       INC EAX
0049b9cc  3b c2                    CMP EAX,EDX
0049b9ce  72 f5                    JC 0x0049b9c5
0049b9d0  52                       PUSH EDX
0049b9d1  50                       PUSH EAX
0049b9d2  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0049b9d6  57                       PUSH EDI
0049b9d7  56                       PUSH ESI
0049b9d8  50                       PUSH EAX
0049b9d9  53                       PUSH EBX
0049b9da  55                       PUSH EBP
0049b9db  e8 e0 fd ff ff           CALL 0x0049b7c0
0049b9e0  5f                       POP EDI
0049b9e1  5e                       POP ESI
0049b9e2  5d                       POP EBP
0049b9e3  5b                       POP EBX
0049b9e4  c2 0c 00                 RET 0xc
