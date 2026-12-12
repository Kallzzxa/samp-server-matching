; FUN_00489050 @ 0x00489050, 148 bytes
00489050  56                       PUSH ESI
00489051  57                       PUSH EDI
00489052  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
00489056  57                       PUSH EDI
00489057  8b f1                    MOV ESI,ECX
00489059  e8 22 fe ff ff           CALL 0x00488e80
0048905e  85 c0                    TEST EAX,EAX
00489060  7d 0c                    JGE 0x0048906e
00489062  57                       PUSH EDI
00489063  8b ce                    MOV ECX,ESI
00489065  e8 b6 fe ff ff           CALL 0x00488f20
0048906a  85 c0                    TEST EAX,EAX
0048906c  7c 14                    JL 0x00489082
0048906e  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00489072  6b c0 3d                 IMUL EAX,EAX,0x3d
00489075  03 f0                    ADD ESI,EAX
00489077  85 c9                    TEST ECX,ECX
00489079  75 0e                    JNZ 0x00489089
0048907b  8b 46 29                 MOV EAX,dword ptr [ESI + 0x29]
0048907e  85 c0                    TEST EAX,EAX
00489080  74 0e                    JZ 0x00489090
00489082  5f                       POP EDI
00489083  33 c0                    XOR EAX,EAX
00489085  5e                       POP ESI
00489086  c2 0c 00                 RET 0xc
00489089  c7 46 29 01 00 00 00     MOV dword ptr [ESI + 0x29],0x1
00489090  8b 46 39                 MOV EAX,dword ptr [ESI + 0x39]
00489093  85 c0                    TEST EAX,EAX
00489095  c7 46 2d 02 00 00 00     MOV dword ptr [ESI + 0x2d],0x2
0048909c  74 09                    JZ 0x004890a7
0048909e  50                       PUSH EAX
0048909f  e8 c2 65 01 00           CALL 0x0049f666
004890a4  83 c4 04                 ADD ESP,0x4
004890a7  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
004890ab  8b c7                    MOV EAX,EDI
004890ad  8d 50 01                 LEA EDX,[EAX + 0x1]
004890b0  8a 08                    MOV CL,byte ptr [EAX]
004890b2  40                       INC EAX
004890b3  84 c9                    TEST CL,CL
004890b5  75 f9                    JNZ 0x004890b0
004890b7  2b c2                    SUB EAX,EDX
004890b9  40                       INC EAX
004890ba  50                       PUSH EAX
004890bb  6a 01                    PUSH 0x1
004890bd  e8 ba 8e 01 00           CALL 0x004a1f7c
004890c2  83 c4 08                 ADD ESP,0x8
004890c5  89 46 39                 MOV dword ptr [ESI + 0x39],EAX
004890c8  8b cf                    MOV ECX,EDI
004890ca  8d 9b 00 00 00 00        LEA EBX,[EBX]
004890d0  8a 11                    MOV DL,byte ptr [ECX]
004890d2  41                       INC ECX
004890d3  88 10                    MOV byte ptr [EAX],DL
004890d5  40                       INC EAX
004890d6  84 d2                    TEST DL,DL
004890d8  75 f6                    JNZ 0x004890d0
004890da  5f                       POP EDI
004890db  b8 01 00 00 00           MOV EAX,0x1
004890e0  5e                       POP ESI
004890e1  c2 0c 00                 RET 0xc
