; FUN_00429380 @ 0x00429380, 424 bytes
00429380  83 ec 0c                 SUB ESP,0xc
00429383  53                       PUSH EBX
00429384  8b 5c 24 24              MOV EBX,dword ptr [ESP + 0x24]
00429388  8b 0b                    MOV ECX,dword ptr [EBX]
0042938a  55                       PUSH EBP
0042938b  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
0042938f  56                       PUSH ESI
00429390  57                       PUSH EDI
00429391  8b f0                    MOV ESI,EAX
00429393  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00429397  8b f8                    MOV EDI,EAX
00429399  f7 df                    NEG EDI
0042939b  1b ff                    SBB EDI,EDI
0042939d  83 e7 04                 AND EDI,0x4
004293a0  85 c9                    TEST ECX,ECX
004293a2  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
004293aa  0f 85 70 01 00 00        JNZ 0x00429520
004293b0  8a 4d 01                 MOV CL,byte ptr [EBP + 0x1]
004293b3  84 c9                    TEST CL,CL
004293b5  0f 85 1d 01 00 00        JNZ 0x004294d8
004293bb  0f b7 4d 0e              MOVZX ECX,word ptr [EBP + 0xe]
004293bf  8d 46 02                 LEA EAX,[ESI + 0x2]
004293c2  3b c1                    CMP EAX,ECX
004293c4  0f 8f 0a 01 00 00        JG 0x004294d4
004293ca  8b 55 44                 MOV EDX,dword ptr [EBP + 0x44]
004293cd  52                       PUSH EDX
004293ce  e8 7d a2 ff ff           CALL 0x00423650
004293d3  83 c4 04                 ADD ESP,0x4
004293d6  85 c0                    TEST EAX,EAX
004293d8  74 0a                    JZ 0x004293e4
004293da  5f                       POP EDI
004293db  5e                       POP ESI
004293dc  5d                       POP EBP
004293dd  89 03                    MOV dword ptr [EBX],EAX
004293df  5b                       POP EBX
004293e0  83 c4 0c                 ADD ESP,0xc
004293e3  c3                       RET
004293e4  0f b7 45 0c              MOVZX EAX,word ptr [EBP + 0xc]
004293e8  0f b7 4d 10              MOVZX ECX,word ptr [EBP + 0x10]
004293ec  8b 5d 40                 MOV EBX,dword ptr [EBP + 0x40]
004293ef  8d 14 48                 LEA EDX,[EAX + ECX*0x2]
004293f2  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
004293f6  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
004293fa  8d 14 48                 LEA EDX,[EAX + ECX*0x2]
004293fd  8d 44 24 10              LEA EAX,[ESP + 0x10]
00429401  50                       PUSH EAX
00429402  56                       PUSH ESI
00429403  8b c5                    MOV EAX,EBP
00429405  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
00429409  e8 62 5f ff ff           CALL 0x0041f370
0042940e  83 c4 08                 ADD ESP,0x8
00429411  85 c0                    TEST EAX,EAX
00429413  74 0e                    JZ 0x00429423
00429415  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
00429419  5f                       POP EDI
0042941a  5e                       POP ESI
0042941b  5d                       POP EBP
0042941c  89 01                    MOV dword ptr [ECX],EAX
0042941e  5b                       POP EBX
0042941f  83 c4 0c                 ADD ESP,0xc
00429422  c3                       RET
00429423  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00429427  66 ff 45 10              INC word ptr [EBP + 0x10]
0042942b  8b ce                    MOV ECX,ESI
0042942d  2b cf                    SUB ECX,EDI
0042942f  ba fe ff 00 00           MOV EDX,0xfffe
00429434  2b d6                    SUB EDX,ESI
00429436  66 01 55 0e              ADD word ptr [EBP + 0xe],DX
0042943a  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0042943e  8d 34 07                 LEA ESI,[EDI + EAX*0x1]
00429441  8b c1                    MOV EAX,ECX
00429443  03 fb                    ADD EDI,EBX
00429445  c1 e9 02                 SHR ECX,0x2
00429448  03 fa                    ADD EDI,EDX
0042944a  f3 a5                    MOVSD.REP ES:EDI,ESI
0042944c  8b c8                    MOV ECX,EAX
0042944e  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00429452  83 e1 03                 AND ECX,0x3
00429455  85 c0                    TEST EAX,EAX
00429457  f3 a4                    MOVSB.REP ES:EDI,ESI
00429459  74 0c                    JZ 0x00429467
0042945b  8d 0c 13                 LEA ECX,[EBX + EDX*0x1]
0042945e  e8 3d fb fd ff           CALL 0x00408fa0
00429463  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00429467  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0042946b  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
0042946f  3b ce                    CMP ECX,ESI
00429471  8d 04 19                 LEA EAX,[ECX + EBX*0x1]
00429474  7e 1b                    JLE 0x00429491
00429476  2b ce                    SUB ECX,ESI
00429478  49                       DEC ECX
00429479  d1 e9                    SHR ECX,0x1
0042947b  41                       INC ECX
0042947c  8b f9                    MOV EDI,ECX
0042947e  8b ff                    MOV EDI,EDI
00429480  8a 48 fe                 MOV CL,byte ptr [EAX + -0x2]
00429483  88 08                    MOV byte ptr [EAX],CL
00429485  8a 48 ff                 MOV CL,byte ptr [EAX + -0x1]
00429488  88 48 01                 MOV byte ptr [EAX + 0x1],CL
0042948b  83 c0 fe                 ADD EAX,-0x2
0042948e  4f                       DEC EDI
0042948f  75 ef                    JNZ 0x00429480
00429491  88 54 1e 01              MOV byte ptr [ESI + EBX*0x1 + 0x1],DL
00429495  8b c2                    MOV EAX,EDX
00429497  c1 f8 08                 SAR EAX,0x8
0042949a  88 04 1e                 MOV byte ptr [ESI + EBX*0x1],AL
0042949d  0f b6 4d 05              MOVZX ECX,byte ptr [EBP + 0x5]
004294a1  8a 55 11                 MOV DL,byte ptr [EBP + 0x11]
004294a4  88 54 19 03              MOV byte ptr [ECX + EBX*0x1 + 0x3],DL
004294a8  0f b6 45 05              MOVZX EAX,byte ptr [EBP + 0x5]
004294ac  8a 4d 10                 MOV CL,byte ptr [EBP + 0x10]
004294af  88 4c 18 04              MOV byte ptr [EAX + EBX*0x1 + 0x4],CL
004294b3  8b 55 3c                 MOV EDX,dword ptr [EBP + 0x3c]
004294b6  8a 42 14                 MOV AL,byte ptr [EDX + 0x14]
004294b9  84 c0                    TEST AL,AL
004294bb  74 63                    JZ 0x00429520
004294bd  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
004294c1  8b 7c 24 28              MOV EDI,dword ptr [ESP + 0x28]
004294c5  8b f5                    MOV ESI,EBP
004294c7  e8 f4 e0 ff ff           CALL 0x004275c0
004294cc  5f                       POP EDI
004294cd  5e                       POP ESI
004294ce  5d                       POP EBP
004294cf  5b                       POP EBX
004294d0  83 c4 0c                 ADD ESP,0xc
004294d3  c3                       RET
004294d4  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
004294d8  85 d2                    TEST EDX,EDX
004294da  74 1e                    JZ 0x004294fa
004294dc  8b ce                    MOV ECX,ESI
004294de  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
004294e2  2b cf                    SUB ECX,EDI
004294e4  8b d9                    MOV EBX,ECX
004294e6  03 f7                    ADD ESI,EDI
004294e8  c1 e9 02                 SHR ECX,0x2
004294eb  03 fa                    ADD EDI,EDX
004294ed  f3 a5                    MOVSD.REP ES:EDI,ESI
004294ef  8b cb                    MOV ECX,EBX
004294f1  83 e1 03                 AND ECX,0x3
004294f4  f3 a4                    MOVSB.REP ES:EDI,ESI
004294f6  8b ca                    MOV ECX,EDX
004294f8  eb 04                    JMP 0x004294fe
004294fa  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
004294fe  85 c0                    TEST EAX,EAX
00429500  74 05                    JZ 0x00429507
00429502  e8 99 fa fd ff           CALL 0x00408fa0
00429507  8a 45 01                 MOV AL,byte ptr [EBP + 0x1]
0042950a  0f b6 d0                 MOVZX EDX,AL
0042950d  fe c0                    INC AL
0042950f  88 45 01                 MOV byte ptr [EBP + 0x1],AL
00429512  66 8b 44 24 24           MOV AX,word ptr [ESP + 0x24]
00429517  89 4c d5 14              MOV dword ptr [EBP + EDX*0x8 + 0x14],ECX
0042951b  66 89 44 d5 18           MOV word ptr [EBP + EDX*0x8 + 0x18],AX
00429520  5f                       POP EDI
00429521  5e                       POP ESI
00429522  5d                       POP EBP
00429523  5b                       POP EBX
00429524  83 c4 0c                 ADD ESP,0xc
00429527  c3                       RET
