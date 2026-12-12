; FUN_004241c0 @ 0x004241c0, 1483 bytes
004241c0  83 ec 24                 SUB ESP,0x24
004241c3  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
004241c7  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
004241cb  53                       PUSH EBX
004241cc  33 d2                    XOR EDX,EDX
004241ce  3b c2                    CMP EAX,EDX
004241d0  55                       PUSH EBP
004241d1  56                       PUSH ESI
004241d2  8b 74 24 34              MOV ESI,dword ptr [ESP + 0x34]
004241d6  8b 36                    MOV ESI,dword ptr [ESI]
004241d8  57                       PUSH EDI
004241d9  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
004241dd  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
004241e1  89 74 24 24              MOV dword ptr [ESP + 0x24],ESI
004241e5  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
004241e9  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
004241ed  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
004241f1  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
004241f5  c7 41 18 ff ff ff ff     MOV dword ptr [ECX + 0x18],0xffffffff
004241fc  89 51 28                 MOV dword ptr [ECX + 0x28],EDX
004241ff  0f 84 a6 03 00 00        JZ 0x004245ab
00424205  eb 09                    JMP 0x00424210
00424207  8d a4 24 00 00 00 00 8b ff ; alignment pad
00424210  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00424214  85 c0                    TEST EAX,EAX
00424216  0f 85 1e 04 00 00        JNZ 0x0042463a
0042421c  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
00424220  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
00424223  85 c0                    TEST EAX,EAX
00424225  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
00424229  0f 84 61 01 00 00        JZ 0x00424390
0042422f  66 83 38 00              CMP word ptr [EAX],0x0
00424233  c7 44 24 14 00 00 00 00  MOV dword ptr [ESP + 0x14],0x0
0042423b  8d 78 08                 LEA EDI,[EAX + 0x8]
0042423e  0f 8e 4c 01 00 00        JLE 0x00424390
00424244  8b 54 24 40              MOV EDX,dword ptr [ESP + 0x40]
00424248  85 d2                    TEST EDX,EDX
0042424a  8b 5c 24 3c              MOV EBX,dword ptr [ESP + 0x3c]
0042424e  8b 6f 0c                 MOV EBP,dword ptr [EDI + 0xc]
00424251  74 4b                    JZ 0x0042429e
00424253  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
00424256  85 c9                    TEST ECX,ECX
00424258  75 37                    JNZ 0x00424291
0042425a  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0042425d  85 c9                    TEST ECX,ECX
0042425f  0f 84 10 01 00 00        JZ 0x00424375
00424265  e8 e6 41 fe ff           CALL 0x00408450
0042426a  85 c0                    TEST EAX,EAX
0042426c  0f 85 03 01 00 00        JNZ 0x00424375
00424272  85 db                    TEST EBX,EBX
00424274  74 28                    JZ 0x0042429e
00424276  8b 75 44                 MOV ESI,dword ptr [EBP + 0x44]
00424279  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0042427d  e8 ae b9 fe ff           CALL 0x0040fc30
00424282  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00424286  8b 49 08                 MOV ECX,dword ptr [ECX + 0x8]
00424289  c1 e0 04                 SHL EAX,0x4
0042428c  8b 0c 08                 MOV ECX,dword ptr [EAX + ECX*0x1]
0042428f  8b d3                    MOV EDX,EBX
00424291  e8 ba 41 fe ff           CALL 0x00408450
00424296  85 c0                    TEST EAX,EAX
00424298  0f 85 d7 00 00 00        JNZ 0x00424375
0042429e  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004242a2  8b d0                    MOV EDX,EAX
004242a4  40                       INC EAX
004242a5  85 d2                    TEST EDX,EDX
004242a7  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
004242ab  75 18                    JNZ 0x004242c5
004242ad  8b 4f 18                 MOV ECX,dword ptr [EDI + 0x18]
004242b0  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
004242b4  89 48 18                 MOV dword ptr [EAX + 0x18],ECX
004242b7  89 68 28                 MOV dword ptr [EAX + 0x28],EBP
004242ba  8b 55 44                 MOV EDX,dword ptr [EBP + 0x44]
004242bd  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
004242c1  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
004242c5  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004242c8  8b 5d 10                 MOV EBX,dword ptr [EBP + 0x10]
004242cb  33 f6                    XOR ESI,ESI
004242cd  85 c0                    TEST EAX,EAX
004242cf  0f 8e a0 00 00 00        JLE 0x00424375
004242d5  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
004242d9  8b 0b                    MOV ECX,dword ptr [EBX]
004242db  e8 70 41 fe ff           CALL 0x00408450
004242e0  85 c0                    TEST EAX,EAX
004242e2  74 10                    JZ 0x004242f4
004242e4  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004242e7  46                       INC ESI
004242e8  83 c3 18                 ADD EBX,0x18
004242eb  3b f0                    CMP ESI,EAX
004242ed  7c e6                    JL 0x004242d5
004242ef  e9 81 00 00 00           JMP 0x00424375
004242f4  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
004242f8  8b 4f 18                 MOV ECX,dword ptr [EDI + 0x18]
004242fb  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
004242ff  42                       INC EDX
00424300  89 48 18                 MOV dword ptr [EAX + 0x18],ECX
00424303  89 68 28                 MOV dword ptr [EAX + 0x28],EBP
00424306  3b 75 08                 CMP ESI,dword ptr [EBP + 0x8]
00424309  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
0042430d  8b 55 44                 MOV EDX,dword ptr [EBP + 0x44]
00424310  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
00424314  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
00424318  75 05                    JNZ 0x0042431f
0042431a  83 c9 ff                 OR ECX,0xffffffff
0042431d  eb 03                    JMP 0x00424322
0042431f  0f bf ce                 MOVSX ECX,SI
00424322  66 89 48 1c              MOV word ptr [EAX + 0x1c],CX
00424326  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0042432a  0f bf 08                 MOVSX ECX,word ptr [EAX]
0042432d  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00424331  49                       DEC ECX
00424332  3b c1                    CMP EAX,ECX
00424334  7d 3f                    JGE 0x00424375
00424336  f6 47 4d 04              TEST byte ptr [EDI + 0x4d],0x4
0042433a  75 2d                    JNZ 0x00424369
0042433c  8b 47 58                 MOV EAX,dword ptr [EDI + 0x58]
0042433f  85 c0                    TEST EAX,EAX
00424341  74 32                    JZ 0x00424375
00424343  8b 68 04                 MOV EBP,dword ptr [EAX + 0x4]
00424346  33 f6                    XOR ESI,ESI
00424348  85 ed                    TEST EBP,EBP
0042434a  7e 29                    JLE 0x00424375
0042434c  8b 18                    MOV EBX,dword ptr [EAX]
0042434e  8b ff                    MOV EDI,EDI
00424350  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
00424354  8b 0b                    MOV ECX,dword ptr [EBX]
00424356  e8 f5 40 fe ff           CALL 0x00408450
0042435b  85 c0                    TEST EAX,EAX
0042435d  74 0a                    JZ 0x00424369
0042435f  46                       INC ESI
00424360  83 c3 08                 ADD EBX,0x8
00424363  3b f5                    CMP ESI,EBP
00424365  7c e9                    JL 0x00424350
00424367  eb 0c                    JMP 0x00424375
00424369  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0042436d  83 c7 38                 ADD EDI,0x38
00424370  40                       INC EAX
00424371  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00424375  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
00424379  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0042437d  0f bf 0a                 MOVSX ECX,word ptr [EDX]
00424380  40                       INC EAX
00424381  83 c7 38                 ADD EDI,0x38
00424384  3b c1                    CMP EAX,ECX
00424386  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0042438a  0f 8c b4 fe ff ff        JL 0x00424244
00424390  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
00424394  85 c0                    TEST EAX,EAX
00424396  0f 85 62 01 00 00        JNZ 0x004244fe
0042439c  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
004243a0  85 c0                    TEST EAX,EAX
004243a2  0f 84 56 01 00 00        JZ 0x004244fe
004243a8  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004243ac  85 c0                    TEST EAX,EAX
004243ae  0f 85 df 01 00 00        JNZ 0x00424593
004243b4  8b 74 24 38              MOV ESI,dword ptr [ESP + 0x38]
004243b8  8b 86 ac 01 00 00        MOV EAX,dword ptr [ESI + 0x1ac]
004243be  33 ed                    XOR EBP,EBP
004243c0  3b c5                    CMP EAX,EBP
004243c2  0f 84 42 01 00 00        JZ 0x0042450a
004243c8  0f b6 be b8 01 00 00     MOVZX EDI,byte ptr [ESI + 0x1b8]
004243cf  83 ff 6a                 CMP EDI,0x6a
004243d2  74 1f                    JZ 0x004243f3
004243d4  8b 54 24 40              MOV EDX,dword ptr [ESP + 0x40]
004243d8  b9 5c 76 4b 00           MOV ECX,0x4b765c
004243dd  e8 6e 40 fe ff           CALL 0x00408450
004243e2  85 c0                    TEST EAX,EAX
004243e4  75 0d                    JNZ 0x004243f3
004243e6  8b 54 24 4c              MOV EDX,dword ptr [ESP + 0x4c]
004243ea  c7 42 18 01 00 00 00     MOV dword ptr [EDX + 0x18],0x1
004243f1  eb 26                    JMP 0x00424419
004243f3  83 ff 69                 CMP EDI,0x69
004243f6  0f 84 0e 01 00 00        JZ 0x0042450a
004243fc  8b 54 24 40              MOV EDX,dword ptr [ESP + 0x40]
00424400  b9 60 76 4b 00           MOV ECX,0x4b7660
00424405  e8 46 40 fe ff           CALL 0x00408450
0042440a  85 c0                    TEST EAX,EAX
0042440c  0f 85 f8 00 00 00        JNZ 0x0042450a
00424412  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
00424416  89 68 18                 MOV dword ptr [EAX + 0x18],EBP
00424419  8b 9e ac 01 00 00        MOV EBX,dword ptr [ESI + 0x1ac]
0042441f  3b dd                    CMP EBX,EBP
00424421  0f 84 e3 00 00 00        JZ 0x0042450a
00424427  8b 4b 44                 MOV ECX,dword ptr [EBX + 0x44]
0042442a  8b 7b 0c                 MOV EDI,dword ptr [EBX + 0xc]
0042442d  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
00424431  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00424435  41                       INC ECX
00424436  3b ef                    CMP EBP,EDI
00424438  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
0042443c  7d 28                    JGE 0x00424466
0042443e  8b 73 10                 MOV ESI,dword ptr [EBX + 0x10]
00424441  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
00424445  8b 0e                    MOV ECX,dword ptr [ESI]
00424447  e8 04 40 fe ff           CALL 0x00408450
0042444c  85 c0                    TEST EAX,EAX
0042444e  74 0a                    JZ 0x0042445a
00424450  45                       INC EBP
00424451  83 c6 18                 ADD ESI,0x18
00424454  3b ef                    CMP EBP,EDI
00424456  7c e9                    JL 0x00424441
00424458  eb 08                    JMP 0x00424462
0042445a  3b 6b 08                 CMP EBP,dword ptr [EBX + 0x8]
0042445d  75 03                    JNZ 0x00424462
0042445f  83 cd ff                 OR EBP,0xffffffff
00424462  3b ef                    CMP EBP,EDI
00424464  7c 18                    JL 0x0042447e
00424466  8b 74 24 44              MOV ESI,dword ptr [ESP + 0x44]
0042446a  e8 11 a4 fe ff           CALL 0x0040e880
0042446f  85 c0                    TEST EAX,EAX
00424471  74 03                    JZ 0x00424476
00424473  83 cd ff                 OR EBP,0xffffffff
00424476  3b ef                    CMP EBP,EDI
00424478  0f 8d 8c 00 00 00        JGE 0x0042450a
0042447e  85 ed                    TEST EBP,EBP
00424480  8b 54 24 4c              MOV EDX,dword ptr [ESP + 0x4c]
00424484  be 01 00 00 00           MOV ESI,0x1
00424489  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0042448d  7d 14                    JGE 0x004244a3
0042448f  c6 42 01 64              MOV byte ptr [EDX + 0x1],0x64
00424493  66 89 6a 1c              MOV word ptr [EDX + 0x1c],BP
00424497  89 5a 28                 MOV dword ptr [EDX + 0x28],EBX
0042449a  89 74 24 2c              MOV dword ptr [ESP + 0x2c],ESI
0042449e  e9 f0 00 00 00           JMP 0x00424593
004244a3  8b 42 18                 MOV EAX,dword ptr [EDX + 0x18]
004244a6  85 c0                    TEST EAX,EAX
004244a8  75 2a                    JNZ 0x004244d4
004244aa  83 fd 20                 CMP EBP,0x20
004244ad  7c 05                    JL 0x004244b4
004244af  83 c8 ff                 OR EAX,0xffffffff
004244b2  eb 06                    JMP 0x004244ba
004244b4  8b c6                    MOV EAX,ESI
004244b6  8b cd                    MOV ECX,EBP
004244b8  d3 e0                    SHL EAX,CL
004244ba  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
004244be  09 81 b0 01 00 00        OR dword ptr [ECX + 0x1b0],EAX
004244c4  66 89 6a 1c              MOV word ptr [EDX + 0x1c],BP
004244c8  89 5a 28                 MOV dword ptr [EDX + 0x28],EBX
004244cb  89 74 24 2c              MOV dword ptr [ESP + 0x2c],ESI
004244cf  e9 bf 00 00 00           JMP 0x00424593
004244d4  83 fd 20                 CMP EBP,0x20
004244d7  7c 05                    JL 0x004244de
004244d9  83 c8 ff                 OR EAX,0xffffffff
004244dc  eb 06                    JMP 0x004244e4
004244de  8b c6                    MOV EAX,ESI
004244e0  8b cd                    MOV ECX,EBP
004244e2  d3 e0                    SHL EAX,CL
004244e4  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
004244e8  09 81 b4 01 00 00        OR dword ptr [ECX + 0x1b4],EAX
004244ee  66 89 6a 1c              MOV word ptr [EDX + 0x1c],BP
004244f2  89 5a 28                 MOV dword ptr [EDX + 0x28],EBX
004244f5  89 74 24 2c              MOV dword ptr [ESP + 0x2c],ESI
004244f9  e9 95 00 00 00           JMP 0x00424593
004244fe  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00424502  85 c0                    TEST EAX,EAX
00424504  0f 85 89 00 00 00        JNZ 0x00424593
0042450a  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0042450e  bf 01 00 00 00           MOV EDI,0x1
00424513  3b c7                    CMP EAX,EDI
00424515  75 21                    JNZ 0x00424538
00424517  8b 74 24 44              MOV ESI,dword ptr [ESP + 0x44]
0042451b  e8 60 a3 fe ff           CALL 0x0040e880
00424520  85 c0                    TEST EAX,EAX
00424522  74 14                    JZ 0x00424538
00424524  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
00424528  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
0042452c  66 c7 40 1c ff ff        MOV word ptr [EAX + 0x1c],0xffff
00424532  c6 40 01 64              MOV byte ptr [EAX + 0x1],0x64
00424536  eb 5b                    JMP 0x00424593
00424538  8b 54 24 48              MOV EDX,dword ptr [ESP + 0x48]
0042453c  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
0042453f  85 c0                    TEST EAX,EAX
00424541  74 45                    JZ 0x00424588
00424543  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
00424547  85 c0                    TEST EAX,EAX
00424549  75 3d                    JNZ 0x00424588
0042454b  8b c2                    MOV EAX,EDX
0042454d  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
00424550  8b 18                    MOV EBX,dword ptr [EAX]
00424552  33 ed                    XOR EBP,EBP
00424554  85 db                    TEST EBX,EBX
00424556  7e 30                    JLE 0x00424588
00424558  8b ca                    MOV ECX,EDX
0042455a  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
0042455d  8b 78 0c                 MOV EDI,dword ptr [EAX + 0xc]
00424560  83 c7 04                 ADD EDI,0x4
00424563  8b 37                    MOV ESI,dword ptr [EDI]
00424565  85 f6                    TEST ESI,ESI
00424567  74 0f                    JZ 0x00424578
00424569  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
0042456d  8b ce                    MOV ECX,ESI
0042456f  e8 dc 3e fe ff           CALL 0x00408450
00424574  85 c0                    TEST EAX,EAX
00424576  74 64                    JZ 0x004245dc
00424578  45                       INC EBP
00424579  83 c7 14                 ADD EDI,0x14
0042457c  3b eb                    CMP EBP,EBX
0042457e  7c e3                    JL 0x00424563
00424580  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00424584  85 c0                    TEST EAX,EAX
00424586  75 0b                    JNZ 0x00424593
00424588  8b 54 24 48              MOV EDX,dword ptr [ESP + 0x48]
0042458c  8b 42 20                 MOV EAX,dword ptr [EDX + 0x20]
0042458f  89 44 24 48              MOV dword ptr [ESP + 0x48],EAX
00424593  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
00424597  85 c0                    TEST EAX,EAX
00424599  0f 85 71 fc ff ff        JNZ 0x00424210
0042459f  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004245a3  85 c0                    TEST EAX,EAX
004245a5  0f 85 8f 00 00 00        JNZ 0x0042463a
004245ab  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
004245af  85 c0                    TEST EAX,EAX
004245b1  0f 85 90 00 00 00        JNZ 0x00424647
004245b7  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
004245bb  f6 40 02 40              TEST byte ptr [EAX + 0x2],0x40
004245bf  0f 84 82 00 00 00        JZ 0x00424647
004245c5  5f                       POP EDI
004245c6  5e                       POP ESI
004245c7  5d                       POP EBP
004245c8  c6 00 5e                 MOV byte ptr [EAX],0x5e
004245cb  c7 40 28 00 00 00 00     MOV dword ptr [EAX + 0x28],0x0
004245d2  b8 01 00 00 00           MOV EAX,0x1
004245d7  5b                       POP EBX
004245d8  83 c4 24                 ADD ESP,0x24
004245db  c3                       RET
004245dc  8b 7c 24 48              MOV EDI,dword ptr [ESP + 0x48]
004245e0  8a 47 14                 MOV AL,byte ptr [EDI + 0x14]
004245e3  84 c0                    TEST AL,AL
004245e5  75 32                    JNZ 0x00424619
004245e7  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
004245ea  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
004245ed  8d 4c ad 00              LEA ECX,[EBP + EBP*0x4]
004245f1  8b 04 8a                 MOV EAX,dword ptr [EDX + ECX*0x4]
004245f4  f6 40 02 02              TEST byte ptr [EAX + 0x2],0x2
004245f8  74 1f                    JZ 0x00424619
004245fa  8b 7c 24 38              MOV EDI,dword ptr [ESP + 0x38]
004245fe  56                       PUSH ESI
004245ff  68 88 77 4b 00           PUSH 0x4b7788
00424604  e8 f7 44 ff ff           CALL 0x00418b00
00424609  83 c4 08                 ADD ESP,0x8
0042460c  5f                       POP EDI
0042460d  5e                       POP ESI
0042460e  5d                       POP EBP
0042460f  b8 02 00 00 00           MOV EAX,0x2
00424614  5b                       POP EBX
00424615  83 c4 24                 ADD ESP,0x24
00424618  c3                       RET
00424619  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
0042461d  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
00424620  51                       PUSH ECX
00424621  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
00424625  50                       PUSH EAX
00424626  ba 04 64 4b 00           MOV EDX,0x4b6404
0042462b  8b c5                    MOV EAX,EBP
0042462d  e8 6e fa ff ff           CALL 0x004240a0
00424632  83 c4 08                 ADD ESP,0x8
00424635  e9 09 01 00 00           JMP 0x00424743
0042463a  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042463e  83 f8 01                 CMP EAX,0x1
00424641  74 73                    JZ 0x004246b6
00424643  85 c0                    TEST EAX,EAX
00424645  75 07                    JNZ 0x0042464e
00424647  b8 78 77 4b 00           MOV EAX,0x4b7778
0042464c  eb 05                    JMP 0x00424653
0042464e  b8 60 77 4b 00           MOV EAX,0x4b7760
00424653  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
00424657  85 c9                    TEST ECX,ECX
00424659  8b 7c 24 38              MOV EDI,dword ptr [ESP + 0x38]
0042465d  74 1b                    JZ 0x0042467a
0042465f  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
00424663  52                       PUSH EDX
00424664  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
00424668  52                       PUSH EDX
00424669  51                       PUSH ECX
0042466a  50                       PUSH EAX
0042466b  68 50 77 4b 00           PUSH 0x4b7750
00424670  e8 8b 44 ff ff           CALL 0x00418b00
00424675  83 c4 14                 ADD ESP,0x14
00424678  eb 31                    JMP 0x004246ab
0042467a  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
0042467e  85 c9                    TEST ECX,ECX
00424680  74 16                    JZ 0x00424698
00424682  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
00424686  52                       PUSH EDX
00424687  51                       PUSH ECX
00424688  50                       PUSH EAX
00424689  68 44 77 4b 00           PUSH 0x4b7744
0042468e  e8 6d 44 ff ff           CALL 0x00418b00
00424693  83 c4 10                 ADD ESP,0x10
00424696  eb 13                    JMP 0x004246ab
00424698  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
0042469c  51                       PUSH ECX
0042469d  50                       PUSH EAX
0042469e  68 3c 77 4b 00           PUSH 0x4b773c
004246a3  e8 58 44 ff ff           CALL 0x00418b00
004246a8  83 c4 0c                 ADD ESP,0xc
004246ab  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
004246af  c6 47 12 01              MOV byte ptr [EDI + 0x12],0x1
004246b3  ff 40 10                 INC dword ptr [EAX + 0x10]
004246b6  8b 54 24 4c              MOV EDX,dword ptr [ESP + 0x4c]
004246ba  66 8b 42 1c              MOV AX,word ptr [EDX + 0x1c]
004246be  66 85 c0                 TEST AX,AX
004246c1  7c 35                    JL 0x004246f8
004246c3  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
004246c7  85 c9                    TEST ECX,ECX
004246c9  74 2d                    JZ 0x004246f8
004246cb  0f bf c8                 MOVSX ECX,AX
004246ce  83 f9 40                 CMP ECX,0x40
004246d1  7c 05                    JL 0x004246d8
004246d3  b9 3f 00 00 00           MOV ECX,0x3f
004246d8  b8 01 00 00 00           MOV EAX,0x1
004246dd  33 d2                    XOR EDX,EDX
004246df  e8 dc c7 07 00           CALL 0x004a0ec0
004246e4  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
004246e8  8b 71 28                 MOV ESI,dword ptr [ECX + 0x28]
004246eb  0b f0                    OR ESI,EAX
004246ed  8b 41 2c                 MOV EAX,dword ptr [ECX + 0x2c]
004246f0  0b c2                    OR EAX,EDX
004246f2  89 71 28                 MOV dword ptr [ECX + 0x28],ESI
004246f5  89 41 2c                 MOV dword ptr [ECX + 0x2c],EAX
004246f8  8b 74 24 4c              MOV ESI,dword ptr [ESP + 0x4c]
004246fc  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
004246ff  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
00424703  50                       PUSH EAX
00424704  57                       PUSH EDI
00424705  e8 c6 11 ff ff           CALL 0x004158d0
0042470a  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0042470d  51                       PUSH ECX
0042470e  33 db                    XOR EBX,EBX
00424710  57                       PUSH EDI
00424711  89 5e 08                 MOV dword ptr [ESI + 0x8],EBX
00424714  e8 b7 11 ff ff           CALL 0x004158d0
00424719  8b 6c 24 3c              MOV EBP,dword ptr [ESP + 0x3c]
0042471d  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00424721  83 c4 10                 ADD ESP,0x10
00424724  3b eb                    CMP EBP,EBX
00424726  0f 94 c2                 SETZ DL
00424729  fe ca                    DEC DL
0042472b  80 e2 a4                 AND DL,0xa4
0042472e  80 c2 98                 ADD DL,0x98
00424731  83 f8 01                 CMP EAX,0x1
00424734  89 5e 0c                 MOV dword ptr [ESI + 0xc],EBX
00424737  88 16                    MOV byte ptr [ESI],DL
00424739  0f 85 cd fe ff ff        JNZ 0x0042460c
0042473f  8b 7c 24 48              MOV EDI,dword ptr [ESP + 0x48]
00424743  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00424746  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
0042474a  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
0042474e  50                       PUSH EAX
0042474f  51                       PUSH ECX
00424750  52                       PUSH EDX
00424751  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
00424755  e8 46 63 ff ff           CALL 0x0041aaa0
0042475a  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0042475e  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
00424761  83 c4 0c                 ADD ESP,0xc
00424764  42                       INC EDX
00424765  3b c7                    CMP EAX,EDI
00424767  89 50 0c                 MOV dword ptr [EAX + 0xc],EDX
0042476a  74 12                    JZ 0x0042477e
0042476c  8d 64 24 00              LEA ESP,[ESP]
00424770  8b 40 20                 MOV EAX,dword ptr [EAX + 0x20]
00424773  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
00424776  42                       INC EDX
00424777  3b c7                    CMP EAX,EDI
00424779  89 50 0c                 MOV dword ptr [EAX + 0xc],EDX
0042477c  75 f2                    JNZ 0x00424770
0042477e  5f                       POP EDI
0042477f  5e                       POP ESI
00424780  5d                       POP EBP
00424781  b8 01 00 00 00           MOV EAX,0x1
00424786  5b                       POP EBX
00424787  83 c4 24                 ADD ESP,0x24
0042478a  c3                       RET
