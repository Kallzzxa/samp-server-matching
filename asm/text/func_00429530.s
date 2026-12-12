; FUN_00429530 @ 0x00429530, 354 bytes
00429530  83 ec 14                 SUB ESP,0x14
00429533  55                       PUSH EBP
00429534  8b 6c 24 20              MOV EBP,dword ptr [ESP + 0x20]
00429538  66 83 7d 10 00           CMP word ptr [EBP + 0x10],0x0
0042953d  57                       PUSH EDI
0042953e  8b 7d 3c                 MOV EDI,dword ptr [EBP + 0x3c]
00429541  77 13                    JA 0x00429556
00429543  68 50 c0 00 00           PUSH 0xc050
00429548  e8 43 42 ff ff           CALL 0x0041d790
0042954d  83 c4 04                 ADD ESP,0x4
00429550  5f                       POP EDI
00429551  5d                       POP EBP
00429552  83 c4 14                 ADD ESP,0x14
00429555  c3                       RET
00429556  6a 00                    PUSH 0x0
00429558  6a 00                    PUSH 0x0
0042955a  8d 44 24 20              LEA EAX,[ESP + 0x20]
0042955e  50                       PUSH EAX
0042955f  8d 4c 24 30              LEA ECX,[ESP + 0x30]
00429563  51                       PUSH ECX
00429564  57                       PUSH EDI
00429565  e8 96 f1 ff ff           CALL 0x00428700
0042956a  83 c4 14                 ADD ESP,0x14
0042956d  85 c0                    TEST EAX,EAX
0042956f  89 44 24 08              MOV dword ptr [ESP + 0x8],EAX
00429573  0f 85 13 01 00 00        JNZ 0x0042968c
00429579  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
0042957c  53                       PUSH EBX
0042957d  8b 5c 24 2c              MOV EBX,dword ptr [ESP + 0x2c]
00429581  56                       PUSH ESI
00429582  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00429586  50                       PUSH EAX
00429587  83 c3 04                 ADD EBX,0x4
0042958a  8b c5                    MOV EAX,EBP
0042958c  89 5c 24 20              MOV dword ptr [ESP + 0x20],EBX
00429590  e8 bb 33 fe ff           CALL 0x0040c950
00429595  8b 74 24 30              MOV ESI,dword ptr [ESP + 0x30]
00429599  6a 0d                    PUSH 0xd
0042959b  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0042959f  e8 7c 63 ff ff           CALL 0x0041f920
004295a4  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
004295a8  52                       PUSH EDX
004295a9  8d 44 24 24              LEA EAX,[ESP + 0x24]
004295ad  50                       PUSH EAX
004295ae  8b ce                    MOV ECX,ESI
004295b0  6a 01                    PUSH 0x1
004295b2  51                       PUSH ECX
004295b3  e8 78 39 fe ff           CALL 0x0040cf30
004295b8  8a 47 14                 MOV AL,byte ptr [EDI + 0x14]
004295bb  8b 74 24 40              MOV ESI,dword ptr [ESP + 0x40]
004295bf  83 c4 18                 ADD ESP,0x18
004295c2  84 c0                    TEST AL,AL
004295c4  74 3c                    JZ 0x00429602
004295c6  8b 56 48                 MOV EDX,dword ptr [ESI + 0x48]
004295c9  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
004295cd  52                       PUSH EDX
004295ce  6a 05                    PUSH 0x5
004295d0  8d 5c 24 18              LEA EBX,[ESP + 0x18]
004295d4  8b cf                    MOV ECX,EDI
004295d6  e8 85 de ff ff           CALL 0x00427460
004295db  66 8b 44 24 1c           MOV AX,word ptr [ESP + 0x1c]
004295e0  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
004295e4  83 c4 08                 ADD ESP,0x8
004295e7  66 3b 41 0a              CMP AX,word ptr [ECX + 0xa]
004295eb  76 11                    JBE 0x004295fe
004295ed  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
004295f1  8b c3                    MOV EAX,EBX
004295f3  8b f1                    MOV ESI,ECX
004295f5  e8 c6 df ff ff           CALL 0x004275c0
004295fa  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
004295fe  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
00429602  0f b7 55 0c              MOVZX EDX,word ptr [EBP + 0xc]
00429606  8b 45 40                 MOV EAX,dword ptr [EBP + 0x40]
00429609  0f b7 4d 10              MOVZX ECX,word ptr [EBP + 0x10]
0042960d  03 d0                    ADD EDX,EAX
0042960f  8d 3c 4a                 LEA EDI,[EDX + ECX*0x2]
00429612  0f b7 55 12              MOVZX EDX,word ptr [EBP + 0x12]
00429616  33 c9                    XOR ECX,ECX
00429618  8a 6f fe                 MOV CH,byte ptr [EDI + -0x2]
0042961b  8a 4f ff                 MOV CL,byte ptr [EDI + -0x1]
0042961e  23 ca                    AND ECX,EDX
00429620  03 c1                    ADD EAX,ECX
00429622  8d 78 09                 LEA EDI,[EAX + 0x9]
00429625  8a 08                    MOV CL,byte ptr [EAX]
00429627  80 e1 80                 AND CL,0x80
0042962a  40                       INC EAX
0042962b  84 c9                    TEST CL,CL
0042962d  74 04                    JZ 0x00429633
0042962f  3b c7                    CMP EAX,EDI
00429631  72 f2                    JC 0x00429625
00429633  8d 50 09                 LEA EDX,[EAX + 0x9]
00429636  8a 08                    MOV CL,byte ptr [EAX]
00429638  88 0b                    MOV byte ptr [EBX],CL
0042963a  80 e1 80                 AND CL,0x80
0042963d  43                       INC EBX
0042963e  40                       INC EAX
0042963f  84 c9                    TEST CL,CL
00429641  74 04                    JZ 0x00429647
00429643  3b c2                    CMP EAX,EDX
00429645  72 ef                    JC 0x00429636
00429647  8b 45 48                 MOV EAX,dword ptr [EBP + 0x48]
0042964a  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0042964e  8d 54 24 10              LEA EDX,[ESP + 0x10]
00429652  52                       PUSH EDX
00429653  50                       PUSH EAX
00429654  51                       PUSH ECX
00429655  8b c3                    MOV EAX,EBX
00429657  2b c1                    SUB EAX,ECX
00429659  0f b7 4e 10              MOVZX ECX,word ptr [ESI + 0x10]
0042965d  51                       PUSH ECX
0042965e  56                       PUSH ESI
0042965f  33 d2                    XOR EDX,EDX
00429661  e8 1a fd ff ff           CALL 0x00429380
00429666  0f b6 56 05              MOVZX EDX,byte ptr [ESI + 0x5]
0042966a  8b 46 40                 MOV EAX,dword ptr [ESI + 0x40]
0042966d  8d 4c 02 08              LEA ECX,[EDX + EAX*0x1 + 0x8]
00429671  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00429675  83 c4 14                 ADD ESP,0x14
00429678  e8 23 f9 fd ff           CALL 0x00408fa0
0042967d  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00429681  e8 8a df ff ff           CALL 0x00427610
00429686  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042968a  5e                       POP ESI
0042968b  5b                       POP EBX
0042968c  5f                       POP EDI
0042968d  5d                       POP EBP
0042968e  83 c4 14                 ADD ESP,0x14
00429691  c3                       RET
