; FUN_004327a0 @ 0x004327a0, 443 bytes
004327a0  83 ec 18                 SUB ESP,0x18
004327a3  53                       PUSH EBX
004327a4  8b d8                    MOV EBX,EAX
004327a6  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
004327a9  55                       PUSH EBP
004327aa  56                       PUSH ESI
004327ab  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
004327af  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
004327b3  57                       PUSH EDI
004327b4  8b c3                    MOV EAX,EBX
004327b6  c6 06 01                 MOV byte ptr [ESI],0x1
004327b9  e8 42 c3 fd ff           CALL 0x0040eb00
004327be  8b 46 24                 MOV EAX,dword ptr [ESI + 0x24]
004327c1  8b 7e 20                 MOV EDI,dword ptr [ESI + 0x20]
004327c4  33 ed                    XOR EBP,EBP
004327c6  3b c5                    CMP EAX,EBP
004327c8  89 6c 24 18              MOV dword ptr [ESP + 0x18],EBP
004327cc  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
004327d0  0f 8e 38 01 00 00        JLE 0x0043290e
004327d6  eb 08                    JMP 0x004327e0
004327d8  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
004327dc  8d 64 24 00              LEA ESP,[ESP]
004327e0  8b 0f                    MOV ECX,dword ptr [EDI]
004327e2  8b 71 10                 MOV ESI,dword ptr [ECX + 0x10]
004327e5  3b f5                    CMP ESI,EBP
004327e7  89 6c 24 24              MOV dword ptr [ESP + 0x24],EBP
004327eb  89 74 24 20              MOV dword ptr [ESP + 0x20],ESI
004327ef  74 24                    JZ 0x00432815
004327f1  8b 36                    MOV ESI,dword ptr [ESI]
004327f3  8b cb                    MOV ECX,EBX
004327f5  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
004327f9  e8 62 c4 fd ff           CALL 0x0040ec60
004327fe  8b e8                    MOV EBP,EAX
00432800  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00432804  6a 00                    PUSH 0x0
00432806  55                       PUSH EBP
00432807  e8 24 db fe ff           CALL 0x00420330
0043280c  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
00432810  83 c4 08                 ADD ESP,0x8
00432813  eb 04                    JMP 0x00432819
00432815  89 6c 24 10              MOV dword ptr [ESP + 0x10],EBP
00432819  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
0043281c  85 c0                    TEST EAX,EAX
0043281e  7c 1d                    JL 0x0043283d
00432820  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00432824  e8 67 26 fe ff           CALL 0x00414e90
00432829  8b 57 0c                 MOV EDX,dword ptr [EDI + 0xc]
0043282c  55                       PUSH EBP
0043282d  6a 01                    PUSH 0x1
0043282f  50                       PUSH EAX
00432830  52                       PUSH EDX
00432831  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
00432835  e8 c6 99 fe ff           CALL 0x0041c200
0043283a  83 c4 10                 ADD ESP,0x10
0043283d  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00432840  f6 40 03 08              TEST byte ptr [EAX + 0x3],0x8
00432844  74 4b                    JZ 0x00432891
00432846  8b 76 0c                 MOV ESI,dword ptr [ESI + 0xc]
00432849  33 c0                    XOR EAX,EAX
0043284b  33 ff                    XOR EDI,EDI
0043284d  8d 49 00                 LEA ECX,[ECX]
00432850  3b 7c 24 10              CMP EDI,dword ptr [ESP + 0x10]
00432854  7d 17                    JGE 0x0043286d
00432856  8b 0e                    MOV ECX,dword ptr [ESI]
00432858  51                       PUSH ECX
00432859  8b c3                    MOV EAX,EBX
0043285b  e8 90 d8 ff ff           CALL 0x004300f0
00432860  83 c4 04                 ADD ESP,0x4
00432863  47                       INC EDI
00432864  83 c6 14                 ADD ESI,0x14
00432867  85 c0                    TEST EAX,EAX
00432869  74 e5                    JZ 0x00432850
0043286b  eb 09                    JMP 0x00432876
0043286d  85 c0                    TEST EAX,EAX
0043286f  75 05                    JNZ 0x00432876
00432871  8b 13                    MOV EDX,dword ptr [EBX]
00432873  8b 42 2c                 MOV EAX,dword ptr [EDX + 0x2c]
00432876  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0043287a  6a fc                    PUSH -0x4
0043287c  50                       PUSH EAX
0043287d  6a 11                    PUSH 0x11
0043287f  33 c0                    XOR EAX,EAX
00432881  33 c9                    XOR ECX,ECX
00432883  33 d2                    XOR EDX,EDX
00432885  e8 36 6f fe ff           CALL 0x004197c0
0043288a  8b 7c 24 28              MOV EDI,dword ptr [ESP + 0x28]
0043288e  83 c4 0c                 ADD ESP,0xc
00432891  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00432894  6a fb                    PUSH -0x5
00432896  50                       PUSH EAX
00432897  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
0043289a  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0043289e  6a 74                    PUSH 0x74
004328a0  8b cd                    MOV ECX,EBP
004328a2  33 d2                    XOR EDX,EDX
004328a4  e8 17 6f fe ff           CALL 0x004197c0
004328a9  8a 54 24 1c              MOV DL,byte ptr [ESP + 0x1c]
004328ad  83 c4 0c                 ADD ESP,0xc
004328b0  8b c7                    MOV EAX,EDI
004328b2  e8 a9 ad fd ff           CALL 0x0040d660
004328b7  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
004328bb  8b fd                    MOV EDI,EBP
004328bd  8b c3                    MOV EAX,EBX
004328bf  e8 6c c2 fd ff           CALL 0x0040eb30
004328c4  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
004328c8  8b cd                    MOV ECX,EBP
004328ca  e8 c1 c3 fd ff           CALL 0x0040ec90
004328cf  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
004328d3  85 d2                    TEST EDX,EDX
004328d5  74 10                    JZ 0x004328e7
004328d7  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004328db  e8 00 ac fd ff           CALL 0x0040d4e0
004328e0  8b c3                    MOV EAX,EBX
004328e2  e8 19 c2 fd ff           CALL 0x0040eb00
004328e7  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004328eb  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
004328ef  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
004328f3  8b 51 24                 MOV EDX,dword ptr [ECX + 0x24]
004328f6  40                       INC EAX
004328f7  83 c6 10                 ADD ESI,0x10
004328fa  33 ed                    XOR EBP,EBP
004328fc  3b c2                    CMP EAX,EDX
004328fe  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00432902  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
00432906  0f 8c cc fe ff ff        JL 0x004327d8
0043290c  8b f1                    MOV ESI,ECX
0043290e  8b c3                    MOV EAX,EBX
00432910  e8 eb c1 fd ff           CALL 0x0040eb00
00432915  39 6e 1c                 CMP dword ptr [ESI + 0x1c],EBP
00432918  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0043291b  89 6c 24 18              MOV dword ptr [ESP + 0x18],EBP
0043291f  7e 29                    JLE 0x0043294a
00432921  8d 68 14                 LEA EBP,[EAX + 0x14]
00432924  8b 75 fc                 MOV ESI,dword ptr [EBP + -0x4]
00432927  8b 45 00                 MOV EAX,dword ptr [EBP]
0043292a  8b fb                    MOV EDI,EBX
0043292c  e8 8f 34 fe ff           CALL 0x00415dc0
00432931  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00432935  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
00432939  8b 4a 1c                 MOV ECX,dword ptr [EDX + 0x1c]
0043293c  40                       INC EAX
0043293d  83 c5 18                 ADD EBP,0x18
00432940  3b c1                    CMP EAX,ECX
00432942  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00432946  7c dc                    JL 0x00432924
00432948  8b f2                    MOV ESI,EDX
0043294a  5f                       POP EDI
0043294b  c6 06 00                 MOV byte ptr [ESI],0x0
0043294e  5e                       POP ESI
0043294f  5d                       POP EBP
00432950  8b c3                    MOV EAX,EBX
00432952  5b                       POP EBX
00432953  83 c4 18                 ADD ESP,0x18
00432956  e9 a5 c1 fd ff           JMP 0x0040eb00
