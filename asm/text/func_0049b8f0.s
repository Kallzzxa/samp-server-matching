; FUN_0049b8f0 @ 0x0049b8f0, 119 bytes
0049b8f0  53                       PUSH EBX
0049b8f1  55                       PUSH EBP
0049b8f2  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0049b8f6  56                       PUSH ESI
0049b8f7  57                       PUSH EDI
0049b8f8  bf 04 00 00 00           MOV EDI,0x4
0049b8fd  8d 45 0c                 LEA EAX,[EBP + 0xc]
0049b900  83 38 00                 CMP dword ptr [EAX],0x0
0049b903  75 08                    JNZ 0x0049b90d
0049b905  4f                       DEC EDI
0049b906  83 e8 04                 SUB EAX,0x4
0049b909  85 ff                    TEST EDI,EDI
0049b90b  77 f3                    JA 0x0049b900
0049b90d  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0049b911  ba 04 00 00 00           MOV EDX,0x4
0049b916  8d 43 0c                 LEA EAX,[EBX + 0xc]
0049b919  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0049b920  83 38 00                 CMP dword ptr [EAX],0x0
0049b923  75 08                    JNZ 0x0049b92d
0049b925  4a                       DEC EDX
0049b926  83 e8 04                 SUB EAX,0x4
0049b929  85 d2                    TEST EDX,EDX
0049b92b  77 f3                    JA 0x0049b920
0049b92d  33 f6                    XOR ESI,ESI
0049b92f  85 ff                    TEST EDI,EDI
0049b931  76 0c                    JBE 0x0049b93f
0049b933  83 7c b5 00 00           CMP dword ptr [EBP + ESI*0x4],0x0
0049b938  75 05                    JNZ 0x0049b93f
0049b93a  46                       INC ESI
0049b93b  3b f7                    CMP ESI,EDI
0049b93d  72 f4                    JC 0x0049b933
0049b93f  33 c0                    XOR EAX,EAX
0049b941  85 d2                    TEST EDX,EDX
0049b943  76 0b                    JBE 0x0049b950
0049b945  83 3c 83 00              CMP dword ptr [EBX + EAX*0x4],0x0
0049b949  75 05                    JNZ 0x0049b950
0049b94b  40                       INC EAX
0049b94c  3b c2                    CMP EAX,EDX
0049b94e  72 f5                    JC 0x0049b945
0049b950  52                       PUSH EDX
0049b951  50                       PUSH EAX
0049b952  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0049b956  57                       PUSH EDI
0049b957  56                       PUSH ESI
0049b958  50                       PUSH EAX
0049b959  53                       PUSH EBX
0049b95a  55                       PUSH EBP
0049b95b  e8 c0 fd ff ff           CALL 0x0049b720
0049b960  5f                       POP EDI
0049b961  5e                       POP ESI
0049b962  5d                       POP EBP
0049b963  5b                       POP EBX
0049b964  c2 0c 00                 RET 0xc
