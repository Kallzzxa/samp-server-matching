; FUN_00427120 @ 0x00427120, 494 bytes
00427120  83 ec 0c                 SUB ESP,0xc
00427123  53                       PUSH EBX
00427124  57                       PUSH EDI
00427125  8b f8                    MOV EDI,EAX
00427127  8b 47 24                 MOV EAX,dword ptr [EDI + 0x24]
0042712a  33 db                    XOR EBX,EBX
0042712c  85 c0                    TEST EAX,EAX
0042712e  0f 85 d4 01 00 00        JNZ 0x00427308
00427134  8a 47 0d                 MOV AL,byte ptr [EDI + 0xd]
00427137  84 c0                    TEST AL,AL
00427139  74 1a                    JZ 0x00427155
0042713b  8a 47 0f                 MOV AL,byte ptr [EDI + 0xf]
0042713e  84 c0                    TEST AL,AL
00427140  74 13                    JZ 0x00427155
00427142  8b 87 a8 00 00 00        MOV EAX,dword ptr [EDI + 0xa8]
00427148  e8 03 60 fe ff           CALL 0x0040d150
0042714d  5f                       POP EDI
0042714e  8b c3                    MOV EAX,EBX
00427150  5b                       POP EBX
00427151  83 c4 0c                 ADD ESP,0xc
00427154  c3                       RET
00427155  80 7f 0e 05              CMP byte ptr [EDI + 0xe],0x5
00427159  0f 84 a7 01 00 00        JZ 0x00427306
0042715f  8a 47 0f                 MOV AL,byte ptr [EDI + 0xf]
00427162  84 c0                    TEST AL,AL
00427164  0f 84 9c 01 00 00        JZ 0x00427306
0042716a  55                       PUSH EBP
0042716b  56                       PUSH ESI
0042716c  8b cf                    MOV ECX,EDI
0042716e  e8 2d 43 fe ff           CALL 0x0040b4a0
00427173  85 c0                    TEST EAX,EAX
00427175  74 55                    JZ 0x004271cc
00427177  8b 97 a4 00 00 00        MOV EDX,dword ptr [EDI + 0xa4]
0042717d  e8 4e 34 fe ff           CALL 0x0040a5d0
00427182  85 c0                    TEST EAX,EAX
00427184  74 2d                    JZ 0x004271b3
00427186  8a 4f 09                 MOV CL,byte ptr [EDI + 0x9]
00427189  84 c9                    TEST CL,CL
0042718b  74 06                    JZ 0x00427193
0042718d  0f b6 4f 0a              MOVZX ECX,byte ptr [EDI + 0xa]
00427191  eb 02                    JMP 0x00427195
00427193  33 c9                    XOR ECX,ECX
00427195  8b 57 18                 MOV EDX,dword ptr [EDI + 0x18]
00427198  50                       PUSH EAX
00427199  8b c1                    MOV EAX,ECX
0042719b  57                       PUSH EDI
0042719c  b9 01 00 00 00           MOV ECX,0x1
004271a1  e8 8a e6 ff ff           CALL 0x00425830
004271a6  8b d8                    MOV EBX,EAX
004271a8  83 c4 08                 ADD ESP,0x8
004271ab  85 db                    TEST EBX,EBX
004271ad  0f 85 4d 01 00 00        JNZ 0x00427300
004271b3  8b b7 a4 00 00 00        MOV ESI,dword ptr [EDI + 0xa4]
004271b9  e8 f2 31 fe ff           CALL 0x0040a3b0
004271be  5e                       POP ESI
004271bf  5d                       POP EBP
004271c0  c6 47 0e 05              MOV byte ptr [EDI + 0xe],0x5
004271c4  5f                       POP EDI
004271c5  8b c3                    MOV EAX,EBX
004271c7  5b                       POP EBX
004271c8  83 c4 0c                 ADD ESP,0xc
004271cb  c3                       RET
004271cc  e8 cf fe ff ff           CALL 0x004270a0
004271d1  8b d8                    MOV EBX,EAX
004271d3  85 db                    TEST EBX,EBX
004271d5  0f 85 29 01 00 00        JNZ 0x00427304
004271db  8b 6f 18                 MOV EBP,dword ptr [EDI + 0x18]
004271de  8b 4f 1c                 MOV ECX,dword ptr [EDI + 0x1c]
004271e1  3b e9                    CMP EBP,ECX
004271e3  89 6c 24 14              MOV dword ptr [ESP + 0x14],EBP
004271e7  0f 83 80 00 00 00        JNC 0x0042726d
004271ed  80 7f 05 02              CMP byte ptr [EDI + 0x5],0x2
004271f1  74 7a                    JZ 0x0042726d
004271f3  a1 04 a2 4c 00           MOV EAX,[0x004ca204]
004271f8  99                       CDQ
004271f9  f7 bf 84 00 00 00        IDIV dword ptr [EDI + 0x84]
004271ff  8d 75 01                 LEA ESI,[EBP + 0x1]
00427202  89 4f 18                 MOV dword ptr [EDI + 0x18],ECX
00427205  8b d8                    MOV EBX,EAX
00427207  43                       INC EBX
00427208  3b f1                    CMP ESI,ECX
0042720a  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
0042720e  77 5a                    JA 0x0042726a
00427210  8b 4f 34                 MOV ECX,dword ptr [EDI + 0x34]
00427213  8b c6                    MOV EAX,ESI
00427215  e8 76 2c fe ff           CALL 0x00409e90
0042721a  85 c0                    TEST EAX,EAX
0042721c  75 44                    JNZ 0x00427262
0042721e  3b f3                    CMP ESI,EBX
00427220  74 40                    JZ 0x00427262
00427222  50                       PUSH EAX
00427223  8d 44 24 14              LEA EAX,[ESP + 0x14]
00427227  50                       PUSH EAX
00427228  56                       PUSH ESI
00427229  8b c7                    MOV EAX,EDI
0042722b  e8 c0 c2 ff ff           CALL 0x004234f0
00427230  8b d8                    MOV EBX,EAX
00427232  83 c4 0c                 ADD ESP,0xc
00427235  85 db                    TEST EBX,EBX
00427237  0f 85 c7 00 00 00        JNZ 0x00427304
0042723d  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00427241  55                       PUSH EBP
00427242  e8 09 c4 ff ff           CALL 0x00423650
00427247  55                       PUSH EBP
00427248  8b d8                    MOV EBX,EAX
0042724a  e8 31 fe ff ff           CALL 0x00427080
0042724f  83 c4 08                 ADD ESP,0x8
00427252  85 db                    TEST EBX,EBX
00427254  0f 85 aa 00 00 00        JNZ 0x00427304
0042725a  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0042725e  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
00427262  8b 47 1c                 MOV EAX,dword ptr [EDI + 0x1c]
00427265  46                       INC ESI
00427266  3b f0                    CMP ESI,EAX
00427268  76 a6                    JBE 0x00427210
0042726a  89 6f 18                 MOV dword ptr [EDI + 0x18],EBP
0042726d  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00427271  8b f7                    MOV ESI,EDI
00427273  e8 78 40 fe ff           CALL 0x0040b2f0
00427278  8b d8                    MOV EBX,EAX
0042727a  85 db                    TEST EBX,EBX
0042727c  0f 85 82 00 00 00        JNZ 0x00427304
00427282  8b df                    MOV EBX,EDI
00427284  e8 d7 44 fe ff           CALL 0x0040b760
00427289  8b d8                    MOV EBX,EAX
0042728b  85 db                    TEST EBX,EBX
0042728d  75 75                    JNZ 0x00427304
0042728f  8b 97 a4 00 00 00        MOV EDX,dword ptr [EDI + 0xa4]
00427295  e8 36 33 fe ff           CALL 0x0040a5d0
0042729a  50                       PUSH EAX
0042729b  e8 60 e8 ff ff           CALL 0x00425b00
004272a0  8b d8                    MOV EBX,EAX
004272a2  83 c4 04                 ADD ESP,0x4
004272a5  85 db                    TEST EBX,EBX
004272a7  75 5b                    JNZ 0x00427304
004272a9  8b b7 a4 00 00 00        MOV ESI,dword ptr [EDI + 0xa4]
004272af  e8 fc 30 fe ff           CALL 0x0040a3b0
004272b4  8b 4f 18                 MOV ECX,dword ptr [EDI + 0x18]
004272b7  3b 4f 20                 CMP ECX,dword ptr [EDI + 0x20]
004272ba  74 27                    JZ 0x004272e3
004272bc  a1 04 a2 4c 00           MOV EAX,[0x004ca204]
004272c1  99                       CDQ
004272c2  f7 bf 84 00 00 00        IDIV dword ptr [EDI + 0x84]
004272c8  33 d2                    XOR EDX,EDX
004272ca  8b f7                    MOV ESI,EDI
004272cc  40                       INC EAX
004272cd  3b c8                    CMP ECX,EAX
004272cf  0f 94 c2                 SETZ DL
004272d2  2b ca                    SUB ECX,EDX
004272d4  51                       PUSH ECX
004272d5  e8 26 42 fe ff           CALL 0x0040b500
004272da  8b d8                    MOV EBX,EAX
004272dc  83 c4 04                 ADD ESP,0x4
004272df  85 db                    TEST EBX,EBX
004272e1  75 21                    JNZ 0x00427304
004272e3  8a 47 08                 MOV AL,byte ptr [EDI + 0x8]
004272e6  84 c0                    TEST AL,AL
004272e8  75 16                    JNZ 0x00427300
004272ea  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
004272ee  85 c0                    TEST EAX,EAX
004272f0  75 0e                    JNZ 0x00427300
004272f2  0f b6 57 0a              MOVZX EDX,byte ptr [EDI + 0xa]
004272f6  8b 47 38                 MOV EAX,dword ptr [EDI + 0x38]
004272f9  e8 32 08 fe ff           CALL 0x00407b30
004272fe  8b d8                    MOV EBX,EAX
00427300  c6 47 0e 05              MOV byte ptr [EDI + 0xe],0x5
00427304  5e                       POP ESI
00427305  5d                       POP EBP
00427306  8b c3                    MOV EAX,EBX
00427308  5f                       POP EDI
00427309  5b                       POP EBX
0042730a  83 c4 0c                 ADD ESP,0xc
0042730d  c3                       RET
