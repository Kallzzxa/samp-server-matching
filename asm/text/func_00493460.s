; FUN_00493460 @ 0x00493460, 184 bytes
00493460  83 ec 44                 SUB ESP,0x44
00493463  56                       PUSH ESI
00493464  8b f1                    MOV ESI,ECX
00493466  8b 56 2c                 MOV EDX,dword ptr [ESI + 0x2c]
00493469  42                       INC EDX
0049346a  8b c2                    MOV EAX,EDX
0049346c  50                       PUSH EAX
0049346d  8d 44 24 0c              LEA EAX,[ESP + 0xc]
00493471  68 80 f7 4b 00           PUSH 0x4bf780
00493476  50                       PUSH EAX
00493477  89 56 2c                 MOV dword ptr [ESI + 0x2c],EDX
0049347a  e8 91 c2 00 00           CALL 0x0049f710
0049347f  83 c4 0c                 ADD ESP,0xc
00493482  68 40 63 4b 00           PUSH 0x4b6340
00493487  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0049348b  51                       PUSH ECX
0049348c  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00493492  e8 09 d7 ff ff           CALL 0x00490ba0
00493497  50                       PUSH EAX
00493498  e8 a9 ed 00 00           CALL 0x004a2246
0049349d  83 c4 08                 ADD ESP,0x8
004934a0  85 c0                    TEST EAX,EAX
004934a2  74 1c                    JZ 0x004934c0
004934a4  8b c8                    MOV ECX,EAX
004934a6  57                       PUSH EDI
004934a7  8d 79 01                 LEA EDI,[ECX + 0x1]
004934aa  8d 9b 00 00 00 00        LEA EBX,[EBX]
004934b0  8a 11                    MOV DL,byte ptr [ECX]
004934b2  41                       INC ECX
004934b3  84 d2                    TEST DL,DL
004934b5  75 f9                    JNZ 0x004934b0
004934b7  2b cf                    SUB ECX,EDI
004934b9  89 4c 24 08              MOV dword ptr [ESP + 0x8],ECX
004934bd  5f                       POP EDI
004934be  75 39                    JNZ 0x004934f9
004934c0  6a 00                    PUSH 0x0
004934c2  8d 54 24 0c              LEA EDX,[ESP + 0xc]
004934c6  68 80 f7 4b 00           PUSH 0x4bf780
004934cb  52                       PUSH EDX
004934cc  c7 46 2c 00 00 00 00     MOV dword ptr [ESI + 0x2c],0x0
004934d3  e8 38 c2 00 00           CALL 0x0049f710
004934d8  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
004934de  83 c4 0c                 ADD ESP,0xc
004934e1  68 40 63 4b 00           PUSH 0x4b6340
004934e6  8d 44 24 0c              LEA EAX,[ESP + 0xc]
004934ea  50                       PUSH EAX
004934eb  e8 b0 d6 ff ff           CALL 0x00490ba0
004934f0  50                       PUSH EAX
004934f1  e8 50 ed 00 00           CALL 0x004a2246
004934f6  83 c4 08                 ADD ESP,0x8
004934f9  85 c0                    TEST EAX,EAX
004934fb  74 14                    JZ 0x00493511
004934fd  8b c8                    MOV ECX,EAX
004934ff  8d 71 01                 LEA ESI,[ECX + 0x1]
00493502  8a 11                    MOV DL,byte ptr [ECX]
00493504  41                       INC ECX
00493505  84 d2                    TEST DL,DL
00493507  75 f9                    JNZ 0x00493502
00493509  2b ce                    SUB ECX,ESI
0049350b  89 4c 24 04              MOV dword ptr [ESP + 0x4],ECX
0049350f  75 02                    JNZ 0x00493513
00493511  33 c0                    XOR EAX,EAX
00493513  5e                       POP ESI
00493514  83 c4 44                 ADD ESP,0x44
00493517  c3                       RET
