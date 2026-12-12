; FUN_00438f40 @ 0x00438f40, 952 bytes
00438f40  83 ec 34                 SUB ESP,0x34
00438f43  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00438f47  8b 48 48                 MOV ECX,dword ptr [EAX + 0x48]
00438f4a  53                       PUSH EBX
00438f4b  55                       PUSH EBP
00438f4c  56                       PUSH ESI
00438f4d  41                       INC ECX
00438f4e  57                       PUSH EDI
00438f4f  8b 78 0c                 MOV EDI,dword ptr [EAX + 0xc]
00438f52  8b f1                    MOV ESI,ECX
00438f54  89 48 48                 MOV dword ptr [EAX + 0x48],ECX
00438f57  57                       PUSH EDI
00438f58  8b c6                    MOV EAX,ESI
00438f5a  b9 1a 00 00 00           MOV ECX,0x1a
00438f5f  89 7c 24 24              MOV dword ptr [ESP + 0x24],EDI
00438f63  e8 e8 be fd ff           CALL 0x00414e50
00438f68  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
00438f6c  57                       PUSH EDI
00438f6d  8b c6                    MOV EAX,ESI
00438f6f  b9 01 00 00 00           MOV ECX,0x1
00438f74  ba 07 00 00 00           MOV EDX,0x7
00438f79  e8 f2 be fd ff           CALL 0x00414e70
00438f7e  8b 54 24 58              MOV EDX,dword ptr [ESP + 0x58]
00438f82  8b 42 0c                 MOV EAX,dword ptr [EDX + 0xc]
00438f85  8b 4c 24 54              MOV ECX,dword ptr [ESP + 0x54]
00438f89  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00438f8d  8b 41 1c                 MOV EAX,dword ptr [ECX + 0x1c]
00438f90  8b 49 14                 MOV ECX,dword ptr [ECX + 0x14]
00438f93  8d 0c 89                 LEA ECX,[ECX + ECX*0x4]
00438f96  8d 0c c8                 LEA ECX,[EAX + ECX*0x8]
00438f99  33 ff                    XOR EDI,EDI
00438f9b  8b e8                    MOV EBP,EAX
00438f9d  83 c4 08                 ADD ESP,0x8
00438fa0  33 db                    XOR EBX,EBX
00438fa2  33 f6                    XOR ESI,ESI
00438fa4  3b e9                    CMP EBP,ECX
00438fa6  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
00438faa  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00438fae  73 68                    JNC 0x00439018
00438fb0  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
00438fb4  8b 4c 24 54              MOV ECX,dword ptr [ESP + 0x54]
00438fb8  50                       PUSH EAX
00438fb9  51                       PUSH ECX
00438fba  8b c2                    MOV EAX,EDX
00438fbc  8b cd                    MOV ECX,EBP
00438fbe  e8 8d e2 fd ff           CALL 0x00417250
00438fc3  83 c4 08                 ADD ESP,0x8
00438fc6  85 c0                    TEST EAX,EAX
00438fc8  74 3b                    JZ 0x00439005
00438fca  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00438fcd  83 f9 40                 CMP ECX,0x40
00438fd0  7c 0c                    JL 0x00438fde
00438fd2  33 c0                    XOR EAX,EAX
00438fd4  c7 44 24 40 00 00 00 80  MOV dword ptr [ESP + 0x40],0x80000000
00438fdc  eb 10                    JMP 0x00438fee
00438fde  b8 01 00 00 00           MOV EAX,0x1
00438fe3  33 d2                    XOR EDX,EDX
00438fe5  e8 d6 7e 06 00           CALL 0x004a0ec0
00438fea  89 54 24 40              MOV dword ptr [ESP + 0x40],EDX
00438fee  8b 54 24 40              MOV EDX,dword ptr [ESP + 0x40]
00438ff2  8b c8                    MOV ECX,EAX
00438ff4  23 cb                    AND ECX,EBX
00438ff6  23 d6                    AND EDX,ESI
00438ff8  0b ca                    OR ECX,EDX
00438ffa  75 09                    JNZ 0x00439005
00438ffc  0b d8                    OR EBX,EAX
00438ffe  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
00439002  47                       INC EDI
00439003  0b f0                    OR ESI,EAX
00439005  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00439009  8b 54 24 50              MOV EDX,dword ptr [ESP + 0x50]
0043900d  83 c5 28                 ADD EBP,0x28
00439010  3b e8                    CMP EBP,EAX
00439012  72 9c                    JC 0x00438fb0
00439014  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
00439018  8b 4c 24 5c              MOV ECX,dword ptr [ESP + 0x5c]
0043901c  89 79 04                 MOV dword ptr [ECX + 0x4],EDI
0043901f  8b 42 28                 MOV EAX,dword ptr [EDX + 0x28]
00439022  8b 6a 2c                 MOV EBP,dword ptr [EDX + 0x2c]
00439025  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00439029  f7 d6                    NOT ESI
0043902b  f7 d3                    NOT EBX
0043902d  23 d8                    AND EBX,EAX
0043902f  8b 42 0c                 MOV EAX,dword ptr [EDX + 0xc]
00439032  81 ce 00 00 00 80        OR ESI,0x80000000
00439038  23 f5                    AND ESI,EBP
0043903a  83 f8 3f                 CMP EAX,0x3f
0043903d  89 5c 24 3c              MOV dword ptr [ESP + 0x3c],EBX
00439041  89 74 24 40              MOV dword ptr [ESP + 0x40],ESI
00439045  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00439049  c7 44 24 14 3f 00 00 00  MOV dword ptr [ESP + 0x14],0x3f
00439051  7d 04                    JGE 0x00439057
00439053  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00439057  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0043905b  33 f6                    XOR ESI,ESI
0043905d  85 d2                    TEST EDX,EDX
0043905f  7e 30                    JLE 0x00439091
00439061  b8 01 00 00 00           MOV EAX,0x1
00439066  33 d2                    XOR EDX,EDX
00439068  8b ce                    MOV ECX,ESI
0043906a  e8 51 7e 06 00           CALL 0x004a0ec0
0043906f  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
00439073  23 c3                    AND EAX,EBX
00439075  23 d1                    AND EDX,ECX
00439077  0b c2                    OR EAX,EDX
00439079  74 01                    JZ 0x0043907c
0043907b  47                       INC EDI
0043907c  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00439080  46                       INC ESI
00439081  3b f0                    CMP ESI,EAX
00439083  7c dc                    JL 0x00439061
00439085  8b 4c 24 5c              MOV ECX,dword ptr [ESP + 0x5c]
00439089  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0043908d  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
00439091  81 e5 00 00 00 80        AND EBP,0x80000000
00439097  33 d2                    XOR EDX,EDX
00439099  0b d5                    OR EDX,EBP
0043909b  74 0a                    JZ 0x004390a7
0043909d  8d 44 07 c1              LEA EAX,[EDI + EAX*0x1 + -0x3f]
004390a1  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
004390a5  8b f8                    MOV EDI,EAX
004390a7  81 09 02 00 81 00        OR dword ptr [ECX],0x810002
004390ad  8b 4c 24 48              MOV ECX,dword ptr [ESP + 0x48]
004390b1  8b 11                    MOV EDX,dword ptr [ECX]
004390b3  8d 44 ff 34              LEA EAX,[EDI + EDI*0x8 + 0x34]
004390b7  e8 b4 ea fd ff           CALL 0x00417b70
004390bc  8b d8                    MOV EBX,EAX
004390be  85 db                    TEST EBX,EBX
004390c0  0f 84 2a 02 00 00        JZ 0x004392f0
004390c6  8b 54 24 5c              MOV EDX,dword ptr [ESP + 0x5c]
004390ca  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
004390ce  89 5a 08                 MOV dword ptr [EDX + 0x8],EBX
004390d1  8b 54 24 4c              MOV EDX,dword ptr [ESP + 0x4c]
004390d5  8d 43 34                 LEA EAX,[EBX + 0x34]
004390d8  89 43 2c                 MOV dword ptr [EBX + 0x2c],EAX
004390db  8d 04 b8                 LEA EAX,[EAX + EDI*0x4]
004390de  89 43 08                 MOV dword ptr [EBX + 0x8],EAX
004390e1  8d 04 b8                 LEA EAX,[EAX + EDI*0x4]
004390e4  89 43 28                 MOV dword ptr [EBX + 0x28],EAX
004390e7  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004390eb  89 7b 04                 MOV dword ptr [EBX + 0x4],EDI
004390ee  c7 03 c0 89 4b 00        MOV dword ptr [EBX],0x4b89c0
004390f4  89 4b 10                 MOV dword ptr [EBX + 0x10],ECX
004390f7  8b 72 1c                 MOV ESI,dword ptr [EDX + 0x1c]
004390fa  33 ff                    XOR EDI,EDI
004390fc  33 ed                    XOR EBP,EBP
004390fe  3b f0                    CMP ESI,EAX
00439100  89 7c 24 38              MOV dword ptr [ESP + 0x38],EDI
00439104  89 74 24 4c              MOV dword ptr [ESP + 0x4c],ESI
00439108  0f 83 aa 00 00 00        JNC 0x004391b8
0043910e  8b ff                    MOV EDI,EDI
00439110  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
00439114  8b 4c 24 54              MOV ECX,dword ptr [ESP + 0x54]
00439118  50                       PUSH EAX
00439119  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
0043911d  51                       PUSH ECX
0043911e  8b ce                    MOV ECX,ESI
00439120  e8 2b e1 fd ff           CALL 0x00417250
00439125  83 c4 08                 ADD ESP,0x8
00439128  85 c0                    TEST EAX,EAX
0043912a  74 79                    JZ 0x004391a5
0043912c  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0043912f  83 f9 40                 CMP ECX,0x40
00439132  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
00439136  7c 09                    JL 0x00439141
00439138  33 c9                    XOR ECX,ECX
0043913a  b8 00 00 00 80           MOV EAX,0x80000000
0043913f  eb 10                    JMP 0x00439151
00439141  b8 01 00 00 00           MOV EAX,0x1
00439146  33 d2                    XOR EDX,EDX
00439148  e8 73 7d 06 00           CALL 0x004a0ec0
0043914d  8b c8                    MOV ECX,EAX
0043914f  8b c2                    MOV EAX,EDX
00439151  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
00439155  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
00439159  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0043915d  23 cf                    AND ECX,EDI
0043915f  23 c2                    AND EAX,EDX
00439161  0b c8                    OR ECX,EAX
00439163  75 40                    JNZ 0x004391a5
00439165  8b 0e                    MOV ECX,dword ptr [ESI]
00439167  8b 74 24 30              MOV ESI,dword ptr [ESP + 0x30]
0043916b  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0043916f  0b d6                    OR EDX,ESI
00439171  0b f8                    OR EDI,EAX
00439173  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00439177  89 54 24 38              MOV dword ptr [ESP + 0x38],EDX
0043917b  8b 53 08                 MOV EDX,dword ptr [EBX + 0x8]
0043917e  89 04 aa                 MOV dword ptr [EDX + EBP*0x4],EAX
00439181  8b 71 0c                 MOV ESI,dword ptr [ECX + 0xc]
00439184  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
00439187  89 7c 24 34              MOV dword ptr [ESP + 0x34],EDI
0043918b  8b 7c 24 48              MOV EDI,dword ptr [ESP + 0x48]
0043918f  e8 fc 6f ff ff           CALL 0x00430190
00439194  8b 4b 2c                 MOV ECX,dword ptr [EBX + 0x2c]
00439197  8b 10                    MOV EDX,dword ptr [EAX]
00439199  8b 74 24 4c              MOV ESI,dword ptr [ESP + 0x4c]
0043919d  8b 7c 24 34              MOV EDI,dword ptr [ESP + 0x34]
004391a1  89 14 a9                 MOV dword ptr [ECX + EBP*0x4],EDX
004391a4  45                       INC EBP
004391a5  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004391a9  83 c6 28                 ADD ESI,0x28
004391ac  3b f0                    CMP ESI,EAX
004391ae  89 74 24 4c              MOV dword ptr [ESP + 0x4c],ESI
004391b2  0f 82 58 ff ff ff        JC 0x00439110
004391b8  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
004391bc  33 f6                    XOR ESI,ESI
004391be  85 ff                    TEST EDI,EDI
004391c0  7e 30                    JLE 0x004391f2
004391c2  b8 01 00 00 00           MOV EAX,0x1
004391c7  33 d2                    XOR EDX,EDX
004391c9  8b ce                    MOV ECX,ESI
004391cb  e8 f0 7c 06 00           CALL 0x004a0ec0
004391d0  23 44 24 3c              AND EAX,dword ptr [ESP + 0x3c]
004391d4  23 54 24 40              AND EDX,dword ptr [ESP + 0x40]
004391d8  0b c2                    OR EAX,EDX
004391da  74 11                    JZ 0x004391ed
004391dc  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
004391df  89 34 a8                 MOV dword ptr [EAX + EBP*0x4],ESI
004391e2  8b 4b 2c                 MOV ECX,dword ptr [EBX + 0x2c]
004391e5  c7 04 a9 a0 71 4b 00     MOV dword ptr [ECX + EBP*0x4],0x4b71a0
004391ec  45                       INC EBP
004391ed  46                       INC ESI
004391ee  3b f7                    CMP ESI,EDI
004391f0  7c d0                    JL 0x004391c2
004391f2  8b 54 24 50              MOV EDX,dword ptr [ESP + 0x50]
004391f6  8b 4a 2c                 MOV ECX,dword ptr [EDX + 0x2c]
004391f9  81 e1 00 00 00 80        AND ECX,0x80000000
004391ff  33 c0                    XOR EAX,EAX
00439201  0b c1                    OR EAX,ECX
00439203  74 36                    JZ 0x0043923b
00439205  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00439209  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
0043920c  b8 3f 00 00 00           MOV EAX,0x3f
00439211  3b d0                    CMP EDX,EAX
00439213  7e 26                    JLE 0x0043923b
00439215  c1 e5 02                 SHL EBP,0x2
00439218  eb 06                    JMP 0x00439220
0043921a  8d 9b 00 00 00 00        ; alignment pad
00439220  8b 53 08                 MOV EDX,dword ptr [EBX + 0x8]
00439223  89 04 2a                 MOV dword ptr [EDX + EBP*0x1],EAX
00439226  8b 53 2c                 MOV EDX,dword ptr [EBX + 0x2c]
00439229  c7 04 2a a0 71 4b 00     MOV dword ptr [EDX + EBP*0x1],0x4b71a0
00439230  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
00439233  83 c5 04                 ADD EBP,0x4
00439236  40                       INC EAX
00439237  3b c2                    CMP EAX,EDX
00439239  7c e5                    JL 0x00439220
0043923b  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
0043923f  53                       PUSH EBX
00439240  50                       PUSH EAX
00439241  e8 1a 77 ff ff           CALL 0x00430960
00439246  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0043924a  8b 54 24 64              MOV EDX,dword ptr [ESP + 0x64]
0043924e  8b 52 14                 MOV EDX,dword ptr [EDX + 0x14]
00439251  8b 7c 24 28              MOV EDI,dword ptr [ESP + 0x28]
00439255  6a f0                    PUSH -0x10
00439257  50                       PUSH EAX
00439258  41                       INC ECX
00439259  6a 28                    PUSH 0x28
0043925b  33 c0                    XOR EAX,EAX
0043925d  e8 5e 05 fe ff           CALL 0x004197c0
00439262  8b 6c 24 70              MOV EBP,dword ptr [ESP + 0x70]
00439266  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
00439269  57                       PUSH EDI
0043926a  b9 41 00 00 00           MOV ECX,0x41
0043926f  e8 dc bb fd ff           CALL 0x00414e50
00439274  8b 54 24 60              MOV EDX,dword ptr [ESP + 0x60]
00439278  89 44 24 68              MOV dword ptr [ESP + 0x68],EAX
0043927c  8b c2                    MOV EAX,EDX
0043927e  e8 7d 59 fd ff           CALL 0x0040ec00
00439283  6a 01                    PUSH 0x1
00439285  8b f0                    MOV ESI,EAX
00439287  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
0043928a  56                       PUSH ESI
0043928b  50                       PUSH EAX
0043928c  53                       PUSH EBX
0043928d  52                       PUSH EDX
0043928e  e8 cd f1 ff ff           CALL 0x00438460
00439293  8b 4d 14                 MOV ECX,dword ptr [EBP + 0x14]
00439296  57                       PUSH EDI
00439297  8b c6                    MOV EAX,ESI
00439299  ba 46 00 00 00           MOV EDX,0x46
0043929e  e8 cd bb fd ff           CALL 0x00414e70
004392a3  b2 10                    MOV DL,0x10
004392a5  8b c7                    MOV EAX,EDI
004392a7  e8 b4 43 fd ff           CALL 0x0040d660
004392ac  8b 9c 24 80 00 00 00     MOV EBX,dword ptr [ESP + 0x80]
004392b3  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
004392b6  8d 43 01                 LEA EAX,[EBX + 0x1]
004392b9  57                       PUSH EDI
004392ba  ba 43 00 00 00           MOV EDX,0x43
004392bf  e8 ac bb fd ff           CALL 0x00414e70
004392c4  b2 03                    MOV DL,0x3
004392c6  8b c7                    MOV EAX,EDI
004392c8  e8 93 43 fd ff           CALL 0x0040d660
004392cd  53                       PUSH EBX
004392ce  8b cf                    MOV ECX,EDI
004392d0  e8 ab 43 fd ff           CALL 0x0040d680
004392d5  8b 94 24 80 00 00 00     MOV EDX,dword ptr [ESP + 0x80]
004392dc  e8 3f 59 fd ff           CALL 0x0040ec20
004392e1  8b 4c 24 60              MOV ECX,dword ptr [ESP + 0x60]
004392e5  51                       PUSH ECX
004392e6  8b cf                    MOV ECX,EDI
004392e8  e8 93 43 fd ff           CALL 0x0040d680
004392ed  83 c4 3c                 ADD ESP,0x3c
004392f0  5f                       POP EDI
004392f1  5e                       POP ESI
004392f2  5d                       POP EBP
004392f3  5b                       POP EBX
004392f4  83 c4 34                 ADD ESP,0x34
004392f7  c3                       RET
