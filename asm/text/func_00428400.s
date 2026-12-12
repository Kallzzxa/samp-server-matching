; FUN_00428400 @ 0x00428400, 704 bytes
00428400  83 ec 18                 SUB ESP,0x18
00428403  53                       PUSH EBX
00428404  55                       PUSH EBP
00428405  8b d8                    MOV EBX,EAX
00428407  33 c0                    XOR EAX,EAX
00428409  56                       PUSH ESI
0042840a  8b f1                    MOV ESI,ECX
0042840c  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0042840f  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00428413  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00428417  0f bf 46 5c              MOVSX EAX,word ptr [ESI + 0x5c]
0042841b  8b 6c 86 60              MOV EBP,dword ptr [ESI + EAX*0x4 + 0x60]
0042841f  57                       PUSH EDI
00428420  89 6c 24 18              MOV dword ptr [ESP + 0x18],EBP
00428424  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
00428428  e8 d3 49 fe ff           CALL 0x0040ce00
0042842d  0f b7 7e 38              MOVZX EDI,word ptr [ESI + 0x38]
00428431  8b 4e 20                 MOV ECX,dword ptr [ESI + 0x20]
00428434  8a 45 02                 MOV AL,byte ptr [EBP + 0x2]
00428437  03 f9                    ADD EDI,ECX
00428439  84 c0                    TEST AL,AL
0042843b  74 04                    JZ 0x00428441
0042843d  33 c0                    XOR EAX,EAX
0042843f  eb 03                    JMP 0x00428444
00428441  8b 46 28                 MOV EAX,dword ptr [ESI + 0x28]
00428444  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
00428448  8d 0c 13                 LEA ECX,[EBX + EDX*0x1]
0042844b  8b 56 30                 MOV EDX,dword ptr [ESI + 0x30]
0042844e  03 d0                    ADD EDX,EAX
00428450  3b ca                    CMP ECX,EDX
00428452  0f 87 53 02 00 00        JA 0x004286ab
00428458  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0042845c  0f b7 52 18              MOVZX EDX,word ptr [EDX + 0x18]
00428460  0f b7 46 3a              MOVZX EAX,word ptr [ESI + 0x3a]
00428464  03 55 40                 ADD EDX,dword ptr [EBP + 0x40]
00428467  8d 2c 38                 LEA EBP,[EAX + EDI*0x1]
0042846a  3b ea                    CMP EBP,EDX
0042846c  0f 87 39 02 00 00        JA 0x004286ab
00428472  3b d8                    CMP EBX,EAX
00428474  0f 83 3a 01 00 00        JNC 0x004285b4
0042847a  3b c8                    CMP ECX,EAX
0042847c  8b 6c 24 2c              MOV EBP,dword ptr [ESP + 0x2c]
00428480  76 04                    JBE 0x00428486
00428482  2b c3                    SUB EAX,EBX
00428484  8b e8                    MOV EBP,EAX
00428486  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0042848a  8b 48 44                 MOV ECX,dword ptr [EAX + 0x44]
0042848d  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
00428491  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00428495  51                       PUSH ECX
00428496  52                       PUSH EDX
00428497  03 df                    ADD EBX,EDI
00428499  8b cd                    MOV ECX,EBP
0042849b  e8 30 b5 ff ff           CALL 0x004239d0
004284a0  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
004284a4  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
004284a8  03 d5                    ADD EDX,EBP
004284aa  2b cd                    SUB ECX,EBP
004284ac  83 c4 08                 ADD ESP,0x8
004284af  33 db                    XOR EBX,EBX
004284b1  85 c0                    TEST EAX,EAX
004284b3  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
004284b7  89 54 24 30              MOV dword ptr [ESP + 0x30],EDX
004284bb  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
004284bf  0f 85 b9 01 00 00        JNZ 0x0042867e
004284c5  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
004284c9  85 c0                    TEST EAX,EAX
004284cb  0f 86 ad 01 00 00        JBE 0x0042867e
004284d1  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
004284d5  0f b7 40 18              MOVZX EAX,word ptr [EAX + 0x18]
004284d9  0f b7 6e 3a              MOVZX EBP,word ptr [ESI + 0x3a]
004284dd  83 e8 04                 SUB EAX,0x4
004284e0  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
004284e4  8d 04 2f                 LEA EAX,[EDI + EBP*0x1]
004284e7  e8 94 0a fe ff           CALL 0x00408f80
004284ec  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
004284f0  8a 46 54                 MOV AL,byte ptr [ESI + 0x54]
004284f3  84 c0                    TEST AL,AL
004284f5  74 39                    JZ 0x00428530
004284f7  8b 46 58                 MOV EAX,dword ptr [ESI + 0x58]
004284fa  85 c0                    TEST EAX,EAX
004284fc  75 32                    JNZ 0x00428530
004284fe  8b 56 34                 MOV EDX,dword ptr [ESI + 0x34]
00428501  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00428505  2b d5                    SUB EDX,EBP
00428507  8d 44 0a ff              LEA EAX,[EDX + ECX*0x1 + -0x1]
0042850b  33 d2                    XOR EDX,EDX
0042850d  f7 f1                    DIV ECX
0042850f  8b f8                    MOV EDI,EAX
00428511  8d 04 bd 00 00 00 00     LEA EAX,[EDI*0x4 + 0x0]
00428518  e8 e3 a3 fe ff           CALL 0x00412900
0042851d  85 ff                    TEST EDI,EDI
0042851f  89 46 58                 MOV dword ptr [ESI + 0x58],EAX
00428522  74 0c                    JZ 0x00428530
00428524  85 c0                    TEST EAX,EAX
00428526  75 08                    JNZ 0x00428530
00428528  c7 44 24 10 07 00 00 00  MOV dword ptr [ESP + 0x10],0x7
00428530  8b 4e 58                 MOV ECX,dword ptr [ESI + 0x58]
00428533  85 c9                    TEST ECX,ECX
00428535  74 1b                    JZ 0x00428552
00428537  33 d2                    XOR EDX,EDX
00428539  8b c3                    MOV EAX,EBX
0042853b  f7 74 24 18              DIV dword ptr [ESP + 0x18]
0042853f  83 3c 81 00              CMP dword ptr [ECX + EAX*0x4],0x0
00428543  74 0d                    JZ 0x00428552
00428545  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00428549  8b 04 81                 MOV EAX,dword ptr [ECX + EAX*0x4]
0042854c  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00428550  8b da                    MOV EBX,EDX
00428552  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00428556  85 c0                    TEST EAX,EAX
00428558  0f 85 20 01 00 00        JNZ 0x0042867e
0042855e  8b 6c 24 20              MOV EBP,dword ptr [ESP + 0x20]
00428562  c1 e5 02                 SHL EBP,0x2
00428565  89 6c 24 20              MOV dword ptr [ESP + 0x20],EBP
00428569  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00428570  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
00428574  85 ff                    TEST EDI,EDI
00428576  0f 86 0e 01 00 00        JBE 0x0042868a
0042857c  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00428580  85 c9                    TEST ECX,ECX
00428582  0f 84 02 01 00 00        JZ 0x0042868a
00428588  8b 46 58                 MOV EAX,dword ptr [ESI + 0x58]
0042858b  85 c0                    TEST EAX,EAX
0042858d  74 03                    JZ 0x00428592
0042858f  89 0c 28                 MOV dword ptr [EAX + EBP*0x1],ECX
00428592  3b 5c 24 18              CMP EBX,dword ptr [ESP + 0x18]
00428596  72 46                    JC 0x004285de
00428598  8b 46 58                 MOV EAX,dword ptr [ESI + 0x58]
0042859b  85 c0                    TEST EAX,EAX
0042859d  74 1c                    JZ 0x004285bb
0042859f  8b 44 28 04              MOV EAX,dword ptr [EAX + EBP*0x1 + 0x4]
004285a3  85 c0                    TEST EAX,EAX
004285a5  74 14                    JZ 0x004285bb
004285a7  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
004285ab  2b 5c 24 18              SUB EBX,dword ptr [ESP + 0x18]
004285af  e9 b7 00 00 00           JMP 0x0042866b
004285b4  2b d8                    SUB EBX,EAX
004285b6  e9 0a ff ff ff           JMP 0x004284c5
004285bb  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
004285bf  8d 54 24 14              LEA EDX,[ESP + 0x14]
004285c3  52                       PUSH EDX
004285c4  6a 00                    PUSH 0x0
004285c6  51                       PUSH ECX
004285c7  e8 44 fd ff ff           CALL 0x00428310
004285cc  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
004285d0  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
004285d4  83 c4 0c                 ADD ESP,0xc
004285d7  2b d8                    SUB EBX,EAX
004285d9  e9 8d 00 00 00           JMP 0x0042866b
004285de  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004285e2  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
004285e6  6a 00                    PUSH 0x0
004285e8  8d 44 24 28              LEA EAX,[ESP + 0x28]
004285ec  50                       PUSH EAX
004285ed  8b 02                    MOV EAX,dword ptr [EDX]
004285ef  51                       PUSH ECX
004285f0  e8 fb ae ff ff           CALL 0x004234f0
004285f5  83 c4 0c                 ADD ESP,0xc
004285f8  85 c0                    TEST EAX,EAX
004285fa  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
004285fe  75 6b                    JNZ 0x0042866b
00428600  8b 6c 24 24              MOV EBP,dword ptr [ESP + 0x24]
00428604  8b c5                    MOV EAX,EBP
00428606  e8 95 33 fe ff           CALL 0x0040b9a0
0042860b  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0042860f  e8 6c 09 fe ff           CALL 0x00408f80
00428614  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00428618  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0042861c  8d 0c 03                 LEA ECX,[EBX + EAX*0x1]
0042861f  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00428623  3b c8                    CMP ECX,EAX
00428625  76 04                    JBE 0x0042862b
00428627  8b f8                    MOV EDI,EAX
00428629  2b fb                    SUB EDI,EBX
0042862b  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042862f  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
00428633  55                       PUSH EBP
00428634  8d 5c 18 04              LEA EBX,[EAX + EBX*0x1 + 0x4]
00428638  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0042863c  52                       PUSH EDX
0042863d  8b cf                    MOV ECX,EDI
0042863f  e8 8c b3 ff ff           CALL 0x004239d0
00428644  55                       PUSH EBP
00428645  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00428649  e8 32 ea ff ff           CALL 0x00427080
0042864e  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
00428652  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
00428656  8b 6c 24 2c              MOV EBP,dword ptr [ESP + 0x2c]
0042865a  2b cf                    SUB ECX,EDI
0042865c  83 c4 0c                 ADD ESP,0xc
0042865f  33 db                    XOR EBX,EBX
00428661  03 c7                    ADD EAX,EDI
00428663  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
00428667  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0042866b  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042866f  83 c5 04                 ADD EBP,0x4
00428672  85 c0                    TEST EAX,EAX
00428674  89 6c 24 20              MOV dword ptr [ESP + 0x20],EBP
00428678  0f 84 f2 fe ff ff        JZ 0x00428570
0042867e  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00428682  5f                       POP EDI
00428683  5e                       POP ESI
00428684  5d                       POP EBP
00428685  5b                       POP EBX
00428686  83 c4 18                 ADD ESP,0x18
00428689  c3                       RET
0042868a  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042868e  85 c0                    TEST EAX,EAX
00428690  75 ec                    JNZ 0x0042867e
00428692  85 ff                    TEST EDI,EDI
00428694  76 e8                    JBE 0x0042867e
00428696  68 ce b9 00 00           PUSH 0xb9ce
0042869b  e8 f0 50 ff ff           CALL 0x0041d790
004286a0  83 c4 04                 ADD ESP,0x4
004286a3  5f                       POP EDI
004286a4  5e                       POP ESI
004286a5  5d                       POP EBP
004286a6  5b                       POP EBX
004286a7  83 c4 18                 ADD ESP,0x18
004286aa  c3                       RET
004286ab  68 6a b9 00 00           PUSH 0xb96a
004286b0  e8 db 50 ff ff           CALL 0x0041d790
004286b5  83 c4 04                 ADD ESP,0x4
004286b8  5f                       POP EDI
004286b9  5e                       POP ESI
004286ba  5d                       POP EBP
004286bb  5b                       POP EBX
004286bc  83 c4 18                 ADD ESP,0x18
004286bf  c3                       RET
