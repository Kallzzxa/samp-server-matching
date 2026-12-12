; FUN_00421070 @ 0x00421070, 1277 bytes
00421070  83 ec 54                 SUB ESP,0x54
00421073  53                       PUSH EBX
00421074  55                       PUSH EBP
00421075  56                       PUSH ESI
00421076  8b 74 24 6c              MOV ESI,dword ptr [ESP + 0x6c]
0042107a  8b d8                    MOV EBX,EAX
0042107c  8b 2b                    MOV EBP,dword ptr [EBX]
0042107e  33 c0                    XOR EAX,EAX
00421080  57                       PUSH EDI
00421081  33 ff                    XOR EDI,EDI
00421083  3b f7                    CMP ESI,EDI
00421085  8b 74 24 6c              MOV ESI,dword ptr [ESP + 0x6c]
00421089  0f 95 c0                 SETNZ AL
0042108c  0f b6 4c 30 19           MOVZX ECX,byte ptr [EAX + ESI*0x1 + 0x19]
00421091  3b cf                    CMP ECX,EDI
00421093  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
00421097  8b 44 86 1c              MOV EAX,dword ptr [ESI + EAX*0x4 + 0x1c]
0042109b  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
0042109f  0f 84 c0 04 00 00        JZ 0x00421565
004210a5  3b c7                    CMP EAX,EDI
004210a7  0f 85 b8 04 00 00        JNZ 0x00421565
004210ad  8b 54 24 68              MOV EDX,dword ptr [ESP + 0x68]
004210b1  8d 44 24 28              LEA EAX,[ESP + 0x28]
004210b5  50                       PUSH EAX
004210b6  8d 4c 24 38              LEA ECX,[ESP + 0x38]
004210ba  51                       PUSH ECX
004210bb  56                       PUSH ESI
004210bc  52                       PUSH EDX
004210bd  53                       PUSH EBX
004210be  89 7c 24 48              MOV dword ptr [ESP + 0x48],EDI
004210c2  89 7c 24 3c              MOV dword ptr [ESP + 0x3c],EDI
004210c6  89 7c 24 30              MOV dword ptr [ESP + 0x30],EDI
004210ca  89 7c 24 28              MOV dword ptr [ESP + 0x28],EDI
004210ce  89 7c 24 34              MOV dword ptr [ESP + 0x34],EDI
004210d2  89 7c 24 40              MOV dword ptr [ESP + 0x40],EDI
004210d6  89 7c 24 2c              MOV dword ptr [ESP + 0x2c],EDI
004210da  e8 51 aa ff ff           CALL 0x0041bb30
004210df  83 c4 14                 ADD ESP,0x14
004210e2  85 c0                    TEST EAX,EAX
004210e4  0f 85 0c 04 00 00        JNZ 0x004214f6
004210ea  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
004210ed  33 d2                    XOR EDX,EDX
004210ef  3b c7                    CMP EAX,EDI
004210f1  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
004210f5  0f 8e 64 02 00 00        JLE 0x0042135f
004210fb  b8 03 00 00 00           MOV EAX,0x3
00421100  c7 44 24 4c 60 76 4b 00  MOV dword ptr [ESP + 0x4c],0x4b7660
00421108  89 44 24 50              MOV dword ptr [ESP + 0x50],EAX
0042110c  c7 44 24 54 5c 76 4b 00  MOV dword ptr [ESP + 0x54],0x4b765c
00421114  89 44 24 58              MOV dword ptr [ESP + 0x58],EAX
00421118  eb 06                    JMP 0x00421120
0042111a  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0042111e  33 ff                    XOR EDI,EDI
00421120  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00421124  3b c7                    CMP EAX,EDI
00421126  74 05                    JZ 0x0042112d
00421128  8b 04 90                 MOV EAX,dword ptr [EAX + EDX*0x4]
0042112b  eb 03                    JMP 0x00421130
0042112d  8b 46 24                 MOV EAX,dword ptr [ESI + 0x24]
00421130  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
00421134  3b cf                    CMP ECX,EDI
00421136  74 15                    JZ 0x0042114d
00421138  8b 49 08                 MOV ECX,dword ptr [ECX + 0x8]
0042113b  8b 0c 91                 MOV ECX,dword ptr [ECX + EDX*0x4]
0042113e  8d 14 49                 LEA EDX,[ECX + ECX*0x2]
00421141  8b 4c 24 68              MOV ECX,dword ptr [ESP + 0x68]
00421145  8b 49 10                 MOV ECX,dword ptr [ECX + 0x10]
00421148  8b 0c d1                 MOV ECX,dword ptr [ECX + EDX*0x8]
0042114b  eb 05                    JMP 0x00421152
0042114d  b9 58 76 4b 00           MOV ECX,0x4b7658
00421152  8b 16                    MOV EDX,dword ptr [ESI]
00421154  8b 52 10                 MOV EDX,dword ptr [EDX + 0x10]
00421157  8d 04 40                 LEA EAX,[EAX + EAX*0x2]
0042115a  c1 e0 03                 SHL EAX,0x3
0042115d  8b 34 10                 MOV ESI,dword ptr [EAX + EDX*0x1]
00421160  89 4c 24 44              MOV dword ptr [ESP + 0x44],ECX
00421164  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
00421168  89 74 24 5c              MOV dword ptr [ESP + 0x5c],ESI
0042116c  e8 0f 72 fe ff           CALL 0x00408380
00421171  8b ce                    MOV ECX,ESI
00421173  89 44 24 48              MOV dword ptr [ESP + 0x48],EAX
00421177  e8 04 72 fe ff           CALL 0x00408380
0042117c  57                       PUSH EDI
0042117d  89 44 24 64              MOV dword ptr [ESP + 0x64],EAX
00421181  53                       PUSH EBX
00421182  8d 54 24 64              LEA EDX,[ESP + 0x64]
00421186  33 ff                    XOR EDI,EDI
00421188  b8 1a 00 00 00           MOV EAX,0x1a
0042118d  e8 0e 8f ff ff           CALL 0x0041a0a0
00421192  8b f0                    MOV ESI,EAX
00421194  57                       PUSH EDI
00421195  53                       PUSH EBX
00421196  8d 54 24 54              LEA EDX,[ESP + 0x54]
0042119a  b8 1a 00 00 00           MOV EAX,0x1a
0042119f  e8 fc 8e ff ff           CALL 0x0041a0a0
004211a4  57                       PUSH EDI
004211a5  89 44 24 4c              MOV dword ptr [ESP + 0x4c],EAX
004211a9  53                       PUSH EBX
004211aa  8d 54 24 64              LEA EDX,[ESP + 0x64]
004211ae  b8 1a 00 00 00           MOV EAX,0x1a
004211b3  e8 e8 8e ff ff           CALL 0x0041a0a0
004211b8  50                       PUSH EAX
004211b9  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
004211bd  8b f8                    MOV EDI,EAX
004211bf  53                       PUSH EBX
004211c0  33 d2                    XOR EDX,EDX
004211c2  b8 76 00 00 00           MOV EAX,0x76
004211c7  e8 d4 8e ff ff           CALL 0x0041a0a0
004211cc  50                       PUSH EAX
004211cd  53                       PUSH EBX
004211ce  33 d2                    XOR EDX,EDX
004211d0  8b fe                    MOV EDI,ESI
004211d2  b8 4c 00 00 00           MOV EAX,0x4c
004211d7  e8 c4 8e ff ff           CALL 0x0041a0a0
004211dc  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
004211e0  51                       PUSH ECX
004211e1  55                       PUSH EBP
004211e2  e8 e9 8e ff ff           CALL 0x0041a0d0
004211e7  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
004211eb  8b 84 24 a0 00 00 00     MOV EAX,dword ptr [ESP + 0xa0]
004211f2  83 c4 30                 ADD ESP,0x30
004211f5  85 c0                    TEST EAX,EAX
004211f7  0f 84 94 00 00 00        JZ 0x00421291
004211fd  6a 00                    PUSH 0x0
004211ff  53                       PUSH EBX
00421200  8d 54 24 4c              LEA EDX,[ESP + 0x4c]
00421204  33 ff                    XOR EDI,EDI
00421206  b8 1a 00 00 00           MOV EAX,0x1a
0042120b  e8 90 8e ff ff           CALL 0x0041a0a0
00421210  8b f0                    MOV ESI,EAX
00421212  57                       PUSH EDI
00421213  53                       PUSH EBX
00421214  8d 54 24 64              LEA EDX,[ESP + 0x64]
00421218  b8 1a 00 00 00           MOV EAX,0x1a
0042121d  e8 7e 8e ff ff           CALL 0x0041a0a0
00421222  50                       PUSH EAX
00421223  53                       PUSH EBX
00421224  33 d2                    XOR EDX,EDX
00421226  8b fe                    MOV EDI,ESI
00421228  b8 76 00 00 00           MOV EAX,0x76
0042122d  e8 6e 8e ff ff           CALL 0x0041a0a0
00421232  8b f0                    MOV ESI,EAX
00421234  6a 00                    PUSH 0x0
00421236  53                       PUSH EBX
00421237  8d 54 24 64              LEA EDX,[ESP + 0x64]
0042123b  33 ff                    XOR EDI,EDI
0042123d  b8 1a 00 00 00           MOV EAX,0x1a
00421242  e8 59 8e ff ff           CALL 0x0041a0a0
00421247  57                       PUSH EDI
00421248  89 44 24 5c              MOV dword ptr [ESP + 0x5c],EAX
0042124c  53                       PUSH EBX
0042124d  8d 54 24 74              LEA EDX,[ESP + 0x74]
00421251  b8 1a 00 00 00           MOV EAX,0x1a
00421256  e8 45 8e ff ff           CALL 0x0041a0a0
0042125b  50                       PUSH EAX
0042125c  8b 44 24 64              MOV EAX,dword ptr [ESP + 0x64]
00421260  8b f8                    MOV EDI,EAX
00421262  53                       PUSH EBX
00421263  33 d2                    XOR EDX,EDX
00421265  b8 76 00 00 00           MOV EAX,0x76
0042126a  e8 31 8e ff ff           CALL 0x0041a0a0
0042126f  50                       PUSH EAX
00421270  53                       PUSH EBX
00421271  33 d2                    XOR EDX,EDX
00421273  8b fe                    MOV EDI,ESI
00421275  b8 46 00 00 00           MOV EAX,0x46
0042127a  e8 21 8e ff ff           CALL 0x0041a0a0
0042127f  8b 54 24 50              MOV EDX,dword ptr [ESP + 0x50]
00421283  52                       PUSH EDX
00421284  55                       PUSH EBP
00421285  e8 46 8e ff ff           CALL 0x0041a0d0
0042128a  83 c4 40                 ADD ESP,0x40
0042128d  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00421291  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00421295  83 f8 06                 CMP EAX,0x6
00421298  0f 84 a7 00 00 00        JZ 0x00421345
0042129e  83 f8 09                 CMP EAX,0x9
004212a1  75 46                    JNZ 0x004212e9
004212a3  8b 44 24 70              MOV EAX,dword ptr [ESP + 0x70]
004212a7  85 c0                    TEST EAX,EAX
004212a9  0f 84 96 00 00 00        JZ 0x00421345
004212af  6a 00                    PUSH 0x0
004212b1  53                       PUSH EBX
004212b2  8d 54 24 4c              LEA EDX,[ESP + 0x4c]
004212b6  33 ff                    XOR EDI,EDI
004212b8  b8 1a 00 00 00           MOV EAX,0x1a
004212bd  e8 de 8d ff ff           CALL 0x0041a0a0
004212c2  8b f0                    MOV ESI,EAX
004212c4  57                       PUSH EDI
004212c5  53                       PUSH EBX
004212c6  8d 54 24 64              LEA EDX,[ESP + 0x64]
004212ca  b8 1a 00 00 00           MOV EAX,0x1a
004212cf  e8 cc 8d ff ff           CALL 0x0041a0a0
004212d4  50                       PUSH EAX
004212d5  53                       PUSH EBX
004212d6  33 d2                    XOR EDX,EDX
004212d8  8b fe                    MOV EDI,ESI
004212da  b8 76 00 00 00           MOV EAX,0x76
004212df  e8 bc 8d ff ff           CALL 0x0041a0a0
004212e4  83 c4 18                 ADD ESP,0x18
004212e7  eb 3a                    JMP 0x00421323
004212e9  83 f8 08                 CMP EAX,0x8
004212ec  6a 00                    PUSH 0x0
004212ee  75 21                    JNZ 0x00421311
004212f0  8b 44 24 70              MOV EAX,dword ptr [ESP + 0x70]
004212f4  8b 08                    MOV ECX,dword ptr [EAX]
004212f6  8b 51 10                 MOV EDX,dword ptr [ECX + 0x10]
004212f9  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
004212fd  8b 44 02 04              MOV EAX,dword ptr [EDX + EAX*0x1 + 0x4]
00421301  85 c0                    TEST EAX,EAX
00421303  74 0c                    JZ 0x00421311
00421305  50                       PUSH EAX
00421306  55                       PUSH EBP
00421307  e8 04 f0 ff ff           CALL 0x00420310
0042130c  83 c4 0c                 ADD ESP,0xc
0042130f  eb 12                    JMP 0x00421323
00421311  b8 62 00 00 00           MOV EAX,0x62
00421316  33 ff                    XOR EDI,EDI
00421318  33 d2                    XOR EDX,EDX
0042131a  53                       PUSH EBX
0042131b  e8 80 8d ff ff           CALL 0x0041a0a0
00421320  83 c4 08                 ADD ESP,0x8
00421323  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00421327  8b f0                    MOV ESI,EAX
00421329  8b c3                    MOV EAX,EBX
0042132b  e8 30 92 ff ff           CALL 0x0041a560
00421330  6a 00                    PUSH 0x0
00421332  53                       PUSH EBX
00421333  8d 54 24 64              LEA EDX,[ESP + 0x64]
00421337  8b c8                    MOV ECX,EAX
00421339  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0042133d  e8 ae 47 ff ff           CALL 0x00415af0
00421342  83 c4 08                 ADD ESP,0x8
00421345  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00421349  8b 4c 24 6c              MOV ECX,dword ptr [ESP + 0x6c]
0042134d  8b 51 14                 MOV EDX,dword ptr [ECX + 0x14]
00421350  40                       INC EAX
00421351  3b c2                    CMP EAX,EDX
00421353  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00421357  8b f1                    MOV ESI,ECX
00421359  0f 8c bb fd ff ff        JL 0x0042111a
0042135f  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
00421363  52                       PUSH EDX
00421364  55                       PUSH EBP
00421365  e8 c6 6d fe ff           CALL 0x00408130
0042136a  8b 06                    MOV EAX,dword ptr [ESI]
0042136c  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0042136f  83 c4 08                 ADD ESP,0x8
00421372  89 4c 24 38              MOV dword ptr [ESP + 0x38],ECX
00421376  e8 05 70 fe ff           CALL 0x00408380
0042137b  8b f8                    MOV EDI,EAX
0042137d  83 7c 24 30 06           CMP dword ptr [ESP + 0x30],0x6
00421382  75 6b                    JNZ 0x004213ef
00421384  89 4c 24 5c              MOV dword ptr [ESP + 0x5c],ECX
00421388  6a 38                    PUSH 0x38
0042138a  55                       PUSH EBP
0042138b  b9 54 75 4b 00           MOV ECX,0x4b7554
00421390  89 7c 24 68              MOV dword ptr [ESP + 0x68],EDI
00421394  e8 67 8c ff ff           CALL 0x0041a000
00421399  83 c4 08                 ADD ESP,0x8
0042139c  85 c0                    TEST EAX,EAX
0042139e  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
004213a2  74 04                    JZ 0x004213a8
004213a4  c6 40 01 02              MOV byte ptr [EAX + 0x1],0x2
004213a8  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004213ac  6a 00                    PUSH 0x0
004213ae  6a 00                    PUSH 0x0
004213b0  6a 00                    PUSH 0x0
004213b2  6a 00                    PUSH 0x0
004213b4  6a 00                    PUSH 0x0
004213b6  6a 00                    PUSH 0x0
004213b8  51                       PUSH ECX
004213b9  8d 54 24 78              LEA EDX,[ESP + 0x78]
004213bd  52                       PUSH EDX
004213be  33 c9                    XOR ECX,ECX
004213c0  33 c0                    XOR EAX,EAX
004213c2  8b f5                    MOV ESI,EBP
004213c4  e8 17 a1 ff ff           CALL 0x0041b4e0
004213c9  8b 74 24 5c              MOV ESI,dword ptr [ESP + 0x5c]
004213cd  83 c4 04                 ADD ESP,0x4
004213d0  50                       PUSH EAX
004213d1  33 c9                    XOR ECX,ECX
004213d3  8b c3                    MOV EAX,EBX
004213d5  e8 86 91 ff ff           CALL 0x0041a560
004213da  53                       PUSH EBX
004213db  e8 10 ac ff ff           CALL 0x0041bff0
004213e0  83 c4 24                 ADD ESP,0x24
004213e3  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
004213e7  c7 44 24 14 00 00 00 00  MOV dword ptr [ESP + 0x14],0x0
004213ef  8a 85 ea 00 00 00        MOV AL,byte ptr [EBP + 0xea]
004213f5  88 44 24 13              MOV byte ptr [ESP + 0x13],AL
004213f9  8d 47 4d                 LEA EAX,[EDI + 0x4d]
004213fc  8b d5                    MOV EDX,EBP
004213fe  c6 85 ea 00 00 00 00     MOV byte ptr [EBP + 0xea],0x0
00421405  e8 66 67 ff ff           CALL 0x00417b70
0042140a  8b f0                    MOV ESI,EAX
0042140c  85 f6                    TEST ESI,ESI
0042140e  89 74 24 24              MOV dword ptr [ESP + 0x24],ESI
00421412  0f 84 93 00 00 00        JZ 0x004214ab
00421418  8d 46 24                 LEA EAX,[ESI + 0x24]
0042141b  89 46 1c                 MOV dword ptr [ESI + 0x1c],EAX
0042141e  8b 74 24 38              MOV ESI,dword ptr [ESP + 0x38]
00421422  8d 50 28                 LEA EDX,[EAX + 0x28]
00421425  89 78 10                 MOV dword ptr [EAX + 0x10],EDI
00421428  89 50 0c                 MOV dword ptr [EAX + 0xc],EDX
0042142b  8b cf                    MOV ECX,EDI
0042142d  8b fa                    MOV EDI,EDX
0042142f  8b d1                    MOV EDX,ECX
00421431  c1 e9 02                 SHR ECX,0x2
00421434  f3 a5                    MOVSD.REP ES:EDI,ESI
00421436  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0042143a  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0042143e  6a 01                    PUSH 0x1
00421440  8b ca                    MOV ECX,EDX
00421442  50                       PUSH EAX
00421443  83 e1 03                 AND ECX,0x3
00421446  55                       PUSH EBP
00421447  f3 a4                    MOVSB.REP ES:EDI,ESI
00421449  e8 c2 ee ff ff           CALL 0x00420310
0042144e  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
00421452  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
00421456  6a 01                    PUSH 0x1
00421458  51                       PUSH ECX
00421459  55                       PUSH EBP
0042145a  89 46 14                 MOV dword ptr [ESI + 0x14],EAX
0042145d  e8 ee 44 ff ff           CALL 0x00415950
00421462  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
00421466  6a 01                    PUSH 0x1
00421468  52                       PUSH EDX
00421469  55                       PUSH EBP
0042146a  89 46 18                 MOV dword ptr [ESI + 0x18],EAX
0042146d  e8 fe 8f ff ff           CALL 0x0041a470
00421472  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
00421475  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
00421479  83 c4 24                 ADD ESP,0x24
0042147c  85 c0                    TEST EAX,EAX
0042147e  74 27                    JZ 0x004214a7
00421480  50                       PUSH EAX
00421481  53                       PUSH EBX
00421482  33 d2                    XOR EDX,EDX
00421484  33 ff                    XOR EDI,EDI
00421486  b8 13 00 00 00           MOV EAX,0x13
0042148b  e8 10 8c ff ff           CALL 0x0041a0a0
00421490  6a 01                    PUSH 0x1
00421492  50                       PUSH EAX
00421493  55                       PUSH EBP
00421494  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
00421498  e8 73 ee ff ff           CALL 0x00420310
0042149d  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
004214a1  83 c4 14                 ADD ESP,0x14
004214a4  89 41 0c                 MOV dword ptr [ECX + 0xc],EAX
004214a7  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
004214ab  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004214af  8a 54 24 13              MOV DL,byte ptr [ESP + 0x13]
004214b3  50                       PUSH EAX
004214b4  55                       PUSH EBP
004214b5  88 95 ea 00 00 00        MOV byte ptr [EBP + 0xea],DL
004214bb  e8 10 44 ff ff           CALL 0x004158d0
004214c0  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
004214c4  51                       PUSH ECX
004214c5  55                       PUSH EBP
004214c6  e8 05 44 ff ff           CALL 0x004158d0
004214cb  8b 5c 24 30              MOV EBX,dword ptr [ESP + 0x30]
004214cf  8b fd                    MOV EDI,EBP
004214d1  e8 aa d0 fe ff           CALL 0x0040e580
004214d6  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
004214da  52                       PUSH EDX
004214db  55                       PUSH EBP
004214dc  e8 ff e7 fe ff           CALL 0x0040fce0
004214e1  8a 45 1e                 MOV AL,byte ptr [EBP + 0x1e]
004214e4  83 c4 18                 ADD ESP,0x18
004214e7  3c 01                    CMP AL,0x1
004214e9  75 15                    JNZ 0x00421500
004214eb  56                       PUSH ESI
004214ec  8b c5                    MOV EAX,EBP
004214ee  e8 2d 54 ff ff           CALL 0x00416920
004214f3  83 c4 04                 ADD ESP,0x4
004214f6  5f                       POP EDI
004214f7  5e                       POP ESI
004214f8  5d                       POP EBP
004214f9  33 c0                    XOR EAX,EAX
004214fb  5b                       POP EBX
004214fc  83 c4 54                 ADD ESP,0x54
004214ff  c3                       RET
00421500  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00421504  83 f8 06                 CMP EAX,0x6
00421507  74 1f                    JZ 0x00421528
00421509  83 f8 09                 CMP EAX,0x9
0042150c  75 11                    JNZ 0x0042151f
0042150e  8b 44 24 70              MOV EAX,dword ptr [ESP + 0x70]
00421512  85 c0                    TEST EAX,EAX
00421514  75 09                    JNZ 0x0042151f
00421516  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0042151a  c6 00 6a                 MOV byte ptr [EAX],0x6a
0042151d  eb 10                    JMP 0x0042152f
0042151f  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00421523  c6 01 6b                 MOV byte ptr [ECX],0x6b
00421526  eb 07                    JMP 0x0042152f
00421528  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0042152c  c6 02 74                 MOV byte ptr [EDX],0x74
0042152f  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00421533  89 70 04                 MOV dword ptr [EAX + 0x4],ESI
00421536  8b 44 24 68              MOV EAX,dword ptr [ESP + 0x68]
0042153a  8b 48 44                 MOV ECX,dword ptr [EAX + 0x44]
0042153d  89 4e 14                 MOV dword ptr [ESI + 0x14],ECX
00421540  8b 50 44                 MOV EDX,dword ptr [EAX + 0x44]
00421543  8b 44 24 6c              MOV EAX,dword ptr [ESP + 0x6c]
00421547  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
0042154b  89 56 18                 MOV dword ptr [ESI + 0x18],EDX
0042154e  89 74 88 1c              MOV dword ptr [EAX + ECX*0x4 + 0x1c],ESI
00421552  8b 4c 24 70              MOV ECX,dword ptr [ESP + 0x70]
00421556  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0042155a  85 c9                    TEST ECX,ECX
0042155c  0f 95 c2                 SETNZ DL
0042155f  80 c2 6a                 ADD DL,0x6a
00421562  88 56 08                 MOV byte ptr [ESI + 0x8],DL
00421565  5f                       POP EDI
00421566  5e                       POP ESI
00421567  5d                       POP EBP
00421568  5b                       POP EBX
00421569  83 c4 54                 ADD ESP,0x54
0042156c  c3                       RET
