; FUN_004387a0 @ 0x004387a0, 580 bytes
004387a0  83 ec 14                 SUB ESP,0x14
004387a3  53                       PUSH EBX
004387a4  55                       PUSH EBP
004387a5  8b 6c 24 2c              MOV EBP,dword ptr [ESP + 0x2c]
004387a9  56                       PUSH ESI
004387aa  57                       PUSH EDI
004387ab  8b f8                    MOV EDI,EAX
004387ad  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
004387b1  8b 00                    MOV EAX,dword ptr [EAX]
004387b3  55                       PUSH EBP
004387b4  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
004387b8  50                       PUSH EAX
004387b9  33 db                    XOR EBX,EBX
004387bb  8d 74 24 18              LEA ESI,[ESP + 0x18]
004387bf  8b c7                    MOV EAX,EDI
004387c1  89 5c 24 24              MOV dword ptr [ESP + 0x24],EBX
004387c5  e8 f6 32 fe ff           CALL 0x0041bac0
004387ca  83 c4 08                 ADD ESP,0x8
004387cd  85 c0                    TEST EAX,EAX
004387cf  0f 84 05 02 00 00        JZ 0x004389da
004387d5  8b 7f 10                 MOV EDI,dword ptr [EDI + 0x10]
004387d8  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
004387db  8b 71 14                 MOV ESI,dword ptr [ECX + 0x14]
004387de  80 3e 98                 CMP byte ptr [ESI],0x98
004387e1  0f 85 f3 01 00 00        JNZ 0x004389da
004387e7  8b c6                    MOV EAX,ESI
004387e9  e8 c2 cf fd ff           CALL 0x004157b0
004387ee  3c 61                    CMP AL,0x61
004387f0  0f 85 e4 01 00 00        JNZ 0x004389da
004387f6  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
004387fa  56                       PUSH ESI
004387fb  e8 f0 78 ff ff           CALL 0x004300f0
00438800  83 c4 04                 ADD ESP,0x4
00438803  85 c0                    TEST EAX,EAX
00438805  0f 84 cf 01 00 00        JZ 0x004389da
0043880b  8a 40 05                 MOV AL,byte ptr [EAX + 0x5]
0043880e  3c 01                    CMP AL,0x1
00438810  75 06                    JNZ 0x00438818
00438812  83 7d 00 00              CMP dword ptr [EBP],0x0
00438816  74 12                    JZ 0x0043882a
00438818  3c 02                    CMP AL,0x2
0043881a  0f 85 ba 01 00 00        JNZ 0x004389da
00438820  83 7d 00 00              CMP dword ptr [EBP],0x0
00438824  0f 84 b0 01 00 00        JZ 0x004389da
0043882a  8b 57 0c                 MOV EDX,dword ptr [EDI + 0xc]
0043882d  8b 32                    MOV ESI,dword ptr [EDX]
0043882f  0f b6 06                 MOVZX EAX,byte ptr [ESI]
00438832  3d 84 00 00 00           CMP EAX,0x84
00438837  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
0043883b  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0043883f  75 08                    JNZ 0x00438849
00438841  0f b6 46 23              MOVZX EAX,byte ptr [ESI + 0x23]
00438845  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00438849  3d 85 00 00 00           CMP EAX,0x85
0043884e  75 49                    JNZ 0x00438899
00438850  8b 7c 24 28              MOV EDI,dword ptr [ESP + 0x28]
00438854  0f bf 4e 1c              MOVSX ECX,word ptr [ESI + 0x1c]
00438858  8b 87 d8 01 00 00        MOV EAX,dword ptr [EDI + 0x1d8]
0043885e  6a 62                    PUSH 0x62
00438860  e8 9b ba ff ff           CALL 0x00434300
00438865  8b c8                    MOV ECX,EAX
00438867  83 c4 04                 ADD ESP,0x4
0043886a  85 c9                    TEST ECX,ECX
0043886c  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
00438870  74 19                    JZ 0x0043888b
00438872  51                       PUSH ECX
00438873  e8 28 55 fd ff           CALL 0x0040dda0
00438878  83 c4 04                 ADD ESP,0x4
0043887b  83 f8 03                 CMP EAX,0x3
0043887e  75 0b                    JNZ 0x0043888b
00438880  51                       PUSH ECX
00438881  e8 2a 77 fe ff           CALL 0x0041ffb0
00438886  83 c4 04                 ADD ESP,0x4
00438889  8b d8                    MOV EBX,EAX
0043888b  0f bf 4e 1c              MOVSX ECX,word ptr [ESI + 0x1c]
0043888f  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
00438892  e8 59 54 fd ff           CALL 0x0040dcf0
00438897  eb 0c                    JMP 0x004388a5
00438899  83 f8 5e                 CMP EAX,0x5e
0043889c  0f 85 20 01 00 00        JNZ 0x004389c2
004388a2  8b 5e 04                 MOV EBX,dword ptr [ESI + 0x4]
004388a5  85 db                    TEST EBX,EBX
004388a7  0f 84 15 01 00 00        JZ 0x004389c2
004388ad  0f be 03                 MOVSX EAX,byte ptr [EBX]
004388b0  33 f6                    XOR ESI,ESI
004388b2  85 c0                    TEST EAX,EAX
004388b4  0f 84 06 01 00 00        JZ 0x004389c0
004388ba  0f be 6c 24 10           MOVSX EBP,byte ptr [ESP + 0x10]
004388bf  8a 4c 24 12              MOV CL,byte ptr [ESP + 0x12]
004388c3  8a 54 24 11              MOV DL,byte ptr [ESP + 0x11]
004388c7  3b c5                    CMP EAX,EBP
004388c9  74 18                    JZ 0x004388e3
004388cb  0f be fa                 MOVSX EDI,DL
004388ce  3b c7                    CMP EAX,EDI
004388d0  74 11                    JZ 0x004388e3
004388d2  0f be f9                 MOVSX EDI,CL
004388d5  3b c7                    CMP EAX,EDI
004388d7  74 0a                    JZ 0x004388e3
004388d9  0f be 44 1e 01           MOVSX EAX,byte ptr [ESI + EBX*0x1 + 0x1]
004388de  46                       INC ESI
004388df  85 c0                    TEST EAX,EAX
004388e1  75 e4                    JNZ 0x004388c7
004388e3  85 f6                    TEST ESI,ESI
004388e5  0f 84 d5 00 00 00        JZ 0x004389c0
004388eb  85 c0                    TEST EAX,EAX
004388ed  0f 84 cd 00 00 00        JZ 0x004389c0
004388f3  80 7c 1e ff ff           CMP byte ptr [ESI + EBX*0x1 + -0x1],0xff
004388f8  0f 84 c2 00 00 00        JZ 0x004389c0
004388fe  8a 44 24 10              MOV AL,byte ptr [ESP + 0x10]
00438902  38 04 1e                 CMP byte ptr [ESI + EBX*0x1],AL
00438905  75 0f                    JNZ 0x00438916
00438907  8a 44 1e 01              MOV AL,byte ptr [ESI + EBX*0x1 + 0x1]
0043890b  84 c0                    TEST AL,AL
0043890d  75 07                    JNZ 0x00438916
0043890f  b8 01 00 00 00           MOV EAX,0x1
00438914  eb 02                    JMP 0x00438918
00438916  33 c0                    XOR EAX,EAX
00438918  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0043891c  8b 6c 24 30              MOV EBP,dword ptr [ESP + 0x30]
00438920  6a 5e                    PUSH 0x5e
00438922  51                       PUSH ECX
00438923  8b cb                    MOV ECX,EBX
00438925  89 45 00                 MOV dword ptr [EBP],EAX
00438928  e8 d3 16 fe ff           CALL 0x0041a000
0043892d  83 c4 08                 ADD ESP,0x8
00438930  85 c0                    TEST EAX,EAX
00438932  74 07                    JZ 0x0043893b
00438934  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
00438937  c6 04 16 00              MOV byte ptr [ESI + EDX*0x1],0x0
0043893b  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0043893f  89 01                    MOV dword ptr [ECX],EAX
00438941  81 7c 24 14 85 00 00 00  CMP dword ptr [ESP + 0x14],0x85
00438949  75 77                    JNZ 0x004389c2
0043894b  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0043894f  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
00438953  8b 7a 0c                 MOV EDI,dword ptr [EDX + 0xc]
00438956  0f bf 4e 1c              MOVSX ECX,word ptr [ESI + 0x1c]
0043895a  8b c7                    MOV EAX,EDI
0043895c  e8 8f 53 fd ff           CALL 0x0040dcf0
00438961  83 7d 00 00              CMP dword ptr [EBP],0x0
00438965  74 5b                    JZ 0x004389c2
00438967  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043896a  8a 48 01                 MOV CL,byte ptr [EAX + 0x1]
0043896d  84 c9                    TEST CL,CL
0043896f  74 51                    JZ 0x004389c2
00438971  8b 6c 24 28              MOV EBP,dword ptr [ESP + 0x28]
00438975  8b c5                    MOV EAX,EBP
00438977  e8 84 62 fd ff           CALL 0x0040ec00
0043897c  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00438980  8b f0                    MOV ESI,EAX
00438982  56                       PUSH ESI
00438983  51                       PUSH ECX
00438984  55                       PUSH EBP
00438985  e8 86 ed ff ff           CALL 0x00437710
0043898a  83 c4 0c                 ADD ESP,0xc
0043898d  6a 00                    PUSH 0x0
0043898f  8b c7                    MOV EAX,EDI
00438991  e8 2a 4c fd ff           CALL 0x0040d5c0
00438996  48                       DEC EAX
00438997  8b cf                    MOV ECX,EDI
00438999  e8 a2 4c fd ff           CALL 0x0040d640
0043899e  83 c4 04                 ADD ESP,0x4
004389a1  8b d5                    MOV EDX,EBP
004389a3  e8 78 62 fd ff           CALL 0x0040ec20
004389a8  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
004389ac  e8 7f 4a fd ff           CALL 0x0040d430
004389b1  5f                       POP EDI
004389b2  5e                       POP ESI
004389b3  33 c0                    XOR EAX,EAX
004389b5  85 db                    TEST EBX,EBX
004389b7  5d                       POP EBP
004389b8  0f 95 c0                 SETNZ AL
004389bb  5b                       POP EBX
004389bc  83 c4 14                 ADD ESP,0x14
004389bf  c3                       RET
004389c0  33 db                    XOR EBX,EBX
004389c2  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
004389c6  e8 65 4a fd ff           CALL 0x0040d430
004389cb  5f                       POP EDI
004389cc  5e                       POP ESI
004389cd  33 c0                    XOR EAX,EAX
004389cf  85 db                    TEST EBX,EBX
004389d1  5d                       POP EBP
004389d2  0f 95 c0                 SETNZ AL
004389d5  5b                       POP EBX
004389d6  83 c4 14                 ADD ESP,0x14
004389d9  c3                       RET
004389da  5f                       POP EDI
004389db  5e                       POP ESI
004389dc  5d                       POP EBP
004389dd  33 c0                    XOR EAX,EAX
004389df  5b                       POP EBX
004389e0  83 c4 14                 ADD ESP,0x14
004389e3  c3                       RET
