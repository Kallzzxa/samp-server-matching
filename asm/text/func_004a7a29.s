; FUN_004a7a29 @ 0x004a7a29, 2861 bytes
004a7a29  66 0f 12 44 24 04        MOVLPD XMM0,qword ptr [ESP + 0x4]
004a7a2f  66 0f 12 3d 70 44 4c 00  MOVLPD XMM7,qword ptr [0x004c4470]
004a7a37  66 0f 12 15 80 44 4c 00  MOVLPD XMM2,qword ptr [0x004c4480]
004a7a3f  66 0f 54 f8              ANDPD XMM7,XMM0
004a7a43  f2 0f 10 e0              MOVSD XMM4,XMM0
004a7a47  66 0f 73 d0 2c           PSRLQ XMM0,0x2c
004a7a4c  66 0f c5 c0 00           PEXTRW EAX,XMM0,0x0
004a7a51  66 0f 56 fa              ORPD XMM7,XMM2
004a7a55  66 0f c5 cc 03           PEXTRW ECX,XMM4,0x3
004a7a5a  25 ff 00 00 00           AND EAX,0xff
004a7a5f  83 c0 01                 ADD EAX,0x1
004a7a62  25 fe 01 00 00           AND EAX,0x1fe
004a7a67  f2 0f 59 3c 85 e0 0b 4c 00 MULSD XMM7,qword ptr [EAX*0x4 + 0x4c0be0]
004a7a70  66 0f 12 2c 85 e0 0b 4c 00 MOVLPD XMM5,qword ptr [EAX*0x4 + 0x4c0be0]
004a7a79  03 c0                    ADD EAX,EAX
004a7a7b  66 0f 28 34 85 f0 0f 4c 00 MOVAPD XMM6,xmmword ptr [EAX*0x4 + 0x4c0ff0]
004a7a84  ba ef 7f 00 00           MOV EDX,0x7fef
004a7a89  2b d1                    SUB EDX,ECX
004a7a8b  83 e9 10                 SUB ECX,0x10
004a7a8e  0b ca                    OR ECX,EDX
004a7a90  81 f9 00 00 00 80        CMP ECX,0x80000000
004a7a96  0f 83 db 02 00 00        JNC 0x004a7d77
004a7a9c  b9 00 00 00 00           MOV ECX,0x0
004a7aa1  ba 7f fe 03 00           MOV EDX,0x3fe7f
004a7aa6  66 0f 6e ca              MOVD XMM1,EDX
004a7aaa  66 0f fb c1              PSUBQ XMM0,XMM1
004a7aae  66 0f 73 d0 08           PSRLQ XMM0,0x8
004a7ab3  f3 0f e6 c0              CVTDQ2PD XMM0,XMM0
004a7ab7  66 0f 12 0d c8 44 4c 00  MOVLPD XMM1,qword ptr [0x004c44c8]
004a7abf  f2 0f 10 df              MOVSD XMM3,XMM7
004a7ac3  66 0f 73 d7 26           PSRLQ XMM7,0x26
004a7ac8  66 0f c5 c7 00           PEXTRW EAX,XMM7,0x0
004a7acd  66 0f 54 25 70 44 4c 00  ANDPD XMM4,xmmword ptr [0x004c4470]
004a7ad5  25 ff 00 00 00           AND EAX,0xff
004a7ada  83 c0 01                 ADD EAX,0x1
004a7add  25 fe 01 00 00           AND EAX,0x1fe
004a7ae2  f2 0f 59 1c 85 00 18 4c 00 MULSD XMM3,qword ptr [EAX*0x4 + 0x4c1800]
004a7aeb  f2 0f 59 2c 85 00 18 4c 00 MULSD XMM5,qword ptr [EAX*0x4 + 0x4c1800]
004a7af4  03 c0                    ADD EAX,EAX
004a7af6  66 0f 58 34 85 10 1c 4c 00 ADDPD XMM6,xmmword ptr [EAX*0x4 + 0x4c1c10]
004a7aff  66 0f 56 25 80 44 4c 00  ORPD XMM4,xmmword ptr [0x004c4480]
004a7b07  f2 0f 58 f0              ADDSD XMM6,XMM0
004a7b0b  66 0f 54 cc              ANDPD XMM1,XMM4
004a7b0f  f2 0f 10 d3              MOVSD XMM2,XMM3
004a7b13  66 0f 73 d3 1f           PSRLQ XMM3,0x1f
004a7b18  66 0f c5 c3 00           PEXTRW EAX,XMM3,0x0
004a7b1d  66 0f 12 05 c8 44 4c 00  MOVLPD XMM0,qword ptr [0x004c44c8]
004a7b25  f2 0f 5c e1              SUBSD XMM4,XMM1
004a7b29  66 0f 12 3d d0 44 4c 00  MOVLPD XMM7,qword ptr [0x004c44d0]
004a7b31  25 ff 01 00 00           AND EAX,0x1ff
004a7b36  83 c0 01                 ADD EAX,0x1
004a7b39  25 fe 03 00 00           AND EAX,0x3fe
004a7b3e  f2 0f 59 2c 85 20 24 4c 00 MULSD XMM5,qword ptr [EAX*0x4 + 0x4c2420]
004a7b47  f2 0f 59 14 85 20 24 4c 00 MULSD XMM2,qword ptr [EAX*0x4 + 0x4c2420]
004a7b50  66 0f 58 34 c5 30 2c 4c 00 ADDPD XMM6,xmmword ptr [EAX*0x8 + 0x4c2c30]
004a7b59  66 0f 54 c5              ANDPD XMM0,XMM5
004a7b5d  f2 0f 5c e8              SUBSD XMM5,XMM0
004a7b61  f2 0f 58 fa              ADDSD XMM7,XMM2
004a7b65  f2 0f 10 d8              MOVSD XMM3,XMM0
004a7b69  f2 0f 59 c1              MULSD XMM0,XMM1
004a7b6d  f2 0f 59 cd              MULSD XMM1,XMM5
004a7b71  f2 0f 59 dc              MULSD XMM3,XMM4
004a7b75  f2 0f 5c d0              SUBSD XMM2,XMM0
004a7b79  f2 0f 59 e5              MULSD XMM4,XMM5
004a7b7d  f2 0f 10 c6              MOVSD XMM0,XMM6
004a7b81  f2 0f 5c d1              SUBSD XMM2,XMM1
004a7b85  f2 0f 58 f7              ADDSD XMM6,XMM7
004a7b89  66 0f 12 4c 24 0c        MOVLPD XMM1,qword ptr [ESP + 0xc]
004a7b8f  66 0f c5 c1 03           PEXTRW EAX,XMM1,0x3
004a7b94  f2 0f 5c d3              SUBSD XMM2,XMM3
004a7b98  f2 0f 5c c6              SUBSD XMM0,XMM6
004a7b9c  66 0f 12 1d c8 44 4c 00  MOVLPD XMM3,qword ptr [0x004c44c8]
004a7ba4  66 0f c5 d6 03           PEXTRW EDX,XMM6,0x3
004a7ba9  f2 0f 5c d4              SUBSD XMM2,XMM4
004a7bad  f2 0f 10 e6              MOVSD XMM4,XMM6
004a7bb1  f2 0f 58 c7              ADDSD XMM0,XMM7
004a7bb5  f2 0f 5c fa              SUBSD XMM7,XMM2
004a7bb9  f2 0f 5c f2              SUBSD XMM6,XMM2
004a7bbd  66 0f 14 ff              UNPCKLPD XMM7,XMM7
004a7bc1  25 f0 7f 00 00           AND EAX,0x7ff0
004a7bc6  3d f0 7f 00 00           CMP EAX,0x7ff0
004a7bcb  0f 83 17 05 00 00        JNC 0x004a80e8
004a7bd1  81 e2 f0 7f 00 00        AND EDX,0x7ff0
004a7bd7  2d f0 3f 00 00           SUB EAX,0x3ff0
004a7bdc  03 c2                    ADD EAX,EDX
004a7bde  ba a0 40 00 00           MOV EDX,0x40a0
004a7be3  2b d0                    SUB EDX,EAX
004a7be5  2d 70 3c 00 00           SUB EAX,0x3c70
004a7bea  0b d0                    OR EDX,EAX
004a7bec  81 fa 00 00 00 80        CMP EDX,0x80000000
004a7bf2  0f 83 d9 08 00 00        JNC 0x004a84d1
004a7bf8  f2 0f 5c e6              SUBSD XMM4,XMM6
004a7bfc  f2 0f 5c d4              SUBSD XMM2,XMM4
004a7c00  66 0f 12 25 c8 44 4c 00  MOVLPD XMM4,qword ptr [0x004c44c8]
004a7c08  66 0f 54 d9              ANDPD XMM3,XMM1
004a7c0c  66 0f 54 e6              ANDPD XMM4,XMM6
004a7c10  f2 0f 5c c2              SUBSD XMM0,XMM2
004a7c14  66 0f 57 d2              XORPD XMM2,XMM2
004a7c18  ba 60 40 00 00           MOV EDX,0x4060
004a7c1d  66 0f c4 d2 03           PINSRW XMM2,EDX,0x3
004a7c22  f2 0f 10 eb              MOVSD XMM5,XMM3
004a7c26  f2 0f 59 dc              MULSD XMM3,XMM4
004a7c2a  f2 0f 5c f4              SUBSD XMM6,XMM4
004a7c2e  f2 0f 5c cd              SUBSD XMM1,XMM5
004a7c32  f2 0f 59 da              MULSD XMM3,XMM2
004a7c36  f2 0f 59 ee              MULSD XMM5,XMM6
004a7c3a  66 0f 28 15 40 3c 4c 00  MOVAPD XMM2,xmmword ptr [0x004c3c40]
004a7c42  f2 0f 59 e1              MULSD XMM4,XMM1
004a7c46  f2 0f 2d c3              CVTSD2SI EAX,XMM3
004a7c4a  f2 0f 59 f1              MULSD XMM6,XMM1
004a7c4e  66 0f 28 0d 50 3c 4c 00  MOVAPD XMM1,xmmword ptr [0x004c3c50]
004a7c56  f2 0f 58 ec              ADDSD XMM5,XMM4
004a7c5a  66 0f 70 e6 ee           PSHUFD XMM4,XMM6,0xee
004a7c5f  f2 0f 58 ee              ADDSD XMM5,XMM6
004a7c63  ba 7f ff 01 00           MOV EDX,0x1ff7f
004a7c68  2b d0                    SUB EDX,EAX
004a7c6a  05 ff e1 01 00           ADD EAX,0x1e1ff
004a7c6f  0b d0                    OR EDX,EAX
004a7c71  2d ff e1 01 00           SUB EAX,0x1e1ff
004a7c76  83 fa 00                 CMP EDX,0x0
004a7c79  0f 8e e2 05 00 00        JLE 0x004a8261
004a7c7f  03 c8                    ADD ECX,EAX
004a7c81  83 e0 7f                 AND EAX,0x7f
004a7c84  83 e1 80                 AND ECX,0xffffff80
004a7c87  81 c1 80 ff 01 00        ADD ECX,0x1ff80
004a7c8d  f2 0f 58 e0              ADDSD XMM4,XMM0
004a7c91  f2 0f 10 c3              MOVSD XMM0,XMM3
004a7c95  f2 0f 58 1d 60 44 4c 00  ADDSD XMM3,qword ptr [0x004c4460]
004a7c9d  66 0f 59 d7              MULPD XMM2,XMM7
004a7ca1  f2 0f 5c 1d 60 44 4c 00  SUBSD XMM3,qword ptr [0x004c4460]
004a7ca9  66 0f 59 ff              MULPD XMM7,XMM7
004a7cad  f2 0f 5c c3              SUBSD XMM0,XMM3
004a7cb1  03 c0                    ADD EAX,EAX
004a7cb3  03 c0                    ADD EAX,EAX
004a7cb5  03 c0                    ADD EAX,EAX
004a7cb7  03 c0                    ADD EAX,EAX
004a7cb9  66 0f 28 98 60 3c 4c 00  MOVAPD XMM3,xmmword ptr [EAX + 0x4c3c60]
004a7cc1  66 0f 28 35 a0 44 4c 00  MOVAPD XMM6,xmmword ptr [0x004c44a0]
004a7cc9  66 0f 59 cf              MULPD XMM1,XMM7
004a7ccd  66 0f 58 d1              ADDPD XMM2,XMM1
004a7cd1  66 0f 70 ca ee           PSHUFD XMM1,XMM2,0xee
004a7cd6  f2 0f 59 d7              MULSD XMM2,XMM7
004a7cda  66 0f 57 ff              XORPD XMM7,XMM7
004a7cde  ba 80 3f 00 00           MOV EDX,0x3f80
004a7ce3  f2 0f 58 d1              ADDSD XMM2,XMM1
004a7ce7  66 0f c4 fa 03           PINSRW XMM7,EDX,0x3
004a7cec  f2 0f 58 d4              ADDSD XMM2,XMM4
004a7cf0  66 0f 12 25 c0 44 4c 00  MOVLPD XMM4,qword ptr [0x004c44c0]
004a7cf8  66 0f 6e c9              MOVD XMM1,ECX
004a7cfc  f2 0f 59 54 24 0c        MULSD XMM2,qword ptr [ESP + 0xc]
004a7d02  f2 0f 59 c7              MULSD XMM0,XMM7
004a7d06  66 0f 73 f1 2d           PSLLQ XMM1,0x2d
004a7d0b  66 0f 70 c9 44           PSHUFD XMM1,XMM1,0x44
004a7d10  66 0f 28 3d b0 44 4c 00  MOVAPD XMM7,xmmword ptr [0x004c44b0]
004a7d18  f2 0f 58 ea              ADDSD XMM5,XMM2
004a7d1c  66 0f 59 d9              MULPD XMM3,XMM1
004a7d20  f2 0f 58 c5              ADDSD XMM0,XMM5
004a7d24  66 0f 14 c0              UNPCKLPD XMM0,XMM0
004a7d28  66 0f 59 f0              MULPD XMM6,XMM0
004a7d2c  f2 0f 59 e0              MULSD XMM4,XMM0
004a7d30  66 0f 59 c0              MULPD XMM0,XMM0
004a7d34  66 0f 58 fe              ADDPD XMM7,XMM6
004a7d38  66 0f 59 f8              MULPD XMM7,XMM0
004a7d3c  f2 0f 59 c3              MULSD XMM0,XMM3
004a7d40  66 0f 70 f7 ee           PSHUFD XMM6,XMM7,0xee
004a7d45  f2 0f 59 c7              MULSD XMM0,XMM7
004a7d49  66 0f 70 eb ee           PSHUFD XMM5,XMM3,0xee
004a7d4e  f2 0f 59 f3              MULSD XMM6,XMM3
004a7d52  f2 0f 59 e3              MULSD XMM4,XMM3
004a7d56  f2 0f 58 c5              ADDSD XMM0,XMM5
004a7d5a  83 ec 10                 SUB ESP,0x10
004a7d5d  f2 0f 58 c6              ADDSD XMM0,XMM6
004a7d61  f2 0f 58 c4              ADDSD XMM0,XMM4
004a7d65  f2 0f 58 c3              ADDSD XMM0,XMM3
004a7d69  66 0f 13 44 24 04        MOVLPD qword ptr [ESP + 0x4],XMM0
004a7d6f  dd 44 24 04              FLD double ptr [ESP + 0x4]
004a7d73  83 c4 10                 ADD ESP,0x10
004a7d76  c3                       RET
004a7d77  66 0f 12 4c 24 0c        MOVLPD XMM1,qword ptr [ESP + 0xc]
004a7d7d  66 0f 12 1d 90 44 4c 00  MOVLPD XMM3,qword ptr [0x004c4490]
004a7d85  66 0f 7e c8              MOVD EAX,XMM1
004a7d89  f2 0f 10 d1              MOVSD XMM2,XMM1
004a7d8d  66 0f 54 cb              ANDPD XMM1,XMM3
004a7d91  66 0f 73 d1 20           PSRLQ XMM1,0x20
004a7d96  66 0f 7e c9              MOVD ECX,XMM1
004a7d9a  81 f9 00 00 f0 7f        CMP ECX,0x7ff00000
004a7da0  0f 83 da 00 00 00        JNC 0x004a7e80
004a7da6  0b c1                    OR EAX,ECX
004a7da8  83 f8 00                 CMP EAX,0x0
004a7dab  0f 84 13 04 00 00        JZ 0x004a81c4
004a7db1  83 fa 00                 CMP EDX,0x0
004a7db4  0f 8d 05 01 00 00        JGE 0x004a7ebf
004a7dba  f7 da                    NEG EDX
004a7dbc  81 c2 ef 7f 00 00        ADD EDX,0x7fef
004a7dc2  66 0f 73 f3 34           PSLLQ XMM3,0x34
004a7dc7  66 0f 56 d3              ORPD XMM2,XMM3
004a7dcb  b9 f3 03 00 00           MOV ECX,0x3f3
004a7dd0  66 0f 6e d9              MOVD XMM3,ECX
004a7dd4  66 0f 73 d1 14           PSRLQ XMM1,0x14
004a7dd9  66 0f fa cb              PSUBD XMM1,XMM3
004a7ddd  66 0f ef db              PXOR XMM3,XMM3
004a7de1  66 0f ee cb              PMAXSW XMM1,XMM3
004a7de5  66 0f f3 d1              PSLLQ XMM2,XMM1
004a7de9  66 0f 76 d3              PCMPEQD XMM2,XMM3
004a7ded  66 0f d7 c2              PMOVMSKB EAX,XMM2
004a7df1  8b ca                    MOV ECX,EDX
004a7df3  81 e2 ff 7f 00 00        AND EDX,0x7fff
004a7df9  81 fa f0 7f 00 00        CMP EDX,0x7ff0
004a7dff  0f 83 a3 01 00 00        JNC 0x004a7fa8
004a7e05  25 ff 00 00 00           AND EAX,0xff
004a7e0a  3d ff 00 00 00           CMP EAX,0xff
004a7e0f  0f 85 8c 02 00 00        JNZ 0x004a80a1
004a7e15  66 0f 12 4c 24 0c        MOVLPD XMM1,qword ptr [ESP + 0xc]
004a7e1b  66 0f 12 54 24 0c        MOVLPD XMM2,qword ptr [ESP + 0xc]
004a7e21  b9 f4 03 00 00           MOV ECX,0x3f4
004a7e26  66 0f 6e d9              MOVD XMM3,ECX
004a7e2a  66 0f 54 0d 90 44 4c 00  ANDPD XMM1,xmmword ptr [0x004c4490]
004a7e32  66 0f 73 d1 34           PSRLQ XMM1,0x34
004a7e37  66 0f fa cb              PSUBD XMM1,XMM3
004a7e3b  66 0f 12 1d f0 44 4c 00  MOVLPD XMM3,qword ptr [0x004c44f0]
004a7e43  66 0f f3 d1              PSLLQ XMM2,XMM1
004a7e47  66 0f 76 d3              PCMPEQD XMM2,XMM3
004a7e4b  66 0f d7 c2              PMOVMSKB EAX,XMM2
004a7e4f  25 ff 00 00 00           AND EAX,0xff
004a7e54  b9 01 ff 03 00           MOV ECX,0x3ff01
004a7e59  03 c8                    ADD ECX,EAX
004a7e5b  81 e1 00 00 04 00        AND ECX,0x40000
004a7e61  83 fa 10                 CMP EDX,0x10
004a7e64  72 5e                    JC 0x004a7ec4
004a7e66  ba 7f fe 0b 00           MOV EDX,0xbfe7f
004a7e6b  66 0f 12 1d 70 44 4c 00  MOVLPD XMM3,qword ptr [0x004c4470]
004a7e73  66 0f 12 15 80 44 4c 00  MOVLPD XMM2,qword ptr [0x004c4480]
004a7e7b  e9 26 fc ff ff           JMP 0x004a7aa6
004a7e80  66 0f 12 7c 24 04        MOVLPD XMM7,qword ptr [ESP + 0x4]
004a7e86  66 0f 12 64 24 04        MOVLPD XMM4,qword ptr [ESP + 0x4]
004a7e8c  66 0f 7e fa              MOVD EDX,XMM7
004a7e90  66 0f 73 d7 20           PSRLQ XMM7,0x20
004a7e95  66 0f 7e f8              MOVD EAX,XMM7
004a7e99  8b c8                    MOV ECX,EAX
004a7e9b  25 ff ff ff 7f           AND EAX,0x7fffffff
004a7ea0  3d 00 00 f0 7f           CMP EAX,0x7ff00000
004a7ea5  0f 82 91 02 00 00        JC 0x004a813c
004a7eab  0f 87 de 01 00 00        JA 0x004a808f
004a7eb1  83 fa 00                 CMP EDX,0x0
004a7eb4  0f 87 d5 01 00 00        JA 0x004a808f
004a7eba  e9 7d 02 00 00           JMP 0x004a813c
004a7ebf  b9 00 00 00 00           MOV ECX,0x0
004a7ec4  66 0f 57 c0              XORPD XMM0,XMM0
004a7ec8  b8 f0 43 00 00           MOV EAX,0x43f0
004a7ecd  66 0f c4 c0 03           PINSRW XMM0,EAX,0x3
004a7ed2  66 0f 12 3d 70 44 4c 00  MOVLPD XMM7,qword ptr [0x004c4470]
004a7eda  66 0f 12 15 80 44 4c 00  MOVLPD XMM2,qword ptr [0x004c4480]
004a7ee2  f2 0f 59 c4              MULSD XMM0,XMM4
004a7ee6  66 0f 7e e2              MOVD EDX,XMM4
004a7eea  66 0f 73 d4 20           PSRLQ XMM4,0x20
004a7eef  66 0f 7e e0              MOVD EAX,XMM4
004a7ef3  83 fa 00                 CMP EDX,0x0
004a7ef6  74 52                    JZ 0x004a7f4a
004a7ef8  66 0f 54 f8              ANDPD XMM7,XMM0
004a7efc  f2 0f 10 e0              MOVSD XMM4,XMM0
004a7f00  66 0f 54 05 90 44 4c 00  ANDPD XMM0,xmmword ptr [0x004c4490]
004a7f08  66 0f 73 d0 2c           PSRLQ XMM0,0x2c
004a7f0d  66 0f c5 c0 00           PEXTRW EAX,XMM0,0x0
004a7f12  66 0f 56 fa              ORPD XMM7,XMM2
004a7f16  25 ff 00 00 00           AND EAX,0xff
004a7f1b  83 c0 01                 ADD EAX,0x1
004a7f1e  25 fe 01 00 00           AND EAX,0x1fe
004a7f23  f2 0f 59 3c 85 e0 0b 4c 00 MULSD XMM7,qword ptr [EAX*0x4 + 0x4c0be0]
004a7f2c  66 0f 12 2c 85 e0 0b 4c 00 MOVLPD XMM5,qword ptr [EAX*0x4 + 0x4c0be0]
004a7f35  03 c0                    ADD EAX,EAX
004a7f37  66 0f 28 34 85 f0 0f 4c 00 MOVAPD XMM6,xmmword ptr [EAX*0x4 + 0x4c0ff0]
004a7f40  ba 7f 3e 04 00           MOV EDX,0x43e7f
004a7f45  e9 5c fb ff ff           JMP 0x004a7aa6
004a7f4a  8b d0                    MOV EDX,EAX
004a7f4c  81 e2 ff ff ff 7f        AND EDX,0x7fffffff
004a7f52  83 fa 00                 CMP EDX,0x0
004a7f55  75 a1                    JNZ 0x004a7ef8
004a7f57  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
004a7f5b  81 e2 00 00 00 80        AND EDX,0x80000000
004a7f61  83 fa 00                 CMP EDX,0x0
004a7f64  74 31                    JZ 0x004a7f97
004a7f66  c1 e1 0d                 SHL ECX,0xd
004a7f69  23 c1                    AND EAX,ECX
004a7f6b  ba 00 00 f0 7f           MOV EDX,0x7ff00000
004a7f70  0b d0                    OR EDX,EAX
004a7f72  66 0f 6e c2              MOVD XMM0,EDX
004a7f76  66 0f 73 f0 20           PSLLQ XMM0,0x20
004a7f7b  66 0f 12 0d 80 44 4c 00  MOVLPD XMM1,qword ptr [0x004c4480]
004a7f83  66 0f 12 54 24 04        MOVLPD XMM2,qword ptr [ESP + 0x4]
004a7f89  f2 0f 5e ca              DIVSD XMM1,XMM2
004a7f8d  ba 1b 00 00 00           MOV EDX,0x1b
004a7f92  e9 9a 02 00 00           JMP 0x004a8231
004a7f97  c1 e1 0d                 SHL ECX,0xd
004a7f9a  23 c1                    AND EAX,ECX
004a7f9c  83 f8 00                 CMP EAX,0x0
004a7f9f  0f 85 a4 00 00 00        JNZ 0x004a8049
004a7fa5  d9 ee                    FLDZ
004a7fa7  c3                       RET
004a7fa8  66 0f 12 1d 70 44 4c 00  MOVLPD XMM3,qword ptr [0x004c4470]
004a7fb0  66 0f 57 c9              XORPD XMM1,XMM1
004a7fb4  66 0f 54 dc              ANDPD XMM3,XMM4
004a7fb8  66 0f 76 cb              PCMPEQD XMM1,XMM3
004a7fbc  66 0f d7 c9              PMOVMSKB ECX,XMM1
004a7fc0  81 e1 ff 00 00 00        AND ECX,0xff
004a7fc6  81 f9 ff 00 00 00        CMP ECX,0xff
004a7fcc  0f 85 bd 00 00 00        JNZ 0x004a808f
004a7fd2  66 0f c5 cc 03           PEXTRW ECX,XMM4,0x3
004a7fd7  81 e1 00 80 00 00        AND ECX,0x8000
004a7fdd  83 f9 00                 CMP ECX,0x0
004a7fe0  0f 84 8d 00 00 00        JZ 0x004a8073
004a7fe6  25 ff 00 00 00           AND EAX,0xff
004a7feb  3d ff 00 00 00           CMP EAX,0xff
004a7ff0  75 65                    JNZ 0x004a8057
004a7ff2  66 0f 12 4c 24 0c        MOVLPD XMM1,qword ptr [ESP + 0xc]
004a7ff8  66 0f 12 54 24 0c        MOVLPD XMM2,qword ptr [ESP + 0xc]
004a7ffe  b9 f4 03 00 00           MOV ECX,0x3f4
004a8003  66 0f 6e d9              MOVD XMM3,ECX
004a8007  66 0f 54 0d 90 44 4c 00  ANDPD XMM1,xmmword ptr [0x004c4490]
004a800f  66 0f 73 d1 34           PSRLQ XMM1,0x34
004a8014  66 0f fa cb              PSUBD XMM1,XMM3
004a8018  66 0f ef db              PXOR XMM3,XMM3
004a801c  66 0f f3 d1              PSLLQ XMM2,XMM1
004a8020  66 0f 76 d3              PCMPEQD XMM2,XMM3
004a8024  66 0f d7 c2              PMOVMSKB EAX,XMM2
004a8028  25 ff 00 00 00           AND EAX,0xff
004a802d  3d ff 00 00 00           CMP EAX,0xff
004a8032  74 23                    JZ 0x004a8057
004a8034  66 0f 12 4c 24 0c        MOVLPD XMM1,qword ptr [ESP + 0xc]
004a803a  66 0f c5 c1 03           PEXTRW EAX,XMM1,0x3
004a803f  25 00 80 00 00           AND EAX,0x8000
004a8044  83 f8 00                 CMP EAX,0x0
004a8047  74 07                    JZ 0x004a8050
004a8049  dd 05 f0 44 4c 00        FLD double ptr [0x004c44f0]
004a804f  c3                       RET
004a8050  dd 05 e8 44 4c 00        FLD double ptr [0x004c44e8]
004a8056  c3                       RET
004a8057  66 0f 12 4c 24 0c        MOVLPD XMM1,qword ptr [ESP + 0xc]
004a805d  66 0f c5 c1 03           PEXTRW EAX,XMM1,0x3
004a8062  25 00 80 00 00           AND EAX,0x8000
004a8067  83 f8 00                 CMP EAX,0x0
004a806a  0f 84 3e 01 00 00        JZ 0x004a81ae
004a8070  d9 ee                    FLDZ
004a8072  c3                       RET
004a8073  66 0f 12 4c 24 0c        MOVLPD XMM1,qword ptr [ESP + 0xc]
004a8079  66 0f c5 c1 03           PEXTRW EAX,XMM1,0x3
004a807e  25 00 80 00 00           AND EAX,0x8000
004a8083  83 f8 00                 CMP EAX,0x0
004a8086  0f 84 22 01 00 00        JZ 0x004a81ae
004a808c  d9 ee                    FLDZ
004a808e  c3                       RET
004a808f  f2 0f 58 e4              ADDSD XMM4,XMM4
004a8093  f2 0f 10 c4              MOVSD XMM0,XMM4
004a8097  ba ee 03 00 00           MOV EDX,0x3ee
004a809c  e9 90 01 00 00           JMP 0x004a8231
004a80a1  66 0f 12 54 24 04        MOVLPD XMM2,qword ptr [ESP + 0x4]
004a80a7  66 0f 7e d0              MOVD EAX,XMM2
004a80ab  66 0f 73 d2 20           PSRLQ XMM2,0x20
004a80b0  66 0f 7e d2              MOVD EDX,XMM2
004a80b4  81 e2 ff ff ff 7f        AND EDX,0x7fffffff
004a80ba  0b c2                    OR EAX,EDX
004a80bc  b9 00 00 00 00           MOV ECX,0x0
004a80c1  83 f8 00                 CMP EAX,0x0
004a80c4  0f 84 80 fe ff ff        JZ 0x004a7f4a
004a80ca  66 0f 12 0d d8 44 4c 00  MOVLPD XMM1,qword ptr [0x004c44d8]
004a80d2  66 0f 12 05 00 45 4c 00  MOVLPD XMM0,qword ptr [0x004c4500]
004a80da  f2 0f 59 c9              MULSD XMM1,XMM1
004a80de  ba 1c 00 00 00           MOV EDX,0x1c
004a80e3  e9 49 01 00 00           JMP 0x004a8231
004a80e8  66 0f 12 64 24 04        MOVLPD XMM4,qword ptr [ESP + 0x4]
004a80ee  66 0f 12 54 24 0c        MOVLPD XMM2,qword ptr [ESP + 0xc]
004a80f4  66 0f 7e e0              MOVD EAX,XMM4
004a80f8  83 f8 00                 CMP EAX,0x0
004a80fb  75 3f                    JNZ 0x004a813c
004a80fd  66 0f 73 d4 20           PSRLQ XMM4,0x20
004a8102  66 0f 7e e2              MOVD EDX,XMM4
004a8106  81 fa 00 00 f0 3f        CMP EDX,0x3ff00000
004a810c  0f 84 08 01 00 00        JZ 0x004a821a
004a8112  81 fa 00 00 f0 bf        CMP EDX,0xbff00000
004a8118  75 22                    JNZ 0x004a813c
004a811a  66 0f 12 1d 70 44 4c 00  MOVLPD XMM3,qword ptr [0x004c4470]
004a8122  66 0f 57 c9              XORPD XMM1,XMM1
004a8126  66 0f 54 da              ANDPD XMM3,XMM2
004a812a  66 0f 76 cb              PCMPEQD XMM1,XMM3
004a812e  66 0f d7 c1              PMOVMSKB EAX,XMM1
004a8132  3d ff 00 00 00           CMP EAX,0xff
004a8137  75 7c                    JNZ 0x004a81b5
004a8139  d9 e8                    FLD1
004a813b  c3                       RET
004a813c  66 0f 12 1d 70 44 4c 00  MOVLPD XMM3,qword ptr [0x004c4470]
004a8144  66 0f 57 c9              XORPD XMM1,XMM1
004a8148  66 0f 54 da              ANDPD XMM3,XMM2
004a814c  66 0f 76 cb              PCMPEQD XMM1,XMM3
004a8150  66 0f d7 c1              PMOVMSKB EAX,XMM1
004a8154  25 ff 00 00 00           AND EAX,0xff
004a8159  3d ff 00 00 00           CMP EAX,0xff
004a815e  75 55                    JNZ 0x004a81b5
004a8160  66 0f c5 c2 03           PEXTRW EAX,XMM2,0x3
004a8165  66 0f 12 64 24 04        MOVLPD XMM4,qword ptr [ESP + 0x4]
004a816b  25 00 80 00 00           AND EAX,0x8000
004a8170  81 f1 00 00 f0 bf        XOR ECX,0xbff00000
004a8176  0b d1                    OR EDX,ECX
004a8178  83 fa 00                 CMP EDX,0x0
004a817b  0f 84 99 00 00 00        JZ 0x004a821a
004a8181  83 f8 00                 CMP EAX,0x0
004a8184  74 14                    JZ 0x004a819a
004a8186  66 0f c5 c4 03           PEXTRW EAX,XMM4,0x3
004a818b  25 f0 7f 00 00           AND EAX,0x7ff0
004a8190  3d f0 3f 00 00           CMP EAX,0x3ff0
004a8195  72 17                    JC 0x004a81ae
004a8197  d9 ee                    FLDZ
004a8199  c3                       RET
004a819a  66 0f c5 c4 03           PEXTRW EAX,XMM4,0x3
004a819f  25 f0 7f 00 00           AND EAX,0x7ff0
004a81a4  3d f0 3f 00 00           CMP EAX,0x3ff0
004a81a9  73 03                    JNC 0x004a81ae
004a81ab  d9 ee                    FLDZ
004a81ad  c3                       RET
004a81ae  dd 05 e0 44 4c 00        FLD double ptr [0x004c44e0]
004a81b4  c3                       RET
004a81b5  f2 0f 58 d2              ADDSD XMM2,XMM2
004a81b9  f2 0f 10 c2              MOVSD XMM0,XMM2
004a81bd  ba ee 03 00 00           MOV EDX,0x3ee
004a81c2  eb 6d                    JMP 0x004a8231
004a81c4  66 0f 7e e0              MOVD EAX,XMM4
004a81c8  66 0f 73 d4 20           PSRLQ XMM4,0x20
004a81cd  66 0f 7e e2              MOVD EDX,XMM4
004a81d1  81 e2 ff ff ff 7f        AND EDX,0x7fffffff
004a81d7  8b c8                    MOV ECX,EAX
004a81d9  0b c2                    OR EAX,EDX
004a81db  66 0f 12 05 80 44 4c 00  MOVLPD XMM0,qword ptr [0x004c4480]
004a81e3  ba 1a 00 00 00           MOV EDX,0x1a
004a81e8  83 f8 00                 CMP EAX,0x0
004a81eb  74 44                    JZ 0x004a8231
004a81ed  66 0f 7e e0              MOVD EAX,XMM4
004a81f1  ba 1d 00 00 00           MOV EDX,0x1d
004a81f6  25 ff ff ff 7f           AND EAX,0x7fffffff
004a81fb  3d 00 00 f0 7f           CMP EAX,0x7ff00000
004a8200  77 2f                    JA 0x004a8231
004a8202  72 05                    JC 0x004a8209
004a8204  83 f9 00                 CMP ECX,0x0
004a8207  77 28                    JA 0x004a8231
004a8209  83 ec 10                 SUB ESP,0x10
004a820c  66 0f 13 44 24 04        MOVLPD qword ptr [ESP + 0x4],XMM0
004a8212  dd 44 24 04              FLD double ptr [ESP + 0x4]
004a8216  83 c4 10                 ADD ESP,0x10
004a8219  c3                       RET
004a821a  66 0f 12 0d 00 45 4c 00  MOVLPD XMM1,qword ptr [0x004c4500]
004a8222  66 0f 12 44 24 0c        MOVLPD XMM0,qword ptr [ESP + 0xc]
004a8228  f2 0f 58 c1              ADDSD XMM0,XMM1
004a822c  ba 1c 00 00 00           MOV EDX,0x1c
004a8231  83 ec 1c                 SUB ESP,0x1c
004a8234  66 0f 13 44 24 10        MOVLPD qword ptr [ESP + 0x10],XMM0
004a823a  89 54 24 0c              MOV dword ptr [ESP + 0xc],EDX
004a823e  8b d4                    MOV EDX,ESP
004a8240  83 c2 10                 ADD EDX,0x10
004a8243  89 54 24 08              MOV dword ptr [ESP + 0x8],EDX
004a8247  83 c2 18                 ADD EDX,0x18
004a824a  89 54 24 04              MOV dword ptr [ESP + 0x4],EDX
004a824e  83 ea 08                 SUB EDX,0x8
004a8251  89 14 24                 MOV dword ptr [ESP],EDX
004a8254  e8 7d f2 ff ff           CALL 0x004a74d6
004a8259  dd 44 24 10              FLD double ptr [ESP + 0x10]
004a825d  83 c4 1c                 ADD ESP,0x1c
004a8260  c3                       RET
004a8261  83 f8 00                 CMP EAX,0x0
004a8264  7e 28                    JLE 0x004a828e
004a8266  3d 00 00 04 00           CMP EAX,0x40000
004a826b  0f 83 3c 02 00 00        JNC 0x004a84ad
004a8271  56                       PUSH ESI
004a8272  8b d0                    MOV EDX,EAX
004a8274  83 e0 7f                 AND EAX,0x7f
004a8277  81 c1 00 ff 03 00        ADD ECX,0x3ff00
004a827d  81 ea 80 00 00 00        SUB EDX,0x80
004a8283  83 e2 80                 AND EDX,0xffffff80
004a8286  57                       PUSH EDI
004a8287  bf f0 3f 00 00           MOV EDI,0x3ff0
004a828c  eb 26                    JMP 0x004a82b4
004a828e  3d 00 02 fc ff           CMP EAX,0xfffc0200
004a8293  0f 8e f1 01 00 00        JLE 0x004a848a
004a8299  56                       PUSH ESI
004a829a  8b d0                    MOV EDX,EAX
004a829c  83 e0 7f                 AND EAX,0x7f
004a829f  81 c1 80 00 00 00        ADD ECX,0x80
004a82a5  83 e2 80                 AND EDX,0xffffff80
004a82a8  81 c2 80 fe 03 00        ADD EDX,0x3fe80
004a82ae  57                       PUSH EDI
004a82af  bf 00 00 00 00           MOV EDI,0x0
004a82b4  f2 0f 58 e0              ADDSD XMM4,XMM0
004a82b8  f2 0f 10 c3              MOVSD XMM0,XMM3
004a82bc  f2 0f 58 1d 60 44 4c 00  ADDSD XMM3,qword ptr [0x004c4460]
004a82c4  8b f2                    MOV ESI,EDX
004a82c6  81 ee 80 ff 01 00        SUB ESI,0x1ff80
004a82cc  66 0f 59 d7              MULPD XMM2,XMM7
004a82d0  f2 0f 5c 1d 60 44 4c 00  SUBSD XMM3,qword ptr [0x004c4460]
004a82d8  66 0f 59 ff              MULPD XMM7,XMM7
004a82dc  f2 0f 5c c3              SUBSD XMM0,XMM3
004a82e0  03 c0                    ADD EAX,EAX
004a82e2  03 c0                    ADD EAX,EAX
004a82e4  03 c0                    ADD EAX,EAX
004a82e6  03 c0                    ADD EAX,EAX
004a82e8  66 0f 28 98 60 3c 4c 00  MOVAPD XMM3,xmmword ptr [EAX + 0x4c3c60]
004a82f0  66 0f 28 35 a0 44 4c 00  MOVAPD XMM6,xmmword ptr [0x004c44a0]
004a82f8  66 0f 59 cf              MULPD XMM1,XMM7
004a82fc  66 0f 58 d1              ADDPD XMM2,XMM1
004a8300  66 0f 70 ca ee           PSHUFD XMM1,XMM2,0xee
004a8305  f2 0f 59 d7              MULSD XMM2,XMM7
004a8309  f2 0f 58 d1              ADDSD XMM2,XMM1
004a830d  f2 0f 58 d4              ADDSD XMM2,XMM4
004a8311  66 0f 12 25 c0 44 4c 00  MOVLPD XMM4,qword ptr [0x004c44c0]
004a8319  66 0f 6e ca              MOVD XMM1,EDX
004a831d  81 ea 80 ff 01 00        SUB EDX,0x1ff80
004a8323  f7 da                    NEG EDX
004a8325  c1 fa 07                 SAR EDX,0x7
004a8328  83 c2 02                 ADD EDX,0x2
004a832b  8b c2                    MOV EAX,EDX
004a832d  83 e0 20                 AND EAX,0x20
004a8330  03 d0                    ADD EDX,EAX
004a8332  66 0f 57 ff              XORPD XMM7,XMM7
004a8336  b8 80 3f 00 00           MOV EAX,0x3f80
004a833b  66 0f c4 f8 03           PINSRW XMM7,EAX,0x3
004a8340  f2 0f 59 54 24 14        MULSD XMM2,qword ptr [ESP + 0x14]
004a8346  f2 0f 59 c7              MULSD XMM0,XMM7
004a834a  66 0f 73 f1 2d           PSLLQ XMM1,0x2d
004a834f  66 0f 70 c9 44           PSHUFD XMM1,XMM1,0x44
004a8354  66 0f 28 3d b0 44 4c 00  MOVAPD XMM7,xmmword ptr [0x004c44b0]
004a835c  f2 0f 58 ea              ADDSD XMM5,XMM2
004a8360  66 0f 59 d9              MULPD XMM3,XMM1
004a8364  f2 0f 58 c5              ADDSD XMM0,XMM5
004a8368  66 0f 14 c0              UNPCKLPD XMM0,XMM0
004a836c  66 0f 59 f0              MULPD XMM6,XMM0
004a8370  f2 0f 59 e0              MULSD XMM4,XMM0
004a8374  66 0f 59 c0              MULPD XMM0,XMM0
004a8378  66 0f 58 fe              ADDPD XMM7,XMM6
004a837c  66 0f 59 f8              MULPD XMM7,XMM0
004a8380  f2 0f 59 c3              MULSD XMM0,XMM3
004a8384  66 0f 70 f7 ee           PSHUFD XMM6,XMM7,0xee
004a8389  f2 0f 59 c7              MULSD XMM0,XMM7
004a838d  66 0f 70 eb ee           PSHUFD XMM5,XMM3,0xee
004a8392  f2 0f 59 f3              MULSD XMM6,XMM3
004a8396  f2 0f 59 e3              MULSD XMM4,XMM3
004a839a  66 0f 6e f9              MOVD XMM7,ECX
004a839e  66 0f 73 f7 2d           PSLLQ XMM7,0x2d
004a83a3  66 0f 6e d2              MOVD XMM2,EDX
004a83a7  66 0f 76 c9              PCMPEQD XMM1,XMM1
004a83ab  66 0f f3 ca              PSLLQ XMM1,XMM2
004a83af  f2 0f 58 c5              ADDSD XMM0,XMM5
004a83b3  f2 0f 58 c6              ADDSD XMM0,XMM6
004a83b7  66 0f 54 cb              ANDPD XMM1,XMM3
004a83bb  f2 0f 58 c4              ADDSD XMM0,XMM4
004a83bf  66 0f 57 f6              XORPD XMM6,XMM6
004a83c3  66 0f 76 e4              PCMPEQD XMM4,XMM4
004a83c7  66 0f f3 e2              PSLLQ XMM4,XMM2
004a83cb  f2 0f 5c d9              SUBSD XMM3,XMM1
004a83cf  f2 0f 10 d1              MOVSD XMM2,XMM1
004a83d3  f2 0f 58 c8              ADDSD XMM1,XMM0
004a83d7  66 0f 54 cc              ANDPD XMM1,XMM4
004a83db  66 0f c4 f7 03           PINSRW XMM6,EDI,0x3
004a83e0  5f                       POP EDI
004a83e1  f2 0f 5c d1              SUBSD XMM2,XMM1
004a83e5  f2 0f 58 c2              ADDSD XMM0,XMM2
004a83e9  f2 0f 58 c3              ADDSD XMM0,XMM3
004a83ed  83 fe 00                 CMP ESI,0x0
004a83f0  7f 4e                    JG 0x004a8440
004a83f2  5e                       POP ESI
004a83f3  f2 0f 59 c7              MULSD XMM0,XMM7
004a83f7  f2 0f 59 cf              MULSD XMM1,XMM7
004a83fb  f2 0f 58 c1              ADDSD XMM0,XMM1
004a83ff  f2 0f 59 f0              MULSD XMM6,XMM0
004a8403  f2 0f 58 c6              ADDSD XMM0,XMM6
004a8407  66 0f c5 c0 03           PEXTRW EAX,XMM0,0x3
004a840c  25 f0 7f 00 00           AND EAX,0x7ff0
004a8411  ba 18 00 00 00           MOV EDX,0x18
004a8416  3d f0 7f 00 00           CMP EAX,0x7ff0
004a841b  0f 84 10 fe ff ff        JZ 0x004a8231
004a8421  ba 19 00 00 00           MOV EDX,0x19
004a8426  83 f8 00                 CMP EAX,0x0
004a8429  0f 84 02 fe ff ff        JZ 0x004a8231
004a842f  83 ec 10                 SUB ESP,0x10
004a8432  66 0f 13 44 24 04        MOVLPD qword ptr [ESP + 0x4],XMM0
004a8438  dd 44 24 04              FLD double ptr [ESP + 0x4]
004a843c  83 c4 10                 ADD ESP,0x10
004a843f  c3                       RET
004a8440  5e                       POP ESI
004a8441  f2 0f 58 c1              ADDSD XMM0,XMM1
004a8445  f2 0f 59 c7              MULSD XMM0,XMM7
004a8449  f2 0f 59 f0              MULSD XMM6,XMM0
004a844d  f2 0f 58 c6              ADDSD XMM0,XMM6
004a8451  66 0f c5 c0 03           PEXTRW EAX,XMM0,0x3
004a8456  25 f0 7f 00 00           AND EAX,0x7ff0
004a845b  ba 18 00 00 00           MOV EDX,0x18
004a8460  3d f0 7f 00 00           CMP EAX,0x7ff0
004a8465  0f 84 c6 fd ff ff        JZ 0x004a8231
004a846b  ba 19 00 00 00           MOV EDX,0x19
004a8470  83 f8 00                 CMP EAX,0x0
004a8473  0f 84 b8 fd ff ff        JZ 0x004a8231
004a8479  83 ec 10                 SUB ESP,0x10
004a847c  66 0f 13 44 24 04        MOVLPD qword ptr [ESP + 0x4],XMM0
004a8482  dd 44 24 04              FLD double ptr [ESP + 0x4]
004a8486  83 c4 10                 ADD ESP,0x10
004a8489  c3                       RET
004a848a  66 0f 12 05 f8 44 4c 00  MOVLPD XMM0,qword ptr [0x004c44f8]
004a8492  66 0f 6e c9              MOVD XMM1,ECX
004a8496  f2 0f 59 c0              MULSD XMM0,XMM0
004a849a  66 0f 73 f1 2d           PSLLQ XMM1,0x2d
004a849f  66 0f 56 c1              ORPD XMM0,XMM1
004a84a3  ba 19 00 00 00           MOV EDX,0x19
004a84a8  e9 84 fd ff ff           JMP 0x004a8231
004a84ad  ba 18 00 00 00           MOV EDX,0x18
004a84b2  83 f9 00                 CMP ECX,0x0
004a84b5  74 0d                    JZ 0x004a84c4
004a84b7  66 0f 12 05 e8 44 4c 00  MOVLPD XMM0,qword ptr [0x004c44e8]
004a84bf  e9 6d fd ff ff           JMP 0x004a8231
004a84c4  66 0f 12 05 e0 44 4c 00  MOVLPD XMM0,qword ptr [0x004c44e0]
004a84cc  e9 60 fd ff ff           JMP 0x004a8231
004a84d1  66 0f 70 e1 44           PSHUFD XMM4,XMM1,0x44
004a84d6  66 0f 59 e6              MULPD XMM4,XMM6
004a84da  66 0f c5 c4 03           PEXTRW EAX,XMM4,0x3
004a84df  25 f0 7f 00 00           AND EAX,0x7ff0
004a84e4  ba a0 40 00 00           MOV EDX,0x40a0
004a84e9  2b d0                    SUB EDX,EAX
004a84eb  2d 70 3c 00 00           SUB EAX,0x3c70
004a84f0  0b d0                    OR EDX,EAX
004a84f2  81 fa 00 00 00 80        CMP EDX,0x80000000
004a84f8  0f 82 fa f6 ff ff        JC 0x004a7bf8
004a84fe  3d 00 00 00 80           CMP EAX,0x80000000
004a8503  72 20                    JC 0x004a8525
004a8505  81 c9 80 ff 01 00        OR ECX,0x1ff80
004a850b  66 0f 6e c1              MOVD XMM0,ECX
004a850f  66 0f 73 f0 2d           PSLLQ XMM0,0x2d
004a8514  83 ec 10                 SUB ESP,0x10
004a8517  66 0f 13 44 24 04        MOVLPD qword ptr [ESP + 0x4],XMM0
004a851d  dd 44 24 04              FLD double ptr [ESP + 0x4]
004a8521  83 c4 10                 ADD ESP,0x10
004a8524  c3                       RET
004a8525  66 0f 12 64 24 04        MOVLPD XMM4,qword ptr [ESP + 0x4]
004a852b  66 0f c5 d4 03           PEXTRW EDX,XMM4,0x3
004a8530  81 e2 f0 7f 00 00        AND EDX,0x7ff0
004a8536  81 ea f0 3f 00 00        SUB EDX,0x3ff0
004a853c  66 0f c5 c1 03           PEXTRW EAX,XMM1,0x3
004a8541  33 c2                    XOR EAX,EDX
004a8543  25 00 80 00 00           AND EAX,0x8000
004a8548  83 f8 00                 CMP EAX,0x0
004a854b  0f 85 39 ff ff ff        JNZ 0x004a848a
004a8551  e9 57 ff ff ff           JMP 0x004a84ad
