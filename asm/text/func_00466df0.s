; FUN_00466df0 @ 0x00466df0, 60 bytes
00466df0  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00466df4  56                       PUSH ESI
00466df5  8b d0                    MOV EDX,EAX
00466df7  8b f0                    MOV ESI,EAX
00466df9  c1 ee 10                 SHR ESI,0x10
00466dfc  81 e2 00 00 ff 00        AND EDX,0xff0000
00466e02  0b d6                    OR EDX,ESI
00466e04  8b f0                    MOV ESI,EAX
00466e06  81 e6 00 ff 00 00        AND ESI,0xff00
00466e0c  c1 e0 10                 SHL EAX,0x10
00466e0f  0b f0                    OR ESI,EAX
00466e11  0f b7 44 24 08           MOVZX EAX,word ptr [ESP + 0x8]
00466e16  8b 8c 81 00 20 00 00     MOV ECX,dword ptr [ECX + EAX*0x4 + 0x2000]
00466e1d  c1 e6 08                 SHL ESI,0x8
00466e20  c1 ea 08                 SHR EDX,0x8
00466e23  0b d6                    OR EDX,ESI
00466e25  89 51 09                 MOV dword ptr [ECX + 0x9],EDX
00466e28  5e                       POP ESI
00466e29  c2 08 00                 RET 0x8
