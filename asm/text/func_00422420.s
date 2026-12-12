; FUN_00422420 @ 0x00422420, 1395 bytes
00422420  83 ec 28                 SUB ESP,0x28
00422423  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00422427  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
0042242b  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
0042242f  53                       PUSH EBX
00422430  55                       PUSH EBP
00422431  8b 6c 24 38              MOV EBP,dword ptr [ESP + 0x38]
00422435  56                       PUSH ESI
00422436  8b b0 08 02 00 00        MOV ESI,dword ptr [EAX + 0x208]
0042243c  8b 00                    MOV EAX,dword ptr [EAX]
0042243e  f6 40 0c 01              TEST byte ptr [EAX + 0xc],0x1
00422442  89 74 24 24              MOV dword ptr [ESP + 0x24],ESI
00422446  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
0042244a  74 09                    JZ 0x00422455
0042244c  5e                       POP ESI
0042244d  5d                       POP EBP
0042244e  33 c0                    XOR EAX,EAX
00422450  5b                       POP EBX
00422451  83 c4 28                 ADD ESP,0x28
00422454  c3                       RET
00422455  8b 74 24 40              MOV ESI,dword ptr [ESP + 0x40]
00422459  6b f6 38                 IMUL ESI,ESI,0x38
0042245c  85 d2                    TEST EDX,EDX
0042245e  57                       PUSH EDI
0042245f  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
00422462  8b 44 3e 20              MOV EAX,dword ptr [ESI + EDI*0x1 + 0x20]
00422466  8b 5c 3e 18              MOV EBX,dword ptr [ESI + EDI*0x1 + 0x18]
0042246a  89 74 24 24              MOV dword ptr [ESP + 0x24],ESI
0042246e  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
00422472  74 0e                    JZ 0x00422482
00422474  85 c9                    TEST ECX,ECX
00422476  74 14                    JZ 0x0042248c
00422478  5f                       POP EDI
00422479  5e                       POP ESI
0042247a  5d                       POP EBP
0042247b  33 c0                    XOR EAX,EAX
0042247d  5b                       POP EBX
0042247e  83 c4 28                 ADD ESP,0x28
00422481  c3                       RET
00422482  85 c9                    TEST ECX,ECX
00422484  74 06                    JZ 0x0042248c
00422486  66 83 3f 01              CMP word ptr [EDI],0x1
0042248a  7f ec                    JG 0x00422478
0042248c  8b 4b 28                 MOV ECX,dword ptr [EBX + 0x28]
0042248f  85 c9                    TEST ECX,ECX
00422491  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
00422494  74 06                    JZ 0x0042249c
00422496  83 7d 28 00              CMP dword ptr [EBP + 0x28],0x0
0042249a  75 dc                    JNZ 0x00422478
0042249c  83 7b 2c 00              CMP dword ptr [EBX + 0x2c],0x0
004224a0  75 d6                    JNZ 0x00422478
004224a2  83 7d 24 00              CMP dword ptr [EBP + 0x24],0x0
004224a6  74 04                    JZ 0x004224ac
004224a8  85 c9                    TEST ECX,ECX
004224aa  75 cc                    JNZ 0x00422478
004224ac  66 83 38 00              CMP word ptr [EAX],0x0
004224b0  74 c6                    JZ 0x00422478
004224b2  f6 43 06 01              TEST byte ptr [EBX + 0x6],0x1
004224b6  75 04                    JNZ 0x004224bc
004224b8  85 c9                    TEST ECX,ECX
004224ba  74 0a                    JZ 0x004224c6
004224bc  66 83 3f 01              CMP word ptr [EDI],0x1
004224c0  7f b6                    JG 0x00422478
004224c2  85 d2                    TEST EDX,EDX
004224c4  75 b2                    JNZ 0x00422478
004224c6  66 8b 55 06              MOV DX,word ptr [EBP + 0x6]
004224ca  66 83 e2 01              AND DX,0x1
004224ce  74 08                    JZ 0x004224d8
004224d0  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
004224d4  85 c0                    TEST EAX,EAX
004224d6  75 a0                    JNZ 0x00422478
004224d8  8b 45 18                 MOV EAX,dword ptr [EBP + 0x18]
004224db  85 c0                    TEST EAX,EAX
004224dd  74 07                    JZ 0x004224e6
004224df  8b 43 18                 MOV EAX,dword ptr [EBX + 0x18]
004224e2  85 c0                    TEST EAX,EAX
004224e4  75 92                    JNZ 0x00422478
004224e6  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
004224ea  85 c0                    TEST EAX,EAX
004224ec  74 07                    JZ 0x004224f5
004224ee  8b 43 18                 MOV EAX,dword ptr [EBX + 0x18]
004224f1  85 c0                    TEST EAX,EAX
004224f3  75 83                    JNZ 0x00422478
004224f5  85 c9                    TEST ECX,ECX
004224f7  74 0b                    JZ 0x00422504
004224f9  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004224fc  85 c0                    TEST EAX,EAX
004224fe  0f 85 74 ff ff ff        JNZ 0x00422478
00422504  8a 4c 3e 1d              MOV CL,byte ptr [ESI + EDI*0x1 + 0x1d]
00422508  f6 c1 20                 TEST CL,0x20
0042250b  8d 44 3e 1d              LEA EAX,[ESI + EDI*0x1 + 0x1d]
0042250f  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
00422513  0f 85 5f ff ff ff        JNZ 0x00422478
00422519  8b 43 1c                 MOV EAX,dword ptr [EBX + 0x1c]
0042251c  85 c0                    TEST EAX,EAX
0042251e  0f 84 91 00 00 00        JZ 0x004225b5
00422524  8b 43 18                 MOV EAX,dword ptr [EBX + 0x18]
00422527  85 c0                    TEST EAX,EAX
00422529  0f 85 49 ff ff ff        JNZ 0x00422478
0042252f  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
00422533  85 c0                    TEST EAX,EAX
00422535  0f 85 3d ff ff ff        JNZ 0x00422478
0042253b  66 85 d2                 TEST DX,DX
0042253e  0f 85 34 ff ff ff        JNZ 0x00422478
00422544  66 83 3f 01              CMP word ptr [EDI],0x1
00422548  0f 85 2a ff ff ff        JNZ 0x00422478
0042254e  8b c3                    MOV EAX,EBX
00422550  b2 05                    MOV DL,0x5
00422552  84 50 06                 TEST byte ptr [EAX + 0x6],DL
00422555  0f 85 1d ff ff ff        JNZ 0x00422478
0042255b  8b 48 1c                 MOV ECX,dword ptr [EAX + 0x1c]
0042255e  85 c9                    TEST ECX,ECX
00422560  74 0a                    JZ 0x0042256c
00422562  80 78 04 71              CMP byte ptr [EAX + 0x4],0x71
00422566  0f 85 0c ff ff ff        JNZ 0x00422478
0042256c  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0042256f  85 c0                    TEST EAX,EAX
00422571  0f 84 01 ff ff ff        JZ 0x00422478
00422577  66 83 38 01              CMP word ptr [EAX],0x1
0042257b  0f 85 f7 fe ff ff        JNZ 0x00422478
00422581  8b c1                    MOV EAX,ECX
00422583  85 c0                    TEST EAX,EAX
00422585  75 cb                    JNZ 0x00422552
00422587  8b 45 18                 MOV EAX,dword ptr [EBP + 0x18]
0042258a  85 c0                    TEST EAX,EAX
0042258c  74 27                    JZ 0x004225b5
0042258e  83 38 00                 CMP dword ptr [EAX],0x0
00422591  7e 22                    JLE 0x004225b5
00422593  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
00422596  83 c0 0e                 ADD EAX,0xe
00422599  8d a4 24 00 00 00 00     LEA ESP,[ESP]
004225a0  66 83 38 00              CMP word ptr [EAX],0x0
004225a4  0f 84 ce fe ff ff        JZ 0x00422478
004225aa  8b 55 18                 MOV EDX,dword ptr [EBP + 0x18]
004225ad  41                       INC ECX
004225ae  83 c0 14                 ADD EAX,0x14
004225b1  3b 0a                    CMP ECX,dword ptr [EDX]
004225b3  7c eb                    JL 0x004225a0
004225b5  8b 4c 3e 0c              MOV ECX,dword ptr [ESI + EDI*0x1 + 0xc]
004225b9  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
004225bd  6a 00                    PUSH 0x0
004225bf  6a 00                    PUSH 0x0
004225c1  6a 00                    PUSH 0x0
004225c3  6a 15                    PUSH 0x15
004225c5  89 88 08 02 00 00        MOV dword ptr [EAX + 0x208],ECX
004225cb  e8 90 85 ff ff           CALL 0x0041ab60
004225d0  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
004225d4  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
004225d8  89 90 08 02 00 00        MOV dword ptr [EAX + 0x208],EDX
004225de  8b 43 1c                 MOV EAX,dword ptr [EBX + 0x1c]
004225e1  83 c4 10                 ADD ESP,0x10
004225e4  85 c0                    TEST EAX,EAX
004225e6  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
004225ea  0f 84 7b 00 00 00        JZ 0x0042266b
004225f0  8b 4d 1c                 MOV ECX,dword ptr [EBP + 0x1c]
004225f3  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
004225f7  8b 75 18                 MOV ESI,dword ptr [EBP + 0x18]
004225fa  8b 5d 28                 MOV EBX,dword ptr [EBP + 0x28]
004225fd  33 c0                    XOR EAX,EAX
004225ff  50                       PUSH EAX
00422600  55                       PUSH EBP
00422601  52                       PUSH EDX
00422602  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
00422606  89 45 18                 MOV dword ptr [EBP + 0x18],EAX
00422609  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
0042260c  89 45 1c                 MOV dword ptr [EBP + 0x1c],EAX
0042260f  89 45 28                 MOV dword ptr [EBP + 0x28],EAX
00422612  e8 59 7e ff ff           CALL 0x0041a470
00422617  83 c4 0c                 ADD ESP,0xc
0042261a  85 c0                    TEST EAX,EAX
0042261c  89 5d 28                 MOV dword ptr [EBP + 0x28],EBX
0042261f  89 75 18                 MOV dword ptr [EBP + 0x18],ESI
00422622  89 7d 08                 MOV dword ptr [EBP + 0x8],EDI
00422625  c6 45 04 71              MOV byte ptr [EBP + 0x4],0x71
00422629  c7 45 24 00 00 00 00     MOV dword ptr [EBP + 0x24],0x0
00422630  75 06                    JNZ 0x00422638
00422632  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00422636  eb 0e                    JMP 0x00422646
00422638  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0042263c  89 48 1c                 MOV dword ptr [EAX + 0x1c],ECX
0042263f  c7 40 24 00 00 00 00     MOV dword ptr [EAX + 0x24],0x0
00422646  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0042264a  89 45 1c                 MOV dword ptr [EBP + 0x1c],EAX
0042264d  8a 42 1e                 MOV AL,byte ptr [EDX + 0x1e]
00422650  84 c0                    TEST AL,AL
00422652  0f 85 2e 03 00 00        JNZ 0x00422986
00422658  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0042265c  8b 40 1c                 MOV EAX,dword ptr [EAX + 0x1c]
0042265f  85 c0                    TEST EAX,EAX
00422661  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00422665  75 89                    JNZ 0x004225f0
00422667  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0042266b  8b 4c 3e 08              MOV ECX,dword ptr [ESI + EDI*0x1 + 0x8]
0042266f  8b 44 3e 18              MOV EAX,dword ptr [ESI + EDI*0x1 + 0x18]
00422673  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00422677  51                       PUSH ECX
00422678  53                       PUSH EBX
00422679  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
0042267d  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00422681  e8 aa 5a fe ff           CALL 0x00408130
00422686  8b 54 3e 0c              MOV EDX,dword ptr [ESI + EDI*0x1 + 0xc]
0042268a  52                       PUSH EDX
0042268b  53                       PUSH EBX
0042268c  e8 9f 5a fe ff           CALL 0x00408130
00422691  8b 44 3e 10              MOV EAX,dword ptr [ESI + EDI*0x1 + 0x10]
00422695  50                       PUSH EAX
00422696  53                       PUSH EBX
00422697  e8 94 5a fe ff           CALL 0x00408130
0042269c  8b 44 3e 14              MOV EAX,dword ptr [ESI + EDI*0x1 + 0x14]
004226a0  33 c9                    XOR ECX,ECX
004226a2  89 4c 3e 08              MOV dword ptr [ESI + EDI*0x1 + 0x8],ECX
004226a6  89 4c 3e 0c              MOV dword ptr [ESI + EDI*0x1 + 0xc],ECX
004226aa  89 4c 3e 10              MOV dword ptr [ESI + EDI*0x1 + 0x10],ECX
004226ae  89 4c 3e 18              MOV dword ptr [ESI + EDI*0x1 + 0x18],ECX
004226b2  8d 7c 3e 14              LEA EDI,[ESI + EDI*0x1 + 0x14]
004226b6  83 c4 18                 ADD ESP,0x18
004226b9  3b c1                    CMP EAX,ECX
004226bb  74 36                    JZ 0x004226f3
004226bd  66 8b 48 20              MOV CX,word ptr [EAX + 0x20]
004226c1  66 83 f9 01              CMP CX,0x1
004226c5  75 21                    JNZ 0x004226e8
004226c7  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
004226cb  8b 8a a8 01 00 00        MOV ECX,dword ptr [EDX + 0x1a8]
004226d1  85 c9                    TEST ECX,ECX
004226d3  75 02                    JNZ 0x004226d7
004226d5  8b ca                    MOV ECX,EDX
004226d7  8b 91 24 02 00 00        MOV EDX,dword ptr [ECX + 0x224]
004226dd  89 50 48                 MOV dword ptr [EAX + 0x48],EDX
004226e0  89 81 24 02 00 00        MOV dword ptr [ECX + 0x224],EAX
004226e6  eb 05                    JMP 0x004226ed
004226e8  49                       DEC ECX
004226e9  66 89 48 20              MOV word ptr [EAX + 0x20],CX
004226ed  c7 07 00 00 00 00        MOV dword ptr [EDI],0x0
004226f3  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004226f7  8b 58 08                 MOV EBX,dword ptr [EAX + 0x8]
004226fa  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004226fd  85 c0                    TEST EAX,EAX
004226ff  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00422703  0f bf 3b                 MOVSX EDI,word ptr [EBX]
00422706  c6 44 24 3c 00           MOV byte ptr [ESP + 0x3c],0x0
0042270b  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0042270f  74 0c                    JZ 0x0042271d
00422711  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
00422715  8a 11                    MOV DL,byte ptr [ECX]
00422717  88 54 24 3c              MOV byte ptr [ESP + 0x3c],DL
0042271b  eb 21                    JMP 0x0042273e
0042271d  6a 00                    PUSH 0x0
0042271f  33 c9                    XOR ECX,ECX
00422721  33 c0                    XOR EAX,EAX
00422723  e8 b8 8d ff ff           CALL 0x0041b4e0
00422728  83 c4 04                 ADD ESP,0x4
0042272b  85 c0                    TEST EAX,EAX
0042272d  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
00422730  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00422734  0f 84 3a 02 00 00        JZ 0x00422974
0042273a  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0042273e  83 ff 01                 CMP EDI,0x1
00422741  7e 26                    JLE 0x00422769
00422743  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
00422747  41                       INC ECX
00422748  51                       PUSH ECX
00422749  8d 57 ff                 LEA EDX,[EDI + -0x1]
0042274c  52                       PUSH EDX
0042274d  8b ce                    MOV ECX,ESI
0042274f  e8 5c 3f ff ff           CALL 0x004166b0
00422754  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00422758  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
0042275b  8a 46 1e                 MOV AL,byte ptr [ESI + 0x1e]
0042275e  83 c4 08                 ADD ESP,0x8
00422761  84 c0                    TEST AL,AL
00422763  0f 85 0b 02 00 00        JNZ 0x00422974
00422769  85 ff                    TEST EDI,EDI
0042276b  7e 6a                    JLE 0x004227d7
0042276d  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00422771  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00422775  83 c3 08                 ADD EBX,0x8
00422778  8d 54 08 08              LEA EDX,[EAX + ECX*0x1 + 0x8]
0042277c  89 5c 24 20              MOV dword ptr [ESP + 0x20],EBX
00422780  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
00422784  89 7c 24 28              MOV dword ptr [ESP + 0x28],EDI
00422788  eb 06                    JMP 0x00422790
0042278a  8d 9b 00 00 00 00        ; alignment pad
00422790  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
00422794  8b 77 20                 MOV ESI,dword ptr [EDI + 0x20]
00422797  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0042279b  e8 b0 c9 fe ff           CALL 0x0040f150
004227a0  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
004227a4  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
004227a8  b9 0e 00 00 00           MOV ECX,0xe
004227ad  f3 a5                    MOVSD.REP ES:EDI,ESI
004227af  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
004227b3  33 c0                    XOR EAX,EAX
004227b5  8b fa                    MOV EDI,EDX
004227b7  b9 0e 00 00 00           MOV ECX,0xe
004227bc  f3 ab                    STOSD.REP ES:EDI
004227be  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
004227c2  83 c6 38                 ADD ESI,0x38
004227c5  83 c2 38                 ADD EDX,0x38
004227c8  48                       DEC EAX
004227c9  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
004227cd  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
004227d1  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
004227d5  75 b9                    JNZ 0x00422790
004227d7  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
004227db  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
004227df  8a 54 24 3c              MOV DL,byte ptr [ESP + 0x3c]
004227e3  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
004227e7  88 54 08 1d              MOV byte ptr [EAX + ECX*0x1 + 0x1d],DL
004227eb  8b 75 00                 MOV ESI,dword ptr [EBP]
004227ee  8b 0e                    MOV ECX,dword ptr [ESI]
004227f0  33 c0                    XOR EAX,EAX
004227f2  3b c8                    CMP ECX,EAX
004227f4  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
004227f8  7e 4d                    JLE 0x00422847
004227fa  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
004227fe  8b ff                    MOV EDI,EDI
00422800  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
00422804  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00422807  03 c1                    ADD EAX,ECX
00422809  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0042280c  85 c9                    TEST ECX,ECX
0042280e  75 1d                    JNZ 0x0042282d
00422810  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
00422813  85 c0                    TEST EAX,EAX
00422815  74 16                    JZ 0x0042282d
00422817  57                       PUSH EDI
00422818  8b d8                    MOV EBX,EAX
0042281a  e8 51 02 ff ff           CALL 0x00412a70
0042281f  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
00422822  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
00422826  83 c4 04                 ADD ESP,0x4
00422829  89 44 0a 04              MOV dword ptr [EDX + ECX*0x1 + 0x4],EAX
0042282d  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00422831  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
00422835  8b 0e                    MOV ECX,dword ptr [ESI]
00422837  40                       INC EAX
00422838  83 c2 14                 ADD EDX,0x14
0042283b  3b c1                    CMP EAX,ECX
0042283d  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
00422841  89 54 24 3c              MOV dword ptr [ESP + 0x3c],EDX
00422845  7c b9                    JL 0x00422800
00422847  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0042284b  8b 16                    MOV EDX,dword ptr [ESI]
0042284d  8b 5c 24 30              MOV EBX,dword ptr [ESP + 0x30]
00422851  8b 45 00                 MOV EAX,dword ptr [EBP]
00422854  52                       PUSH EDX
00422855  53                       PUSH EBX
00422856  50                       PUSH EAX
00422857  57                       PUSH EDI
00422858  e8 73 fb ff ff           CALL 0x004223d0
0042285d  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
00422861  83 c4 10                 ADD ESP,0x10
00422864  85 c0                    TEST EAX,EAX
00422866  74 22                    JZ 0x0042288a
00422868  8b 0e                    MOV ECX,dword ptr [ESI]
0042286a  8b 55 10                 MOV EDX,dword ptr [EBP + 0x10]
0042286d  51                       PUSH ECX
0042286e  53                       PUSH EBX
0042286f  52                       PUSH EDX
00422870  57                       PUSH EDI
00422871  e8 5a fb ff ff           CALL 0x004223d0
00422876  8b 06                    MOV EAX,dword ptr [ESI]
00422878  8b 4d 14                 MOV ECX,dword ptr [EBP + 0x14]
0042287b  50                       PUSH EAX
0042287c  53                       PUSH EBX
0042287d  51                       PUSH ECX
0042287e  57                       PUSH EDI
0042287f  e8 7c fa ff ff           CALL 0x00422300
00422884  83 c4 20                 ADD ESP,0x20
00422887  89 45 14                 MOV dword ptr [EBP + 0x14],EAX
0042288a  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
0042288d  85 c0                    TEST EAX,EAX
0042288f  74 0c                    JZ 0x0042289d
00422891  89 45 18                 MOV dword ptr [EBP + 0x18],EAX
00422894  c7 46 18 00 00 00 00     MOV dword ptr [ESI + 0x18],0x0
0042289b  eb 15                    JMP 0x004228b2
0042289d  8b 45 18                 MOV EAX,dword ptr [EBP + 0x18]
004228a0  85 c0                    TEST EAX,EAX
004228a2  74 0e                    JZ 0x004228b2
004228a4  8b 16                    MOV EDX,dword ptr [ESI]
004228a6  52                       PUSH EDX
004228a7  53                       PUSH EBX
004228a8  50                       PUSH EAX
004228a9  57                       PUSH EDI
004228aa  e8 21 fb ff ff           CALL 0x004223d0
004228af  83 c4 10                 ADD ESP,0x10
004228b2  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004228b5  85 c0                    TEST EAX,EAX
004228b7  74 12                    JZ 0x004228cb
004228b9  6a 00                    PUSH 0x0
004228bb  50                       PUSH EAX
004228bc  57                       PUSH EDI
004228bd  e8 4e da ff ff           CALL 0x00420310
004228c2  83 c4 0c                 ADD ESP,0xc
004228c5  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
004228c9  eb 08                    JMP 0x004228d3
004228cb  c7 44 24 3c 00 00 00 00  MOV dword ptr [ESP + 0x3c],0x0
004228d3  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
004228d7  85 c0                    TEST EAX,EAX
004228d9  74 48                    JZ 0x00422923
004228db  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004228de  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
004228e2  89 45 14                 MOV dword ptr [EBP + 0x14],EAX
004228e5  89 4d 0c                 MOV dword ptr [EBP + 0xc],ECX
004228e8  8b 16                    MOV EDX,dword ptr [ESI]
004228ea  52                       PUSH EDX
004228eb  53                       PUSH EBX
004228ec  50                       PUSH EAX
004228ed  57                       PUSH EDI
004228ee  e8 0d fa ff ff           CALL 0x00422300
004228f3  89 45 14                 MOV dword ptr [EBP + 0x14],EAX
004228f6  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
004228f9  6a 00                    PUSH 0x0
004228fb  51                       PUSH ECX
004228fc  57                       PUSH EDI
004228fd  e8 0e da ff ff           CALL 0x00420310
00422902  8b 55 14                 MOV EDX,dword ptr [EBP + 0x14]
00422905  52                       PUSH EDX
00422906  57                       PUSH EDI
00422907  e8 c4 77 ff ff           CALL 0x0041a0d0
0042290c  89 45 14                 MOV dword ptr [EBP + 0x14],EAX
0042290f  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
00422912  6a 00                    PUSH 0x0
00422914  50                       PUSH EAX
00422915  57                       PUSH EDI
00422916  e8 35 30 ff ff           CALL 0x00415950
0042291b  83 c4 30                 ADD ESP,0x30
0042291e  89 45 10                 MOV dword ptr [EBP + 0x10],EAX
00422921  eb 22                    JMP 0x00422945
00422923  8b 0e                    MOV ECX,dword ptr [ESI]
00422925  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00422928  51                       PUSH ECX
00422929  53                       PUSH EBX
0042292a  52                       PUSH EDX
0042292b  57                       PUSH EDI
0042292c  e8 cf f9 ff ff           CALL 0x00422300
00422931  50                       PUSH EAX
00422932  89 45 0c                 MOV dword ptr [EBP + 0xc],EAX
00422935  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
00422939  57                       PUSH EDI
0042293a  e8 91 77 ff ff           CALL 0x0041a0d0
0042293f  83 c4 18                 ADD ESP,0x18
00422942  89 45 0c                 MOV dword ptr [EBP + 0xc],EAX
00422945  33 c0                    XOR EAX,EAX
00422947  8a 46 06                 MOV AL,byte ptr [ESI + 0x6]
0042294a  83 e0 01                 AND EAX,0x1
0042294d  66 09 45 06              OR word ptr [EBP + 0x6],AX
00422951  8b 46 28                 MOV EAX,dword ptr [ESI + 0x28]
00422954  85 c0                    TEST EAX,EAX
00422956  74 0a                    JZ 0x00422962
00422958  89 45 28                 MOV dword ptr [EBP + 0x28],EAX
0042295b  c7 46 28 00 00 00 00     MOV dword ptr [ESI + 0x28],0x0
00422962  8b 6d 1c                 MOV EBP,dword ptr [EBP + 0x1c]
00422965  85 ed                    TEST EBP,EBP
00422967  8b 4e 1c                 MOV ECX,dword ptr [ESI + 0x1c]
0042296a  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
0042296e  0f 85 7f fd ff ff        JNZ 0x004226f3
00422974  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
00422978  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042297c  52                       PUSH EDX
0042297d  50                       PUSH EAX
0042297e  e8 5d d3 fe ff           CALL 0x0040fce0
00422983  83 c4 08                 ADD ESP,0x8
00422986  5f                       POP EDI
00422987  5e                       POP ESI
00422988  5d                       POP EBP
00422989  b8 01 00 00 00           MOV EAX,0x1
0042298e  5b                       POP EBX
0042298f  83 c4 28                 ADD ESP,0x28
00422992  c3                       RET
