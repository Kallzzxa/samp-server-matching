; FUN_004427a0 @ 0x004427a0, 930 bytes
004427a0  83 ec 10                 SUB ESP,0x10
004427a3  53                       PUSH EBX
004427a4  55                       PUSH EBP
004427a5  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
004427a9  8b 5d 00                 MOV EBX,dword ptr [EBP]
004427ac  56                       PUSH ESI
004427ad  8b f1                    MOV ESI,ECX
004427af  8d 54 24 10              LEA EDX,[ESP + 0x10]
004427b3  8b cd                    MOV ECX,EBP
004427b5  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
004427b9  e8 a2 85 fd ff           CALL 0x0041ad60
004427be  85 c0                    TEST EAX,EAX
004427c0  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
004427c4  0f 8c 71 03 00 00        JL 0x00442b3b
004427ca  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
004427ce  85 c9                    TEST ECX,ECX
004427d0  57                       PUSH EDI
004427d1  74 24                    JZ 0x004427f7
004427d3  83 f8 01                 CMP EAX,0x1
004427d6  7e 17                    JLE 0x004427ef
004427d8  68 24 90 4b 00           PUSH 0x4b9024
004427dd  8b fd                    MOV EDI,EBP
004427df  e8 1c 63 fd ff           CALL 0x00418b00
004427e4  83 c4 04                 ADD ESP,0x4
004427e7  5f                       POP EDI
004427e8  5e                       POP ESI
004427e9  5d                       POP EBP
004427ea  5b                       POP EBX
004427eb  83 c4 10                 ADD ESP,0x10
004427ee  c3                       RET
004427ef  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
004427f7  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004427fb  8b 08                    MOV ECX,dword ptr [EAX]
004427fd  89 8d ec 01 00 00        MOV dword ptr [EBP + 0x1ec],ECX
00442803  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
00442806  89 95 f0 01 00 00        MOV dword ptr [EBP + 0x1f0],EDX
0044280c  8b d3                    MOV EDX,EBX
0044280e  e8 1d 3c fd ff           CALL 0x00416430
00442813  8b f8                    MOV EDI,EAX
00442815  85 ff                    TEST EDI,EDI
00442817  89 7c 24 24              MOV dword ptr [ESP + 0x24],EDI
0044281b  0f 84 19 03 00 00        JZ 0x00442b3a
00442821  8b f7                    MOV ESI,EDI
00442823  8b c5                    MOV EAX,EBP
00442825  e8 a6 85 fd ff           CALL 0x0041add0
0044282a  85 c0                    TEST EAX,EAX
0044282c  0f 85 e0 00 00 00        JNZ 0x00442912
00442832  8b 43 74                 MOV EAX,dword ptr [EBX + 0x74]
00442835  b9 01 00 00 00           MOV ECX,0x1
0044283a  3b c1                    CMP EAX,ECX
0044283c  75 04                    JNZ 0x00442842
0044283e  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
00442842  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00442846  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
00442849  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0044284d  c1 e6 04                 SHL ESI,0x4
00442850  8b 04 06                 MOV EAX,dword ptr [ESI + EAX*0x1]
00442853  3b d1                    CMP EDX,ECX
00442855  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00442859  b9 80 73 4b 00           MOV ECX,0x4b7380
0044285e  74 05                    JZ 0x00442865
00442860  b9 70 73 4b 00           MOV ECX,0x4b7370
00442865  50                       PUSH EAX
00442866  6a 00                    PUSH 0x0
00442868  51                       PUSH ECX
00442869  6a 12                    PUSH 0x12
0044286b  8b c5                    MOV EAX,EBP
0044286d  e8 ee 82 fd ff           CALL 0x0041ab60
00442872  83 c4 10                 ADD ESP,0x10
00442875  85 c0                    TEST EAX,EAX
00442877  0f 85 95 00 00 00        JNZ 0x00442912
0044287d  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00442881  85 c0                    TEST EAX,EAX
00442883  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
00442887  74 0d                    JZ 0x00442896
00442889  33 c0                    XOR EAX,EAX
0044288b  85 c9                    TEST ECX,ECX
0044288d  0f 94 c0                 SETZ AL
00442890  8d 44 00 06              LEA EAX,[EAX + EAX*0x1 + 0x6]
00442894  eb 0b                    JMP 0x004428a1
00442896  33 c0                    XOR EAX,EAX
00442898  85 c9                    TEST ECX,ECX
0044289a  0f 95 c0                 SETNZ AL
0044289d  8d 44 00 02              LEA EAX,[EAX + EAX*0x1 + 0x2]
004428a1  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
004428a5  85 c9                    TEST ECX,ECX
004428a7  75 17                    JNZ 0x004428c0
004428a9  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
004428ad  51                       PUSH ECX
004428ae  6a 00                    PUSH 0x0
004428b0  57                       PUSH EDI
004428b1  50                       PUSH EAX
004428b2  8b c5                    MOV EAX,EBP
004428b4  e8 a7 82 fd ff           CALL 0x0041ab60
004428b9  83 c4 10                 ADD ESP,0x10
004428bc  85 c0                    TEST EAX,EAX
004428be  75 52                    JNZ 0x00442912
004428c0  8a 85 14 02 00 00        MOV AL,byte ptr [EBP + 0x214]
004428c6  84 c0                    TEST AL,AL
004428c8  0f 85 82 00 00 00        JNZ 0x00442950
004428ce  8b fd                    MOV EDI,EBP
004428d0  e8 5b f8 ff ff           CALL 0x00442130
004428d5  85 c0                    TEST EAX,EAX
004428d7  75 35                    JNZ 0x0044290e
004428d9  8b 53 08                 MOV EDX,dword ptr [EBX + 0x8]
004428dc  8b 04 16                 MOV EAX,dword ptr [ESI + EDX*0x1]
004428df  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
004428e3  50                       PUSH EAX
004428e4  57                       PUSH EDI
004428e5  53                       PUSH EBX
004428e6  e8 e5 c4 fc ff           CALL 0x0040edd0
004428eb  83 c4 0c                 ADD ESP,0xc
004428ee  85 c0                    TEST EAX,EAX
004428f0  74 32                    JZ 0x00442924
004428f2  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
004428f6  85 c0                    TEST EAX,EAX
004428f8  75 14                    JNZ 0x0044290e
004428fa  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004428fe  51                       PUSH ECX
004428ff  68 0c 90 4b 00           PUSH 0x4b900c
00442904  8b fd                    MOV EDI,EBP
00442906  e8 f5 61 fd ff           CALL 0x00418b00
0044290b  83 c4 08                 ADD ESP,0x8
0044290e  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
00442912  57                       PUSH EDI
00442913  53                       PUSH EBX
00442914  e8 17 58 fc ff           CALL 0x00408130
00442919  83 c4 08                 ADD ESP,0x8
0044291c  5f                       POP EDI
0044291d  5e                       POP ESI
0044291e  5d                       POP EBP
0044291f  5b                       POP EBX
00442920  83 c4 10                 ADD ESP,0x10
00442923  c3                       RET
00442924  6a 00                    PUSH 0x0
00442926  57                       PUSH EDI
00442927  8b c3                    MOV EAX,EBX
00442929  e8 32 c5 fc ff           CALL 0x0040ee60
0044292e  83 c4 08                 ADD ESP,0x8
00442931  85 c0                    TEST EAX,EAX
00442933  74 17                    JZ 0x0044294c
00442935  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00442939  85 c0                    TEST EAX,EAX
0044293b  74 07                    JZ 0x00442944
0044293d  8a 43 7c                 MOV AL,byte ptr [EBX + 0x7c]
00442940  84 c0                    TEST AL,AL
00442942  75 08                    JNZ 0x0044294c
00442944  57                       PUSH EDI
00442945  68 e8 8f 4b 00           PUSH 0x4b8fe8
0044294a  eb b8                    JMP 0x00442904
0044294c  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
00442950  b8 4c 00 00 00           MOV EAX,0x4c
00442955  8b d3                    MOV EDX,EBX
00442957  e8 14 52 fd ff           CALL 0x00417b70
0044295c  85 c0                    TEST EAX,EAX
0044295e  75 24                    JNZ 0x00442984
00442960  c6 43 1e 01              MOV byte ptr [EBX + 0x1e],0x1
00442964  8b 45 40                 MOV EAX,dword ptr [EBP + 0x40]
00442967  40                       INC EAX
00442968  57                       PUSH EDI
00442969  53                       PUSH EBX
0044296a  c7 45 04 07 00 00 00     MOV dword ptr [EBP + 0x4],0x7
00442971  89 45 40                 MOV dword ptr [EBP + 0x40],EAX
00442974  e8 b7 57 fc ff           CALL 0x00408130
00442979  83 c4 08                 ADD ESP,0x8
0044297c  5f                       POP EDI
0044297d  5e                       POP ESI
0044297e  5d                       POP EBP
0044297f  5b                       POP EBX
00442980  83 c4 10                 ADD ESP,0x10
00442983  c3                       RET
00442984  89 78 04                 MOV dword ptr [EAX + 0x4],EDI
00442987  c7 40 08 ff ff ff ff     MOV dword ptr [EAX + 0x8],0xffffffff
0044298e  8b 53 08                 MOV EDX,dword ptr [EBX + 0x8]
00442991  8b 4c 16 0c              MOV ECX,dword ptr [ESI + EDX*0x1 + 0xc]
00442995  89 48 44                 MOV dword ptr [EAX + 0x44],ECX
00442998  66 c7 40 20 01 00        MOV word ptr [EAX + 0x20],0x1
0044299e  c7 00 00 00 00 00        MOV dword ptr [EAX],0x0
004429a4  8a 4d 13                 MOV CL,byte ptr [EBP + 0x13]
004429a7  84 c9                    TEST CL,CL
004429a9  89 85 00 02 00 00        MOV dword ptr [EBP + 0x200],EAX
004429af  75 1a                    JNZ 0x004429cb
004429b1  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
004429b5  bf d8 8f 4b 00           MOV EDI,0x4b8fd8
004429ba  b9 10 00 00 00           MOV ECX,0x10
004429bf  33 d2                    XOR EDX,EDX
004429c1  f3 a6                    CMPSB.REPE ES:EDI,ESI
004429c3  75 06                    JNZ 0x004429cb
004429c5  8b 48 44                 MOV ECX,dword ptr [EAX + 0x44]
004429c8  89 41 44                 MOV dword ptr [ECX + 0x44],EAX
004429cb  8a 43 7c                 MOV AL,byte ptr [EBX + 0x7c]
004429ce  84 c0                    TEST AL,AL
004429d0  0f 85 64 01 00 00        JNZ 0x00442b3a
004429d6  8b fd                    MOV EDI,EBP
004429d8  e8 43 9d fd ff           CALL 0x0041c720
004429dd  8b f8                    MOV EDI,EAX
004429df  85 ff                    TEST EDI,EDI
004429e1  0f 84 53 01 00 00        JZ 0x00442b3a
004429e7  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
004429eb  6a 00                    PUSH 0x0
004429ed  8b c5                    MOV EAX,EBP
004429ef  e8 bc a3 fe ff           CALL 0x0042cdb0
004429f4  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
004429f8  83 c4 04                 ADD ESP,0x4
004429fb  85 c0                    TEST EAX,EAX
004429fd  74 0e                    JZ 0x00442a0d
004429ff  57                       PUSH EDI
00442a00  b8 7c 00 00 00           MOV EAX,0x7c
00442a05  e8 26 24 fd ff           CALL 0x00414e30
00442a0a  83 c4 04                 ADD ESP,0x4
00442a0d  8b 45 48                 MOV EAX,dword ptr [EBP + 0x48]
00442a10  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00442a14  40                       INC EAX
00442a15  8d 58 01                 LEA EBX,[EAX + 0x1]
00442a18  89 9d 9c 01 00 00        MOV dword ptr [EBP + 0x19c],EBX
00442a1e  6a 02                    PUSH 0x2
00442a20  43                       INC EBX
00442a21  53                       PUSH EBX
00442a22  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
00442a26  89 85 98 01 00 00        MOV dword ptr [EBP + 0x198],EAX
00442a2c  56                       PUSH ESI
00442a2d  6a 23                    PUSH 0x23
00442a2f  8b c7                    MOV EAX,EDI
00442a31  89 5d 48                 MOV dword ptr [EBP + 0x48],EBX
00442a34  e8 97 23 fd ff           CALL 0x00414dd0
00442a39  8b ce                    MOV ECX,ESI
00442a3b  8b f7                    MOV ESI,EDI
00442a3d  e8 de ac fc ff           CALL 0x0040d720
00442a42  57                       PUSH EDI
00442a43  8b c3                    MOV EAX,EBX
00442a45  b9 1a 00 00 00           MOV ECX,0x1a
00442a4a  e8 01 24 fd ff           CALL 0x00414e50
00442a4f  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
00442a53  8b 4a 0c                 MOV ECX,dword ptr [EDX + 0xc]
00442a56  81 e1 00 00 10 00        AND ECX,0x100000
00442a5c  f7 d9                    NEG ECX
00442a5e  1b c9                    SBB ECX,ECX
00442a60  83 e1 fd                 AND ECX,0xfffffffd
00442a63  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
00442a67  83 c1 04                 ADD ECX,0x4
00442a6a  57                       PUSH EDI
00442a6b  8b c3                    MOV EAX,EBX
00442a6d  ba 07 00 00 00           MOV EDX,0x7
00442a72  e8 f9 23 fd ff           CALL 0x00414e70
00442a77  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
00442a7b  53                       PUSH EBX
00442a7c  6a 02                    PUSH 0x2
00442a7e  56                       PUSH ESI
00442a7f  6a 24                    PUSH 0x24
00442a81  8b c7                    MOV EAX,EDI
00442a83  e8 48 23 fd ff           CALL 0x00414dd0
00442a88  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
00442a8c  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00442a8f  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
00442a92  0f b6 4a 49              MOVZX ECX,byte ptr [EDX + 0x49]
00442a96  57                       PUSH EDI
00442a97  8b c3                    MOV EAX,EBX
00442a99  ba 07 00 00 00           MOV EDX,0x7
00442a9e  e8 cd 23 fd ff           CALL 0x00414e70
00442aa3  53                       PUSH EBX
00442aa4  6a 05                    PUSH 0x5
00442aa6  56                       PUSH ESI
00442aa7  6a 24                    PUSH 0x24
00442aa9  8b c7                    MOV EAX,EDI
00442aab  e8 20 23 fd ff           CALL 0x00414dd0
00442ab0  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
00442ab4  50                       PUSH EAX
00442ab5  8b cf                    MOV ECX,EDI
00442ab7  e8 c4 ab fc ff           CALL 0x0040d680
00442abc  8b 44 24 6c              MOV EAX,dword ptr [ESP + 0x6c]
00442ac0  83 c4 40                 ADD ESP,0x40
00442ac3  85 c0                    TEST EAX,EAX
00442ac5  75 11                    JNZ 0x00442ad8
00442ac7  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00442acb  85 c0                    TEST EAX,EAX
00442acd  75 09                    JNZ 0x00442ad8
00442acf  8b ce                    MOV ECX,ESI
00442ad1  ba 62 00 00 00           MOV EDX,0x62
00442ad6  eb 07                    JMP 0x00442adf
00442ad8  33 c9                    XOR ECX,ECX
00442ada  ba 07 00 00 00           MOV EDX,0x7
00442adf  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00442ae3  40                       INC EAX
00442ae4  57                       PUSH EDI
00442ae5  e8 86 23 fd ff           CALL 0x00414e70
00442aea  83 c4 04                 ADD ESP,0x4
00442aed  8b c5                    MOV EAX,EBP
00442aef  e8 9c e0 fd ff           CALL 0x00420b90
00442af4  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
00442af8  57                       PUSH EDI
00442af9  8b c6                    MOV EAX,ESI
00442afb  33 c9                    XOR ECX,ECX
00442afd  ba 36 00 00 00           MOV EDX,0x36
00442b02  e8 69 23 fd ff           CALL 0x00414e70
00442b07  57                       PUSH EDI
00442b08  8b c3                    MOV EAX,EBX
00442b0a  33 c9                    XOR ECX,ECX
00442b0c  ba 0a 00 00 00           MOV EDX,0xa
00442b11  e8 5a 23 fd ff           CALL 0x00414e70
00442b16  56                       PUSH ESI
00442b17  53                       PUSH EBX
00442b18  6a 00                    PUSH 0x0
00442b1a  6a 37                    PUSH 0x37
00442b1c  8b c7                    MOV EAX,EDI
00442b1e  e8 ad 22 fd ff           CALL 0x00414dd0
00442b23  b2 08                    MOV DL,0x8
00442b25  8b c7                    MOV EAX,EDI
00442b27  e8 34 ab fc ff           CALL 0x0040d660
00442b2c  57                       PUSH EDI
00442b2d  b8 2b 00 00 00           MOV EAX,0x2b
00442b32  e8 f9 22 fd ff           CALL 0x00414e30
00442b37  83 c4 1c                 ADD ESP,0x1c
00442b3a  5f                       POP EDI
00442b3b  5e                       POP ESI
00442b3c  5d                       POP EBP
00442b3d  5b                       POP EBX
00442b3e  83 c4 10                 ADD ESP,0x10
00442b41  c3                       RET
