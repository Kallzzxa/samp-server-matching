; FUN_00466e30 @ 0x00466e30, 60 bytes
00466e30  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00466e34  56                       PUSH ESI
00466e35  8b d0                    MOV EDX,EAX
00466e37  8b f0                    MOV ESI,EAX
00466e39  c1 ee 10                 SHR ESI,0x10
00466e3c  81 e2 00 00 ff 00        AND EDX,0xff0000
00466e42  0b d6                    OR EDX,ESI
00466e44  8b f0                    MOV ESI,EAX
00466e46  81 e6 00 ff 00 00        AND ESI,0xff00
00466e4c  c1 e0 10                 SHL EAX,0x10
00466e4f  0b f0                    OR ESI,EAX
00466e51  0f b7 44 24 08           MOVZX EAX,word ptr [ESP + 0x8]
00466e56  8b 8c 81 00 20 00 00     MOV ECX,dword ptr [ECX + EAX*0x4 + 0x2000]
00466e5d  c1 e6 08                 SHL ESI,0x8
00466e60  c1 ea 08                 SHR EDX,0x8
00466e63  0b d6                    OR EDX,ESI
00466e65  89 51 15                 MOV dword ptr [ECX + 0x15],EDX
00466e68  5e                       POP ESI
00466e69  c2 08 00                 RET 0x8
