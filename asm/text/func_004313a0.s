; FUN_004313a0 @ 0x004313a0, 568 bytes
004313a0  83 ec 18                 SUB ESP,0x18
004313a3  56                       PUSH ESI
004313a4  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
004313a8  8b 0e                    MOV ECX,dword ptr [ESI]
004313aa  51                       PUSH ECX
004313ab  e8 f0 c9 fd ff           CALL 0x0040dda0
004313b0  83 c4 04                 ADD ESP,0x4
004313b3  83 f8 05                 CMP EAX,0x5
004313b6  0f 84 17 02 00 00        JZ 0x004315d3
004313bc  51                       PUSH ECX
004313bd  e8 ee eb fe ff           CALL 0x0041ffb0
004313c2  83 c4 04                 ADD ESP,0x4
004313c5  85 c0                    TEST EAX,EAX
004313c7  89 44 24 08              MOV dword ptr [ESP + 0x8],EAX
004313cb  0f 84 02 02 00 00        JZ 0x004315d3
004313d1  8b 06                    MOV EAX,dword ptr [ESI]
004313d3  53                       PUSH EBX
004313d4  55                       PUSH EBP
004313d5  57                       PUSH EDI
004313d6  50                       PUSH EAX
004313d7  e8 94 eb fe ff           CALL 0x0041ff70
004313dc  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
004313e0  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
004313e4  bd 01 00 00 00           MOV EBP,0x1
004313e9  83 c4 04                 ADD ESP,0x4
004313ec  3b c5                    CMP EAX,EBP
004313ee  75 1d                    JNZ 0x0043140d
004313f0  c7 44 24 1c 68 31 4b 00  MOV dword ptr [ESP + 0x1c],0x4b3168
004313f8  c7 44 24 18 6c 31 4b 00  MOV dword ptr [ESP + 0x18],0x4b316c
00431400  c7 44 24 20 00 00 00 00  MOV dword ptr [ESP + 0x20],0x0
00431408  e9 cd 00 00 00           JMP 0x004314da
0043140d  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
00431410  51                       PUSH ECX
00431411  e8 9a eb fe ff           CALL 0x0041ffb0
00431416  8b f0                    MOV ESI,EAX
00431418  83 c4 04                 ADD ESP,0x4
0043141b  85 f6                    TEST ESI,ESI
0043141d  89 74 24 20              MOV dword ptr [ESP + 0x20],ESI
00431421  0f 84 a9 01 00 00        JZ 0x004315d0
00431427  8a 0e                    MOV CL,byte ptr [ESI]
00431429  33 db                    XOR EBX,EBX
0043142b  84 c9                    TEST CL,CL
0043142d  0f 84 84 01 00 00        JZ 0x004315b7
00431433  8a 10                    MOV DL,byte ptr [EAX]
00431435  40                       INC EAX
00431436  80 fa c0                 CMP DL,0xc0
00431439  72 16                    JC 0x00431451
0043143b  8a 08                    MOV CL,byte ptr [EAX]
0043143d  80 e1 c0                 AND CL,0xc0
00431440  80 f9 80                 CMP CL,0x80
00431443  75 0c                    JNZ 0x00431451
00431445  8a 50 01                 MOV DL,byte ptr [EAX + 0x1]
00431448  40                       INC EAX
00431449  80 e2 c0                 AND DL,0xc0
0043144c  80 fa 80                 CMP DL,0x80
0043144f  74 f4                    JZ 0x00431445
00431451  8a 08                    MOV CL,byte ptr [EAX]
00431453  43                       INC EBX
00431454  84 c9                    TEST CL,CL
00431456  75 db                    JNZ 0x00431433
00431458  85 db                    TEST EBX,EBX
0043145a  0f 8e 57 01 00 00        JLE 0x004315b7
00431460  6a 00                    PUSH 0x0
00431462  8b c3                    MOV EAX,EBX
00431464  99                       CDQ
00431465  6a 05                    PUSH 0x5
00431467  52                       PUSH EDX
00431468  50                       PUSH EAX
00431469  e8 12 fa 06 00           CALL 0x004a0e80
0043146e  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
00431472  52                       PUSH EDX
00431473  50                       PUSH EAX
00431474  e8 d7 dd ff ff           CALL 0x0042f250
00431479  8b c8                    MOV ECX,EAX
0043147b  83 c4 08                 ADD ESP,0x8
0043147e  85 c9                    TEST ECX,ECX
00431480  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00431484  0f 84 46 01 00 00        JZ 0x004315d0
0043148a  8a 16                    MOV DL,byte ptr [ESI]
0043148c  8d 3c 99                 LEA EDI,[ECX + EBX*0x4]
0043148f  33 ed                    XOR EBP,EBP
00431491  84 d2                    TEST DL,DL
00431493  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
00431497  8b c6                    MOV EAX,ESI
00431499  0f 84 18 01 00 00        JZ 0x004315b7
0043149f  90                       NOP
004314a0  89 04 a9                 MOV dword ptr [ECX + EBP*0x4],EAX
004314a3  8a 10                    MOV DL,byte ptr [EAX]
004314a5  40                       INC EAX
004314a6  80 fa c0                 CMP DL,0xc0
004314a9  72 16                    JC 0x004314c1
004314ab  8a 10                    MOV DL,byte ptr [EAX]
004314ad  80 e2 c0                 AND DL,0xc0
004314b0  80 fa 80                 CMP DL,0x80
004314b3  75 0c                    JNZ 0x004314c1
004314b5  8a 50 01                 MOV DL,byte ptr [EAX + 0x1]
004314b8  40                       INC EAX
004314b9  80 e2 c0                 AND DL,0xc0
004314bc  80 fa 80                 CMP DL,0x80
004314bf  74 f4                    JZ 0x004314b5
004314c1  8a 1c a9                 MOV BL,byte ptr [ECX + EBP*0x4]
004314c4  8a d0                    MOV DL,AL
004314c6  2a d3                    SUB DL,BL
004314c8  88 14 2f                 MOV byte ptr [EDI + EBP*0x1],DL
004314cb  8a 10                    MOV DL,byte ptr [EAX]
004314cd  45                       INC EBP
004314ce  84 d2                    TEST DL,DL
004314d0  75 ce                    JNZ 0x004314a0
004314d2  85 ed                    TEST EBP,EBP
004314d4  0f 8e dd 00 00 00        JLE 0x004315b7
004314da  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
004314de  50                       PUSH EAX
004314df  e8 2c c9 fd ff           CALL 0x0040de10
004314e4  83 c4 04                 ADD ESP,0x4
004314e7  a8 01                    TEST AL,0x1
004314e9  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
004314ed  74 55                    JZ 0x00431544
004314ef  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004314f3  85 c0                    TEST EAX,EAX
004314f5  7e 4d                    JLE 0x00431544
004314f7  33 db                    XOR EBX,EBX
004314f9  85 ed                    TEST EBP,EBP
004314fb  7e 47                    JLE 0x00431544
004314fd  8d 49 00                 LEA ECX,[ECX]
00431500  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00431504  0f b6 14 0b              MOVZX EDX,byte ptr [EBX + ECX*0x1]
00431508  3b 54 24 10              CMP EDX,dword ptr [ESP + 0x10]
0043150c  7f 13                    JG 0x00431521
0043150e  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00431512  8b 3c 98                 MOV EDI,dword ptr [EAX + EBX*0x4]
00431515  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00431519  8b ca                    MOV ECX,EDX
0043151b  33 c0                    XOR EAX,EAX
0043151d  f3 a6                    CMPSB.REPE ES:EDI,ESI
0043151f  74 07                    JZ 0x00431528
00431521  43                       INC EBX
00431522  3b dd                    CMP EBX,EBP
00431524  7c da                    JL 0x00431500
00431526  eb 1c                    JMP 0x00431544
00431528  3b dd                    CMP EBX,EBP
0043152a  7d 18                    JGE 0x00431544
0043152c  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00431530  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00431534  2b c2                    SUB EAX,EDX
00431536  03 fa                    ADD EDI,EDX
00431538  85 c0                    TEST EAX,EAX
0043153a  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
0043153e  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00431542  7f b3                    JG 0x004314f7
00431544  f6 44 24 24 02           TEST byte ptr [ESP + 0x24],0x2
00431549  74 57                    JZ 0x004315a2
0043154b  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0043154f  85 c0                    TEST EAX,EAX
00431551  7e 4f                    JLE 0x004315a2
00431553  33 d2                    XOR EDX,EDX
00431555  85 ed                    TEST EBP,EBP
00431557  7e 49                    JLE 0x004315a2
00431559  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00431560  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00431564  0f b6 04 0a              MOVZX EAX,byte ptr [EDX + ECX*0x1]
00431568  3b 44 24 10              CMP EAX,dword ptr [ESP + 0x10]
0043156c  7f 1b                    JG 0x00431589
0043156e  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
00431572  8b 3c 96                 MOV EDI,dword ptr [ESI + EDX*0x4]
00431575  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00431579  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0043157d  2b f0                    SUB ESI,EAX
0043157f  03 f3                    ADD ESI,EBX
00431581  8b c8                    MOV ECX,EAX
00431583  33 db                    XOR EBX,EBX
00431585  f3 a6                    CMPSB.REPE ES:EDI,ESI
00431587  74 07                    JZ 0x00431590
00431589  42                       INC EDX
0043158a  3b d5                    CMP EDX,EBP
0043158c  7c d2                    JL 0x00431560
0043158e  eb 12                    JMP 0x004315a2
00431590  3b d5                    CMP EDX,EBP
00431592  7d 0e                    JGE 0x004315a2
00431594  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00431598  2b c8                    SUB ECX,EAX
0043159a  85 c9                    TEST ECX,ECX
0043159c  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
004315a0  7f b1                    JG 0x00431553
004315a2  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
004315a6  85 c0                    TEST EAX,EAX
004315a8  74 0d                    JZ 0x004315b7
004315aa  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
004315ae  52                       PUSH EDX
004315af  e8 1c 6b fd ff           CALL 0x004080d0
004315b4  83 c4 04                 ADD ESP,0x4
004315b7  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004315bb  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004315bf  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
004315c3  6a ff                    PUSH -0x1
004315c5  50                       PUSH EAX
004315c6  51                       PUSH ECX
004315c7  52                       PUSH EDX
004315c8  e8 e3 e6 ff ff           CALL 0x0042fcb0
004315cd  83 c4 10                 ADD ESP,0x10
004315d0  5f                       POP EDI
004315d1  5d                       POP EBP
004315d2  5b                       POP EBX
004315d3  5e                       POP ESI
004315d4  83 c4 18                 ADD ESP,0x18
004315d7  c3                       RET
