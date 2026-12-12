; FUN_004530f0 @ 0x004530f0, 353 bytes
004530f0  83 ec 10                 SUB ESP,0x10
004530f3  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004530f7  8b 08                    MOV ECX,dword ptr [EAX]
004530f9  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
004530fc  53                       PUSH EBX
004530fd  89 4c 24 04              MOV dword ptr [ESP + 0x4],ECX
00453101  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00453104  8b 58 0c                 MOV EBX,dword ptr [EAX + 0xc]
00453107  85 db                    TEST EBX,EBX
00453109  89 54 24 08              MOV dword ptr [ESP + 0x8],EDX
0045310d  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00453111  56                       PUSH ESI
00453112  57                       PUSH EDI
00453113  8b 7c 24 28              MOV EDI,dword ptr [ESP + 0x28]
00453117  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
0045311b  8b 0a                    MOV ECX,dword ptr [EDX]
0045311d  8b c7                    MOV EAX,EDI
0045311f  89 08                    MOV dword ptr [EAX],ECX
00453121  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
00453124  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
00453127  8b 4a 08                 MOV ECX,dword ptr [EDX + 0x8]
0045312a  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
0045312d  8b 52 0c                 MOV EDX,dword ptr [EDX + 0xc]
00453130  be 01 00 00 00           MOV ESI,0x1
00453135  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
00453139  89 50 0c                 MOV dword ptr [EAX + 0xc],EDX
0045313c  0f 88 f6 00 00 00        JS 0x00453238
00453142  8d 44 24 0c              LEA EAX,[ESP + 0xc]
00453146  50                       PUSH EAX
00453147  57                       PUSH EDI
00453148  e8 a3 de ff ff           CALL 0x00450ff0
0045314d  83 c4 08                 ADD ESP,0x8
00453150  84 c0                    TEST AL,AL
00453152  0f 84 e0 00 00 00        JZ 0x00453238
00453158  b8 03 00 00 00           MOV EAX,0x3
0045315d  8d 49 00                 LEA ECX,[ECX]
00453160  83 3c 87 00              CMP dword ptr [EDI + EAX*0x4],0x0
00453164  75 03                    JNZ 0x00453169
00453166  48                       DEC EAX
00453167  79 f7                    JNS 0x00453160
00453169  85 c0                    TEST EAX,EAX
0045316b  8b c8                    MOV ECX,EAX
0045316d  7c 2a                    JL 0x00453199
0045316f  90                       NOP
00453170  8b 54 8c 0c              MOV EDX,dword ptr [ESP + ECX*0x4 + 0xc]
00453174  85 d2                    TEST EDX,EDX
00453176  75 03                    JNZ 0x0045317b
00453178  49                       DEC ECX
00453179  79 f5                    JNS 0x00453170
0045317b  3b c1                    CMP EAX,ECX
0045317d  74 1a                    JZ 0x00453199
0045317f  2b c1                    SUB EAX,ECX
00453181  c1 e0 05                 SHL EAX,0x5
00453184  8b f0                    MOV ESI,EAX
00453186  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0045318a  56                       PUSH ESI
0045318b  51                       PUSH ECX
0045318c  e8 8f e5 ff ff           CALL 0x00451720
00453191  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
00453195  83 c4 08                 ADD ESP,0x8
00453198  46                       INC ESI
00453199  85 db                    TEST EBX,EBX
0045319b  78 2b                    JS 0x004531c8
0045319d  8d 49 00                 LEA ECX,[ECX]
004531a0  8d 54 24 0c              LEA EDX,[ESP + 0xc]
004531a4  52                       PUSH EDX
004531a5  57                       PUSH EDI
004531a6  e8 45 de ff ff           CALL 0x00450ff0
004531ab  83 c4 08                 ADD ESP,0x8
004531ae  84 c0                    TEST AL,AL
004531b0  74 16                    JZ 0x004531c8
004531b2  8d 44 24 0c              LEA EAX,[ESP + 0xc]
004531b6  50                       PUSH EAX
004531b7  e8 f4 e5 ff ff           CALL 0x004517b0
004531bc  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
004531c0  83 c4 04                 ADD ESP,0x4
004531c3  46                       INC ESI
004531c4  85 c0                    TEST EAX,EAX
004531c6  79 d8                    JNS 0x004531a0
004531c8  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
004531cc  57                       PUSH EDI
004531cd  51                       PUSH ECX
004531ce  e8 1d de ff ff           CALL 0x00450ff0
004531d3  83 c4 08                 ADD ESP,0x8
004531d6  84 c0                    TEST AL,AL
004531d8  74 23                    JZ 0x004531fd
004531da  8d 9b 00 00 00 00        LEA EBX,[EBX]
004531e0  8d 54 24 0c              LEA EDX,[ESP + 0xc]
004531e4  52                       PUSH EDX
004531e5  e8 16 e1 ff ff           CALL 0x00451300
004531ea  8d 44 24 10              LEA EAX,[ESP + 0x10]
004531ee  57                       PUSH EDI
004531ef  50                       PUSH EAX
004531f0  4e                       DEC ESI
004531f1  e8 fa dd ff ff           CALL 0x00450ff0
004531f6  83 c4 0c                 ADD ESP,0xc
004531f9  84 c0                    TEST AL,AL
004531fb  75 e3                    JNZ 0x004531e0
004531fd  85 f6                    TEST ESI,ESI
004531ff  74 30                    JZ 0x00453231
00453201  8d 54 24 0c              LEA EDX,[ESP + 0xc]
00453205  57                       PUSH EDI
00453206  52                       PUSH EDX
00453207  e8 e4 dd ff ff           CALL 0x00450ff0
0045320c  83 c4 08                 ADD ESP,0x8
0045320f  84 c0                    TEST AL,AL
00453211  75 0e                    JNZ 0x00453221
00453213  8d 44 24 0c              LEA EAX,[ESP + 0xc]
00453217  50                       PUSH EAX
00453218  57                       PUSH EDI
00453219  e8 a2 de ff ff           CALL 0x004510c0
0045321e  83 c4 08                 ADD ESP,0x8
00453221  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00453225  51                       PUSH ECX
00453226  e8 d5 e0 ff ff           CALL 0x00451300
0045322b  83 c4 04                 ADD ESP,0x4
0045322e  4e                       DEC ESI
0045322f  75 d0                    JNZ 0x00453201
00453231  5f                       POP EDI
00453232  5e                       POP ESI
00453233  5b                       POP EBX
00453234  83 c4 10                 ADD ESP,0x10
00453237  c3                       RET
00453238  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0045323c  57                       PUSH EDI
0045323d  51                       PUSH ECX
0045323e  e8 ad dd ff ff           CALL 0x00450ff0
00453243  83 c4 08                 ADD ESP,0x8
00453246  84 c0                    TEST AL,AL
00453248  74 b7                    JZ 0x00453201
0045324a  5f                       POP EDI
0045324b  5e                       POP ESI
0045324c  5b                       POP EBX
0045324d  83 c4 10                 ADD ESP,0x10
00453250  c3                       RET
