; FUN_004889c0 @ 0x004889c0, 60 bytes
004889c0  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004889c4  56                       PUSH ESI
004889c5  8b d0                    MOV EDX,EAX
004889c7  8b f0                    MOV ESI,EAX
004889c9  c1 ee 10                 SHR ESI,0x10
004889cc  81 e2 00 00 ff 00        AND EDX,0xff0000
004889d2  0b d6                    OR EDX,ESI
004889d4  8b f0                    MOV ESI,EAX
004889d6  81 e6 00 ff 00 00        AND ESI,0xff00
004889dc  c1 e0 10                 SHL EAX,0x10
004889df  0b f0                    OR ESI,EAX
004889e1  0f b7 44 24 08           MOVZX EAX,word ptr [ESP + 0x8]
004889e6  8b 8c 81 00 04 00 00     MOV ECX,dword ptr [ECX + EAX*0x4 + 0x400]
004889ed  c1 e6 08                 SHL ESI,0x8
004889f0  c1 ea 08                 SHR EDX,0x8
004889f3  0b d6                    OR EDX,ESI
004889f5  89 51 1b                 MOV dword ptr [ECX + 0x1b],EDX
004889f8  5e                       POP ESI
004889f9  c2 08 00                 RET 0x8
