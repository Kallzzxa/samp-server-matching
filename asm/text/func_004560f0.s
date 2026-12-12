; FUN_004560f0 @ 0x004560f0, 328 bytes
004560f0  6a ff                    PUSH -0x1
004560f2  68 7b 0e 4b 00           PUSH 0x4b0e7b
004560f7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
004560fd  50                       PUSH EAX
004560fe  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00456105  81 ec f0 00 00 00        SUB ESP,0xf0
0045610b  53                       PUSH EBX
0045610c  56                       PUSH ESI
0045610d  8b d9                    MOV EBX,ECX
0045610f  57                       PUSH EDI
00456110  8d 4c 24 48              LEA ECX,[ESP + 0x48]
00456114  e8 27 c8 00 00           CALL 0x00462940
00456119  c7 84 24 04 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x104],0x0
00456124  c6 44 24 0c 0f           MOV byte ptr [ESP + 0xc],0xf
00456129  e8 e2 87 ff ff           CALL 0x0044e910
0045612e  39 83 98 0d 00 00        CMP dword ptr [EBX + 0xd98],EAX
00456134  73 07                    JNC 0x0045613d
00456136  8b cb                    MOV ECX,EBX
00456138  e8 a3 a7 ff ff           CALL 0x004508e0
0045613d  8d 4c 24 48              LEA ECX,[ESP + 0x48]
00456141  e8 ca a9 00 00           CALL 0x00460b10
00456146  6a 04                    PUSH 0x4
00456148  8d 84 24 10 01 00 00     LEA EAX,[ESP + 0x110]
0045614f  50                       PUSH EAX
00456150  8d 4c 24 50              LEA ECX,[ESP + 0x50]
00456154  e8 07 c6 00 00           CALL 0x00462760
00456159  6a 02                    PUSH 0x2
0045615b  8d 8c 24 14 01 00 00     LEA ECX,[ESP + 0x114]
00456162  51                       PUSH ECX
00456163  8d 4c 24 50              LEA ECX,[ESP + 0x50]
00456167  e8 f4 c5 00 00           CALL 0x00462760
0045616c  6a 14                    PUSH 0x14
0045616e  8d 93 9c 0d 00 00        LEA EDX,[EBX + 0xd9c]
00456174  52                       PUSH EDX
00456175  8d 4c 24 50              LEA ECX,[ESP + 0x50]
00456179  e8 e2 c5 00 00           CALL 0x00462760
0045617e  8d 4c 24 48              LEA ECX,[ESP + 0x48]
00456182  e8 a9 c6 00 00           CALL 0x00462830
00456187  8d 4c 24 48              LEA ECX,[ESP + 0x48]
0045618b  e8 a0 c7 00 00           CALL 0x00462930
00456190  8b 08                    MOV ECX,dword ptr [EAX]
00456192  89 4c 24 0d              MOV dword ptr [ESP + 0xd],ECX
00456196  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
00456199  89 54 24 11              MOV dword ptr [ESP + 0x11],EDX
0045619d  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
004561a0  89 4c 24 15              MOV dword ptr [ESP + 0x15],ECX
004561a4  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
004561a7  89 54 24 19              MOV dword ptr [ESP + 0x19],EDX
004561ab  8b 40 10                 MOV EAX,dword ptr [EAX + 0x10]
004561ae  89 44 24 1d              MOV dword ptr [ESP + 0x1d],EAX
004561b2  8b 83 3c 0c 00 00        MOV EAX,dword ptr [EBX + 0xc3c]
004561b8  89 44 24 21              MOV dword ptr [ESP + 0x21],EAX
004561bc  8d b3 5c 0c 00 00        LEA ESI,[EBX + 0xc5c]
004561c2  b9 08 00 00 00           MOV ECX,0x8
004561c7  8d 7c 24 25              LEA EDI,[ESP + 0x25]
004561cb  f3 a5                    MOVSD.REP ES:EDI,ESI
004561cd  e8 3e 87 ff ff           CALL 0x0044e910
004561d2  8b 94 24 0c 01 00 00     MOV EDX,dword ptr [ESP + 0x10c]
004561d9  6a 00                    PUSH 0x0
004561db  50                       PUSH EAX
004561dc  66 8b 84 24 18 01 00 00  MOV AX,word ptr [ESP + 0x118]
004561e4  6a 00                    PUSH 0x0
004561e6  6a 00                    PUSH 0x0
004561e8  83 ec 08                 SUB ESP,0x8
004561eb  8b cc                    MOV ECX,ESP
004561ed  6a 00                    PUSH 0x0
004561ef  6a 06                    PUSH 0x6
004561f1  89 11                    MOV dword ptr [ECX],EDX
004561f3  6a 00                    PUSH 0x0
004561f5  66 89 41 04              MOV word ptr [ECX + 0x4],AX
004561f9  68 c8 01 00 00           PUSH 0x1c8
004561fe  8d 4c 24 34              LEA ECX,[ESP + 0x34]
00456202  51                       PUSH ECX
00456203  8b cb                    MOV ECX,EBX
00456205  e8 b6 d8 ff ff           CALL 0x00453ac0
0045620a  8d 4c 24 48              LEA ECX,[ESP + 0x48]
0045620e  c7 84 24 04 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x104],0xffffffff
00456219  e8 32 c7 00 00           CALL 0x00462950
0045621e  8b 8c 24 fc 00 00 00     MOV ECX,dword ptr [ESP + 0xfc]
00456225  5f                       POP EDI
00456226  5e                       POP ESI
00456227  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0045622e  5b                       POP EBX
0045622f  81 c4 fc 00 00 00        ADD ESP,0xfc
00456235  c2 08 00                 RET 0x8
