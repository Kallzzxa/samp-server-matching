; FUN_004816d0 @ 0x004816d0, 422 bytes
004816d0  6a ff                    PUSH -0x1
004816d2  68 6b 17 4b 00           PUSH 0x4b176b
004816d7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
004816dd  50                       PUSH EAX
004816de  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004816e5  51                       PUSH ECX
004816e6  56                       PUSH ESI
004816e7  57                       PUSH EDI
004816e8  8b f9                    MOV EDI,ECX
004816ea  33 f6                    XOR ESI,ESI
004816ec  8d 47 08                 LEA EAX,[EDI + 0x8]
004816ef  90                       NOP
004816f0  8b 48 f8                 MOV ECX,dword ptr [EAX + -0x8]
004816f3  85 c9                    TEST ECX,ECX
004816f5  74 3a                    JZ 0x00481731
004816f7  8b 48 fc                 MOV ECX,dword ptr [EAX + -0x4]
004816fa  85 c9                    TEST ECX,ECX
004816fc  74 23                    JZ 0x00481721
004816fe  83 38 00                 CMP dword ptr [EAX],0x0
00481701  74 21                    JZ 0x00481724
00481703  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00481706  85 c9                    TEST ECX,ECX
00481708  74 1f                    JZ 0x00481729
0048170a  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0048170d  85 c9                    TEST ECX,ECX
0048170f  74 1d                    JZ 0x0048172e
00481711  83 c6 05                 ADD ESI,0x5
00481714  83 c0 14                 ADD EAX,0x14
00481717  81 fe c8 00 00 00        CMP ESI,0xc8
0048171d  7c d1                    JL 0x004816f0
0048171f  eb 10                    JMP 0x00481731
00481721  46                       INC ESI
00481722  eb 0d                    JMP 0x00481731
00481724  83 c6 02                 ADD ESI,0x2
00481727  eb 08                    JMP 0x00481731
00481729  83 c6 03                 ADD ESI,0x3
0048172c  eb 03                    JMP 0x00481731
0048172e  83 c6 04                 ADD ESI,0x4
00481731  81 fe c8 00 00 00        CMP ESI,0xc8
00481737  75 15                    JNZ 0x0048174e
00481739  5f                       POP EDI
0048173a  33 c0                    XOR EAX,EAX
0048173c  5e                       POP ESI
0048173d  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
00481741  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00481748  83 c4 10                 ADD ESP,0x10
0048174b  c2 20 00                 RET 0x20
0048174e  6a 7d                    PUSH 0x7d
00481750  e8 9c fb 01 00           CALL 0x004a12f1
00481755  83 c4 04                 ADD ESP,0x4
00481758  89 44 24 08              MOV dword ptr [ESP + 0x8],EAX
0048175c  85 c0                    TEST EAX,EAX
0048175e  c7 44 24 14 00 00 00 00  MOV dword ptr [ESP + 0x14],0x0
00481766  74 0e                    JZ 0x00481776
00481768  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0048176c  51                       PUSH ECX
0048176d  8b c8                    MOV ECX,EAX
0048176f  e8 dc fc ff ff           CALL 0x00481450
00481774  eb 02                    JMP 0x00481778
00481776  33 c0                    XOR EAX,EAX
00481778  89 04 b7                 MOV dword ptr [EDI + ESI*0x4],EAX
0048177b  c7 40 04 01 00 00 00     MOV dword ptr [EAX + 0x4],0x1
00481782  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
00481785  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00481789  89 42 08                 MOV dword ptr [EDX + 0x8],EAX
0048178c  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0048178f  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00481793  89 51 0c                 MOV dword ptr [ECX + 0xc],EDX
00481796  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0048179a  85 c9                    TEST ECX,ECX
0048179c  55                       PUSH EBP
0048179d  c7 44 24 18 ff ff ff ff  MOV dword ptr [ESP + 0x18],0xffffffff
004817a5  0f 84 b5 00 00 00        JZ 0x00481860
004817ab  8b c1                    MOV EAX,ECX
004817ad  8d 68 01                 LEA EBP,[EAX + 0x1]
004817b0  8a 10                    MOV DL,byte ptr [EAX]
004817b2  40                       INC EAX
004817b3  84 d2                    TEST DL,DL
004817b5  75 f9                    JNZ 0x004817b0
004817b7  2b c5                    SUB EAX,EBP
004817b9  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
004817bd  0f 84 9d 00 00 00        JZ 0x00481860
004817c3  8b c1                    MOV EAX,ECX
004817c5  8d 68 01                 LEA EBP,[EAX + 0x1]
004817c8  8a 10                    MOV DL,byte ptr [EAX]
004817ca  40                       INC EAX
004817cb  84 d2                    TEST DL,DL
004817cd  75 f9                    JNZ 0x004817c8
004817cf  2b c5                    SUB EAX,EBP
004817d1  50                       PUSH EAX
004817d2  51                       PUSH ECX
004817d3  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
004817d6  83 c1 10                 ADD ECX,0x10
004817d9  e8 52 86 fe ff           CALL 0x00469e30
004817de  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
004817e2  85 c9                    TEST ECX,ECX
004817e4  74 20                    JZ 0x00481806
004817e6  8b c1                    MOV EAX,ECX
004817e8  8d 68 01                 LEA EBP,[EAX + 0x1]
004817eb  eb 03                    JMP 0x004817f0
004817ed  8d 49 00                 ; alignment pad
004817f0  8a 10                    MOV DL,byte ptr [EAX]
004817f2  40                       INC EAX
004817f3  84 d2                    TEST DL,DL
004817f5  75 f9                    JNZ 0x004817f0
004817f7  2b c5                    SUB EAX,EBP
004817f9  50                       PUSH EAX
004817fa  51                       PUSH ECX
004817fb  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
004817fe  83 c1 2c                 ADD ECX,0x2c
00481801  e8 2a 86 fe ff           CALL 0x00469e30
00481806  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
00481809  8a 4c 24 34              MOV CL,byte ptr [ESP + 0x34]
0048180d  88 48 48                 MOV byte ptr [EAX + 0x48],CL
00481810  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
00481813  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00481817  89 42 49                 MOV dword ptr [EDX + 0x49],EAX
0048181a  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
0048181e  85 d2                    TEST EDX,EDX
00481820  74 12                    JZ 0x00481834
00481822  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
00481825  83 c0 4d                 ADD EAX,0x4d
00481828  8a 0a                    MOV CL,byte ptr [EDX]
0048182a  42                       INC EDX
0048182b  88 08                    MOV byte ptr [EAX],CL
0048182d  40                       INC EAX
0048182e  84 c9                    TEST CL,CL
00481830  75 f6                    JNZ 0x00481828
00481832  eb 07                    JMP 0x0048183b
00481834  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
00481837  c6 41 4d 00              MOV byte ptr [ECX + 0x4d],0x0
0048183b  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0048183e  52                       PUSH EDX
0048183f  e8 cc fb ff ff           CALL 0x00481410
00481844  83 c4 04                 ADD ESP,0x4
00481847  5d                       POP EBP
00481848  5f                       POP EDI
00481849  b8 01 00 00 00           MOV EAX,0x1
0048184e  5e                       POP ESI
0048184f  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
00481853  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0048185a  83 c4 10                 ADD ESP,0x10
0048185d  c2 20 00                 RET 0x20
00481860  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00481864  5d                       POP EBP
00481865  5f                       POP EDI
00481866  33 c0                    XOR EAX,EAX
00481868  5e                       POP ESI
00481869  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00481870  83 c4 10                 ADD ESP,0x10
00481873  c2 20 00                 RET 0x20
