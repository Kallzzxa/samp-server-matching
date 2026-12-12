; FUN_00452440 @ 0x00452440, 168 bytes
00452440  53                       PUSH EBX
00452441  8b d9                    MOV EBX,ECX
00452443  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
00452446  39 43 04                 CMP dword ptr [EBX + 0x4],EAX
00452449  56                       PUSH ESI
0045244a  75 4f                    JNZ 0x0045249b
0045244c  85 c0                    TEST EAX,EAX
0045244e  75 09                    JNZ 0x00452459
00452450  c7 43 08 10 00 00 00     MOV dword ptr [EBX + 0x8],0x10
00452457  eb 05                    JMP 0x0045245e
00452459  03 c0                    ADD EAX,EAX
0045245b  89 43 08                 MOV dword ptr [EBX + 0x8],EAX
0045245e  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
00452461  55                       PUSH EBP
00452462  8d 0c 40                 LEA ECX,[EAX + EAX*0x2]
00452465  c1 e1 02                 SHL ECX,0x2
00452468  57                       PUSH EDI
00452469  51                       PUSH ECX
0045246a  e8 82 ee 04 00           CALL 0x004a12f1
0045246f  8b 33                    MOV ESI,dword ptr [EBX]
00452471  8b e8                    MOV EBP,EAX
00452473  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00452476  8d 0c 40                 LEA ECX,[EAX + EAX*0x2]
00452479  c1 e1 02                 SHL ECX,0x2
0045247c  8b d1                    MOV EDX,ECX
0045247e  c1 e9 02                 SHR ECX,0x2
00452481  8b fd                    MOV EDI,EBP
00452483  f3 a5                    MOVSD.REP ES:EDI,ESI
00452485  8b ca                    MOV ECX,EDX
00452487  83 e1 03                 AND ECX,0x3
0045248a  f3 a4                    MOVSB.REP ES:EDI,ESI
0045248c  8b 03                    MOV EAX,dword ptr [EBX]
0045248e  50                       PUSH EAX
0045248f  e8 d4 ee 04 00           CALL 0x004a1368
00452494  83 c4 08                 ADD ESP,0x8
00452497  5f                       POP EDI
00452498  89 2b                    MOV dword ptr [EBX],EBP
0045249a  5d                       POP EBP
0045249b  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0045249f  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
004524a2  8b 13                    MOV EDX,dword ptr [EBX]
004524a4  2b c1                    SUB EAX,ECX
004524a6  8d 34 49                 LEA ESI,[ECX + ECX*0x2]
004524a9  8d 04 40                 LEA EAX,[EAX + EAX*0x2]
004524ac  c1 e0 02                 SHL EAX,0x2
004524af  c1 e6 02                 SHL ESI,0x2
004524b2  03 d6                    ADD EDX,ESI
004524b4  50                       PUSH EAX
004524b5  52                       PUSH EDX
004524b6  83 c2 0c                 ADD EDX,0xc
004524b9  52                       PUSH EDX
004524ba  e8 91 e3 04 00           CALL 0x004a0850
004524bf  8b 03                    MOV EAX,dword ptr [EBX]
004524c1  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
004524c5  66 8b 54 24 1c           MOV DX,word ptr [ESP + 0x1c]
004524ca  03 c6                    ADD EAX,ESI
004524cc  89 08                    MOV dword ptr [EAX],ECX
004524ce  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
004524d2  66 89 50 04              MOV word ptr [EAX + 0x4],DX
004524d6  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
004524d9  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
004524dc  83 c4 0c                 ADD ESP,0xc
004524df  40                       INC EAX
004524e0  5e                       POP ESI
004524e1  89 43 04                 MOV dword ptr [EBX + 0x4],EAX
004524e4  5b                       POP EBX
004524e5  c2 10 00                 RET 0x10
