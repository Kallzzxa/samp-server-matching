; FUN_00417170 @ 0x00417170, 106 bytes
00417170  83 ec 08                 SUB ESP,0x8
00417173  55                       PUSH EBP
00417174  56                       PUSH ESI
00417175  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
00417179  33 d2                    XOR EDX,EDX
0041717b  33 ed                    XOR EBP,EBP
0041717d  85 f6                    TEST ESI,ESI
0041717f  89 54 24 0c              MOV dword ptr [ESP + 0xc],EDX
00417183  74 4d                    JZ 0x004171d2
00417185  8b 06                    MOV EAX,dword ptr [ESI]
00417187  57                       PUSH EDI
00417188  33 ff                    XOR EDI,EDI
0041718a  85 c0                    TEST EAX,EAX
0041718c  7e 3b                    JLE 0x004171c9
0041718e  53                       PUSH EBX
0041718f  33 db                    XOR EBX,EBX
00417191  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00417194  8b 0c 18                 MOV ECX,dword ptr [EAX + EBX*0x1]
00417197  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0041719b  51                       PUSH ECX
0041719c  52                       PUSH EDX
0041719d  e8 3e ff ff ff           CALL 0x004170e0
004171a2  0b e8                    OR EBP,EAX
004171a4  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
004171a8  0b c2                    OR EAX,EDX
004171aa  83 c4 08                 ADD ESP,0x8
004171ad  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
004171b1  8b 06                    MOV EAX,dword ptr [ESI]
004171b3  47                       INC EDI
004171b4  83 c3 14                 ADD EBX,0x14
004171b7  3b f8                    CMP EDI,EAX
004171b9  7c d6                    JL 0x00417191
004171bb  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004171bf  5b                       POP EBX
004171c0  5f                       POP EDI
004171c1  5e                       POP ESI
004171c2  8b c5                    MOV EAX,EBP
004171c4  5d                       POP EBP
004171c5  83 c4 08                 ADD ESP,0x8
004171c8  c3                       RET
004171c9  5f                       POP EDI
004171ca  5e                       POP ESI
004171cb  8b c5                    MOV EAX,EBP
004171cd  5d                       POP EBP
004171ce  83 c4 08                 ADD ESP,0x8
004171d1  c3                       RET
004171d2  5e                       POP ESI
004171d3  8b c5                    MOV EAX,EBP
004171d5  5d                       POP EBP
004171d6  83 c4 08                 ADD ESP,0x8
004171d9  c3                       RET
