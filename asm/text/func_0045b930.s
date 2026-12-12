; FUN_0045b930 @ 0x0045b930, 101 bytes
0045b930  53                       PUSH EBX
0045b931  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
0045b935  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0045b938  55                       PUSH EBP
0045b939  66 8b 6c 24 0c           MOV BP,word ptr [ESP + 0xc]
0045b93e  56                       PUSH ESI
0045b93f  57                       PUSH EDI
0045b940  8d 78 ff                 LEA EDI,[EAX + -0x1]
0045b943  99                       CDQ
0045b944  2b c2                    SUB EAX,EDX
0045b946  d1 f8                    SAR EAX,0x1
0045b948  66 8b 4c 43 08           MOV CX,word ptr [EBX + EAX*0x2 + 0x8]
0045b94d  33 f6                    XOR ESI,ESI
0045b94f  66 3b e9                 CMP BP,CX
0045b952  74 23                    JZ 0x0045b977
0045b954  73 05                    JNC 0x0045b95b
0045b956  8d 78 ff                 LEA EDI,[EAX + -0x1]
0045b959  eb 03                    JMP 0x0045b95e
0045b95b  8d 70 01                 LEA ESI,[EAX + 0x1]
0045b95e  8b c7                    MOV EAX,EDI
0045b960  2b c6                    SUB EAX,ESI
0045b962  99                       CDQ
0045b963  2b c2                    SUB EAX,EDX
0045b965  d1 f8                    SAR EAX,0x1
0045b967  03 c6                    ADD EAX,ESI
0045b969  3b f7                    CMP ESI,EDI
0045b96b  7f 19                    JG 0x0045b986
0045b96d  66 8b 4c 43 08           MOV CX,word ptr [EBX + EAX*0x2 + 0x8]
0045b972  66 3b e9                 CMP BP,CX
0045b975  75 dd                    JNZ 0x0045b954
0045b977  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0045b97b  5f                       POP EDI
0045b97c  5e                       POP ESI
0045b97d  5d                       POP EBP
0045b97e  89 01                    MOV dword ptr [ECX],EAX
0045b980  b0 01                    MOV AL,0x1
0045b982  5b                       POP EBX
0045b983  c2 0c 00                 RET 0xc
0045b986  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0045b98a  5f                       POP EDI
0045b98b  89 32                    MOV dword ptr [EDX],ESI
0045b98d  5e                       POP ESI
0045b98e  5d                       POP EBP
0045b98f  32 c0                    XOR AL,AL
0045b991  5b                       POP EBX
0045b992  c2 0c 00                 RET 0xc
