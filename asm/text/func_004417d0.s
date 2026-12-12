; FUN_004417d0 @ 0x004417d0, 593 bytes
004417d0  83 ec 34                 SUB ESP,0x34
004417d3  53                       PUSH EBX
004417d4  55                       PUSH EBP
004417d5  8b d8                    MOV EBX,EAX
004417d7  56                       PUSH ESI
004417d8  8b 33                    MOV ESI,dword ptr [EBX]
004417da  57                       PUSH EDI
004417db  33 ed                    XOR EBP,EBP
004417dd  8b fb                    MOV EDI,EBX
004417df  89 74 24 14              MOV dword ptr [ESP + 0x14],ESI
004417e3  89 6c 24 10              MOV dword ptr [ESP + 0x10],EBP
004417e7  89 6c 24 18              MOV dword ptr [ESP + 0x18],EBP
004417eb  e8 30 af fd ff           CALL 0x0041c720
004417f0  39 6c 24 60              CMP dword ptr [ESP + 0x60],EBP
004417f4  8b 7c 24 54              MOV EDI,dword ptr [ESP + 0x54]
004417f8  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
004417fc  7d 18                    JGE 0x00441816
004417fe  0f b6 4f 18              MOVZX ECX,byte ptr [EDI + 0x18]
00441802  50                       PUSH EAX
00441803  33 c0                    XOR EAX,EAX
00441805  ba 6f 00 00 00           MOV EDX,0x6f
0044180a  e8 61 36 fd ff           CALL 0x00414e70
0044180f  83 c4 04                 ADD ESP,0x4
00441812  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00441816  8b 47 14                 MOV EAX,dword ptr [EDI + 0x14]
00441819  85 c0                    TEST EAX,EAX
0044181b  0f 8e c0 00 00 00        JLE 0x004418e1
00441821  68 84 00 00 00           PUSH 0x84
00441826  56                       PUSH ESI
00441827  33 c9                    XOR ECX,ECX
00441829  e8 d2 87 fd ff           CALL 0x0041a000
0044182e  8b f0                    MOV ESI,EAX
00441830  83 c4 08                 ADD ESP,0x8
00441833  85 f6                    TEST ESI,ESI
00441835  74 47                    JZ 0x0044187e
00441837  8b 4c 24 50              MOV ECX,dword ptr [ESP + 0x50]
0044183b  85 c9                    TEST ECX,ECX
0044183d  74 34                    JZ 0x00441873
0044183f  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
00441842  8b 04 a8                 MOV EAX,dword ptr [EAX + EBP*0x4]
00441845  8b 49 10                 MOV ECX,dword ptr [ECX + 0x10]
00441848  8b 49 10                 MOV ECX,dword ptr [ECX + 0x10]
0044184b  8d 14 40                 LEA EDX,[EAX + EAX*0x2]
0044184e  8d 0c d1                 LEA ECX,[ECX + EDX*0x8]
00441851  8b 54 24 5c              MOV EDX,dword ptr [ESP + 0x5c]
00441855  8d 44 10 01              LEA EAX,[EAX + EDX*0x1 + 0x1]
00441859  89 46 18                 MOV dword ptr [ESI + 0x18],EAX
0044185c  8a 51 16                 MOV DL,byte ptr [ECX + 0x16]
0044185f  88 56 01                 MOV byte ptr [ESI + 0x1],DL
00441862  8b 41 10                 MOV EAX,dword ptr [ECX + 0x10]
00441865  53                       PUSH EBX
00441866  e8 85 f0 fe ff           CALL 0x004308f0
0044186b  83 c4 04                 ADD ESP,0x4
0044186e  89 46 14                 MOV dword ptr [ESI + 0x14],EAX
00441871  eb 0b                    JMP 0x0044187e
00441873  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
00441877  89 46 18                 MOV dword ptr [ESI + 0x18],EAX
0044187a  c6 46 01 64              MOV byte ptr [ESI + 0x1],0x64
0044187e  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
00441882  85 c0                    TEST EAX,EAX
00441884  74 05                    JZ 0x0044188b
00441886  8b 04 a8                 MOV EAX,dword ptr [EAX + EBP*0x4]
00441889  eb 03                    JMP 0x0044188e
0044188b  8b 47 24                 MOV EAX,dword ptr [EDI + 0x24]
0044188e  8b 0f                    MOV ECX,dword ptr [EDI]
00441890  8d 14 40                 LEA EDX,[EAX + EAX*0x2]
00441893  8b 41 10                 MOV EAX,dword ptr [ECX + 0x10]
00441896  8b 0c d0                 MOV ECX,dword ptr [EAX + EDX*0x8]
00441899  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0044189d  6a 1a                    PUSH 0x1a
0044189f  52                       PUSH EDX
004418a0  e8 5b 87 fd ff           CALL 0x0041a000
004418a5  56                       PUSH ESI
004418a6  8b f8                    MOV EDI,EAX
004418a8  53                       PUSH EBX
004418a9  33 d2                    XOR EDX,EDX
004418ab  b8 4c 00 00 00           MOV EAX,0x4c
004418b0  e8 eb 87 fd ff           CALL 0x0041a0a0
004418b5  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
004418b9  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
004418bd  51                       PUSH ECX
004418be  52                       PUSH EDX
004418bf  e8 0c 88 fd ff           CALL 0x0041a0d0
004418c4  8b 74 24 2c              MOV ESI,dword ptr [ESP + 0x2c]
004418c8  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
004418cc  8b 44 24 6c              MOV EAX,dword ptr [ESP + 0x6c]
004418d0  8b 48 14                 MOV ECX,dword ptr [EAX + 0x14]
004418d3  83 c4 18                 ADD ESP,0x18
004418d6  45                       INC EBP
004418d7  3b e9                    CMP EBP,ECX
004418d9  8b f8                    MOV EDI,EAX
004418db  0f 8c 40 ff ff ff        JL 0x00441821
004418e1  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
004418e5  3b 0f                    CMP ECX,dword ptr [EDI]
004418e7  75 6c                    JNZ 0x00441955
004418e9  8b 44 24 60              MOV EAX,dword ptr [ESP + 0x60]
004418ed  85 c0                    TEST EAX,EAX
004418ef  7e 64                    JLE 0x00441955
004418f1  68 84 00 00 00           PUSH 0x84
004418f6  56                       PUSH ESI
004418f7  33 c9                    XOR ECX,ECX
004418f9  e8 02 87 fd ff           CALL 0x0041a000
004418fe  68 98 00 00 00           PUSH 0x98
00441903  56                       PUSH ESI
00441904  33 c9                    XOR ECX,ECX
00441906  8b e8                    MOV EBP,EAX
00441908  e8 f3 86 fd ff           CALL 0x0041a000
0044190d  83 c4 10                 ADD ESP,0x10
00441910  85 ed                    TEST EBP,EBP
00441912  74 1f                    JZ 0x00441933
00441914  85 c0                    TEST EAX,EAX
00441916  74 1b                    JZ 0x00441933
00441918  8b 54 24 5c              MOV EDX,dword ptr [ESP + 0x5c]
0044191c  8b 4c 24 48              MOV ECX,dword ptr [ESP + 0x48]
00441920  89 55 18                 MOV dword ptr [EBP + 0x18],EDX
00441923  c6 45 01 64              MOV byte ptr [EBP + 0x1],0x64
00441927  8b 51 20                 MOV EDX,dword ptr [ECX + 0x20]
0044192a  89 50 18                 MOV dword ptr [EAX + 0x18],EDX
0044192d  66 c7 40 1c ff ff        MOV word ptr [EAX + 0x1c],0xffff
00441933  55                       PUSH EBP
00441934  8b f8                    MOV EDI,EAX
00441936  53                       PUSH EBX
00441937  33 d2                    XOR EDX,EDX
00441939  b8 4b 00 00 00           MOV EAX,0x4b
0044193e  e8 5d 87 fd ff           CALL 0x0041a0a0
00441943  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00441947  51                       PUSH ECX
00441948  56                       PUSH ESI
00441949  e8 82 87 fd ff           CALL 0x0041a0d0
0044194e  83 c4 10                 ADD ESP,0x10
00441951  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00441955  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
00441959  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0044195d  33 d2                    XOR EDX,EDX
0044195f  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
00441963  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
00441967  89 54 24 28              MOV dword ptr [ESP + 0x28],EDX
0044196b  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
0044196f  89 54 24 30              MOV dword ptr [ESP + 0x30],EDX
00441973  89 54 24 34              MOV dword ptr [ESP + 0x34],EDX
00441977  89 54 24 38              MOV dword ptr [ESP + 0x38],EDX
0044197b  89 54 24 3c              MOV dword ptr [ESP + 0x3c],EDX
0044197f  8d 74 24 20              LEA ESI,[ESP + 0x20]
00441983  89 54 24 40              MOV dword ptr [ESP + 0x40],EDX
00441987  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044198b  89 5c 24 20              MOV dword ptr [ESP + 0x20],EBX
0044198f  e8 0c 32 fe ff           CALL 0x00424ba0
00441994  8b 4c 24 48              MOV ECX,dword ptr [ESP + 0x48]
00441998  6a 00                    PUSH 0x0
0044199a  6a 00                    PUSH 0x0
0044199c  8b ef                    MOV EBP,EDI
0044199e  55                       PUSH EBP
0044199f  51                       PUSH ECX
004419a0  53                       PUSH EBX
004419a1  e8 4a f1 ff ff           CALL 0x00440af0
004419a6  8b f0                    MOV ESI,EAX
004419a8  8b 44 24 74              MOV EAX,dword ptr [ESP + 0x74]
004419ac  83 c4 14                 ADD ESP,0x14
004419af  85 c0                    TEST EAX,EAX
004419b1  7e 1e                    JLE 0x004419d1
004419b3  8b 54 24 54              MOV EDX,dword ptr [ESP + 0x54]
004419b7  8a 4a 18                 MOV CL,byte ptr [EDX + 0x18]
004419ba  84 c9                    TEST CL,CL
004419bc  75 13                    JNZ 0x004419d1
004419be  8b 8b a8 01 00 00        MOV ECX,dword ptr [EBX + 0x1a8]
004419c4  85 c9                    TEST ECX,ECX
004419c6  74 02                    JZ 0x004419ca
004419c8  8b d9                    MOV EBX,ECX
004419ca  c6 83 59 01 00 00 01     MOV byte ptr [EBX + 0x159],0x1
004419d1  8b 4c 24 54              MOV ECX,dword ptr [ESP + 0x54]
004419d5  0f b6 49 18              MOVZX ECX,byte ptr [ECX + 0x18]
004419d9  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
004419dd  57                       PUSH EDI
004419de  ba 6e 00 00 00           MOV EDX,0x6e
004419e3  e8 88 34 fd ff           CALL 0x00414e70
004419e8  83 c4 04                 ADD ESP,0x4
004419eb  85 f6                    TEST ESI,ESI
004419ed  74 09                    JZ 0x004419f8
004419ef  56                       PUSH ESI
004419f0  e8 cb 5a fd ff           CALL 0x004174c0
004419f5  83 c4 04                 ADD ESP,0x4
004419f8  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004419fc  55                       PUSH EBP
004419fd  52                       PUSH EDX
004419fe  e8 cd 3e fd ff           CALL 0x004158d0
00441a03  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00441a07  83 c4 08                 ADD ESP,0x8
00441a0a  85 c0                    TEST EAX,EAX
00441a0c  74 0b                    JZ 0x00441a19
00441a0e  50                       PUSH EAX
00441a0f  8b cf                    MOV ECX,EDI
00441a11  e8 6a bc fc ff           CALL 0x0040d680
00441a16  83 c4 04                 ADD ESP,0x4
00441a19  5f                       POP EDI
00441a1a  5e                       POP ESI
00441a1b  5d                       POP EBP
00441a1c  5b                       POP EBX
00441a1d  83 c4 34                 ADD ESP,0x34
00441a20  c3                       RET
