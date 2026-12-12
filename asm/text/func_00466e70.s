; FUN_00466e70 @ 0x00466e70, 60 bytes
00466e70  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00466e74  56                       PUSH ESI
00466e75  8b d0                    MOV EDX,EAX
00466e77  8b f0                    MOV ESI,EAX
00466e79  c1 ee 10                 SHR ESI,0x10
00466e7c  81 e2 00 00 ff 00        AND EDX,0xff0000
00466e82  0b d6                    OR EDX,ESI
00466e84  8b f0                    MOV ESI,EAX
00466e86  81 e6 00 ff 00 00        AND ESI,0xff00
00466e8c  c1 e0 10                 SHL EAX,0x10
00466e8f  0b f0                    OR ESI,EAX
00466e91  0f b7 44 24 08           MOVZX EAX,word ptr [ESP + 0x8]
00466e96  8b 8c 81 00 20 00 00     MOV ECX,dword ptr [ECX + EAX*0x4 + 0x2000]
00466e9d  c1 e6 08                 SHL ESI,0x8
00466ea0  c1 ea 08                 SHR EDX,0x8
00466ea3  0b d6                    OR EDX,ESI
00466ea5  89 51 1b                 MOV dword ptr [ECX + 0x1b],EDX
00466ea8  5e                       POP ESI
00466ea9  c2 08 00                 RET 0x8
