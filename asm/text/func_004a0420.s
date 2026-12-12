; FUN_004a0420 @ 0x004a0420, 285 bytes
004a0420  83 3d 0c c9 51 00 00     CMP dword ptr [0x0051c90c],0x0
004a0427  0f 84 0d 75 00 00        JZ 0x004a793a
004a042d  83 ec 08                 SUB ESP,0x8
004a0430  0f ae 5c 24 04           STMXCSR dword ptr [ESP + 0x4]
004a0435  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004a0439  25 80 1f 00 00           AND EAX,0x1f80
004a043e  3d 80 1f 00 00           CMP EAX,0x1f80
004a0443  75 0f                    JNZ 0x004a0454
004a0445  d9 3c 24                 FNSTCW word ptr [ESP]
004a0448  66 8b 04 24              MOV AX,word ptr [ESP]
004a044c  66 83 e0 7f              AND AX,0x7f
004a0450  66 83 f8 7f              CMP AX,0x7f
004a0454  8d 64 24 08              LEA ESP,[ESP + 0x8]
004a0458  0f 85 dc 74 00 00        JNZ 0x004a793a
004a045e  eb 00                    JMP 0x004a0460
004a0460  f3 0f 7e 44 24 04        MOVQ XMM0,qword ptr [ESP + 0x4]
004a0466  66 0f 28 15 e0 04 4c 00  MOVAPD XMM2,xmmword ptr [0x004c04e0]
004a046e  66 0f 28 c8              MOVAPD XMM1,XMM0
004a0472  66 0f 28 f8              MOVAPD XMM7,XMM0
004a0476  66 0f 73 d0 34           PSRLQ XMM0,0x34
004a047b  66 0f 7e c0              MOVD EAX,XMM0
004a047f  66 0f 54 05 00 05 4c 00  ANDPD XMM0,xmmword ptr [0x004c0500]
004a0487  66 0f fa d0              PSUBD XMM2,XMM0
004a048b  66 0f d3 ca              PSRLQ XMM1,XMM2
004a048f  a9 00 08 00 00           TEST EAX,0x800
004a0494  74 4c                    JZ 0x004a04e2
004a0496  3d ff 0b 00 00           CMP EAX,0xbff
004a049b  7c 7d                    JL 0x004a051a
004a049d  66 0f f3 ca              PSLLQ XMM1,XMM2
004a04a1  3d 32 0c 00 00           CMP EAX,0xc32
004a04a6  7f 0b                    JG 0x004a04b3
004a04a8  66 0f d6 4c 24 04        MOVQ qword ptr [ESP + 0x4],XMM1
004a04ae  dd 44 24 04              FLD double ptr [ESP + 0x4]
004a04b2  c3                       RET
004a04b3  66 0f 2e ff              UCOMISD XMM7,XMM7
004a04b7  7b 24                    JNP 0x004a04dd
004a04b9  ba ec 03 00 00           MOV EDX,0x3ec
004a04be  83 ec 10                 SUB ESP,0x10
004a04c1  89 54 24 0c              MOV dword ptr [ESP + 0xc],EDX
004a04c5  8b d4                    MOV EDX,ESP
004a04c7  83 c2 14                 ADD EDX,0x14
004a04ca  89 54 24 08              MOV dword ptr [ESP + 0x8],EDX
004a04ce  89 54 24 04              MOV dword ptr [ESP + 0x4],EDX
004a04d2  89 14 24                 MOV dword ptr [ESP],EDX
004a04d5  e8 fc 6f 00 00           CALL 0x004a74d6
004a04da  83 c4 10                 ADD ESP,0x10
004a04dd  dd 44 24 04              FLD double ptr [ESP + 0x4]
004a04e1  c3                       RET
004a04e2  f3 0f 7e 44 24 04        MOVQ XMM0,qword ptr [ESP + 0x4]
004a04e8  66 0f f3 ca              PSLLQ XMM1,XMM2
004a04ec  66 0f 28 d8              MOVAPD XMM3,XMM0
004a04f0  66 0f c2 c1 06           CMPNLEPD XMM0,XMM1
004a04f5  3d ff 03 00 00           CMP EAX,0x3ff
004a04fa  7c 25                    JL 0x004a0521
004a04fc  3d 32 04 00 00           CMP EAX,0x432
004a0501  7f b0                    JG 0x004a04b3
004a0503  66 0f 54 05 d0 04 4c 00  ANDPD XMM0,xmmword ptr [0x004c04d0]
004a050b  f2 0f 58 c8              ADDSD XMM1,XMM0
004a050f  66 0f d6 4c 24 04        MOVQ qword ptr [ESP + 0x4],XMM1
004a0515  dd 44 24 04              FLD double ptr [ESP + 0x4]
004a0519  c3                       RET
004a051a  dd 05 10 05 4c 00        FLD double ptr [0x004c0510]
004a0520  c3                       RET
004a0521  66 0f c2 1d f0 04 4c 00 06 CMPNLEPD XMM3,xmmword ptr [0x004c04f0]
004a052a  66 0f 54 1d d0 04 4c 00  ANDPD XMM3,xmmword ptr [0x004c04d0]
004a0532  66 0f d6 5c 24 04        MOVQ qword ptr [ESP + 0x4],XMM3
004a0538  dd 44 24 04              FLD double ptr [ESP + 0x4]
004a053c  c3                       RET
