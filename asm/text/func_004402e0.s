; FUN_004402e0 @ 0x004402e0, 1636 bytes
004402e0  83 ec 40                 SUB ESP,0x40
004402e3  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
004402e7  53                       PUSH EBX
004402e8  55                       PUSH EBP
004402e9  8b 6c 24 50              MOV EBP,dword ptr [ESP + 0x50]
004402ed  33 c9                    XOR ECX,ECX
004402ef  3b c1                    CMP EAX,ECX
004402f1  56                       PUSH ESI
004402f2  8b 74 24 5c              MOV ESI,dword ptr [ESP + 0x5c]
004402f6  57                       PUSH EDI
004402f7  8b 7c 24 54              MOV EDI,dword ptr [ESP + 0x54]
004402fb  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
004402ff  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
00440303  74 0a                    JZ 0x0044030f
00440305  39 4c 24 6c              CMP dword ptr [ESP + 0x6c],ECX
00440309  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0044030d  75 04                    JNZ 0x00440313
0044030f  89 74 24 28              MOV dword ptr [ESP + 0x28],ESI
00440313  e8 08 c4 fd ff           CALL 0x0041c720
00440318  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
0044031b  8b d8                    MOV EBX,EAX
0044031d  33 d2                    XOR EDX,EDX
0044031f  85 c9                    TEST ECX,ECX
00440321  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00440325  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
00440329  8d 46 01                 LEA EAX,[ESI + 0x1]
0044032c  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
00440330  0f 8e 16 01 00 00        JLE 0x0044044c
00440336  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
0044033a  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0044033e  8b ff                    MOV EDI,EDI
00440340  3b 55 08                 CMP EDX,dword ptr [EBP + 0x8]
00440343  0f 84 da 00 00 00        JZ 0x00440423
00440349  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
0044034c  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00440350  0f b6 54 08 14           MOVZX EDX,byte ptr [EAX + ECX*0x1 + 0x14]
00440355  03 c1                    ADD EAX,ECX
00440357  85 d2                    TEST EDX,EDX
00440359  0f 84 c4 00 00 00        JZ 0x00440423
0044035f  8b 4c 24 70              MOV ECX,dword ptr [ESP + 0x70]
00440363  83 f9 63                 CMP ECX,0x63
00440366  74 04                    JZ 0x0044036c
00440368  8b d1                    MOV EDX,ECX
0044036a  eb 05                    JMP 0x00440371
0044036c  83 fa 63                 CMP EDX,0x63
0044036f  74 0c                    JZ 0x0044037d
00440371  83 fa 05                 CMP EDX,0x5
00440374  75 0c                    JNZ 0x00440382
00440376  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00440379  85 c9                    TEST ECX,ECX
0044037b  75 05                    JNZ 0x00440382
0044037d  ba 02 00 00 00           MOV EDX,0x2
00440382  8d 42 ff                 LEA EAX,[EDX + -0x1]
00440385  83 f8 03                 CMP EAX,0x3
00440388  77 65                    JA 0x004403ef
0044038a  ff 24 85 44 09 44 00     JMP dword ptr [EAX*0x4 + 0x440944]
00440391  8b cf                    MOV ECX,EDI
00440393  e8 98 ef fc ff           CALL 0x0040f330
00440398  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0044039c  50                       PUSH EAX
0044039d  52                       PUSH EDX
0044039e  6a 13                    PUSH 0x13
004403a0  6a 05                    PUSH 0x5
004403a2  8b c3                    MOV EAX,EBX
004403a4  e8 27 4a fd ff           CALL 0x00414dd0
004403a9  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
004403ac  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
004403b0  8b 04 0a                 MOV EAX,dword ptr [EDX + ECX*0x1]
004403b3  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
004403b6  8b 37                    MOV ESI,dword ptr [EDI]
004403b8  50                       PUSH EAX
004403b9  51                       PUSH ECX
004403ba  68 24 8d 4b 00           PUSH 0x4b8d24
004403bf  e8 5c 85 fd ff           CALL 0x00418920
004403c4  8b d0                    MOV EDX,EAX
004403c6  53                       PUSH EBX
004403c7  83 c9 ff                 OR ECX,0xffffffff
004403ca  83 c8 ff                 OR EAX,0xffffffff
004403cd  e8 3e 4d fd ff           CALL 0x00415110
004403d2  83 c4 20                 ADD ESP,0x20
004403d5  eb 4c                    JMP 0x00440423
004403d7  8b 44 24 74              MOV EAX,dword ptr [ESP + 0x74]
004403db  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004403df  53                       PUSH EBX
004403e0  ba 49 00 00 00           MOV EDX,0x49
004403e5  e8 86 4a fd ff           CALL 0x00414e70
004403ea  83 c4 04                 ADD ESP,0x4
004403ed  eb 34                    JMP 0x00440423
004403ef  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
004403f3  53                       PUSH EBX
004403f4  8b c6                    MOV EAX,ESI
004403f6  b9 4a 00 00 00           MOV ECX,0x4a
004403fb  e8 50 4a fd ff           CALL 0x00414e50
00440400  8b 55 10                 MOV EDX,dword ptr [EBP + 0x10]
00440403  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
00440407  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0044040b  8b 44 10 04              MOV EAX,dword ptr [EAX + EDX*0x1 + 0x4]
0044040f  e8 ac 59 fd ff           CALL 0x00415dc0
00440414  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
00440418  51                       PUSH ECX
00440419  8b cb                    MOV ECX,EBX
0044041b  e8 60 d2 fc ff           CALL 0x0040d680
00440420  83 c4 08                 ADD ESP,0x8
00440423  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00440427  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0044042b  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0044042f  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00440433  42                       INC EDX
00440434  46                       INC ESI
00440435  83 c1 18                 ADD ECX,0x18
00440438  3b d0                    CMP EDX,EAX
0044043a  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
0044043e  89 74 24 14              MOV dword ptr [ESP + 0x14],ESI
00440442  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00440446  0f 8c f4 fe ff ff        JL 0x00440340
0044044c  8b 45 2c                 MOV EAX,dword ptr [EBP + 0x2c]
0044044f  85 c0                    TEST EAX,EAX
00440451  0f 84 7d 00 00 00        JZ 0x004404d4
00440457  8b 17                    MOV EDX,dword ptr [EDI]
00440459  f7 42 0c 00 00 04 00     TEST dword ptr [EDX + 0xc],0x40000
00440460  75 72                    JNZ 0x004404d4
00440462  8b c3                    MOV EAX,EBX
00440464  e8 27 4a fd ff           CALL 0x00414e90
00440469  8b f0                    MOV ESI,EAX
0044046b  8b 44 24 60              MOV EAX,dword ptr [ESP + 0x60]
0044046f  40                       INC EAX
00440470  6a 08                    PUSH 0x8
00440472  89 47 50                 MOV dword ptr [EDI + 0x50],EAX
00440475  8b 45 2c                 MOV EAX,dword ptr [EBP + 0x2c]
00440478  56                       PUSH ESI
00440479  50                       PUSH EAX
0044047a  57                       PUSH EDI
0044047b  89 74 24 40              MOV dword ptr [ESP + 0x40],ESI
0044047f  e8 6c 4a ff ff           CALL 0x00434ef0
00440484  8b 84 24 80 00 00 00     MOV EAX,dword ptr [ESP + 0x80]
0044048b  83 c4 10                 ADD ESP,0x10
0044048e  83 f8 63                 CMP EAX,0x63
00440491  74 1b                    JZ 0x004404ae
00440493  83 f8 04                 CMP EAX,0x4
00440496  75 1b                    JNZ 0x004404b3
00440498  8b 44 24 74              MOV EAX,dword ptr [ESP + 0x74]
0044049c  53                       PUSH EBX
0044049d  33 c9                    XOR ECX,ECX
0044049f  ba 01 00 00 00           MOV EDX,0x1
004404a4  e8 c7 49 fd ff           CALL 0x00414e70
004404a9  83 c4 04                 ADD ESP,0x4
004404ac  eb 1d                    JMP 0x004404cb
004404ae  b8 02 00 00 00           MOV EAX,0x2
004404b3  6a 00                    PUSH 0x0
004404b5  6a 00                    PUSH 0x0
004404b7  8b f0                    MOV ESI,EAX
004404b9  8b df                    MOV EBX,EDI
004404bb  e8 20 0a fe ff           CALL 0x00420ee0
004404c0  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
004404c4  8b 74 24 38              MOV ESI,dword ptr [ESP + 0x38]
004404c8  83 c4 08                 ADD ESP,0x8
004404cb  8b d6                    MOV EDX,ESI
004404cd  8b cb                    MOV ECX,EBX
004404cf  e8 0c d0 fc ff           CALL 0x0040d4e0
004404d4  8b 44 24 68              MOV EAX,dword ptr [ESP + 0x68]
004404d8  85 c0                    TEST EAX,EAX
004404da  0f 84 53 01 00 00        JZ 0x00440633
004404e0  8b 44 24 70              MOV EAX,dword ptr [ESP + 0x70]
004404e4  83 f8 63                 CMP EAX,0x63
004404e7  0f b6 75 23              MOVZX ESI,byte ptr [EBP + 0x23]
004404eb  74 04                    JZ 0x004404f1
004404ed  8b f0                    MOV ESI,EAX
004404ef  eb 0a                    JMP 0x004404fb
004404f1  83 fe 63                 CMP ESI,0x63
004404f4  75 05                    JNZ 0x004404fb
004404f6  be 02 00 00 00           MOV ESI,0x2
004404fb  8b 44 24 6c              MOV EAX,dword ptr [ESP + 0x6c]
004404ff  85 c0                    TEST EAX,EAX
00440501  74 1c                    JZ 0x0044051f
00440503  8b 4c 24 68              MOV ECX,dword ptr [ESP + 0x68]
00440507  8b 54 24 60              MOV EDX,dword ptr [ESP + 0x60]
0044050b  51                       PUSH ECX
0044050c  6a 00                    PUSH 0x0
0044050e  52                       PUSH EDX
0044050f  6a 4c                    PUSH 0x4c
00440511  8b c3                    MOV EAX,EBX
00440513  e8 b8 48 fd ff           CALL 0x00414dd0
00440518  83 c4 10                 ADD ESP,0x10
0044051b  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044051f  8b 44 24 60              MOV EAX,dword ptr [ESP + 0x60]
00440523  8b 4c 24 5c              MOV ECX,dword ptr [ESP + 0x5c]
00440527  50                       PUSH EAX
00440528  6a 00                    PUSH 0x0
0044052a  51                       PUSH ECX
0044052b  6a 34                    PUSH 0x34
0044052d  8b c3                    MOV EAX,EBX
0044052f  e8 9c 48 fd ff           CALL 0x00414dd0
00440534  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
00440538  8d 46 ff                 LEA EAX,[ESI + -0x1]
0044053b  83 c4 10                 ADD ESP,0x10
0044053e  83 f8 04                 CMP EAX,0x4
00440541  0f 87 ac 00 00 00        JA 0x004405f3
00440547  ff 24 85 54 09 44 00     JMP dword ptr [EAX*0x4 + 0x440954]
0044054e  8b 17                    MOV EDX,dword ptr [EDI]
00440550  8b 42 0c                 MOV EAX,dword ptr [EDX + 0xc]
00440553  33 f6                    XOR ESI,ESI
00440555  a9 00 00 00 02           TEST EAX,0x2000000
0044055a  74 15                    JZ 0x00440571
0044055c  56                       PUSH ESI
0044055d  56                       PUSH ESI
0044055e  6a 6a                    PUSH 0x6a
00440560  57                       PUSH EDI
00440561  8b c5                    MOV EAX,EBP
00440563  e8 28 fd fc ff           CALL 0x00410290
00440568  8b f0                    MOV ESI,EAX
0044056a  83 c4 10                 ADD ESP,0x10
0044056d  85 f6                    TEST ESI,ESI
0044056f  75 42                    JNZ 0x004405b3
00440571  6a 00                    PUSH 0x0
00440573  6a 00                    PUSH 0x0
00440575  55                       PUSH EBP
00440576  8b c7                    MOV EAX,EDI
00440578  e8 e3 f2 fc ff           CALL 0x0040f860
0044057d  83 c4 0c                 ADD ESP,0xc
00440580  85 c0                    TEST EAX,EAX
00440582  75 2f                    JNZ 0x004405b3
00440584  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
00440587  85 c0                    TEST EAX,EAX
00440589  74 48                    JZ 0x004405d3
0044058b  8b cf                    MOV ECX,EDI
0044058d  e8 7e ed fc ff           CALL 0x0040f310
00440592  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
00440596  6a 00                    PUSH 0x0
00440598  50                       PUSH EAX
00440599  8b c5                    MOV EAX,EBP
0044059b  8b df                    MOV EBX,EDI
0044059d  e8 de fc ff ff           CALL 0x00440280
004405a2  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
004405a6  83 c4 08                 ADD ESP,0x8
004405a9  c7 44 24 1c 01 00 00 00  MOV dword ptr [ESP + 0x1c],0x1
004405b1  eb 5a                    JMP 0x0044060d
004405b3  8b cf                    MOV ECX,EDI
004405b5  e8 56 ed fc ff           CALL 0x0040f310
004405ba  8b 4c 24 60              MOV ECX,dword ptr [ESP + 0x60]
004405be  8b 54 24 5c              MOV EDX,dword ptr [ESP + 0x5c]
004405c2  6a 05                    PUSH 0x5
004405c4  56                       PUSH ESI
004405c5  6a 00                    PUSH 0x0
004405c7  51                       PUSH ECX
004405c8  52                       PUSH EDX
004405c9  55                       PUSH EBP
004405ca  57                       PUSH EDI
004405cb  e8 a0 a5 00 00           CALL 0x0044ab70
004405d0  83 c4 1c                 ADD ESP,0x1c
004405d3  c7 44 24 1c 01 00 00 00  MOV dword ptr [ESP + 0x1c],0x1
004405db  eb 30                    JMP 0x0044060d
004405dd  8b 44 24 74              MOV EAX,dword ptr [ESP + 0x74]
004405e1  53                       PUSH EBX
004405e2  33 c9                    XOR ECX,ECX
004405e4  ba 01 00 00 00           MOV EDX,0x1
004405e9  e8 82 48 fd ff           CALL 0x00414e70
004405ee  83 c4 04                 ADD ESP,0x4
004405f1  eb 1a                    JMP 0x0044060d
004405f3  be 02 00 00 00           MOV ESI,0x2
004405f8  6a fe                    PUSH -0x2
004405fa  68 08 8d 4b 00           PUSH 0x4b8d08
004405ff  8b df                    MOV EBX,EDI
00440601  e8 da 08 fe ff           CALL 0x00420ee0
00440606  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0044060a  83 c4 08                 ADD ESP,0x8
0044060d  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00440611  50                       PUSH EAX
00440612  8b cb                    MOV ECX,EBX
00440614  e8 67 d0 fc ff           CALL 0x0040d680
00440619  8b 44 24 70              MOV EAX,dword ptr [ESP + 0x70]
0044061d  83 c4 04                 ADD ESP,0x4
00440620  85 c0                    TEST EAX,EAX
00440622  74 0f                    JZ 0x00440633
00440624  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00440628  51                       PUSH ECX
00440629  8b cb                    MOV ECX,EBX
0044062b  e8 50 d0 fc ff           CALL 0x0040d680
00440630  83 c4 04                 ADD ESP,0x4
00440633  8b 54 24 58              MOV EDX,dword ptr [ESP + 0x58]
00440637  8b 6a 14                 MOV EBP,dword ptr [EDX + 0x14]
0044063a  85 ed                    TEST EBP,EBP
0044063c  c7 44 24 18 00 00 00 00  MOV dword ptr [ESP + 0x18],0x0
00440644  0f 84 e4 02 00 00        JZ 0x0044092e
0044064a  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0044064e  8b ff                    MOV EDI,EDI
00440650  8b 44 24 64              MOV EAX,dword ptr [ESP + 0x64]
00440654  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00440658  83 3c 88 00              CMP dword ptr [EAX + ECX*0x4],0x0
0044065c  0f 84 b8 02 00 00        JZ 0x0044091a
00440662  8b 75 04                 MOV ESI,dword ptr [EBP + 0x4]
00440665  8b 4c 24 54              MOV ECX,dword ptr [ESP + 0x54]
00440669  46                       INC ESI
0044066a  e8 f1 e5 fc ff           CALL 0x0040ec60
0044066f  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
00440672  33 f6                    XOR ESI,ESI
00440674  85 c9                    TEST ECX,ECX
00440676  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0044067a  7e 35                    JLE 0x004406b1
0044067c  8b f8                    MOV EDI,EAX
0044067e  8b ff                    MOV EDI,EDI
00440680  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00440683  8b 04 b2                 MOV EAX,dword ptr [EDX + ESI*0x4]
00440686  8b 4c 24 58              MOV ECX,dword ptr [ESP + 0x58]
0044068a  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
0044068d  8b 4c 24 60              MOV ECX,dword ptr [ESP + 0x60]
00440691  3b c2                    CMP EAX,EDX
00440693  53                       PUSH EBX
00440694  ba 0f 00 00 00           MOV EDX,0xf
00440699  74 03                    JZ 0x0044069e
0044069b  41                       INC ECX
0044069c  03 c8                    ADD ECX,EAX
0044069e  8b c7                    MOV EAX,EDI
004406a0  e8 cb 47 fd ff           CALL 0x00414e70
004406a5  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
004406a8  83 c4 04                 ADD ESP,0x4
004406ab  46                       INC ESI
004406ac  47                       INC EDI
004406ad  3b f0                    CMP ESI,EAX
004406af  7c cf                    JL 0x00440680
004406b1  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
004406b5  8b 4c 24 60              MOV ECX,dword ptr [ESP + 0x60]
004406b9  8d 04 37                 LEA EAX,[EDI + ESI*0x1]
004406bc  53                       PUSH EBX
004406bd  ba 0f 00 00 00           MOV EDX,0xf
004406c2  e8 a9 47 fd ff           CALL 0x00414e70
004406c7  8b 54 24 68              MOV EDX,dword ptr [ESP + 0x68]
004406cb  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
004406cf  8b 0c 82                 MOV ECX,dword ptr [EDX + EAX*0x4]
004406d2  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
004406d5  51                       PUSH ECX
004406d6  42                       INC EDX
004406d7  52                       PUSH EDX
004406d8  57                       PUSH EDI
004406d9  6a 1e                    PUSH 0x1e
004406db  8b c3                    MOV EAX,EBX
004406dd  e8 ee 46 fd ff           CALL 0x00414dd0
004406e2  53                       PUSH EBX
004406e3  8b f5                    MOV ESI,EBP
004406e5  e8 06 63 fd ff           CALL 0x004169f0
004406ea  8b d0                    MOV EDX,EAX
004406ec  53                       PUSH EBX
004406ed  33 c9                    XOR ECX,ECX
004406ef  83 c8 ff                 OR EAX,0xffffffff
004406f2  e8 19 4a fd ff           CALL 0x00415110
004406f7  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
004406fa  8b 44 24 70              MOV EAX,dword ptr [ESP + 0x70]
004406fe  83 c4 1c                 ADD ESP,0x1c
00440701  41                       INC ECX
00440702  e8 29 e4 fc ff           CALL 0x0040eb30
00440707  0f b6 45 18              MOVZX EAX,byte ptr [EBP + 0x18]
0044070b  85 c0                    TEST EAX,EAX
0044070d  89 44 24 68              MOV dword ptr [ESP + 0x68],EAX
00440711  75 14                    JNZ 0x00440727
00440713  8b 75 04                 MOV ESI,dword ptr [EBP + 0x4]
00440716  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
0044071a  46                       INC ESI
0044071b  8b cf                    MOV ECX,EDI
0044071d  e8 6e e5 fc ff           CALL 0x0040ec90
00440722  e9 f3 01 00 00           JMP 0x0044091a
00440727  8b 44 24 70              MOV EAX,dword ptr [ESP + 0x70]
0044072b  83 f8 63                 CMP EAX,0x63
0044072e  75 0e                    JNZ 0x0044073e
00440730  8b 44 24 68              MOV EAX,dword ptr [ESP + 0x68]
00440734  83 f8 63                 CMP EAX,0x63
00440737  75 09                    JNZ 0x00440742
00440739  b8 02 00 00 00           MOV EAX,0x2
0044073e  89 44 24 68              MOV dword ptr [ESP + 0x68],EAX
00440742  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00440746  85 c9                    TEST ECX,ECX
00440748  74 1c                    JZ 0x00440766
0044074a  83 f8 04                 CMP EAX,0x4
0044074d  75 0a                    JNZ 0x00440759
0044074f  c7 44 24 68 05 00 00 00  MOV dword ptr [ESP + 0x68],0x5
00440757  eb 0d                    JMP 0x00440766
00440759  83 f8 03                 CMP EAX,0x3
0044075c  75 08                    JNZ 0x00440766
0044075e  c7 44 24 68 02 00 00 00  MOV dword ptr [ESP + 0x68],0x2
00440766  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
0044076a  e8 91 e4 fc ff           CALL 0x0040ec00
0044076f  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
00440773  8b f0                    MOV ESI,EAX
00440775  53                       PUSH EBX
00440776  ba 0f 00 00 00           MOV EDX,0xf
0044077b  89 74 24 28              MOV dword ptr [ESP + 0x28],ESI
0044077f  e8 ec 46 fd ff           CALL 0x00414e70
00440784  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00440788  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0044078c  8b 54 24 60              MOV EDX,dword ptr [ESP + 0x60]
00440790  6a f2                    PUSH -0xe
00440792  50                       PUSH EAX
00440793  8d 54 11 01              LEA EDX,[ECX + EDX*0x1 + 0x1]
00440797  6a 33                    PUSH 0x33
00440799  8b c6                    MOV EAX,ESI
0044079b  33 c9                    XOR ECX,ECX
0044079d  8b fb                    MOV EDI,EBX
0044079f  e8 1c 90 fd ff           CALL 0x004197c0
004407a4  8b 75 04                 MOV ESI,dword ptr [EBP + 0x4]
004407a7  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
004407ab  83 c4 10                 ADD ESP,0x10
004407ae  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
004407b2  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
004407b6  46                       INC ESI
004407b7  e8 d4 e4 fc ff           CALL 0x0040ec90
004407bc  8b 44 24 68              MOV EAX,dword ptr [ESP + 0x68]
004407c0  85 c0                    TEST EAX,EAX
004407c2  0f 8e e0 00 00 00        JLE 0x004408a8
004407c8  83 f8 03                 CMP EAX,0x3
004407cb  7e 22                    JLE 0x004407ef
004407cd  83 f8 04                 CMP EAX,0x4
004407d0  0f 85 d2 00 00 00        JNZ 0x004408a8
004407d6  8b 44 24 74              MOV EAX,dword ptr [ESP + 0x74]
004407da  53                       PUSH EBX
004407db  33 c9                    XOR ECX,ECX
004407dd  ba 01 00 00 00           MOV EDX,0x1
004407e2  e8 89 46 fd ff           CALL 0x00414e70
004407e7  83 c4 04                 ADD ESP,0x4
004407ea  e9 09 01 00 00           JMP 0x004408f8
004407ef  68 c8 00 00 00           PUSH 0xc8
004407f4  33 d2                    XOR EDX,EDX
004407f6  33 c9                    XOR ECX,ECX
004407f8  8d 44 24 38              LEA EAX,[ESP + 0x38]
004407fc  e8 bf 79 fc ff           CALL 0x004081c0
00440801  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
00440805  8b 08                    MOV ECX,dword ptr [EAX]
00440807  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0044080a  83 c4 04                 ADD ESP,0x4
0044080d  83 f8 01                 CMP EAX,0x1
00440810  89 4c 24 34              MOV dword ptr [ESP + 0x34],ECX
00440814  bf fc 8c 4b 00           MOV EDI,0x4b8cfc
00440819  7f 05                    JG 0x00440820
0044081b  bf f4 8c 4b 00           MOV EDI,0x4b8cf4
00440820  33 f6                    XOR ESI,ESI
00440822  85 c0                    TEST EAX,EAX
00440824  7e 3f                    JLE 0x00440865
00440826  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00440829  8b 04 b2                 MOV EAX,dword ptr [EDX + ESI*0x4]
0044082c  8b 4c 24 58              MOV ECX,dword ptr [ESP + 0x58]
00440830  8b 51 10                 MOV EDX,dword ptr [ECX + 0x10]
00440833  8d 04 40                 LEA EAX,[EAX + EAX*0x2]
00440836  8b 04 c2                 MOV EAX,dword ptr [EDX + EAX*0x8]
00440839  6a ff                    PUSH -0x1
0044083b  57                       PUSH EDI
0044083c  8d 5c 24 3c              LEA EBX,[ESP + 0x3c]
00440840  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
00440844  e8 a7 22 fd ff           CALL 0x00412af0
00440849  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
0044084d  6a ff                    PUSH -0x1
0044084f  51                       PUSH ECX
00440850  bf f0 8c 4b 00           MOV EDI,0x4b8cf0
00440855  e8 96 22 fd ff           CALL 0x00412af0
0044085a  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0044085d  83 c4 10                 ADD ESP,0x10
00440860  46                       INC ESI
00440861  3b f0                    CMP ESI,EAX
00440863  7c c1                    JL 0x00440826
00440865  83 7d 04 01              CMP dword ptr [EBP + 0x4],0x1
00440869  b8 e0 8c 4b 00           MOV EAX,0x4b8ce0
0044086e  7f 05                    JG 0x00440875
00440870  b8 d0 8c 4b 00           MOV EAX,0x4b8cd0
00440875  6a ff                    PUSH -0x1
00440877  50                       PUSH EAX
00440878  8d 5c 24 3c              LEA EBX,[ESP + 0x3c]
0044087c  e8 6f 22 fd ff           CALL 0x00412af0
00440881  e8 5a 23 fd ff           CALL 0x00412be0
00440886  8b 74 24 70              MOV ESI,dword ptr [ESP + 0x70]
0044088a  8b 5c 24 5c              MOV EBX,dword ptr [ESP + 0x5c]
0044088e  8b f8                    MOV EDI,EAX
00440890  6a 00                    PUSH 0x0
00440892  57                       PUSH EDI
00440893  e8 48 06 fe ff           CALL 0x00420ee0
00440898  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
0044089c  57                       PUSH EDI
0044089d  52                       PUSH EDX
0044089e  e8 8d 78 fc ff           CALL 0x00408130
004408a3  83 c4 18                 ADD ESP,0x18
004408a6  eb 50                    JMP 0x004408f8
004408a8  8b 74 24 54              MOV ESI,dword ptr [ESP + 0x54]
004408ac  8b ce                    MOV ECX,ESI
004408ae  33 d2                    XOR EDX,EDX
004408b0  e8 5b ea fc ff           CALL 0x0040f310
004408b5  8b 06                    MOV EAX,dword ptr [ESI]
004408b7  f7 40 0c 00 00 00 02     TEST dword ptr [EAX + 0xc],0x2000000
004408be  74 13                    JZ 0x004408d3
004408c0  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
004408c4  52                       PUSH EDX
004408c5  52                       PUSH EDX
004408c6  6a 6a                    PUSH 0x6a
004408c8  56                       PUSH ESI
004408c9  e8 c2 f9 fc ff           CALL 0x00410290
004408ce  83 c4 10                 ADD ESP,0x10
004408d1  8b d0                    MOV EDX,EAX
004408d3  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
004408d7  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
004408db  6a 05                    PUSH 0x5
004408dd  52                       PUSH EDX
004408de  8b 54 24 64              MOV EDX,dword ptr [ESP + 0x64]
004408e2  6a 00                    PUSH 0x0
004408e4  51                       PUSH ECX
004408e5  52                       PUSH EDX
004408e6  50                       PUSH EAX
004408e7  56                       PUSH ESI
004408e8  e8 83 a2 00 00           CALL 0x0044ab70
004408ed  83 c4 1c                 ADD ESP,0x1c
004408f0  c7 44 24 1c 01 00 00 00  MOV dword ptr [ESP + 0x1c],0x1
004408f8  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
004408fc  51                       PUSH ECX
004408fd  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00440901  e8 7a cd fc ff           CALL 0x0040d680
00440906  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
0044090a  8b 54 24 58              MOV EDX,dword ptr [ESP + 0x58]
0044090e  83 c4 04                 ADD ESP,0x4
00440911  e8 0a e3 fc ff           CALL 0x0040ec20
00440916  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0044091a  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0044091e  8b 6d 20                 MOV EBP,dword ptr [EBP + 0x20]
00440921  41                       INC ECX
00440922  85 ed                    TEST EBP,EBP
00440924  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00440928  0f 85 22 fd ff ff        JNZ 0x00440650
0044092e  8b 44 24 78              MOV EAX,dword ptr [ESP + 0x78]
00440932  85 c0                    TEST EAX,EAX
00440934  5f                       POP EDI
00440935  5e                       POP ESI
00440936  5d                       POP EBP
00440937  5b                       POP EBX
00440938  74 06                    JZ 0x00440940
0044093a  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
0044093e  89 10                    MOV dword ptr [EAX],EDX
00440940  83 c4 40                 ADD ESP,0x40
00440943  c3                       RET
00440944  98 03 44 00 91 03 44 00 98 03 44 00 d7 03 44 00 
00440954  f8 05 44 00 f8 05 44 00 f8 05 44 00 dd 05 44 00 
00440964  4e 05 44 00 
