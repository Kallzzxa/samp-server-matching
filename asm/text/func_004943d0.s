; FUN_004943d0 @ 0x004943d0, 68 bytes
004943d0  8b d1                    MOV EDX,ECX
004943d2  8b 82 86 00 00 00        MOV EAX,dword ptr [EDX + 0x86]
004943d8  3d 3f 01 00 00           CMP EAX,0x13f
004943dd  7d 2d                    JGE 0x0049440c
004943df  6b c0 32                 IMUL EAX,EAX,0x32
004943e2  56                       PUSH ESI
004943e3  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004943e7  57                       PUSH EDI
004943e8  8d bc 10 8a 00 00 00     LEA EDI,[EAX + EDX*0x1 + 0x8a]
004943ef  b9 0c 00 00 00           MOV ECX,0xc
004943f4  f3 a5                    MOVSD.REP ES:EDI,ESI
004943f6  66 a5                    MOVSW ES:EDI,ESI
004943f8  8b 82 86 00 00 00        MOV EAX,dword ptr [EDX + 0x86]
004943fe  8d 48 01                 LEA ECX,[EAX + 0x1]
00494401  5f                       POP EDI
00494402  89 8a 86 00 00 00        MOV dword ptr [EDX + 0x86],ECX
00494408  5e                       POP ESI
00494409  c2 04 00                 RET 0x4
0049440c  b8 3f 01 00 00           MOV EAX,0x13f
00494411  c2 04 00                 RET 0x4
