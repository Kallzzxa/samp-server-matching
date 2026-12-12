; FUN_00488940 @ 0x00488940, 60 bytes
00488940  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00488944  56                       PUSH ESI
00488945  8b d0                    MOV EDX,EAX
00488947  8b f0                    MOV ESI,EAX
00488949  c1 ee 10                 SHR ESI,0x10
0048894c  81 e2 00 00 ff 00        AND EDX,0xff0000
00488952  0b d6                    OR EDX,ESI
00488954  8b f0                    MOV ESI,EAX
00488956  81 e6 00 ff 00 00        AND ESI,0xff00
0048895c  c1 e0 10                 SHL EAX,0x10
0048895f  0b f0                    OR ESI,EAX
00488961  0f b7 44 24 08           MOVZX EAX,word ptr [ESP + 0x8]
00488966  8b 8c 81 00 04 00 00     MOV ECX,dword ptr [ECX + EAX*0x4 + 0x400]
0048896d  c1 e6 08                 SHL ESI,0x8
00488970  c1 ea 08                 SHR EDX,0x8
00488973  0b d6                    OR EDX,ESI
00488975  89 51 09                 MOV dword ptr [ECX + 0x9],EDX
00488978  5e                       POP ESI
00488979  c2 08 00                 RET 0x8
