; FUN_004a02f0 @ 0x004a02f0, 289 bytes
004a02f0  83 3d 0c c9 51 00 00     CMP dword ptr [0x0051c90c],0x0
004a02f7  0f 84 6a 75 00 00        JZ 0x004a7867
004a02fd  83 ec 08                 SUB ESP,0x8
004a0300  0f ae 5c 24 04           STMXCSR dword ptr [ESP + 0x4]
004a0305  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004a0309  25 80 1f 00 00           AND EAX,0x1f80
004a030e  3d 80 1f 00 00           CMP EAX,0x1f80
004a0313  75 0f                    JNZ 0x004a0324
004a0315  d9 3c 24                 FNSTCW word ptr [ESP]
004a0318  66 8b 04 24              MOV AX,word ptr [ESP]
004a031c  66 83 e0 7f              AND AX,0x7f
004a0320  66 83 f8 7f              CMP AX,0x7f
004a0324  8d 64 24 08              LEA ESP,[ESP + 0x8]
004a0328  0f 85 39 75 00 00        JNZ 0x004a7867
004a032e  eb 00                    JMP 0x004a0330
004a0330  f3 0f 7e 44 24 04        MOVQ XMM0,qword ptr [ESP + 0x4]
004a0336  66 0f 28 15 90 04 4c 00  MOVAPD XMM2,xmmword ptr [0x004c0490]
004a033e  66 0f 28 c8              MOVAPD XMM1,XMM0
004a0342  66 0f 28 f8              MOVAPD XMM7,XMM0
004a0346  66 0f 73 d0 34           PSRLQ XMM0,0x34
004a034b  66 0f 7e c0              MOVD EAX,XMM0
004a034f  66 0f 54 05 c0 04 4c 00  ANDPD XMM0,xmmword ptr [0x004c04c0]
004a0357  66 0f fa d0              PSUBD XMM2,XMM0
004a035b  66 0f d3 ca              PSRLQ XMM1,XMM2
004a035f  a9 00 08 00 00           TEST EAX,0x800
004a0364  75 4c                    JNZ 0x004a03b2
004a0366  3d ff 03 00 00           CMP EAX,0x3ff
004a036b  7c 7d                    JL 0x004a03ea
004a036d  66 0f f3 ca              PSLLQ XMM1,XMM2
004a0371  3d 32 04 00 00           CMP EAX,0x432
004a0376  7f 0b                    JG 0x004a0383
004a0378  66 0f d6 4c 24 04        MOVQ qword ptr [ESP + 0x4],XMM1
004a037e  dd 44 24 04              FLD double ptr [ESP + 0x4]
004a0382  c3                       RET
004a0383  66 0f 2e ff              UCOMISD XMM7,XMM7
004a0387  7b 24                    JNP 0x004a03ad
004a0389  ba ed 03 00 00           MOV EDX,0x3ed
004a038e  83 ec 10                 SUB ESP,0x10
004a0391  89 54 24 0c              MOV dword ptr [ESP + 0xc],EDX
004a0395  8b d4                    MOV EDX,ESP
004a0397  83 c2 14                 ADD EDX,0x14
004a039a  89 54 24 08              MOV dword ptr [ESP + 0x8],EDX
004a039e  89 54 24 04              MOV dword ptr [ESP + 0x4],EDX
004a03a2  89 14 24                 MOV dword ptr [ESP],EDX
004a03a5  e8 2c 71 00 00           CALL 0x004a74d6
004a03aa  83 c4 10                 ADD ESP,0x10
004a03ad  dd 44 24 04              FLD double ptr [ESP + 0x4]
004a03b1  c3                       RET
004a03b2  f3 0f 7e 44 24 04        MOVQ XMM0,qword ptr [ESP + 0x4]
004a03b8  66 0f f3 ca              PSLLQ XMM1,XMM2
004a03bc  66 0f 28 d8              MOVAPD XMM3,XMM0
004a03c0  66 0f c2 c1 01           CMPLTPD XMM0,XMM1
004a03c5  3d ff 0b 00 00           CMP EAX,0xbff
004a03ca  7c 21                    JL 0x004a03ed
004a03cc  3d 32 0c 00 00           CMP EAX,0xc32
004a03d1  7f b0                    JG 0x004a0383
004a03d3  66 0f 54 05 80 04 4c 00  ANDPD XMM0,xmmword ptr [0x004c0480]
004a03db  f2 0f 5c c8              SUBSD XMM1,XMM0
004a03df  66 0f d6 4c 24 04        MOVQ qword ptr [ESP + 0x4],XMM1
004a03e5  dd 44 24 04              FLD double ptr [ESP + 0x4]
004a03e9  c3                       RET
004a03ea  d9 ee                    FLDZ
004a03ec  c3                       RET
004a03ed  66 0f c2 1d b0 04 4c 00 01 CMPLTPD XMM3,xmmword ptr [0x004c04b0]
004a03f6  66 0f 56 1d b0 04 4c 00  ORPD XMM3,xmmword ptr [0x004c04b0]
004a03fe  66 0f 54 1d a0 04 4c 00  ANDPD XMM3,xmmword ptr [0x004c04a0]
004a0406  66 0f d6 5c 24 04        MOVQ qword ptr [ESP + 0x4],XMM3
004a040c  dd 44 24 04              FLD double ptr [ESP + 0x4]
004a0410  c3                       RET
