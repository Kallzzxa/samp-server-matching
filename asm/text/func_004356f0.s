; FUN_004356f0 @ 0x004356f0, 1090 bytes
004356f0  83 ec 34                 SUB ESP,0x34
004356f3  53                       PUSH EBX
004356f4  8b d8                    MOV EBX,EAX
004356f6  89 5c 24 24              MOV dword ptr [ESP + 0x24],EBX
004356fa  43                       INC EBX
004356fb  89 5c 24 30              MOV dword ptr [ESP + 0x30],EBX
004356ff  43                       INC EBX
00435700  89 5c 24 20              MOV dword ptr [ESP + 0x20],EBX
00435704  43                       INC EBX
00435705  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
00435709  43                       INC EBX
0043570a  89 5c 24 2c              MOV dword ptr [ESP + 0x2c],EBX
0043570e  55                       PUSH EBP
0043570f  43                       INC EBX
00435710  57                       PUSH EDI
00435711  8b 7c 24 44              MOV EDI,dword ptr [ESP + 0x44]
00435715  8b 07                    MOV EAX,dword ptr [EDI]
00435717  8b eb                    MOV EBP,EBX
00435719  43                       INC EBX
0043571a  89 5c 24 30              MOV dword ptr [ESP + 0x30],EBX
0043571e  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00435722  43                       INC EBX
00435723  e8 f8 6f fe ff           CALL 0x0041c720
00435728  8b f8                    MOV EDI,EAX
0043572a  85 ff                    TEST EDI,EDI
0043572c  0f 84 f9 03 00 00        JZ 0x00435b2b
00435732  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
00435736  85 c0                    TEST EAX,EAX
00435738  0f 84 ed 03 00 00        JZ 0x00435b2b
0043573e  8b 48 14                 MOV ECX,dword ptr [EAX + 0x14]
00435741  85 c9                    TEST ECX,ECX
00435743  0f 84 e2 03 00 00        JZ 0x00435b2b
00435749  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0043574d  56                       PUSH ESI
0043574e  8b 70 44                 MOV ESI,dword ptr [EAX + 0x44]
00435751  e8 da a4 fd ff           CALL 0x0040fc30
00435756  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0043575a  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
0043575d  8b 74 24 4c              MOV ESI,dword ptr [ESP + 0x4c]
00435761  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
00435764  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00435768  c1 e0 04                 SHL EAX,0x4
0043576b  8b 04 10                 MOV EAX,dword ptr [EAX + EDX*0x1]
0043576e  50                       PUSH EAX
0043576f  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
00435773  6a 00                    PUSH 0x0
00435775  51                       PUSH ECX
00435776  6a 1c                    PUSH 0x1c
00435778  e8 e3 53 fe ff           CALL 0x0041ab60
0043577d  83 c4 10                 ADD ESP,0x10
00435780  85 c0                    TEST EAX,EAX
00435782  0f 85 a2 03 00 00        JNZ 0x00435b2a
00435788  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0043578b  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0043578f  52                       PUSH EDX
00435790  50                       PUSH EAX
00435791  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
00435794  50                       PUSH EAX
00435795  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
00435799  51                       PUSH ECX
0043579a  e8 91 0a fe ff           CALL 0x00416230
0043579f  8b 4c 24 58              MOV ECX,dword ptr [ESP + 0x58]
004357a3  8b 41 44                 MOV EAX,dword ptr [ECX + 0x44]
004357a6  83 c4 10                 ADD ESP,0x10
004357a9  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
004357ad  40                       INC EAX
004357ae  89 41 44                 MOV dword ptr [ECX + 0x44],EAX
004357b1  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
004357b4  85 c0                    TEST EAX,EAX
004357b6  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
004357ba  0f 84 6a 03 00 00        JZ 0x00435b2a
004357c0  eb 04                    JMP 0x004357c6
004357c2  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004357c6  8b 54 24 48              MOV EDX,dword ptr [ESP + 0x48]
004357ca  8b 70 04                 MOV ESI,dword ptr [EAX + 0x4]
004357cd  50                       PUSH EAX
004357ce  52                       PUSH EDX
004357cf  e8 8c b1 ff ff           CALL 0x00430960
004357d4  8b 54 24 50              MOV EDX,dword ptr [ESP + 0x50]
004357d8  8d 4c 73 01              LEA ECX,[EBX + ESI*0x2 + 0x1]
004357dc  83 c4 08                 ADD ESP,0x8
004357df  3b 4a 48                 CMP ECX,dword ptr [EDX + 0x48]
004357e2  7e 03                    JLE 0x004357e7
004357e4  89 4a 48                 MOV dword ptr [EDX + 0x48],ECX
004357e7  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
004357eb  8b 49 14                 MOV ECX,dword ptr [ECX + 0x14]
004357ee  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004357f2  6a f0                    PUSH -0x10
004357f4  50                       PUSH EAX
004357f5  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
004357f9  6a 26                    PUSH 0x26
004357fb  e8 c0 3f fe ff           CALL 0x004197c0
00435800  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
00435804  8b 50 14                 MOV EDX,dword ptr [EAX + 0x14]
00435807  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0043580b  83 c4 0c                 ADD ESP,0xc
0043580e  3b d1                    CMP EDX,ECX
00435810  75 18                    JNZ 0x0043582a
00435812  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
00435815  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
00435819  6a 00                    PUSH 0x0
0043581b  50                       PUSH EAX
0043581c  6a 5e                    PUSH 0x5e
0043581e  33 c0                    XOR EAX,EAX
00435820  33 d2                    XOR EDX,EDX
00435822  e8 99 3f fe ff           CALL 0x004197c0
00435827  83 c4 0c                 ADD ESP,0xc
0043582a  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0043582e  8b 11                    MOV EDX,dword ptr [ECX]
00435830  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
00435834  6a 00                    PUSH 0x0
00435836  52                       PUSH EDX
00435837  6a 5e                    PUSH 0x5e
00435839  33 c0                    XOR EAX,EAX
0043583b  33 d2                    XOR EDX,EDX
0043583d  e8 7e 3f fe ff           CALL 0x004197c0
00435842  83 c4 0c                 ADD ESP,0xc
00435845  85 f6                    TEST ESI,ESI
00435847  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0043584f  7c 23                    JL 0x00435874
00435851  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00435855  03 c3                    ADD EAX,EBX
00435857  57                       PUSH EDI
00435858  33 c9                    XOR ECX,ECX
0043585a  ba 07 00 00 00           MOV EDX,0x7
0043585f  e8 0c f6 fd ff           CALL 0x00414e70
00435864  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00435868  83 c4 04                 ADD ESP,0x4
0043586b  40                       INC EAX
0043586c  3b c6                    CMP EAX,ESI
0043586e  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00435872  7e dd                    JLE 0x00435851
00435874  85 f6                    TEST ESI,ESI
00435876  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0043587e  7e 27                    JLE 0x004358a7
00435880  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00435884  8d 44 1e 01              LEA EAX,[ESI + EBX*0x1 + 0x1]
00435888  03 c1                    ADD EAX,ECX
0043588a  57                       PUSH EDI
0043588b  33 c9                    XOR ECX,ECX
0043588d  ba 0a 00 00 00           MOV EDX,0xa
00435892  e8 d9 f5 fd ff           CALL 0x00414e70
00435897  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043589b  83 c4 04                 ADD ESP,0x4
0043589e  40                       INC EAX
0043589f  3b c6                    CMP EAX,ESI
004358a1  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
004358a5  7c d9                    JL 0x00435880
004358a7  8b c7                    MOV EAX,EDI
004358a9  e8 e2 f5 fd ff           CALL 0x00414e90
004358ae  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004358b2  57                       PUSH EDI
004358b3  ba 41 00 00 00           MOV EDX,0x41
004358b8  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
004358bc  e8 af f5 fd ff           CALL 0x00414e70
004358c1  8b c7                    MOV EAX,EDI
004358c3  e8 f8 7c fd ff           CALL 0x0040d5c0
004358c8  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
004358cc  57                       PUSH EDI
004358cd  b8 01 00 00 00           MOV EAX,0x1
004358d2  8b cb                    MOV ECX,EBX
004358d4  ba 14 00 00 00           MOV EDX,0x14
004358d9  e8 92 f5 fd ff           CALL 0x00414e70
004358de  83 c4 08                 ADD ESP,0x8
004358e1  85 f6                    TEST ESI,ESI
004358e3  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
004358eb  7e 4f                    JLE 0x0043593c
004358ed  8d 49 00                 LEA ECX,[ECX]
004358f0  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
004358f4  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004358f8  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004358fc  52                       PUSH EDX
004358fd  50                       PUSH EAX
004358fe  51                       PUSH ECX
004358ff  6a 1c                    PUSH 0x1c
00435901  8b c7                    MOV EAX,EDI
00435903  e8 c8 f4 fd ff           CALL 0x00414dd0
00435908  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0043590c  8d 44 1e 01              LEA EAX,[ESI + EBX*0x1 + 0x1]
00435910  03 c2                    ADD EAX,EDX
00435912  50                       PUSH EAX
00435913  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00435917  6a 00                    PUSH 0x0
00435919  50                       PUSH EAX
0043591a  6a 4b                    PUSH 0x4b
0043591c  8b c7                    MOV EAX,EDI
0043591e  e8 ad f4 fd ff           CALL 0x00414dd0
00435923  83 c4 20                 ADD ESP,0x20
00435926  b2 08                    MOV DL,0x8
00435928  8b c7                    MOV EAX,EDI
0043592a  e8 31 7d fd ff           CALL 0x0040d660
0043592f  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00435933  40                       INC EAX
00435934  3b c6                    CMP EAX,ESI
00435936  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043593a  7c b4                    JL 0x004358f0
0043593c  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00435940  8a 41 1e                 MOV AL,byte ptr [ECX + 0x1e]
00435943  84 c0                    TEST AL,AL
00435945  0f 85 df 01 00 00        JNZ 0x00435b2a
0043594b  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043594f  57                       PUSH EDI
00435950  33 c9                    XOR ECX,ECX
00435952  ba 01 00 00 00           MOV EDX,0x1
00435957  e8 14 f5 fd ff           CALL 0x00414e70
0043595c  83 c4 04                 ADD ESP,0x4
0043595f  85 f6                    TEST ESI,ESI
00435961  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
00435969  7e 5d                    JLE 0x004359c8
0043596b  eb 03                    JMP 0x00435970
0043596d  8d 49 00                 ; alignment pad
00435970  8b c7                    MOV EAX,EDI
00435972  e8 49 7c fd ff           CALL 0x0040d5c0
00435977  8b d0                    MOV EDX,EAX
00435979  8d 04 36                 LEA EAX,[ESI + ESI*0x1]
0043597c  2b d0                    SUB EDX,EAX
0043597e  52                       PUSH EDX
0043597f  8b cf                    MOV ECX,EDI
00435981  e8 fa 7c fd ff           CALL 0x0040d680
00435986  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043598a  8d 4c 03 01              LEA ECX,[EBX + EAX*0x1 + 0x1]
0043598e  57                       PUSH EDI
0043598f  b8 01 00 00 00           MOV EAX,0x1
00435994  ba 14 00 00 00           MOV EDX,0x14
00435999  e8 d2 f4 fd ff           CALL 0x00414e70
0043599e  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004359a2  8d 4c 1e 01              LEA ECX,[ESI + EBX*0x1 + 0x1]
004359a6  03 c8                    ADD ECX,EAX
004359a8  51                       PUSH ECX
004359a9  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
004359ad  50                       PUSH EAX
004359ae  51                       PUSH ECX
004359af  6a 1c                    PUSH 0x1c
004359b1  8b c7                    MOV EAX,EDI
004359b3  e8 18 f4 fd ff           CALL 0x00414dd0
004359b8  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
004359bc  83 c4 18                 ADD ESP,0x18
004359bf  40                       INC EAX
004359c0  3b c6                    CMP EAX,ESI
004359c2  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
004359c6  7c a8                    JL 0x00435970
004359c8  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
004359cc  8b cf                    MOV ECX,EDI
004359ce  e8 0d 7b fd ff           CALL 0x0040d4e0
004359d3  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
004359d7  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004359db  57                       PUSH EDI
004359dc  ba 43 00 00 00           MOV EDX,0x43
004359e1  e8 8a f4 fd ff           CALL 0x00414e70
004359e6  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004359ea  57                       PUSH EDI
004359eb  b9 2b 00 00 00           MOV ECX,0x2b
004359f0  e8 5b f4 fd ff           CALL 0x00414e50
004359f5  57                       PUSH EDI
004359f6  8b c3                    MOV EAX,EBX
004359f8  b9 1b 00 00 00           MOV ECX,0x1b
004359fd  e8 4e f4 fd ff           CALL 0x00414e50
00435a02  89 44 24 4c              MOV dword ptr [ESP + 0x4c],EAX
00435a06  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00435a0a  57                       PUSH EDI
00435a0b  8b cb                    MOV ECX,EBX
00435a0d  ba 0f 00 00 00           MOV EDX,0xf
00435a12  e8 59 f4 fd ff           CALL 0x00414e70
00435a17  83 c4 10                 ADD ESP,0x10
00435a1a  85 f6                    TEST ESI,ESI
00435a1c  0f 8e 99 00 00 00        JLE 0x00435abb
00435a22  8d 53 01                 LEA EDX,[EBX + 0x1]
00435a25  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
00435a29  89 74 24 28              MOV dword ptr [ESP + 0x28],ESI
00435a2d  8d 49 00                 LEA ECX,[ECX]
00435a30  6a 00                    PUSH 0x0
00435a32  68 40 63 4b 00           PUSH 0x4b6340
00435a37  6a 5e                    PUSH 0x5e
00435a39  33 c0                    XOR EAX,EAX
00435a3b  8b cd                    MOV ECX,EBP
00435a3d  33 d2                    XOR EDX,EDX
00435a3f  e8 7c 3d fe ff           CALL 0x004197c0
00435a44  8b 74 24 38              MOV ESI,dword ptr [ESP + 0x38]
00435a48  56                       PUSH ESI
00435a49  56                       PUSH ESI
00435a4a  55                       PUSH EBP
00435a4b  6a 5b                    PUSH 0x5b
00435a4d  8b c7                    MOV EAX,EDI
00435a4f  e8 7c f3 fd ff           CALL 0x00414dd0
00435a54  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00435a58  55                       PUSH EBP
00435a59  50                       PUSH EAX
00435a5a  53                       PUSH EBX
00435a5b  6a 56                    PUSH 0x56
00435a5d  8b c7                    MOV EAX,EDI
00435a5f  e8 6c f3 fd ff           CALL 0x00414dd0
00435a64  57                       PUSH EDI
00435a65  83 c8 ff                 OR EAX,0xffffffff
00435a68  8b cd                    MOV ECX,EBP
00435a6a  ba 14 00 00 00           MOV EDX,0x14
00435a6f  e8 fc f3 fd ff           CALL 0x00414e70
00435a74  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
00435a78  55                       PUSH EBP
00435a79  55                       PUSH EBP
00435a7a  51                       PUSH ECX
00435a7b  6a 59                    PUSH 0x59
00435a7d  8b c7                    MOV EAX,EDI
00435a7f  e8 4c f3 fd ff           CALL 0x00414dd0
00435a84  83 c4 40                 ADD ESP,0x40
00435a87  57                       PUSH EDI
00435a88  8b c5                    MOV EAX,EBP
00435a8a  b9 90 00 00 00           MOV ECX,0x90
00435a8f  e8 bc f3 fd ff           CALL 0x00414e50
00435a94  56                       PUSH ESI
00435a95  56                       PUSH ESI
00435a96  55                       PUSH EBP
00435a97  6a 5b                    PUSH 0x5b
00435a99  8b c7                    MOV EAX,EDI
00435a9b  e8 30 f3 fd ff           CALL 0x00414dd0
00435aa0  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00435aa4  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
00435aa8  83 c4 14                 ADD ESP,0x14
00435aab  41                       INC ECX
00435aac  48                       DEC EAX
00435aad  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00435ab1  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
00435ab5  0f 85 75 ff ff ff        JNZ 0x00435a30
00435abb  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00435abf  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
00435ac3  6a 00                    PUSH 0x0
00435ac5  68 a0 83 4b 00           PUSH 0x4b83a0
00435aca  6a 1e                    PUSH 0x1e
00435acc  b9 03 00 00 00           MOV ECX,0x3
00435ad1  e8 ea 3c fe ff           CALL 0x004197c0
00435ad6  8b 74 24 5c              MOV ESI,dword ptr [ESP + 0x5c]
00435ada  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
00435ade  57                       PUSH EDI
00435adf  8b ce                    MOV ECX,ESI
00435ae1  ba 36 00 00 00           MOV EDX,0x36
00435ae6  e8 85 f3 fd ff           CALL 0x00414e70
00435aeb  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
00435aef  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
00435af3  52                       PUSH EDX
00435af4  50                       PUSH EAX
00435af5  56                       PUSH ESI
00435af6  6a 37                    PUSH 0x37
00435af8  8b c7                    MOV EAX,EDI
00435afa  e8 d1 f2 fd ff           CALL 0x00414dd0
00435aff  b2 08                    MOV DL,0x8
00435b01  8b c7                    MOV EAX,EDI
00435b03  e8 58 7b fd ff           CALL 0x0040d660
00435b08  8b 4c 24 60              MOV ECX,dword ptr [ESP + 0x60]
00435b0c  51                       PUSH ECX
00435b0d  8b cf                    MOV ECX,EDI
00435b0f  e8 6c 7b fd ff           CALL 0x0040d680
00435b14  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
00435b18  8b 42 20                 MOV EAX,dword ptr [EDX + 0x20]
00435b1b  83 c4 24                 ADD ESP,0x24
00435b1e  85 c0                    TEST EAX,EAX
00435b20  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00435b24  0f 85 98 fc ff ff        JNZ 0x004357c2
00435b2a  5e                       POP ESI
00435b2b  5f                       POP EDI
00435b2c  5d                       POP EBP
00435b2d  5b                       POP EBX
00435b2e  83 c4 34                 ADD ESP,0x34
00435b31  c3                       RET
