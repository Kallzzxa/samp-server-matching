; FUN_00415060 @ 0x00415060, 83 bytes
00415060  53                       PUSH EBX
00415061  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
00415065  85 db                    TEST EBX,EBX
00415067  55                       PUSH EBP
00415068  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0041506c  74 38                    JZ 0x004150a6
0041506e  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00415072  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
00415075  8d 0c 83                 LEA ECX,[EBX + EAX*0x4]
00415078  3b d9                    CMP EBX,ECX
0041507a  73 2a                    JNC 0x004150a6
0041507c  2b cb                    SUB ECX,EBX
0041507e  49                       DEC ECX
0041507f  b8 cd cc cc cc           MOV EAX,0xcccccccd
00415084  f7 e1                    MUL ECX
00415086  56                       PUSH ESI
00415087  57                       PUSH EDI
00415088  8b fa                    MOV EDI,EDX
0041508a  c1 ef 04                 SHR EDI,0x4
0041508d  8d 73 01                 LEA ESI,[EBX + 0x1]
00415090  47                       INC EDI
00415091  0f be 06                 MOVSX EAX,byte ptr [ESI]
00415094  8b 4e 0f                 MOV ECX,dword ptr [ESI + 0xf]
00415097  8b d5                    MOV EDX,EBP
00415099  e8 12 ff ff ff           CALL 0x00414fb0
0041509e  83 c6 14                 ADD ESI,0x14
004150a1  4f                       DEC EDI
004150a2  75 ed                    JNZ 0x00415091
004150a4  5f                       POP EDI
004150a5  5e                       POP ESI
004150a6  53                       PUSH EBX
004150a7  55                       PUSH EBP
004150a8  e8 83 30 ff ff           CALL 0x00408130
004150ad  83 c4 08                 ADD ESP,0x8
004150b0  5d                       POP EBP
004150b1  5b                       POP EBX
004150b2  c3                       RET
