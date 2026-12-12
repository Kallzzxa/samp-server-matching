; FUN_0042d259 @ 0x0042d259, 2861 bytes
0042d259  66 0f 12 44 24 04        movlpd xmm0, qword ptr [esp + 4]
0042d25f  66 0f 12 3d 00 a9 43 00  movlpd xmm7, qword ptr [0x43a900]
0042d267  66 0f 12 15 10 a9 43 00  movlpd xmm2, qword ptr [0x43a910]
0042d26f  66 0f 54 f8              andpd xmm7, xmm0
0042d273  f2 0f 10 e0              movsd xmm4, xmm0
0042d277  66 0f 73 d0 2c           psrlq xmm0, 0x2c
0042d27c  66 0f c5 c0 00           pextrw eax, xmm0, 0
0042d281  66 0f 56 fa              orpd xmm7, xmm2
0042d285  66 0f c5 cc 03           pextrw ecx, xmm4, 3
0042d28a  25 ff 00 00 00           and eax, 0xff
0042d28f  83 c0 01                 add eax, 1
0042d292  25 fe 01 00 00           and eax, 0x1fe
0042d297  f2 0f 59 3c 85 70 70 43 00 mulsd xmm7, qword ptr [eax*4 + 0x437070]
0042d2a0  66 0f 12 2c 85 70 70 43 00 movlpd xmm5, qword ptr [eax*4 + 0x437070]
0042d2a9  03 c0                    add eax, eax
0042d2ab  66 0f 28 34 85 80 74 43 00 movapd xmm6, xmmword ptr [eax*4 + 0x437480]
0042d2b4  ba ef 7f 00 00           mov edx, 0x7fef
0042d2b9  2b d1                    sub edx, ecx
0042d2bb  83 e9 10                 sub ecx, 0x10
0042d2be  0b ca                    or ecx, edx
0042d2c0  81 f9 00 00 00 80        cmp ecx, 0x80000000
0042d2c6  0f 83 db 02 00 00        jae 0x42d5a7
0042d2cc  b9 00 00 00 00           mov ecx, 0
0042d2d1  ba 7f fe 03 00           mov edx, 0x3fe7f
0042d2d6  66 0f 6e ca              movd xmm1, edx
0042d2da  66 0f fb c1              psubq xmm0, xmm1
0042d2de  66 0f 73 d0 08           psrlq xmm0, 8
0042d2e3  f3 0f e6 c0              cvtdq2pd xmm0, xmm0
0042d2e7  66 0f 12 0d 58 a9 43 00  movlpd xmm1, qword ptr [0x43a958]
0042d2ef  f2 0f 10 df              movsd xmm3, xmm7
0042d2f3  66 0f 73 d7 26           psrlq xmm7, 0x26
0042d2f8  66 0f c5 c7 00           pextrw eax, xmm7, 0
0042d2fd  66 0f 54 25 00 a9 43 00  andpd xmm4, xmmword ptr [0x43a900]
0042d305  25 ff 00 00 00           and eax, 0xff
0042d30a  83 c0 01                 add eax, 1
0042d30d  25 fe 01 00 00           and eax, 0x1fe
0042d312  f2 0f 59 1c 85 90 7c 43 00 mulsd xmm3, qword ptr [eax*4 + 0x437c90]
0042d31b  f2 0f 59 2c 85 90 7c 43 00 mulsd xmm5, qword ptr [eax*4 + 0x437c90]
0042d324  03 c0                    add eax, eax
0042d326  66 0f 58 34 85 a0 80 43 00 addpd xmm6, xmmword ptr [eax*4 + 0x4380a0]
0042d32f  66 0f 56 25 10 a9 43 00  orpd xmm4, xmmword ptr [0x43a910]
0042d337  f2 0f 58 f0              addsd xmm6, xmm0
0042d33b  66 0f 54 cc              andpd xmm1, xmm4
0042d33f  f2 0f 10 d3              movsd xmm2, xmm3
0042d343  66 0f 73 d3 1f           psrlq xmm3, 0x1f
0042d348  66 0f c5 c3 00           pextrw eax, xmm3, 0
0042d34d  66 0f 12 05 58 a9 43 00  movlpd xmm0, qword ptr [0x43a958]
0042d355  f2 0f 5c e1              subsd xmm4, xmm1
0042d359  66 0f 12 3d 60 a9 43 00  movlpd xmm7, qword ptr [0x43a960]
0042d361  25 ff 01 00 00           and eax, 0x1ff
0042d366  83 c0 01                 add eax, 1
0042d369  25 fe 03 00 00           and eax, 0x3fe
0042d36e  f2 0f 59 2c 85 b0 88 43 00 mulsd xmm5, qword ptr [eax*4 + 0x4388b0]
0042d377  f2 0f 59 14 85 b0 88 43 00 mulsd xmm2, qword ptr [eax*4 + 0x4388b0]
0042d380  66 0f 58 34 c5 c0 90 43 00 addpd xmm6, xmmword ptr [eax*8 + 0x4390c0]
0042d389  66 0f 54 c5              andpd xmm0, xmm5
0042d38d  f2 0f 5c e8              subsd xmm5, xmm0
0042d391  f2 0f 58 fa              addsd xmm7, xmm2
0042d395  f2 0f 10 d8              movsd xmm3, xmm0
0042d399  f2 0f 59 c1              mulsd xmm0, xmm1
0042d39d  f2 0f 59 cd              mulsd xmm1, xmm5
0042d3a1  f2 0f 59 dc              mulsd xmm3, xmm4
0042d3a5  f2 0f 5c d0              subsd xmm2, xmm0
0042d3a9  f2 0f 59 e5              mulsd xmm4, xmm5
0042d3ad  f2 0f 10 c6              movsd xmm0, xmm6
0042d3b1  f2 0f 5c d1              subsd xmm2, xmm1
0042d3b5  f2 0f 58 f7              addsd xmm6, xmm7
0042d3b9  66 0f 12 4c 24 0c        movlpd xmm1, qword ptr [esp + 0xc]
0042d3bf  66 0f c5 c1 03           pextrw eax, xmm1, 3
0042d3c4  f2 0f 5c d3              subsd xmm2, xmm3
0042d3c8  f2 0f 5c c6              subsd xmm0, xmm6
0042d3cc  66 0f 12 1d 58 a9 43 00  movlpd xmm3, qword ptr [0x43a958]
0042d3d4  66 0f c5 d6 03           pextrw edx, xmm6, 3
0042d3d9  f2 0f 5c d4              subsd xmm2, xmm4
0042d3dd  f2 0f 10 e6              movsd xmm4, xmm6
0042d3e1  f2 0f 58 c7              addsd xmm0, xmm7
0042d3e5  f2 0f 5c fa              subsd xmm7, xmm2
0042d3e9  f2 0f 5c f2              subsd xmm6, xmm2
0042d3ed  66 0f 14 ff              unpcklpd xmm7, xmm7
0042d3f1  25 f0 7f 00 00           and eax, 0x7ff0
0042d3f6  3d f0 7f 00 00           cmp eax, 0x7ff0
0042d3fb  0f 83 17 05 00 00        jae 0x42d918
0042d401  81 e2 f0 7f 00 00        and edx, 0x7ff0
0042d407  2d f0 3f 00 00           sub eax, 0x3ff0
0042d40c  03 c2                    add eax, edx
0042d40e  ba a0 40 00 00           mov edx, 0x40a0
0042d413  2b d0                    sub edx, eax
0042d415  2d 70 3c 00 00           sub eax, 0x3c70
0042d41a  0b d0                    or edx, eax
0042d41c  81 fa 00 00 00 80        cmp edx, 0x80000000
0042d422  0f 83 d9 08 00 00        jae 0x42dd01
0042d428  f2 0f 5c e6              subsd xmm4, xmm6
0042d42c  f2 0f 5c d4              subsd xmm2, xmm4
0042d430  66 0f 12 25 58 a9 43 00  movlpd xmm4, qword ptr [0x43a958]
0042d438  66 0f 54 d9              andpd xmm3, xmm1
0042d43c  66 0f 54 e6              andpd xmm4, xmm6
0042d440  f2 0f 5c c2              subsd xmm0, xmm2
0042d444  66 0f 57 d2              xorpd xmm2, xmm2
0042d448  ba 60 40 00 00           mov edx, 0x4060
0042d44d  66 0f c4 d2 03           pinsrw xmm2, edx, 3
0042d452  f2 0f 10 eb              movsd xmm5, xmm3
0042d456  f2 0f 59 dc              mulsd xmm3, xmm4
0042d45a  f2 0f 5c f4              subsd xmm6, xmm4
0042d45e  f2 0f 5c cd              subsd xmm1, xmm5
0042d462  f2 0f 59 da              mulsd xmm3, xmm2
0042d466  f2 0f 59 ee              mulsd xmm5, xmm6
0042d46a  66 0f 28 15 d0 a0 43 00  movapd xmm2, xmmword ptr [0x43a0d0]
0042d472  f2 0f 59 e1              mulsd xmm4, xmm1
0042d476  f2 0f 2d c3              cvtsd2si eax, xmm3
0042d47a  f2 0f 59 f1              mulsd xmm6, xmm1
0042d47e  66 0f 28 0d e0 a0 43 00  movapd xmm1, xmmword ptr [0x43a0e0]
0042d486  f2 0f 58 ec              addsd xmm5, xmm4
0042d48a  66 0f 70 e6 ee           pshufd xmm4, xmm6, 0xee
0042d48f  f2 0f 58 ee              addsd xmm5, xmm6
0042d493  ba 7f ff 01 00           mov edx, 0x1ff7f
0042d498  2b d0                    sub edx, eax
0042d49a  05 ff e1 01 00           add eax, 0x1e1ff
0042d49f  0b d0                    or edx, eax
0042d4a1  2d ff e1 01 00           sub eax, 0x1e1ff
0042d4a6  83 fa 00                 cmp edx, 0
0042d4a9  0f 8e e2 05 00 00        jle 0x42da91
0042d4af  03 c8                    add ecx, eax
0042d4b1  83 e0 7f                 and eax, 0x7f
0042d4b4  83 e1 80                 and ecx, 0xffffff80
0042d4b7  81 c1 80 ff 01 00        add ecx, 0x1ff80
0042d4bd  f2 0f 58 e0              addsd xmm4, xmm0
0042d4c1  f2 0f 10 c3              movsd xmm0, xmm3
0042d4c5  f2 0f 58 1d f0 a8 43 00  addsd xmm3, qword ptr [0x43a8f0]
0042d4cd  66 0f 59 d7              mulpd xmm2, xmm7
0042d4d1  f2 0f 5c 1d f0 a8 43 00  subsd xmm3, qword ptr [0x43a8f0]
0042d4d9  66 0f 59 ff              mulpd xmm7, xmm7
0042d4dd  f2 0f 5c c3              subsd xmm0, xmm3
0042d4e1  03 c0                    add eax, eax
0042d4e3  03 c0                    add eax, eax
0042d4e5  03 c0                    add eax, eax
0042d4e7  03 c0                    add eax, eax
0042d4e9  66 0f 28 98 f0 a0 43 00  movapd xmm3, xmmword ptr [eax + 0x43a0f0]
0042d4f1  66 0f 28 35 30 a9 43 00  movapd xmm6, xmmword ptr [0x43a930]
0042d4f9  66 0f 59 cf              mulpd xmm1, xmm7
0042d4fd  66 0f 58 d1              addpd xmm2, xmm1
0042d501  66 0f 70 ca ee           pshufd xmm1, xmm2, 0xee
0042d506  f2 0f 59 d7              mulsd xmm2, xmm7
0042d50a  66 0f 57 ff              xorpd xmm7, xmm7
0042d50e  ba 80 3f 00 00           mov edx, 0x3f80
0042d513  f2 0f 58 d1              addsd xmm2, xmm1
0042d517  66 0f c4 fa 03           pinsrw xmm7, edx, 3
0042d51c  f2 0f 58 d4              addsd xmm2, xmm4
0042d520  66 0f 12 25 50 a9 43 00  movlpd xmm4, qword ptr [0x43a950]
0042d528  66 0f 6e c9              movd xmm1, ecx
0042d52c  f2 0f 59 54 24 0c        mulsd xmm2, qword ptr [esp + 0xc]
0042d532  f2 0f 59 c7              mulsd xmm0, xmm7
0042d536  66 0f 73 f1 2d           psllq xmm1, 0x2d
0042d53b  66 0f 70 c9 44           pshufd xmm1, xmm1, 0x44
0042d540  66 0f 28 3d 40 a9 43 00  movapd xmm7, xmmword ptr [0x43a940]
0042d548  f2 0f 58 ea              addsd xmm5, xmm2
0042d54c  66 0f 59 d9              mulpd xmm3, xmm1
0042d550  f2 0f 58 c5              addsd xmm0, xmm5
0042d554  66 0f 14 c0              unpcklpd xmm0, xmm0
0042d558  66 0f 59 f0              mulpd xmm6, xmm0
0042d55c  f2 0f 59 e0              mulsd xmm4, xmm0
0042d560  66 0f 59 c0              mulpd xmm0, xmm0
0042d564  66 0f 58 fe              addpd xmm7, xmm6
0042d568  66 0f 59 f8              mulpd xmm7, xmm0
0042d56c  f2 0f 59 c3              mulsd xmm0, xmm3
0042d570  66 0f 70 f7 ee           pshufd xmm6, xmm7, 0xee
0042d575  f2 0f 59 c7              mulsd xmm0, xmm7
0042d579  66 0f 70 eb ee           pshufd xmm5, xmm3, 0xee
0042d57e  f2 0f 59 f3              mulsd xmm6, xmm3
0042d582  f2 0f 59 e3              mulsd xmm4, xmm3
0042d586  f2 0f 58 c5              addsd xmm0, xmm5
0042d58a  83 ec 10                 sub esp, 0x10
0042d58d  f2 0f 58 c6              addsd xmm0, xmm6
0042d591  f2 0f 58 c4              addsd xmm0, xmm4
0042d595  f2 0f 58 c3              addsd xmm0, xmm3
0042d599  66 0f 13 44 24 04        movlpd qword ptr [esp + 4], xmm0
0042d59f  dd 44 24 04              fld qword ptr [esp + 4]
0042d5a3  83 c4 10                 add esp, 0x10
0042d5a6  c3                       ret
0042d5a7  66 0f 12 4c 24 0c        movlpd xmm1, qword ptr [esp + 0xc]
0042d5ad  66 0f 12 1d 20 a9 43 00  movlpd xmm3, qword ptr [0x43a920]
0042d5b5  66 0f 7e c8              movd eax, xmm1
0042d5b9  f2 0f 10 d1              movsd xmm2, xmm1
0042d5bd  66 0f 54 cb              andpd xmm1, xmm3
0042d5c1  66 0f 73 d1 20           psrlq xmm1, 0x20
0042d5c6  66 0f 7e c9              movd ecx, xmm1
0042d5ca  81 f9 00 00 f0 7f        cmp ecx, 0x7ff00000
0042d5d0  0f 83 da 00 00 00        jae 0x42d6b0
0042d5d6  0b c1                    or eax, ecx
0042d5d8  83 f8 00                 cmp eax, 0
0042d5db  0f 84 13 04 00 00        je 0x42d9f4
0042d5e1  83 fa 00                 cmp edx, 0
0042d5e4  0f 8d 05 01 00 00        jge 0x42d6ef
0042d5ea  f7 da                    neg edx
0042d5ec  81 c2 ef 7f 00 00        add edx, 0x7fef
0042d5f2  66 0f 73 f3 34           psllq xmm3, 0x34
0042d5f7  66 0f 56 d3              orpd xmm2, xmm3
0042d5fb  b9 f3 03 00 00           mov ecx, 0x3f3
0042d600  66 0f 6e d9              movd xmm3, ecx
0042d604  66 0f 73 d1 14           psrlq xmm1, 0x14
0042d609  66 0f fa cb              psubd xmm1, xmm3
0042d60d  66 0f ef db              pxor xmm3, xmm3
0042d611  66 0f ee cb              pmaxsw xmm1, xmm3
0042d615  66 0f f3 d1              psllq xmm2, xmm1
0042d619  66 0f 76 d3              pcmpeqd xmm2, xmm3
0042d61d  66 0f d7 c2              pmovmskb eax, xmm2
0042d621  8b ca                    mov ecx, edx
0042d623  81 e2 ff 7f 00 00        and edx, 0x7fff
0042d629  81 fa f0 7f 00 00        cmp edx, 0x7ff0
0042d62f  0f 83 a3 01 00 00        jae 0x42d7d8
0042d635  25 ff 00 00 00           and eax, 0xff
0042d63a  3d ff 00 00 00           cmp eax, 0xff
0042d63f  0f 85 8c 02 00 00        jne 0x42d8d1
0042d645  66 0f 12 4c 24 0c        movlpd xmm1, qword ptr [esp + 0xc]
0042d64b  66 0f 12 54 24 0c        movlpd xmm2, qword ptr [esp + 0xc]
0042d651  b9 f4 03 00 00           mov ecx, 0x3f4
0042d656  66 0f 6e d9              movd xmm3, ecx
0042d65a  66 0f 54 0d 20 a9 43 00  andpd xmm1, xmmword ptr [0x43a920]
0042d662  66 0f 73 d1 34           psrlq xmm1, 0x34
0042d667  66 0f fa cb              psubd xmm1, xmm3
0042d66b  66 0f 12 1d 80 a9 43 00  movlpd xmm3, qword ptr [0x43a980]
0042d673  66 0f f3 d1              psllq xmm2, xmm1
0042d677  66 0f 76 d3              pcmpeqd xmm2, xmm3
0042d67b  66 0f d7 c2              pmovmskb eax, xmm2
0042d67f  25 ff 00 00 00           and eax, 0xff
0042d684  b9 01 ff 03 00           mov ecx, 0x3ff01
0042d689  03 c8                    add ecx, eax
0042d68b  81 e1 00 00 04 00        and ecx, 0x40000
0042d691  83 fa 10                 cmp edx, 0x10
0042d694  72 5e                    jb 0x42d6f4
0042d696  ba 7f fe 0b 00           mov edx, 0xbfe7f
0042d69b  66 0f 12 1d 00 a9 43 00  movlpd xmm3, qword ptr [0x43a900]
0042d6a3  66 0f 12 15 10 a9 43 00  movlpd xmm2, qword ptr [0x43a910]
0042d6ab  e9 26 fc ff ff           jmp 0x42d2d6
0042d6b0  66 0f 12 7c 24 04        movlpd xmm7, qword ptr [esp + 4]
0042d6b6  66 0f 12 64 24 04        movlpd xmm4, qword ptr [esp + 4]
0042d6bc  66 0f 7e fa              movd edx, xmm7
0042d6c0  66 0f 73 d7 20           psrlq xmm7, 0x20
0042d6c5  66 0f 7e f8              movd eax, xmm7
0042d6c9  8b c8                    mov ecx, eax
0042d6cb  25 ff ff ff 7f           and eax, 0x7fffffff
0042d6d0  3d 00 00 f0 7f           cmp eax, 0x7ff00000
0042d6d5  0f 82 91 02 00 00        jb 0x42d96c
0042d6db  0f 87 de 01 00 00        ja 0x42d8bf
0042d6e1  83 fa 00                 cmp edx, 0
0042d6e4  0f 87 d5 01 00 00        ja 0x42d8bf
0042d6ea  e9 7d 02 00 00           jmp 0x42d96c
0042d6ef  b9 00 00 00 00           mov ecx, 0
0042d6f4  66 0f 57 c0              xorpd xmm0, xmm0
0042d6f8  b8 f0 43 00 00           mov eax, 0x43f0
0042d6fd  66 0f c4 c0 03           pinsrw xmm0, eax, 3
0042d702  66 0f 12 3d 00 a9 43 00  movlpd xmm7, qword ptr [0x43a900]
0042d70a  66 0f 12 15 10 a9 43 00  movlpd xmm2, qword ptr [0x43a910]
0042d712  f2 0f 59 c4              mulsd xmm0, xmm4
0042d716  66 0f 7e e2              movd edx, xmm4
0042d71a  66 0f 73 d4 20           psrlq xmm4, 0x20
0042d71f  66 0f 7e e0              movd eax, xmm4
0042d723  83 fa 00                 cmp edx, 0
0042d726  74 52                    je 0x42d77a
0042d728  66 0f 54 f8              andpd xmm7, xmm0
0042d72c  f2 0f 10 e0              movsd xmm4, xmm0
0042d730  66 0f 54 05 20 a9 43 00  andpd xmm0, xmmword ptr [0x43a920]
0042d738  66 0f 73 d0 2c           psrlq xmm0, 0x2c
0042d73d  66 0f c5 c0 00           pextrw eax, xmm0, 0
0042d742  66 0f 56 fa              orpd xmm7, xmm2
0042d746  25 ff 00 00 00           and eax, 0xff
0042d74b  83 c0 01                 add eax, 1
0042d74e  25 fe 01 00 00           and eax, 0x1fe
0042d753  f2 0f 59 3c 85 70 70 43 00 mulsd xmm7, qword ptr [eax*4 + 0x437070]
0042d75c  66 0f 12 2c 85 70 70 43 00 movlpd xmm5, qword ptr [eax*4 + 0x437070]
0042d765  03 c0                    add eax, eax
0042d767  66 0f 28 34 85 80 74 43 00 movapd xmm6, xmmword ptr [eax*4 + 0x437480]
0042d770  ba 7f 3e 04 00           mov edx, 0x43e7f
0042d775  e9 5c fb ff ff           jmp 0x42d2d6
0042d77a  8b d0                    mov edx, eax
0042d77c  81 e2 ff ff ff 7f        and edx, 0x7fffffff
0042d782  83 fa 00                 cmp edx, 0
0042d785  75 a1                    jne 0x42d728
0042d787  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
0042d78b  81 e2 00 00 00 80        and edx, 0x80000000
0042d791  83 fa 00                 cmp edx, 0
0042d794  74 31                    je 0x42d7c7
0042d796  c1 e1 0d                 shl ecx, 0xd
0042d799  23 c1                    and eax, ecx
0042d79b  ba 00 00 f0 7f           mov edx, 0x7ff00000
0042d7a0  0b d0                    or edx, eax
0042d7a2  66 0f 6e c2              movd xmm0, edx
0042d7a6  66 0f 73 f0 20           psllq xmm0, 0x20
0042d7ab  66 0f 12 0d 10 a9 43 00  movlpd xmm1, qword ptr [0x43a910]
0042d7b3  66 0f 12 54 24 04        movlpd xmm2, qword ptr [esp + 4]
0042d7b9  f2 0f 5e ca              divsd xmm1, xmm2
0042d7bd  ba 1b 00 00 00           mov edx, 0x1b
0042d7c2  e9 9a 02 00 00           jmp 0x42da61
0042d7c7  c1 e1 0d                 shl ecx, 0xd
0042d7ca  23 c1                    and eax, ecx
0042d7cc  83 f8 00                 cmp eax, 0
0042d7cf  0f 85 a4 00 00 00        jne 0x42d879
0042d7d5  d9 ee                    fldz
0042d7d7  c3                       ret
0042d7d8  66 0f 12 1d 00 a9 43 00  movlpd xmm3, qword ptr [0x43a900]
0042d7e0  66 0f 57 c9              xorpd xmm1, xmm1
0042d7e4  66 0f 54 dc              andpd xmm3, xmm4
0042d7e8  66 0f 76 cb              pcmpeqd xmm1, xmm3
0042d7ec  66 0f d7 c9              pmovmskb ecx, xmm1
0042d7f0  81 e1 ff 00 00 00        and ecx, 0xff
0042d7f6  81 f9 ff 00 00 00        cmp ecx, 0xff
0042d7fc  0f 85 bd 00 00 00        jne 0x42d8bf
0042d802  66 0f c5 cc 03           pextrw ecx, xmm4, 3
0042d807  81 e1 00 80 00 00        and ecx, 0x8000
0042d80d  83 f9 00                 cmp ecx, 0
0042d810  0f 84 8d 00 00 00        je 0x42d8a3
0042d816  25 ff 00 00 00           and eax, 0xff
0042d81b  3d ff 00 00 00           cmp eax, 0xff
0042d820  75 65                    jne 0x42d887
0042d822  66 0f 12 4c 24 0c        movlpd xmm1, qword ptr [esp + 0xc]
0042d828  66 0f 12 54 24 0c        movlpd xmm2, qword ptr [esp + 0xc]
0042d82e  b9 f4 03 00 00           mov ecx, 0x3f4
0042d833  66 0f 6e d9              movd xmm3, ecx
0042d837  66 0f 54 0d 20 a9 43 00  andpd xmm1, xmmword ptr [0x43a920]
0042d83f  66 0f 73 d1 34           psrlq xmm1, 0x34
0042d844  66 0f fa cb              psubd xmm1, xmm3
0042d848  66 0f ef db              pxor xmm3, xmm3
0042d84c  66 0f f3 d1              psllq xmm2, xmm1
0042d850  66 0f 76 d3              pcmpeqd xmm2, xmm3
0042d854  66 0f d7 c2              pmovmskb eax, xmm2
0042d858  25 ff 00 00 00           and eax, 0xff
0042d85d  3d ff 00 00 00           cmp eax, 0xff
0042d862  74 23                    je 0x42d887
0042d864  66 0f 12 4c 24 0c        movlpd xmm1, qword ptr [esp + 0xc]
0042d86a  66 0f c5 c1 03           pextrw eax, xmm1, 3
0042d86f  25 00 80 00 00           and eax, 0x8000
0042d874  83 f8 00                 cmp eax, 0
0042d877  74 07                    je 0x42d880
0042d879  dd 05 80 a9 43 00        fld qword ptr [0x43a980]
0042d87f  c3                       ret
0042d880  dd 05 78 a9 43 00        fld qword ptr [0x43a978]
0042d886  c3                       ret
0042d887  66 0f 12 4c 24 0c        movlpd xmm1, qword ptr [esp + 0xc]
0042d88d  66 0f c5 c1 03           pextrw eax, xmm1, 3
0042d892  25 00 80 00 00           and eax, 0x8000
0042d897  83 f8 00                 cmp eax, 0
0042d89a  0f 84 3e 01 00 00        je 0x42d9de
0042d8a0  d9 ee                    fldz
0042d8a2  c3                       ret
0042d8a3  66 0f 12 4c 24 0c        movlpd xmm1, qword ptr [esp + 0xc]
0042d8a9  66 0f c5 c1 03           pextrw eax, xmm1, 3
0042d8ae  25 00 80 00 00           and eax, 0x8000
0042d8b3  83 f8 00                 cmp eax, 0
0042d8b6  0f 84 22 01 00 00        je 0x42d9de
0042d8bc  d9 ee                    fldz
0042d8be  c3                       ret
0042d8bf  f2 0f 58 e4              addsd xmm4, xmm4
0042d8c3  f2 0f 10 c4              movsd xmm0, xmm4
0042d8c7  ba ee 03 00 00           mov edx, 0x3ee
0042d8cc  e9 90 01 00 00           jmp 0x42da61
0042d8d1  66 0f 12 54 24 04        movlpd xmm2, qword ptr [esp + 4]
0042d8d7  66 0f 7e d0              movd eax, xmm2
0042d8db  66 0f 73 d2 20           psrlq xmm2, 0x20
0042d8e0  66 0f 7e d2              movd edx, xmm2
0042d8e4  81 e2 ff ff ff 7f        and edx, 0x7fffffff
0042d8ea  0b c2                    or eax, edx
0042d8ec  b9 00 00 00 00           mov ecx, 0
0042d8f1  83 f8 00                 cmp eax, 0
0042d8f4  0f 84 80 fe ff ff        je 0x42d77a
0042d8fa  66 0f 12 0d 68 a9 43 00  movlpd xmm1, qword ptr [0x43a968]
0042d902  66 0f 12 05 90 a9 43 00  movlpd xmm0, qword ptr [0x43a990]
0042d90a  f2 0f 59 c9              mulsd xmm1, xmm1
0042d90e  ba 1c 00 00 00           mov edx, 0x1c
0042d913  e9 49 01 00 00           jmp 0x42da61
0042d918  66 0f 12 64 24 04        movlpd xmm4, qword ptr [esp + 4]
0042d91e  66 0f 12 54 24 0c        movlpd xmm2, qword ptr [esp + 0xc]
0042d924  66 0f 7e e0              movd eax, xmm4
0042d928  83 f8 00                 cmp eax, 0
0042d92b  75 3f                    jne 0x42d96c
0042d92d  66 0f 73 d4 20           psrlq xmm4, 0x20
0042d932  66 0f 7e e2              movd edx, xmm4
0042d936  81 fa 00 00 f0 3f        cmp edx, 0x3ff00000
0042d93c  0f 84 08 01 00 00        je 0x42da4a
0042d942  81 fa 00 00 f0 bf        cmp edx, 0xbff00000
0042d948  75 22                    jne 0x42d96c
0042d94a  66 0f 12 1d 00 a9 43 00  movlpd xmm3, qword ptr [0x43a900]
0042d952  66 0f 57 c9              xorpd xmm1, xmm1
0042d956  66 0f 54 da              andpd xmm3, xmm2
0042d95a  66 0f 76 cb              pcmpeqd xmm1, xmm3
0042d95e  66 0f d7 c1              pmovmskb eax, xmm1
0042d962  3d ff 00 00 00           cmp eax, 0xff
0042d967  75 7c                    jne 0x42d9e5
0042d969  d9 e8                    fld1
0042d96b  c3                       ret
0042d96c  66 0f 12 1d 00 a9 43 00  movlpd xmm3, qword ptr [0x43a900]
0042d974  66 0f 57 c9              xorpd xmm1, xmm1
0042d978  66 0f 54 da              andpd xmm3, xmm2
0042d97c  66 0f 76 cb              pcmpeqd xmm1, xmm3
0042d980  66 0f d7 c1              pmovmskb eax, xmm1
0042d984  25 ff 00 00 00           and eax, 0xff
0042d989  3d ff 00 00 00           cmp eax, 0xff
0042d98e  75 55                    jne 0x42d9e5
0042d990  66 0f c5 c2 03           pextrw eax, xmm2, 3
0042d995  66 0f 12 64 24 04        movlpd xmm4, qword ptr [esp + 4]
0042d99b  25 00 80 00 00           and eax, 0x8000
0042d9a0  81 f1 00 00 f0 bf        xor ecx, 0xbff00000
0042d9a6  0b d1                    or edx, ecx
0042d9a8  83 fa 00                 cmp edx, 0
0042d9ab  0f 84 99 00 00 00        je 0x42da4a
0042d9b1  83 f8 00                 cmp eax, 0
0042d9b4  74 14                    je 0x42d9ca
0042d9b6  66 0f c5 c4 03           pextrw eax, xmm4, 3
0042d9bb  25 f0 7f 00 00           and eax, 0x7ff0
0042d9c0  3d f0 3f 00 00           cmp eax, 0x3ff0
0042d9c5  72 17                    jb 0x42d9de
0042d9c7  d9 ee                    fldz
0042d9c9  c3                       ret
0042d9ca  66 0f c5 c4 03           pextrw eax, xmm4, 3
0042d9cf  25 f0 7f 00 00           and eax, 0x7ff0
0042d9d4  3d f0 3f 00 00           cmp eax, 0x3ff0
0042d9d9  73 03                    jae 0x42d9de
0042d9db  d9 ee                    fldz
0042d9dd  c3                       ret
0042d9de  dd 05 70 a9 43 00        fld qword ptr [0x43a970]
0042d9e4  c3                       ret
0042d9e5  f2 0f 58 d2              addsd xmm2, xmm2
0042d9e9  f2 0f 10 c2              movsd xmm0, xmm2
0042d9ed  ba ee 03 00 00           mov edx, 0x3ee
0042d9f2  eb 6d                    jmp 0x42da61
0042d9f4  66 0f 7e e0              movd eax, xmm4
0042d9f8  66 0f 73 d4 20           psrlq xmm4, 0x20
0042d9fd  66 0f 7e e2              movd edx, xmm4
0042da01  81 e2 ff ff ff 7f        and edx, 0x7fffffff
0042da07  8b c8                    mov ecx, eax
0042da09  0b c2                    or eax, edx
0042da0b  66 0f 12 05 10 a9 43 00  movlpd xmm0, qword ptr [0x43a910]
0042da13  ba 1a 00 00 00           mov edx, 0x1a
0042da18  83 f8 00                 cmp eax, 0
0042da1b  74 44                    je 0x42da61
0042da1d  66 0f 7e e0              movd eax, xmm4
0042da21  ba 1d 00 00 00           mov edx, 0x1d
0042da26  25 ff ff ff 7f           and eax, 0x7fffffff
0042da2b  3d 00 00 f0 7f           cmp eax, 0x7ff00000
0042da30  77 2f                    ja 0x42da61
0042da32  72 05                    jb 0x42da39
0042da34  83 f9 00                 cmp ecx, 0
0042da37  77 28                    ja 0x42da61
0042da39  83 ec 10                 sub esp, 0x10
0042da3c  66 0f 13 44 24 04        movlpd qword ptr [esp + 4], xmm0
0042da42  dd 44 24 04              fld qword ptr [esp + 4]
0042da46  83 c4 10                 add esp, 0x10
0042da49  c3                       ret
0042da4a  66 0f 12 0d 90 a9 43 00  movlpd xmm1, qword ptr [0x43a990]
0042da52  66 0f 12 44 24 0c        movlpd xmm0, qword ptr [esp + 0xc]
0042da58  f2 0f 58 c1              addsd xmm0, xmm1
0042da5c  ba 1c 00 00 00           mov edx, 0x1c
0042da61  83 ec 1c                 sub esp, 0x1c
0042da64  66 0f 13 44 24 10        movlpd qword ptr [esp + 0x10], xmm0
0042da6a  89 54 24 0c              mov dword ptr [esp + 0xc], edx
0042da6e  8b d4                    mov edx, esp
0042da70  83 c2 10                 add edx, 0x10
0042da73  89 54 24 08              mov dword ptr [esp + 8], edx
0042da77  83 c2 18                 add edx, 0x18
0042da7a  89 54 24 04              mov dword ptr [esp + 4], edx
0042da7e  83 ea 08                 sub edx, 8
0042da81  89 14 24                 mov dword ptr [esp], edx
0042da84  e8 74 f2 ff ff           call 0x42ccfd
0042da89  dd 44 24 10              fld qword ptr [esp + 0x10]
0042da8d  83 c4 1c                 add esp, 0x1c
0042da90  c3                       ret
0042da91  83 f8 00                 cmp eax, 0
0042da94  7e 28                    jle 0x42dabe
0042da96  3d 00 00 04 00           cmp eax, 0x40000
0042da9b  0f 83 3c 02 00 00        jae 0x42dcdd
0042daa1  56                       push esi
0042daa2  8b d0                    mov edx, eax
0042daa4  83 e0 7f                 and eax, 0x7f
0042daa7  81 c1 00 ff 03 00        add ecx, 0x3ff00
0042daad  81 ea 80 00 00 00        sub edx, 0x80
0042dab3  83 e2 80                 and edx, 0xffffff80
0042dab6  57                       push edi
0042dab7  bf f0 3f 00 00           mov edi, 0x3ff0
0042dabc  eb 26                    jmp 0x42dae4
0042dabe  3d 00 02 fc ff           cmp eax, 0xfffc0200
0042dac3  0f 8e f1 01 00 00        jle 0x42dcba
0042dac9  56                       push esi
0042daca  8b d0                    mov edx, eax
0042dacc  83 e0 7f                 and eax, 0x7f
0042dacf  81 c1 80 00 00 00        add ecx, 0x80
0042dad5  83 e2 80                 and edx, 0xffffff80
0042dad8  81 c2 80 fe 03 00        add edx, 0x3fe80
0042dade  57                       push edi
0042dadf  bf 00 00 00 00           mov edi, 0
0042dae4  f2 0f 58 e0              addsd xmm4, xmm0
0042dae8  f2 0f 10 c3              movsd xmm0, xmm3
0042daec  f2 0f 58 1d f0 a8 43 00  addsd xmm3, qword ptr [0x43a8f0]
0042daf4  8b f2                    mov esi, edx
0042daf6  81 ee 80 ff 01 00        sub esi, 0x1ff80
0042dafc  66 0f 59 d7              mulpd xmm2, xmm7
0042db00  f2 0f 5c 1d f0 a8 43 00  subsd xmm3, qword ptr [0x43a8f0]
0042db08  66 0f 59 ff              mulpd xmm7, xmm7
0042db0c  f2 0f 5c c3              subsd xmm0, xmm3
0042db10  03 c0                    add eax, eax
0042db12  03 c0                    add eax, eax
0042db14  03 c0                    add eax, eax
0042db16  03 c0                    add eax, eax
0042db18  66 0f 28 98 f0 a0 43 00  movapd xmm3, xmmword ptr [eax + 0x43a0f0]
0042db20  66 0f 28 35 30 a9 43 00  movapd xmm6, xmmword ptr [0x43a930]
0042db28  66 0f 59 cf              mulpd xmm1, xmm7
0042db2c  66 0f 58 d1              addpd xmm2, xmm1
0042db30  66 0f 70 ca ee           pshufd xmm1, xmm2, 0xee
0042db35  f2 0f 59 d7              mulsd xmm2, xmm7
0042db39  f2 0f 58 d1              addsd xmm2, xmm1
0042db3d  f2 0f 58 d4              addsd xmm2, xmm4
0042db41  66 0f 12 25 50 a9 43 00  movlpd xmm4, qword ptr [0x43a950]
0042db49  66 0f 6e ca              movd xmm1, edx
0042db4d  81 ea 80 ff 01 00        sub edx, 0x1ff80
0042db53  f7 da                    neg edx
0042db55  c1 fa 07                 sar edx, 7
0042db58  83 c2 02                 add edx, 2
0042db5b  8b c2                    mov eax, edx
0042db5d  83 e0 20                 and eax, 0x20
0042db60  03 d0                    add edx, eax
0042db62  66 0f 57 ff              xorpd xmm7, xmm7
0042db66  b8 80 3f 00 00           mov eax, 0x3f80
0042db6b  66 0f c4 f8 03           pinsrw xmm7, eax, 3
0042db70  f2 0f 59 54 24 14        mulsd xmm2, qword ptr [esp + 0x14]
0042db76  f2 0f 59 c7              mulsd xmm0, xmm7
0042db7a  66 0f 73 f1 2d           psllq xmm1, 0x2d
0042db7f  66 0f 70 c9 44           pshufd xmm1, xmm1, 0x44
0042db84  66 0f 28 3d 40 a9 43 00  movapd xmm7, xmmword ptr [0x43a940]
0042db8c  f2 0f 58 ea              addsd xmm5, xmm2
0042db90  66 0f 59 d9              mulpd xmm3, xmm1
0042db94  f2 0f 58 c5              addsd xmm0, xmm5
0042db98  66 0f 14 c0              unpcklpd xmm0, xmm0
0042db9c  66 0f 59 f0              mulpd xmm6, xmm0
0042dba0  f2 0f 59 e0              mulsd xmm4, xmm0
0042dba4  66 0f 59 c0              mulpd xmm0, xmm0
0042dba8  66 0f 58 fe              addpd xmm7, xmm6
0042dbac  66 0f 59 f8              mulpd xmm7, xmm0
0042dbb0  f2 0f 59 c3              mulsd xmm0, xmm3
0042dbb4  66 0f 70 f7 ee           pshufd xmm6, xmm7, 0xee
0042dbb9  f2 0f 59 c7              mulsd xmm0, xmm7
0042dbbd  66 0f 70 eb ee           pshufd xmm5, xmm3, 0xee
0042dbc2  f2 0f 59 f3              mulsd xmm6, xmm3
0042dbc6  f2 0f 59 e3              mulsd xmm4, xmm3
0042dbca  66 0f 6e f9              movd xmm7, ecx
0042dbce  66 0f 73 f7 2d           psllq xmm7, 0x2d
0042dbd3  66 0f 6e d2              movd xmm2, edx
0042dbd7  66 0f 76 c9              pcmpeqd xmm1, xmm1
0042dbdb  66 0f f3 ca              psllq xmm1, xmm2
0042dbdf  f2 0f 58 c5              addsd xmm0, xmm5
0042dbe3  f2 0f 58 c6              addsd xmm0, xmm6
0042dbe7  66 0f 54 cb              andpd xmm1, xmm3
0042dbeb  f2 0f 58 c4              addsd xmm0, xmm4
0042dbef  66 0f 57 f6              xorpd xmm6, xmm6
0042dbf3  66 0f 76 e4              pcmpeqd xmm4, xmm4
0042dbf7  66 0f f3 e2              psllq xmm4, xmm2
0042dbfb  f2 0f 5c d9              subsd xmm3, xmm1
0042dbff  f2 0f 10 d1              movsd xmm2, xmm1
0042dc03  f2 0f 58 c8              addsd xmm1, xmm0
0042dc07  66 0f 54 cc              andpd xmm1, xmm4
0042dc0b  66 0f c4 f7 03           pinsrw xmm6, edi, 3
0042dc10  5f                       pop edi
0042dc11  f2 0f 5c d1              subsd xmm2, xmm1
0042dc15  f2 0f 58 c2              addsd xmm0, xmm2
0042dc19  f2 0f 58 c3              addsd xmm0, xmm3
0042dc1d  83 fe 00                 cmp esi, 0
0042dc20  7f 4e                    jg 0x42dc70
0042dc22  5e                       pop esi
0042dc23  f2 0f 59 c7              mulsd xmm0, xmm7
0042dc27  f2 0f 59 cf              mulsd xmm1, xmm7
0042dc2b  f2 0f 58 c1              addsd xmm0, xmm1
0042dc2f  f2 0f 59 f0              mulsd xmm6, xmm0
0042dc33  f2 0f 58 c6              addsd xmm0, xmm6
0042dc37  66 0f c5 c0 03           pextrw eax, xmm0, 3
0042dc3c  25 f0 7f 00 00           and eax, 0x7ff0
0042dc41  ba 18 00 00 00           mov edx, 0x18
0042dc46  3d f0 7f 00 00           cmp eax, 0x7ff0
0042dc4b  0f 84 10 fe ff ff        je 0x42da61
0042dc51  ba 19 00 00 00           mov edx, 0x19
0042dc56  83 f8 00                 cmp eax, 0
0042dc59  0f 84 02 fe ff ff        je 0x42da61
0042dc5f  83 ec 10                 sub esp, 0x10
0042dc62  66 0f 13 44 24 04        movlpd qword ptr [esp + 4], xmm0
0042dc68  dd 44 24 04              fld qword ptr [esp + 4]
0042dc6c  83 c4 10                 add esp, 0x10
0042dc6f  c3                       ret
0042dc70  5e                       pop esi
0042dc71  f2 0f 58 c1              addsd xmm0, xmm1
0042dc75  f2 0f 59 c7              mulsd xmm0, xmm7
0042dc79  f2 0f 59 f0              mulsd xmm6, xmm0
0042dc7d  f2 0f 58 c6              addsd xmm0, xmm6
0042dc81  66 0f c5 c0 03           pextrw eax, xmm0, 3
0042dc86  25 f0 7f 00 00           and eax, 0x7ff0
0042dc8b  ba 18 00 00 00           mov edx, 0x18
0042dc90  3d f0 7f 00 00           cmp eax, 0x7ff0
0042dc95  0f 84 c6 fd ff ff        je 0x42da61
0042dc9b  ba 19 00 00 00           mov edx, 0x19
0042dca0  83 f8 00                 cmp eax, 0
0042dca3  0f 84 b8 fd ff ff        je 0x42da61
0042dca9  83 ec 10                 sub esp, 0x10
0042dcac  66 0f 13 44 24 04        movlpd qword ptr [esp + 4], xmm0
0042dcb2  dd 44 24 04              fld qword ptr [esp + 4]
0042dcb6  83 c4 10                 add esp, 0x10
0042dcb9  c3                       ret
0042dcba  66 0f 12 05 88 a9 43 00  movlpd xmm0, qword ptr [0x43a988]
0042dcc2  66 0f 6e c9              movd xmm1, ecx
0042dcc6  f2 0f 59 c0              mulsd xmm0, xmm0
0042dcca  66 0f 73 f1 2d           psllq xmm1, 0x2d
0042dccf  66 0f 56 c1              orpd xmm0, xmm1
0042dcd3  ba 19 00 00 00           mov edx, 0x19
0042dcd8  e9 84 fd ff ff           jmp 0x42da61
0042dcdd  ba 18 00 00 00           mov edx, 0x18
0042dce2  83 f9 00                 cmp ecx, 0
0042dce5  74 0d                    je 0x42dcf4
0042dce7  66 0f 12 05 78 a9 43 00  movlpd xmm0, qword ptr [0x43a978]
0042dcef  e9 6d fd ff ff           jmp 0x42da61
0042dcf4  66 0f 12 05 70 a9 43 00  movlpd xmm0, qword ptr [0x43a970]
0042dcfc  e9 60 fd ff ff           jmp 0x42da61
0042dd01  66 0f 70 e1 44           pshufd xmm4, xmm1, 0x44
0042dd06  66 0f 59 e6              mulpd xmm4, xmm6
0042dd0a  66 0f c5 c4 03           pextrw eax, xmm4, 3
0042dd0f  25 f0 7f 00 00           and eax, 0x7ff0
0042dd14  ba a0 40 00 00           mov edx, 0x40a0
0042dd19  2b d0                    sub edx, eax
0042dd1b  2d 70 3c 00 00           sub eax, 0x3c70
0042dd20  0b d0                    or edx, eax
0042dd22  81 fa 00 00 00 80        cmp edx, 0x80000000
0042dd28  0f 82 fa f6 ff ff        jb 0x42d428
0042dd2e  3d 00 00 00 80           cmp eax, 0x80000000
0042dd33  72 20                    jb 0x42dd55
0042dd35  81 c9 80 ff 01 00        or ecx, 0x1ff80
0042dd3b  66 0f 6e c1              movd xmm0, ecx
0042dd3f  66 0f 73 f0 2d           psllq xmm0, 0x2d
0042dd44  83 ec 10                 sub esp, 0x10
0042dd47  66 0f 13 44 24 04        movlpd qword ptr [esp + 4], xmm0
0042dd4d  dd 44 24 04              fld qword ptr [esp + 4]
0042dd51  83 c4 10                 add esp, 0x10
0042dd54  c3                       ret
0042dd55  66 0f 12 64 24 04        movlpd xmm4, qword ptr [esp + 4]
0042dd5b  66 0f c5 d4 03           pextrw edx, xmm4, 3
0042dd60  81 e2 f0 7f 00 00        and edx, 0x7ff0
0042dd66  81 ea f0 3f 00 00        sub edx, 0x3ff0
0042dd6c  66 0f c5 c1 03           pextrw eax, xmm1, 3
0042dd71  33 c2                    xor eax, edx
0042dd73  25 00 80 00 00           and eax, 0x8000
0042dd78  83 f8 00                 cmp eax, 0
0042dd7b  0f 85 39 ff ff ff        jne 0x42dcba
0042dd81  e9 57 ff ff ff           jmp 0x42dcdd
