; FUN_00421970 @ 0x00421970, 274 bytes
00421970  51                       PUSH ECX
00421971  53                       PUSH EBX
00421972  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
00421976  55                       PUSH EBP
00421977  56                       PUSH ESI
00421978  57                       PUSH EDI
00421979  8b fb                    MOV EDI,EBX
0042197b  8b f0                    MOV ESI,EAX
0042197d  e8 9e ad ff ff           CALL 0x0041c720
00421982  8b e8                    MOV EBP,EAX
00421984  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
00421987  33 c9                    XOR ECX,ECX
00421989  85 c0                    TEST EAX,EAX
0042198b  74 0b                    JZ 0x00421998
0042198d  8d 49 00                 LEA ECX,[ECX]
00421990  8b 40 20                 MOV EAX,dword ptr [EAX + 0x20]
00421993  41                       INC ECX
00421994  85 c0                    TEST EAX,EAX
00421996  75 f8                    JNZ 0x00421990
00421998  8d 79 ff                 LEA EDI,[ECX + -0x1]
0042199b  85 ff                    TEST EDI,EDI
0042199d  7c 36                    JL 0x004219d5
0042199f  90                       NOP
004219a0  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
004219a4  8b 04 b8                 MOV EAX,dword ptr [EAX + EDI*0x4]
004219a7  85 c0                    TEST EAX,EAX
004219a9  74 27                    JZ 0x004219d2
004219ab  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
004219af  8d 4c 0f 01              LEA ECX,[EDI + ECX*0x1 + 0x1]
004219b3  55                       PUSH EBP
004219b4  ba 46 00 00 00           MOV EDX,0x46
004219b9  e8 b2 34 ff ff           CALL 0x00414e70
004219be  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
004219c2  83 c4 04                 ADD ESP,0x4
004219c5  85 c0                    TEST EAX,EAX
004219c7  74 09                    JZ 0x004219d2
004219c9  b2 10                    MOV DL,0x10
004219cb  8b c5                    MOV EAX,EBP
004219cd  e8 8e bc fe ff           CALL 0x0040d660
004219d2  4f                       DEC EDI
004219d3  79 cb                    JNS 0x004219a0
004219d5  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
004219d9  8b c3                    MOV EAX,EBX
004219db  47                       INC EDI
004219dc  e8 1f d2 fe ff           CALL 0x0040ec00
004219e1  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
004219e4  50                       PUSH EAX
004219e5  52                       PUSH EDX
004219e6  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
004219ea  57                       PUSH EDI
004219eb  6a 1e                    PUSH 0x1e
004219ed  8b c5                    MOV EAX,EBP
004219ef  e8 dc 33 ff ff           CALL 0x00414dd0
004219f4  55                       PUSH EBP
004219f5  e8 76 50 ff ff           CALL 0x00416a70
004219fa  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
004219fd  83 c4 14                 ADD ESP,0x14
00421a00  8b c3                    MOV EAX,EBX
00421a02  e8 29 d1 fe ff           CALL 0x0040eb30
00421a07  8a 43 13                 MOV AL,byte ptr [EBX + 0x13]
00421a0a  84 c0                    TEST AL,AL
00421a0c  74 04                    JZ 0x00421a12
00421a0e  32 db                    XOR BL,BL
00421a10  eb 10                    JMP 0x00421a22
00421a12  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
00421a16  85 c9                    TEST ECX,ECX
00421a18  0f 95 c3                 SETNZ BL
00421a1b  8d 5c 1b 02              LEA EBX,[EBX + EBX*0x1 + 0x2]
00421a1f  80 cb 01                 OR BL,0x1
00421a22  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00421a26  85 c0                    TEST EAX,EAX
00421a28  74 03                    JZ 0x00421a2d
00421a2a  80 cb 08                 OR BL,0x8
00421a2d  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00421a31  85 c0                    TEST EAX,EAX
00421a33  74 03                    JZ 0x00421a38
00421a35  80 cb 10                 OR BL,0x10
00421a38  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00421a3c  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00421a40  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00421a44  50                       PUSH EAX
00421a45  51                       PUSH ECX
00421a46  52                       PUSH EDX
00421a47  6a 37                    PUSH 0x37
00421a49  8b c5                    MOV EAX,EBP
00421a4b  e8 80 33 ff ff           CALL 0x00414dd0
00421a50  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00421a54  8a 48 13                 MOV CL,byte ptr [EAX + 0x13]
00421a57  83 c4 10                 ADD ESP,0x10
00421a5a  84 c9                    TEST CL,CL
00421a5c  75 14                    JNZ 0x00421a72
00421a5e  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
00421a61  55                       PUSH EBP
00421a62  b9 fe ff ff ff           MOV ECX,0xfffffffe
00421a67  83 c8 ff                 OR EAX,0xffffffff
00421a6a  e8 a1 36 ff ff           CALL 0x00415110
00421a6f  83 c4 04                 ADD ESP,0x4
00421a72  5f                       POP EDI
00421a73  5e                       POP ESI
00421a74  8b c5                    MOV EAX,EBP
00421a76  5d                       POP EBP
00421a77  8a d3                    MOV DL,BL
00421a79  5b                       POP EBX
00421a7a  83 c4 04                 ADD ESP,0x4
00421a7d  e9 de bb fe ff           JMP 0x0040d660
