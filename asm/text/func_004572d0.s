; FUN_004572d0 @ 0x004572d0, 816 bytes
004572d0  81 ec 20 01 00 00        SUB ESP,0x120
004572d6  53                       PUSH EBX
004572d7  56                       PUSH ESI
004572d8  8b b4 24 38 01 00 00     MOV ESI,dword ptr [ESP + 0x138]
004572df  8b c6                    MOV EAX,ESI
004572e1  8b 08                    MOV ECX,dword ptr [EAX]
004572e3  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
004572e6  89 4c 24 58              MOV dword ptr [ESP + 0x58],ECX
004572ea  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
004572ed  89 54 24 5c              MOV dword ptr [ESP + 0x5c],EDX
004572f1  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
004572f4  33 c0                    XOR EAX,EAX
004572f6  89 44 24 68              MOV dword ptr [ESP + 0x68],EAX
004572fa  89 4c 24 60              MOV dword ptr [ESP + 0x60],ECX
004572fe  89 44 24 6c              MOV dword ptr [ESP + 0x6c],EAX
00457302  8d 4c 24 58              LEA ECX,[ESP + 0x58]
00457306  57                       PUSH EDI
00457307  89 44 24 74              MOV dword ptr [ESP + 0x74],EAX
0045730b  51                       PUSH ECX
0045730c  89 54 24 6c              MOV dword ptr [ESP + 0x6c],EDX
00457310  89 44 24 7c              MOV dword ptr [ESP + 0x7c],EAX
00457314  e8 87 9d ff ff           CALL 0x004510a0
00457319  8b bc 24 3c 01 00 00     MOV EDI,dword ptr [ESP + 0x13c]
00457320  8d 54 24 60              LEA EDX,[ESP + 0x60]
00457324  52                       PUSH EDX
00457325  8b c2                    MOV EAX,EDX
00457327  50                       PUSH EAX
00457328  57                       PUSH EDI
00457329  e8 92 b5 ff ff           CALL 0x004528c0
0045732e  8b 54 24 70              MOV EDX,dword ptr [ESP + 0x70]
00457332  8b 4c 24 6c              MOV ECX,dword ptr [ESP + 0x6c]
00457336  8b 44 24 74              MOV EAX,dword ptr [ESP + 0x74]
0045733a  8b 9c 24 44 01 00 00     MOV EBX,dword ptr [ESP + 0x144]
00457341  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
00457345  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
00457349  8b 4c 24 78              MOV ECX,dword ptr [ESP + 0x78]
0045734d  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00457351  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
00457355  8b d6                    MOV EDX,ESI
00457357  8b 02                    MOV EAX,dword ptr [EDX]
00457359  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
0045735c  89 84 24 9c 00 00 00     MOV dword ptr [ESP + 0x9c],EAX
00457363  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
00457366  89 8c 24 a0 00 00 00     MOV dword ptr [ESP + 0xa0],ECX
0045736d  8b 4a 0c                 MOV ECX,dword ptr [EDX + 0xc]
00457370  33 d2                    XOR EDX,EDX
00457372  89 84 24 a4 00 00 00     MOV dword ptr [ESP + 0xa4],EAX
00457379  89 94 24 ac 00 00 00     MOV dword ptr [ESP + 0xac],EDX
00457380  8d 84 24 fc 00 00 00     LEA EAX,[ESP + 0xfc]
00457387  89 8c 24 a8 00 00 00     MOV dword ptr [ESP + 0xa8],ECX
0045738e  50                       PUSH EAX
0045738f  8d 8c 24 a0 00 00 00     LEA ECX,[ESP + 0xa0]
00457396  89 94 24 b4 00 00 00     MOV dword ptr [ESP + 0xb4],EDX
0045739d  51                       PUSH ECX
0045739e  89 94 24 bc 00 00 00     MOV dword ptr [ESP + 0xbc],EDX
004573a5  53                       PUSH EBX
004573a6  89 94 24 c4 00 00 00     MOV dword ptr [ESP + 0xc4],EDX
004573ad  e8 0e b5 ff ff           CALL 0x004528c0
004573b2  8b 84 24 0c 01 00 00     MOV EAX,dword ptr [ESP + 0x10c]
004573b9  8b 94 24 08 01 00 00     MOV EDX,dword ptr [ESP + 0x108]
004573c0  8b 8c 24 10 01 00 00     MOV ECX,dword ptr [ESP + 0x110]
004573c7  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
004573cb  8d 44 24 48              LEA EAX,[ESP + 0x48]
004573cf  50                       PUSH EAX
004573d0  89 54 24 3c              MOV dword ptr [ESP + 0x3c],EDX
004573d4  8b 94 24 18 01 00 00     MOV EDX,dword ptr [ESP + 0x118]
004573db  89 4c 24 44              MOV dword ptr [ESP + 0x44],ECX
004573df  56                       PUSH ESI
004573e0  8d 4c 24 30              LEA ECX,[ESP + 0x30]
004573e4  89 54 24 4c              MOV dword ptr [ESP + 0x4c],EDX
004573e8  51                       PUSH ECX
004573e9  8d 54 24 44              LEA EDX,[ESP + 0x44]
004573ed  52                       PUSH EDX
004573ee  e8 8d d4 ff ff           CALL 0x00454880
004573f3  8b b4 24 6c 01 00 00     MOV ESI,dword ptr [ESP + 0x16c]
004573fa  8b c6                    MOV EAX,ESI
004573fc  8b 08                    MOV ECX,dword ptr [EAX]
004573fe  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
00457401  89 4c 24 68              MOV dword ptr [ESP + 0x68],ECX
00457405  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00457408  89 54 24 6c              MOV dword ptr [ESP + 0x6c],EDX
0045740c  89 4c 24 70              MOV dword ptr [ESP + 0x70],ECX
00457410  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
00457413  33 c0                    XOR EAX,EAX
00457415  89 44 24 78              MOV dword ptr [ESP + 0x78],EAX
00457419  89 44 24 7c              MOV dword ptr [ESP + 0x7c],EAX
0045741d  8d 4c 24 68              LEA ECX,[ESP + 0x68]
00457421  89 84 24 80 00 00 00     MOV dword ptr [ESP + 0x80],EAX
00457428  51                       PUSH ECX
00457429  89 54 24 78              MOV dword ptr [ESP + 0x78],EDX
0045742d  89 84 24 88 00 00 00     MOV dword ptr [ESP + 0x88],EAX
00457434  e8 67 9c ff ff           CALL 0x004510a0
00457439  8d 54 24 6c              LEA EDX,[ESP + 0x6c]
0045743d  52                       PUSH EDX
0045743e  8b c2                    MOV EAX,EDX
00457440  50                       PUSH EAX
00457441  57                       PUSH EDI
00457442  e8 79 b4 ff ff           CALL 0x004528c0
00457447  8b 54 24 7c              MOV EDX,dword ptr [ESP + 0x7c]
0045744b  8b 4c 24 78              MOV ECX,dword ptr [ESP + 0x78]
0045744f  8b 84 24 80 00 00 00     MOV EAX,dword ptr [ESP + 0x80]
00457456  89 54 24 5c              MOV dword ptr [ESP + 0x5c],EDX
0045745a  89 4c 24 58              MOV dword ptr [ESP + 0x58],ECX
0045745e  8b 8c 24 84 00 00 00     MOV ECX,dword ptr [ESP + 0x84]
00457465  89 44 24 60              MOV dword ptr [ESP + 0x60],EAX
00457469  89 4c 24 64              MOV dword ptr [ESP + 0x64],ECX
0045746d  8b d6                    MOV EDX,ESI
0045746f  8b 02                    MOV EAX,dword ptr [EDX]
00457471  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
00457474  89 84 24 e8 00 00 00     MOV dword ptr [ESP + 0xe8],EAX
0045747b  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
0045747e  89 8c 24 ec 00 00 00     MOV dword ptr [ESP + 0xec],ECX
00457485  8b 4a 0c                 MOV ECX,dword ptr [EDX + 0xc]
00457488  33 d2                    XOR EDX,EDX
0045748a  89 84 24 f0 00 00 00     MOV dword ptr [ESP + 0xf0],EAX
00457491  89 94 24 f8 00 00 00     MOV dword ptr [ESP + 0xf8],EDX
00457498  8d 84 24 48 01 00 00     LEA EAX,[ESP + 0x148]
0045749f  89 8c 24 f4 00 00 00     MOV dword ptr [ESP + 0xf4],ECX
004574a6  50                       PUSH EAX
004574a7  8d 8c 24 ec 00 00 00     LEA ECX,[ESP + 0xec]
004574ae  89 94 24 00 01 00 00     MOV dword ptr [ESP + 0x100],EDX
004574b5  51                       PUSH ECX
004574b6  89 94 24 08 01 00 00     MOV dword ptr [ESP + 0x108],EDX
004574bd  53                       PUSH EBX
004574be  89 94 24 10 01 00 00     MOV dword ptr [ESP + 0x110],EDX
004574c5  e8 f6 b3 ff ff           CALL 0x004528c0
004574ca  8b 84 24 58 01 00 00     MOV EAX,dword ptr [ESP + 0x158]
004574d1  8b 94 24 54 01 00 00     MOV EDX,dword ptr [ESP + 0x154]
004574d8  8b 8c 24 5c 01 00 00     MOV ECX,dword ptr [ESP + 0x15c]
004574df  83 c4 48                 ADD ESP,0x48
004574e2  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
004574e6  8d 44 24 7c              LEA EAX,[ESP + 0x7c]
004574ea  50                       PUSH EAX
004574eb  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
004574ef  8b 94 24 1c 01 00 00     MOV EDX,dword ptr [ESP + 0x11c]
004574f6  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
004574fa  56                       PUSH ESI
004574fb  8d 4c 24 24              LEA ECX,[ESP + 0x24]
004574ff  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
00457503  51                       PUSH ECX
00457504  8d 54 24 18              LEA EDX,[ESP + 0x18]
00457508  52                       PUSH EDX
00457509  e8 72 d3 ff ff           CALL 0x00454880
0045750e  8d 44 24 3c              LEA EAX,[ESP + 0x3c]
00457512  50                       PUSH EAX
00457513  8d 8c 24 90 00 00 00     LEA ECX,[ESP + 0x90]
0045751a  51                       PUSH ECX
0045751b  e8 d0 9a ff ff           CALL 0x00450ff0
00457520  83 c4 18                 ADD ESP,0x18
00457523  84 c0                    TEST AL,AL
00457525  74 17                    JZ 0x0045753e
00457527  8d 54 24 2c              LEA EDX,[ESP + 0x2c]
0045752b  52                       PUSH EDX
0045752c  8d 84 24 80 00 00 00     LEA EAX,[ESP + 0x80]
00457533  50                       PUSH EAX
00457534  e8 87 9b ff ff           CALL 0x004510c0
00457539  83 c4 08                 ADD ESP,0x8
0045753c  eb 23                    JMP 0x00457561
0045753e  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
00457542  51                       PUSH ECX
00457543  8d 94 24 80 00 00 00     LEA EDX,[ESP + 0x80]
0045754a  52                       PUSH EDX
0045754b  e8 70 9b ff ff           CALL 0x004510c0
00457550  8d 84 24 84 00 00 00     LEA EAX,[ESP + 0x84]
00457557  56                       PUSH ESI
00457558  50                       PUSH EAX
00457559  e8 c2 9b ff ff           CALL 0x00451120
0045755e  83 c4 10                 ADD ESP,0x10
00457561  8b b4 24 30 01 00 00     MOV ESI,dword ptr [ESP + 0x130]
00457568  8b 8c 24 44 01 00 00     MOV ECX,dword ptr [ESP + 0x144]
0045756f  56                       PUSH ESI
00457570  51                       PUSH ECX
00457571  8d 94 24 84 00 00 00     LEA EDX,[ESP + 0x84]
00457578  52                       PUSH EDX
00457579  e8 b2 af ff ff           CALL 0x00452530
0045757e  56                       PUSH ESI
0045757f  8d 84 24 bc 00 00 00     LEA EAX,[ESP + 0xbc]
00457586  50                       PUSH EAX
00457587  56                       PUSH ESI
00457588  e8 33 b3 ff ff           CALL 0x004528c0
0045758d  8d 8c 24 a4 00 00 00     LEA ECX,[ESP + 0xa4]
00457594  51                       PUSH ECX
00457595  56                       PUSH ESI
00457596  e8 75 b4 ff ff           CALL 0x00452a10
0045759b  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
0045759f  8b 4c 24 54              MOV ECX,dword ptr [ESP + 0x54]
004575a3  8b 54 24 4c              MOV EDX,dword ptr [ESP + 0x4c]
004575a7  89 84 24 f0 00 00 00     MOV dword ptr [ESP + 0xf0],EAX
004575ae  33 c0                    XOR EAX,EAX
004575b0  89 84 24 fc 00 00 00     MOV dword ptr [ESP + 0xfc],EAX
004575b7  89 8c 24 f4 00 00 00     MOV dword ptr [ESP + 0xf4],ECX
004575be  8d 8c 24 ec 00 00 00     LEA ECX,[ESP + 0xec]
004575c5  89 84 24 00 01 00 00     MOV dword ptr [ESP + 0x100],EAX
004575cc  89 94 24 ec 00 00 00     MOV dword ptr [ESP + 0xec],EDX
004575d3  8b 54 24 58              MOV EDX,dword ptr [ESP + 0x58]
004575d7  51                       PUSH ECX
004575d8  89 84 24 08 01 00 00     MOV dword ptr [ESP + 0x108],EAX
004575df  56                       PUSH ESI
004575e0  89 94 24 00 01 00 00     MOV dword ptr [ESP + 0x100],EDX
004575e7  89 84 24 10 01 00 00     MOV dword ptr [ESP + 0x110],EAX
004575ee  e8 8d 9b ff ff           CALL 0x00451180
004575f3  83 c4 28                 ADD ESP,0x28
004575f6  5f                       POP EDI
004575f7  5e                       POP ESI
004575f8  5b                       POP EBX
004575f9  81 c4 20 01 00 00        ADD ESP,0x120
004575ff  c3                       RET
