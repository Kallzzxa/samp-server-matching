; FUN_00415610 @ 0x00415610, 36 bytes
00415610  56                       PUSH ESI
00415611  57                       PUSH EDI
00415612  e8 99 8c ff ff           CALL 0x0040e2b0
00415617  8b c8                    MOV ECX,EAX
00415619  8b f1                    MOV ESI,ECX
0041561b  c1 e9 02                 SHR ECX,0x2
0041561e  33 c0                    XOR EAX,EAX
00415620  8b fa                    MOV EDI,EDX
00415622  f3 ab                    STOSD.REP ES:EDI
00415624  8b ce                    MOV ECX,ESI
00415626  83 e1 03                 AND ECX,0x3
00415629  f3 aa                    STOSB.REP ES:EDI
0041562b  5f                       POP EDI
0041562c  c7 02 98 30 4b 00        MOV dword ptr [EDX],0x4b3098
00415632  5e                       POP ESI
00415633  c3                       RET
