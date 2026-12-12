; FUN_0048c570 @ 0x0048c570, 50 bytes
0048c570  56                       PUSH ESI
0048c571  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0048c575  8b d0                    MOV EDX,EAX
0048c577  c1 e2 04                 SHL EDX,0x4
0048c57a  03 d6                    ADD EDX,ESI
0048c57c  0f b7 94 51 e8 25 03 00  MOVZX EDX,word ptr [ECX + EDX*0x2 + 0x325e8]
0048c584  0f b7 b4 41 a0 25 03 00  MOVZX ESI,word ptr [ECX + EAX*0x2 + 0x325a0]
0048c58c  c1 ea 04                 SHR EDX,0x4
0048c58f  8b 84 91 34 0d 03 00     MOV EAX,dword ptr [ECX + EDX*0x4 + 0x30d34]
0048c596  c1 ee 04                 SHR ESI,0x4
0048c599  03 84 b1 34 0d 03 00     ADD EAX,dword ptr [ECX + ESI*0x4 + 0x30d34]
0048c5a0  5e                       POP ESI
0048c5a1  c3                       RET
