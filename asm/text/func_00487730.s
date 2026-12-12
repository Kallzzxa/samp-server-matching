; FUN_00487730 @ 0x00487730, 166 bytes
00487730  56                       PUSH ESI
00487731  8b f1                    MOV ESI,ECX
00487733  8b 86 1b 30 00 00        MOV EAX,dword ptr [ESI + 0x301b]
00487739  85 c0                    TEST EAX,EAX
0048773b  0f 84 93 00 00 00        JZ 0x004877d4
00487741  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00487747  8b 49 08                 MOV ECX,dword ptr [ECX + 0x8]
0048774a  33 c0                    XOR EAX,EAX
0048774c  66 8b 86 53 2d 00 00     MOV AX,word ptr [ESI + 0x2d53]
00487753  53                       PUSH EBX
00487754  57                       PUSH EDI
00487755  50                       PUSH EAX
00487756  e8 45 e7 fd ff           CALL 0x00465ea0
0048775b  33 ff                    XOR EDI,EDI
0048775d  8d 9e 61 2f 00 00        LEA EBX,[ESI + 0x2f61]
00487763  83 3b 00                 CMP dword ptr [EBX],0x0
00487766  74 08                    JZ 0x00487770
00487768  57                       PUSH EDI
00487769  8b ce                    MOV ECX,ESI
0048776b  e8 00 eb ff ff           CALL 0x00486270
00487770  47                       INC EDI
00487771  83 c3 04                 ADD EBX,0x4
00487774  83 ff 0a                 CMP EDI,0xa
00487777  7c ea                    JL 0x00487763
00487779  8b 8e fb 2f 00 00        MOV ECX,dword ptr [ESI + 0x2ffb]
0048777f  8b 96 f3 2f 00 00        MOV EDX,dword ptr [ESI + 0x2ff3]
00487785  8b 86 f7 2f 00 00        MOV EAX,dword ptr [ESI + 0x2ff7]
0048778b  89 8e 8c 00 00 00        MOV dword ptr [ESI + 0x8c],ECX
00487791  89 8e 05 2d 00 00        MOV dword ptr [ESI + 0x2d05],ECX
00487797  6a 00                    PUSH 0x0
00487799  8b ce                    MOV ECX,ESI
0048779b  89 96 84 00 00 00        MOV dword ptr [ESI + 0x84],EDX
004877a1  89 86 88 00 00 00        MOV dword ptr [ESI + 0x88],EAX
004877a7  89 96 fd 2c 00 00        MOV dword ptr [ESI + 0x2cfd],EDX
004877ad  89 86 01 2d 00 00        MOV dword ptr [ESI + 0x2d01],EAX
004877b3  66 c7 86 22 30 00 00 00 00 MOV word ptr [ESI + 0x3022],0x0
004877bc  c7 86 f9 2c 00 00 01 00 00 00 MOV dword ptr [ESI + 0x2cf9],0x1
004877c6  e8 c5 ca ff ff           CALL 0x00484290
004877cb  6a 08                    PUSH 0x8
004877cd  e8 5e be ff ff           CALL 0x00483630
004877d2  5f                       POP EDI
004877d3  5b                       POP EBX
004877d4  5e                       POP ESI
004877d5  c3                       RET
