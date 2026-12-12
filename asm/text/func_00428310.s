; FUN_00428310 @ 0x00428310, 231 bytes
00428310  83 ec 0c                 SUB ESP,0xc
00428313  53                       PUSH EBX
00428314  55                       PUSH EBP
00428315  56                       PUSH ESI
00428316  57                       PUSH EDI
00428317  8b f8                    MOV EDI,EAX
00428319  8a 47 14                 MOV AL,byte ptr [EDI + 0x14]
0042831c  33 ed                    XOR EBP,EBP
0042831e  84 c0                    TEST AL,AL
00428320  89 6c 24 14              MOV dword ptr [ESP + 0x14],EBP
00428324  74 67                    JZ 0x0042838d
00428326  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
0042832a  8b 1d 04 a2 4c 00        MOV EBX,dword ptr [0x004ca204]
00428330  46                       INC ESI
00428331  56                       PUSH ESI
00428332  e8 09 44 fe ff           CALL 0x0040c740
00428337  83 c4 04                 ADD ESP,0x4
0042833a  3b c6                    CMP EAX,ESI
0042833c  74 f2                    JZ 0x00428330
0042833e  0f b7 4f 16              MOVZX ECX,word ptr [EDI + 0x16]
00428342  8b c3                    MOV EAX,EBX
00428344  99                       CDQ
00428345  f7 f9                    IDIV ECX
00428347  40                       INC EAX
00428348  3b f0                    CMP ESI,EAX
0042834a  74 e4                    JZ 0x00428330
0042834c  8b c7                    MOV EAX,EDI
0042834e  e8 3d 47 fe ff           CALL 0x0040ca90
00428353  3b f0                    CMP ESI,EAX
00428355  77 36                    JA 0x0042838d
00428357  8d 54 24 18              LEA EDX,[ESP + 0x18]
0042835b  52                       PUSH EDX
0042835c  8d 44 24 17              LEA EAX,[ESP + 0x17]
00428360  50                       PUSH EAX
00428361  8b c6                    MOV EAX,ESI
00428363  8b cf                    MOV ECX,EDI
00428365  e8 c6 f1 ff ff           CALL 0x00427530
0042836a  8b d8                    MOV EBX,EAX
0042836c  83 c4 08                 ADD ESP,0x8
0042836f  85 db                    TEST EBX,EBX
00428371  75 41                    JNZ 0x004283b4
00428373  80 7c 24 13 04           CMP byte ptr [ESP + 0x13],0x4
00428378  75 13                    JNZ 0x0042838d
0042837a  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0042837e  39 4c 24 18              CMP dword ptr [ESP + 0x18],ECX
00428382  75 09                    JNZ 0x0042838d
00428384  8b ee                    MOV EBP,ESI
00428386  bb 65 00 00 00           MOV EBX,0x65
0042838b  eb 27                    JMP 0x004283b4
0042838d  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00428391  8d 54 24 14              LEA EDX,[ESP + 0x14]
00428395  52                       PUSH EDX
00428396  33 c0                    XOR EAX,EAX
00428398  e8 33 b5 ff ff           CALL 0x004238d0
0042839d  8b d8                    MOV EBX,EAX
0042839f  83 c4 04                 ADD ESP,0x4
004283a2  85 db                    TEST EBX,EBX
004283a4  75 0e                    JNZ 0x004283b4
004283a6  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004283aa  8b 40 40                 MOV EAX,dword ptr [EAX + 0x40]
004283ad  e8 ce 0b fe ff           CALL 0x00408f80
004283b2  8b e8                    MOV EBP,EAX
004283b4  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
004283b8  85 c0                    TEST EAX,EAX
004283ba  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
004283be  89 29                    MOV dword ptr [ECX],EBP
004283c0  74 19                    JZ 0x004283db
004283c2  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004283c6  89 10                    MOV dword ptr [EAX],EDX
004283c8  33 c0                    XOR EAX,EAX
004283ca  83 fb 65                 CMP EBX,0x65
004283cd  0f 94 c0                 SETZ AL
004283d0  5f                       POP EDI
004283d1  5e                       POP ESI
004283d2  5d                       POP EBP
004283d3  48                       DEC EAX
004283d4  23 c3                    AND EAX,EBX
004283d6  5b                       POP EBX
004283d7  83 c4 0c                 ADD ESP,0xc
004283da  c3                       RET
004283db  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004283df  e8 2c f2 ff ff           CALL 0x00427610
004283e4  33 c0                    XOR EAX,EAX
004283e6  83 fb 65                 CMP EBX,0x65
004283e9  0f 94 c0                 SETZ AL
004283ec  5f                       POP EDI
004283ed  5e                       POP ESI
004283ee  5d                       POP EBP
004283ef  48                       DEC EAX
004283f0  23 c3                    AND EAX,EBX
004283f2  5b                       POP EBX
004283f3  83 c4 0c                 ADD ESP,0xc
004283f6  c3                       RET
