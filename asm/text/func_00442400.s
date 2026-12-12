; FUN_00442400 @ 0x00442400, 783 bytes
00442400  83 ec 0c                 SUB ESP,0xc
00442403  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00442407  53                       PUSH EBX
00442408  55                       PUSH EBP
00442409  56                       PUSH ESI
0044240a  57                       PUSH EDI
0044240b  50                       PUSH EAX
0044240c  33 ff                    XOR EDI,EDI
0044240e  e8 0d ba fc ff           CALL 0x0040de20
00442413  8b 74 24 2c              MOV ESI,dword ptr [ESP + 0x2c]
00442417  8b 0e                    MOV ECX,dword ptr [ESI]
00442419  51                       PUSH ECX
0044241a  8b e8                    MOV EBP,EAX
0044241c  89 7c 24 18              MOV dword ptr [ESP + 0x18],EDI
00442420  e8 8b db fd ff           CALL 0x0041ffb0
00442425  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
00442428  8b d8                    MOV EBX,EAX
0044242a  52                       PUSH EDX
0044242b  89 5c 24 24              MOV dword ptr [ESP + 0x24],EBX
0044242f  e8 7c db fd ff           CALL 0x0041ffb0
00442434  8b c8                    MOV ECX,EAX
00442436  83 c4 0c                 ADD ESP,0xc
00442439  85 db                    TEST EBX,EBX
0044243b  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
0044243f  b8 04 64 4b 00           MOV EAX,0x4b6404
00442444  75 04                    JNZ 0x0044244a
00442446  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0044244a  85 c9                    TEST ECX,ECX
0044244c  75 04                    JNZ 0x00442452
0044244e  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
00442452  8b 45 64                 MOV EAX,dword ptr [EBP + 0x64]
00442455  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
00442458  8d 50 02                 LEA EDX,[EAX + 0x2]
0044245b  3b ca                    CMP ECX,EDX
0044245d  7c 15                    JL 0x00442474
0044245f  50                       PUSH EAX
00442460  68 90 8f 4b 00           PUSH 0x4b8f90
00442465  8b f5                    MOV ESI,EBP
00442467  e8 b4 64 fd ff           CALL 0x00418920
0044246c  83 c4 08                 ADD ESP,0x8
0044246f  e9 5e 02 00 00           JMP 0x004426d2
00442474  8a 45 1c                 MOV AL,byte ptr [EBP + 0x1c]
00442477  84 c0                    TEST AL,AL
00442479  75 14                    JNZ 0x0044248f
0044247b  68 64 8f 4b 00           PUSH 0x4b8f64
00442480  8b f5                    MOV ESI,EBP
00442482  e8 99 64 fd ff           CALL 0x00418920
00442487  83 c4 04                 ADD ESP,0x4
0044248a  e9 43 02 00 00           JMP 0x004426d2
0044248f  33 db                    XOR EBX,EBX
00442491  85 c9                    TEST ECX,ECX
00442493  7e 25                    JLE 0x004424ba
00442495  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
00442498  eb 06                    JMP 0x004424a0
0044249a  8d 9b 00 00 00 00        ; alignment pad
004424a0  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
004424a4  8b 0e                    MOV ECX,dword ptr [ESI]
004424a6  e8 a5 5f fc ff           CALL 0x00408450
004424ab  85 c0                    TEST EAX,EAX
004424ad  74 3c                    JZ 0x004424eb
004424af  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
004424b2  43                       INC EBX
004424b3  83 c6 10                 ADD ESI,0x10
004424b6  3b d8                    CMP EBX,EAX
004424b8  7c e6                    JL 0x004424a0
004424ba  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004424bd  8d 8d b0 01 00 00        LEA ECX,[EBP + 0x1b0]
004424c3  3b c1                    CMP EAX,ECX
004424c5  75 3d                    JNZ 0x00442504
004424c7  b9 30 00 00 00           MOV ECX,0x30
004424cc  8b f5                    MOV ESI,EBP
004424ce  e8 5d 04 fd ff           CALL 0x00412930
004424d3  8b d8                    MOV EBX,EAX
004424d5  85 db                    TEST EBX,EBX
004424d7  0f 84 2a 02 00 00        JZ 0x00442707
004424dd  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
004424e0  b9 08 00 00 00           MOV ECX,0x8
004424e5  8b fb                    MOV EDI,EBX
004424e7  f3 a5                    MOVSD.REP ES:EDI,ESI
004424e9  eb 3a                    JMP 0x00442525
004424eb  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
004424ef  50                       PUSH EAX
004424f0  68 44 8f 4b 00           PUSH 0x4b8f44
004424f5  8b f5                    MOV ESI,EBP
004424f7  e8 24 64 fd ff           CALL 0x00418920
004424fc  83 c4 08                 ADD ESP,0x8
004424ff  e9 ce 01 00 00           JMP 0x004426d2
00442504  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
00442507  8d 51 01                 LEA EDX,[ECX + 0x1]
0044250a  50                       PUSH EAX
0044250b  c1 e2 04                 SHL EDX,0x4
0044250e  55                       PUSH EBP
0044250f  e8 8c 04 fd ff           CALL 0x004129a0
00442514  83 c4 08                 ADD ESP,0x8
00442517  85 c0                    TEST EAX,EAX
00442519  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0044251d  0f 84 e4 01 00 00        JZ 0x00442707
00442523  8b d8                    MOV EBX,EAX
00442525  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
00442528  89 5d 08                 MOV dword ptr [EBP + 0x8],EBX
0044252b  c1 e2 04                 SHL EDX,0x4
0044252e  03 da                    ADD EBX,EDX
00442530  33 c0                    XOR EAX,EAX
00442532  8b cb                    MOV ECX,EBX
00442534  89 01                    MOV dword ptr [ECX],EAX
00442536  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
00442539  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
0044253c  89 41 0c                 MOV dword ptr [ECX + 0xc],EAX
0044253f  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00442543  8b 55 10                 MOV EDX,dword ptr [EBP + 0x10]
00442546  8d 73 04                 LEA ESI,[EBX + 0x4]
00442549  56                       PUSH ESI
0044254a  68 d0 07 00 00           PUSH 0x7d0
0044254f  50                       PUSH EAX
00442550  81 ca 00 01 00 00        OR EDX,0x100
00442556  33 c0                    XOR EAX,EAX
00442558  8b cd                    MOV ECX,EBP
0044255a  89 5c 24 20              MOV dword ptr [ESP + 0x20],EBX
0044255e  e8 3d 81 fe ff           CALL 0x0042a6a0
00442563  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
00442566  83 c4 0c                 ADD ESP,0xc
00442569  8b f8                    MOV EDI,EAX
0044256b  41                       INC ECX
0044256c  83 ff 13                 CMP EDI,0x13
0044256f  89 4d 04                 MOV dword ptr [EBP + 0x4],ECX
00442572  75 1a                    JNZ 0x0044258e
00442574  68 24 8f 4b 00           PUSH 0x4b8f24
00442579  8b f5                    MOV ESI,EBP
0044257b  bf 01 00 00 00           MOV EDI,0x1
00442580  e8 9b 63 fd ff           CALL 0x00418920
00442585  83 c4 04                 ADD ESP,0x4
00442588  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0044258c  eb 73                    JMP 0x00442601
0044258e  85 ff                    TEST EDI,EDI
00442590  75 6f                    JNZ 0x00442601
00442592  8b 06                    MOV EAX,dword ptr [ESI]
00442594  55                       PUSH EBP
00442595  e8 c6 93 fd ff           CALL 0x0041b960
0044259a  83 c4 04                 ADD ESP,0x4
0044259d  85 c0                    TEST EAX,EAX
0044259f  89 43 0c                 MOV dword ptr [EBX + 0xc],EAX
004425a2  75 07                    JNZ 0x004425ab
004425a4  bf 07 00 00 00           MOV EDI,0x7
004425a9  eb 2d                    JMP 0x004425d8
004425ab  8a 48 48                 MOV CL,byte ptr [EAX + 0x48]
004425ae  84 c9                    TEST CL,CL
004425b0  74 26                    JZ 0x004425d8
004425b2  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004425b5  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
004425b8  8a 40 49                 MOV AL,byte ptr [EAX + 0x49]
004425bb  3a 42 49                 CMP AL,byte ptr [EDX + 0x49]
004425be  74 18                    JZ 0x004425d8
004425c0  68 b0 8e 4b 00           PUSH 0x4b8eb0
004425c5  8b f5                    MOV ESI,EBP
004425c7  e8 54 63 fd ff           CALL 0x00418920
004425cc  83 c4 04                 ADD ESP,0x4
004425cf  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
004425d3  bf 01 00 00 00           MOV EDI,0x1
004425d8  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
004425db  0f b6 55 1f              MOVZX EDX,byte ptr [EBP + 0x1f]
004425df  e8 3c aa fc ff           CALL 0x0040d020
004425e4  8b ca                    MOV ECX,EDX
004425e6  e8 d5 93 fc ff           CALL 0x0040b9c0
004425eb  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004425ee  8b 49 04                 MOV ECX,dword ptr [ECX + 0x4]
004425f1  83 c8 ff                 OR EAX,0xffffffff
004425f4  e8 27 a6 fc ff           CALL 0x0040cc20
004425f9  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
004425fc  e8 1f a6 fc ff           CALL 0x0040cc20
00442601  c6 43 09 03              MOV byte ptr [EBX + 0x9],0x3
00442605  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
00442609  55                       PUSH EBP
0044260a  e8 61 04 fd ff           CALL 0x00412a70
0044260f  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00442613  83 c4 04                 ADD ESP,0x4
00442616  85 ff                    TEST EDI,EDI
00442618  89 02                    MOV dword ptr [EDX],EAX
0044261a  75 31                    JNZ 0x0044264d
0044261c  85 c0                    TEST EAX,EAX
0044261e  75 07                    JNZ 0x00442627
00442620  bf 07 00 00 00           MOV EDI,0x7
00442625  eb 26                    JMP 0x0044264d
00442627  55                       PUSH EBP
00442628  e8 53 9d fc ff           CALL 0x0040c380
0044262d  8d 44 24 14              LEA EAX,[ESP + 0x14]
00442631  50                       PUSH EAX
00442632  8b f5                    MOV ESI,EBP
00442634  e8 37 fa ff ff           CALL 0x00442070
00442639  83 c4 08                 ADD ESP,0x8
0044263c  8b dd                    MOV EBX,EBP
0044263e  8b f8                    MOV EDI,EAX
00442640  e8 eb 9d fc ff           CALL 0x0040c430
00442645  85 ff                    TEST EDI,EDI
00442647  0f 84 ba 00 00 00        JZ 0x00442707
0044264d  8b 5d 04                 MOV EBX,dword ptr [EBP + 0x4]
00442650  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
00442653  4b                       DEC EBX
00442654  8b f3                    MOV ESI,EBX
00442656  c1 e6 04                 SHL ESI,0x4
00442659  8b 44 0e 04              MOV EAX,dword ptr [ESI + ECX*0x1 + 0x4]
0044265d  85 c0                    TEST EAX,EAX
0044265f  74 19                    JZ 0x0044267a
00442661  50                       PUSH EAX
00442662  e8 49 ad fe ff           CALL 0x0042d3b0
00442667  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0044266a  83 c4 04                 ADD ESP,0x4
0044266d  33 c0                    XOR EAX,EAX
0044266f  89 44 16 04              MOV dword ptr [ESI + EDX*0x1 + 0x4],EAX
00442673  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
00442676  89 44 0e 0c              MOV dword ptr [ESI + ECX*0x1 + 0xc],EAX
0044267a  6a 00                    PUSH 0x0
0044267c  8b c5                    MOV EAX,EBP
0044267e  e8 cd e3 fd ff           CALL 0x00420a50
00442683  83 c4 04                 ADD ESP,0x4
00442686  83 ff 07                 CMP EDI,0x7
00442689  89 5d 04                 MOV dword ptr [EBP + 0x4],EBX
0044268c  74 26                    JZ 0x004426b4
0044268e  81 ff 0a 0c 00 00        CMP EDI,0xc0a
00442694  74 1e                    JZ 0x004426b4
00442696  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0044269a  85 c0                    TEST EAX,EAX
0044269c  75 3c                    JNZ 0x004426da
0044269e  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
004426a2  52                       PUSH EDX
004426a3  68 08 8f 4b 00           PUSH 0x4b8f08
004426a8  8b f5                    MOV ESI,EBP
004426aa  e8 71 62 fd ff           CALL 0x00418920
004426af  83 c4 08                 ADD ESP,0x8
004426b2  eb 1e                    JMP 0x004426d2
004426b4  c6 45 1e 01              MOV byte ptr [EBP + 0x1e],0x1
004426b8  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004426bc  50                       PUSH EAX
004426bd  55                       PUSH EBP
004426be  e8 6d 5a fc ff           CALL 0x00408130
004426c3  68 64 5f 4b 00           PUSH 0x4b5f64
004426c8  8b f5                    MOV ESI,EBP
004426ca  e8 51 62 fd ff           CALL 0x00418920
004426cf  83 c4 0c                 ADD ESP,0xc
004426d2  85 c0                    TEST EAX,EAX
004426d4  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
004426d8  74 1b                    JZ 0x004426f5
004426da  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
004426de  6a ff                    PUSH -0x1
004426e0  50                       PUSH EAX
004426e1  51                       PUSH ECX
004426e2  e8 89 c2 fe ff           CALL 0x0042e970
004426e7  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
004426eb  52                       PUSH EDX
004426ec  55                       PUSH EBP
004426ed  e8 3e 5a fc ff           CALL 0x00408130
004426f2  83 c4 14                 ADD ESP,0x14
004426f5  85 ff                    TEST EDI,EDI
004426f7  74 0e                    JZ 0x00442707
004426f9  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
004426fd  57                       PUSH EDI
004426fe  50                       PUSH EAX
004426ff  e8 dc c2 fe ff           CALL 0x0042e9e0
00442704  83 c4 08                 ADD ESP,0x8
00442707  5f                       POP EDI
00442708  5e                       POP ESI
00442709  5d                       POP EBP
0044270a  5b                       POP EBX
0044270b  83 c4 0c                 ADD ESP,0xc
0044270e  c3                       RET
