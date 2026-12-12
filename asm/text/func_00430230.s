; FUN_00430230 @ 0x00430230, 926 bytes
00430230  83 ec 44                 SUB ESP,0x44
00430233  55                       PUSH EBP
00430234  56                       PUSH ESI
00430235  57                       PUSH EDI
00430236  33 f6                    XOR ESI,ESI
00430238  8b fb                    MOV EDI,EBX
0043023a  89 74 24 14              MOV dword ptr [ESP + 0x14],ESI
0043023e  89 74 24 24              MOV dword ptr [ESP + 0x24],ESI
00430242  e8 d9 c4 fe ff           CALL 0x0041c720
00430247  8b e8                    MOV EBP,EAX
00430249  3b ee                    CMP EBP,ESI
0043024b  0f 84 cc 00 00 00        JZ 0x0043031d
00430251  8b c3                    MOV EAX,EBX
00430253  e8 38 e8 fd ff           CALL 0x0040ea90
00430258  8b 7c 24 54              MOV EDI,dword ptr [ESP + 0x54]
0043025c  f6 47 02 20              TEST byte ptr [EDI + 0x2],0x20
00430260  75 37                    JNZ 0x00430299
00430262  39 b3 ac 01 00 00        CMP dword ptr [EBX + 0x1ac],ESI
00430268  75 2f                    JNZ 0x00430299
0043026a  8b 53 48                 MOV EDX,dword ptr [EBX + 0x48]
0043026d  42                       INC EDX
0043026e  8b f2                    MOV ESI,EDX
00430270  55                       PUSH EBP
00430271  8b c6                    MOV EAX,ESI
00430273  b9 1a 00 00 00           MOV ECX,0x1a
00430278  89 53 48                 MOV dword ptr [EBX + 0x48],EDX
0043027b  e8 d0 4b fe ff           CALL 0x00414e50
00430280  55                       PUSH EBP
00430281  8b c6                    MOV EAX,ESI
00430283  b9 01 00 00 00           MOV ECX,0x1
00430288  ba 07 00 00 00           MOV EDX,0x7
0043028d  e8 de 4b fe ff           CALL 0x00414e70
00430292  83 c4 08                 ADD ESP,0x8
00430295  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00430299  80 3f 48                 CMP byte ptr [EDI],0x48
0043029c  0f 84 91 00 00 00        JZ 0x00430333
004302a2  8b 4b 48                 MOV ECX,dword ptr [EBX + 0x48]
004302a5  8b 77 10                 MOV ESI,dword ptr [EDI + 0x10]
004302a8  41                       INC ECX
004302a9  8b d1                    MOV EDX,ECX
004302ab  6a 00                    PUSH 0x0
004302ad  8d 44 24 34              LEA EAX,[ESP + 0x34]
004302b1  89 4b 48                 MOV dword ptr [EBX + 0x48],ECX
004302b4  e8 07 fa fd ff           CALL 0x0040fcc0
004302b9  8a 07                    MOV AL,byte ptr [EDI]
004302bb  83 c4 04                 ADD ESP,0x4
004302be  33 c9                    XOR ECX,ECX
004302c0  3c 74                    CMP AL,0x74
004302c2  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
004302c6  55                       PUSH EBP
004302c7  75 0c                    JNZ 0x004302d5
004302c9  c6 44 24 34 06           MOV byte ptr [ESP + 0x34],0x6
004302ce  ba 0a 00 00 00           MOV EDX,0xa
004302d3  eb 0a                    JMP 0x004302df
004302d5  c6 44 24 34 03           MOV byte ptr [ESP + 0x34],0x3
004302da  ba 07 00 00 00           MOV EDX,0x7
004302df  e8 8c 4b fe ff           CALL 0x00414e70
004302e4  8b 46 28                 MOV EAX,dword ptr [ESI + 0x28]
004302e7  8b 0b                    MOV ECX,dword ptr [EBX]
004302e9  83 c4 04                 ADD ESP,0x4
004302ec  50                       PUSH EAX
004302ed  51                       PUSH ECX
004302ee  e8 dd 55 fe ff           CALL 0x004158d0
004302f3  6a 00                    PUSH 0x0
004302f5  53                       PUSH EBX
004302f6  ba d0 2a 4b 00           MOV EDX,0x4b2ad0
004302fb  33 ff                    XOR EDI,EDI
004302fd  b8 81 00 00 00           MOV EAX,0x81
00430302  e8 99 9d fe ff           CALL 0x0041a0a0
00430307  8d 54 24 40              LEA EDX,[ESP + 0x40]
0043030b  52                       PUSH EDX
0043030c  56                       PUSH ESI
0043030d  53                       PUSH EBX
0043030e  89 46 28                 MOV dword ptr [ESI + 0x28],EAX
00430311  e8 4a 3a 01 00           CALL 0x00443d60
00430316  83 c4 1c                 ADD ESP,0x1c
00430319  85 c0                    TEST EAX,EAX
0043031b  74 09                    JZ 0x00430326
0043031d  5f                       POP EDI
0043031e  5e                       POP ESI
0043031f  33 c0                    XOR EAX,EAX
00430321  5d                       POP EBP
00430322  83 c4 44                 ADD ESP,0x44
00430325  c3                       RET
00430326  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0043032a  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0043032e  e9 70 02 00 00           JMP 0x004305a3
00430333  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
00430337  85 c0                    TEST EAX,EAX
00430339  8b 77 08                 MOV ESI,dword ptr [EDI + 0x8]
0043033c  74 10                    JZ 0x0043034e
0043033e  55                       PUSH EBP
0043033f  33 c9                    XOR ECX,ECX
00430341  ba 0a 00 00 00           MOV EDX,0xa
00430346  e8 25 4b fe ff           CALL 0x00414e70
0043034b  83 c4 04                 ADD ESP,0x4
0043034e  8b c6                    MOV EAX,ESI
00430350  e8 5b 54 fe ff           CALL 0x004157b0
00430355  8b 4b 44                 MOV ECX,dword ptr [EBX + 0x44]
00430358  8b 74 24 5c              MOV ESI,dword ptr [ESP + 0x5c]
0043035c  88 44 24 0f              MOV byte ptr [ESP + 0xf],AL
00430360  89 4f 18                 MOV dword ptr [EDI + 0x18],ECX
00430363  ff 43 44                 INC dword ptr [EBX + 0x44]
00430366  8b 4f 18                 MOV ECX,dword ptr [EDI + 0x18]
00430369  33 c0                    XOR EAX,EAX
0043036b  85 f6                    TEST ESI,ESI
0043036d  0f 94 c0                 SETZ AL
00430370  55                       PUSH EBP
00430371  ba 29 00 00 00           MOV EDX,0x29
00430376  e8 f5 4a fe ff           CALL 0x00414e70
0043037b  33 d2                    XOR EDX,EDX
0043037d  89 54 24 34              MOV dword ptr [ESP + 0x34],EDX
00430381  89 54 24 38              MOV dword ptr [ESP + 0x38],EDX
00430385  83 c4 04                 ADD ESP,0x4
00430388  f6 47 03 08              TEST byte ptr [EDI + 0x3],0x8
0043038c  89 54 24 38              MOV dword ptr [ESP + 0x38],EDX
00430390  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
00430394  89 54 24 3c              MOV dword ptr [ESP + 0x3c],EDX
00430398  66 c7 44 24 36 01 00     MOV word ptr [ESP + 0x36],0x1
0043039f  74 5e                    JZ 0x004303ff
004303a1  8b 57 18                 MOV EDX,dword ptr [EDI + 0x18]
004303a4  6a 07                    PUSH 0x7
004303a6  8d 44 24 44              LEA EAX,[ESP + 0x44]
004303aa  e8 11 f9 fd ff           CALL 0x0040fcc0
004303af  8b 57 10                 MOV EDX,dword ptr [EDI + 0x10]
004303b2  8a 44 24 13              MOV AL,byte ptr [ESP + 0x13]
004303b6  8d 4c 24 44              LEA ECX,[ESP + 0x44]
004303ba  51                       PUSH ECX
004303bb  52                       PUSH EDX
004303bc  53                       PUSH EBX
004303bd  88 44 24 51              MOV byte ptr [ESP + 0x51],AL
004303c1  e8 9a 39 01 00           CALL 0x00443d60
004303c6  83 c4 10                 ADD ESP,0x10
004303c9  85 c0                    TEST EAX,EAX
004303cb  0f 85 4c ff ff ff        JNZ 0x0043031d
004303d1  8b 47 10                 MOV EAX,dword ptr [EDI + 0x10]
004303d4  8b 00                    MOV EAX,dword ptr [EAX]
004303d6  85 c0                    TEST EAX,EAX
004303d8  0f 84 a7 01 00 00        JZ 0x00430585
004303de  83 38 00                 CMP dword ptr [EAX],0x0
004303e1  0f 8e 9e 01 00 00        JLE 0x00430585
004303e7  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
004303ea  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
004303ed  8b 31                    MOV ESI,dword ptr [ECX]
004303ef  8b fb                    MOV EDI,EBX
004303f1  e8 9a fd ff ff           CALL 0x00430190
004303f6  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
004303fa  e9 86 01 00 00           JMP 0x00430585
004303ff  8b 77 10                 MOV ESI,dword ptr [EDI + 0x10]
00430402  85 f6                    TEST ESI,ESI
00430404  0f 84 7b 01 00 00        JZ 0x00430585
0043040a  8a 44 24 0f              MOV AL,byte ptr [ESP + 0xf]
0043040e  84 c0                    TEST AL,AL
00430410  75 05                    JNZ 0x00430417
00430412  c6 44 24 0f 62           MOV byte ptr [ESP + 0xf],0x62
00430417  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
0043041a  52                       PUSH EDX
0043041b  8b c3                    MOV EAX,EBX
0043041d  e8 ce fc ff ff           CALL 0x004300f0
00430422  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
00430426  8b c3                    MOV EAX,EBX
00430428  e8 d3 e7 fd ff           CALL 0x0040ec00
0043042d  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00430431  8b c3                    MOV EAX,EBX
00430433  e8 c8 e7 fd ff           CALL 0x0040ec00
00430438  55                       PUSH EBP
00430439  33 c9                    XOR ECX,ECX
0043043b  ba 0a 00 00 00           MOV EDX,0xa
00430440  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00430444  e8 27 4a fe ff           CALL 0x00414e70
00430449  8b 06                    MOV EAX,dword ptr [ESI]
0043044b  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0043044e  83 c4 08                 ADD ESP,0x8
00430451  85 c0                    TEST EAX,EAX
00430453  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00430457  0f 8e 14 01 00 00        JLE 0x00430571
0043045d  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00430461  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00430465  85 c0                    TEST EAX,EAX
00430467  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0043046b  8b 32                    MOV ESI,dword ptr [EDX]
0043046d  74 24                    JZ 0x00430493
0043046f  8b ce                    MOV ECX,ESI
00430471  e8 2a 57 fe ff           CALL 0x00415ba0
00430476  85 c0                    TEST EAX,EAX
00430478  75 19                    JNZ 0x00430493
0043047a  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0043047e  49                       DEC ECX
0043047f  b8 02 00 00 00           MOV EAX,0x2
00430484  8b d5                    MOV EDX,EBP
00430486  e8 35 4c fe ff           CALL 0x004150c0
0043048b  c7 44 24 14 00 00 00 00  MOV dword ptr [ESP + 0x14],0x0
00430493  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
00430497  85 c0                    TEST EAX,EAX
00430499  74 2e                    JZ 0x004304c9
0043049b  8d 44 24 28              LEA EAX,[ESP + 0x28]
0043049f  50                       PUSH EAX
004304a0  56                       PUSH ESI
004304a1  e8 3a e2 fd ff           CALL 0x0040e6e0
004304a6  83 c4 08                 ADD ESP,0x8
004304a9  85 c0                    TEST EAX,EAX
004304ab  74 1c                    JZ 0x004304c9
004304ad  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
004304b1  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
004304b5  8b 47 18                 MOV EAX,dword ptr [EDI + 0x18]
004304b8  51                       PUSH ECX
004304b9  52                       PUSH EDX
004304ba  50                       PUSH EAX
004304bb  6a 38                    PUSH 0x38
004304bd  8b c5                    MOV EAX,EBP
004304bf  e8 0c 49 fe ff           CALL 0x00414dd0
004304c4  e9 8b 00 00 00           JMP 0x00430554
004304c9  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
004304cd  51                       PUSH ECX
004304ce  56                       PUSH ESI
004304cf  53                       PUSH EBX
004304d0  e8 3b 72 00 00           CALL 0x00437710
004304d5  8b f0                    MOV ESI,EAX
004304d7  8b 44 24 68              MOV EAX,dword ptr [ESP + 0x68]
004304db  83 c4 0c                 ADD ESP,0xc
004304de  85 c0                    TEST EAX,EAX
004304e0  74 2f                    JZ 0x00430511
004304e2  8b c5                    MOV EAX,EBP
004304e4  e8 d7 d0 fd ff           CALL 0x0040d5c0
004304e9  83 c0 02                 ADD EAX,0x2
004304ec  55                       PUSH EBP
004304ed  8b ce                    MOV ECX,ESI
004304ef  ba 15 00 00 00           MOV EDX,0x15
004304f4  e8 77 49 fe ff           CALL 0x00414e70
004304f9  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004304fd  8b 47 18                 MOV EAX,dword ptr [EDI + 0x18]
00430500  56                       PUSH ESI
00430501  52                       PUSH EDX
00430502  50                       PUSH EAX
00430503  6a 37                    PUSH 0x37
00430505  8b c5                    MOV EAX,EBP
00430507  e8 c4 48 fe ff           CALL 0x00414dd0
0043050c  83 c4 14                 ADD ESP,0x14
0043050f  eb 46                    JMP 0x00430557
00430511  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00430515  6a 01                    PUSH 0x1
00430517  8d 4c 24 13              LEA ECX,[ESP + 0x13]
0043051b  51                       PUSH ECX
0043051c  6a 1e                    PUSH 0x1e
0043051e  b9 01 00 00 00           MOV ECX,0x1
00430523  8b d6                    MOV EDX,ESI
00430525  8b fd                    MOV EDI,EBP
00430527  e8 94 92 fe ff           CALL 0x004197c0
0043052c  b9 01 00 00 00           MOV ECX,0x1
00430531  8b fe                    MOV EDI,ESI
00430533  8b c3                    MOV EAX,EBX
00430535  e8 f6 e5 fd ff           CALL 0x0040eb30
0043053a  8b 54 24 60              MOV EDX,dword ptr [ESP + 0x60]
0043053e  8b 4a 18                 MOV ECX,dword ptr [EDX + 0x18]
00430541  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00430545  55                       PUSH EBP
00430546  ba 46 00 00 00           MOV EDX,0x46
0043054b  e8 20 49 fe ff           CALL 0x00414e70
00430550  8b 7c 24 64              MOV EDI,dword ptr [ESP + 0x64]
00430554  83 c4 10                 ADD ESP,0x10
00430557  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0043055b  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0043055f  83 c1 14                 ADD ECX,0x14
00430562  48                       DEC EAX
00430563  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00430567  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0043056b  0f 85 f0 fe ff ff        JNZ 0x00430461
00430571  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
00430575  8b d3                    MOV EDX,EBX
00430577  e8 a4 e6 fd ff           CALL 0x0040ec20
0043057c  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00430580  e8 9b e6 fd ff           CALL 0x0040ec20
00430585  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
00430589  85 c0                    TEST EAX,EAX
0043058b  75 16                    JNZ 0x004305a3
0043058d  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00430591  55                       PUSH EBP
00430592  b9 fa ff ff ff           MOV ECX,0xfffffffa
00430597  8d 54 24 34              LEA EDX,[ESP + 0x34]
0043059b  e8 70 4b fe ff           CALL 0x00415110
004305a0  83 c4 04                 ADD ESP,0x4
004305a3  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004305a7  85 c0                    TEST EAX,EAX
004305a9  74 0c                    JZ 0x004305b7
004305ab  48                       DEC EAX
004305ac  50                       PUSH EAX
004305ad  8b cd                    MOV ECX,EBP
004305af  e8 cc d0 fd ff           CALL 0x0040d680
004305b4  83 c4 04                 ADD ESP,0x4
004305b7  b9 01 00 00 00           MOV ECX,0x1
004305bc  8b c3                    MOV EAX,EBX
004305be  e8 dd e4 fd ff           CALL 0x0040eaa0
004305c3  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
004305c7  5f                       POP EDI
004305c8  5e                       POP ESI
004305c9  5d                       POP EBP
004305ca  83 c4 44                 ADD ESP,0x44
004305cd  c3                       RET
