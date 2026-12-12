; FUN_00483460 @ 0x00483460, 46 bytes
00483460  51                       PUSH ECX
00483461  56                       PUSH ESI
00483462  8b f1                    MOV ESI,ECX
00483464  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00483467  8b 08                    MOV ECX,dword ptr [EAX]
00483469  50                       PUSH EAX
0048346a  51                       PUSH ECX
0048346b  8d 44 24 0c              LEA EAX,[ESP + 0xc]
0048346f  50                       PUSH EAX
00483470  8b ce                    MOV ECX,ESI
00483472  e8 89 f9 ff ff           CALL 0x00482e00
00483477  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0048347a  51                       PUSH ECX
0048347b  e8 e8 de 01 00           CALL 0x004a1368
00483480  83 c4 04                 ADD ESP,0x4
00483483  33 c0                    XOR EAX,EAX
00483485  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
00483488  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
0048348b  5e                       POP ESI
0048348c  59                       POP ECX
0048348d  c3                       RET
