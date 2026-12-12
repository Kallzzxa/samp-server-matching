; FUN_00488980 @ 0x00488980, 60 bytes
00488980  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00488984  56                       PUSH ESI
00488985  8b d0                    MOV EDX,EAX
00488987  8b f0                    MOV ESI,EAX
00488989  c1 ee 10                 SHR ESI,0x10
0048898c  81 e2 00 00 ff 00        AND EDX,0xff0000
00488992  0b d6                    OR EDX,ESI
00488994  8b f0                    MOV ESI,EAX
00488996  81 e6 00 ff 00 00        AND ESI,0xff00
0048899c  c1 e0 10                 SHL EAX,0x10
0048899f  0b f0                    OR ESI,EAX
004889a1  0f b7 44 24 08           MOVZX EAX,word ptr [ESP + 0x8]
004889a6  8b 8c 81 00 04 00 00     MOV ECX,dword ptr [ECX + EAX*0x4 + 0x400]
004889ad  c1 e6 08                 SHL ESI,0x8
004889b0  c1 ea 08                 SHR EDX,0x8
004889b3  0b d6                    OR EDX,ESI
004889b5  89 51 15                 MOV dword ptr [ECX + 0x15],EDX
004889b8  5e                       POP ESI
004889b9  c2 08 00                 RET 0x8
