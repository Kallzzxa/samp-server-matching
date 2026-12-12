; FUN_00409170 @ 0x00409170, 50 bytes
00409170  53                       PUSH EBX
00409171  8b d8                    MOV EBX,EAX
00409173  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00409176  85 c0                    TEST EAX,EAX
00409178  74 0f                    JZ 0x00409189
0040917a  8b d3                    MOV EDX,EBX
0040917c  8b cf                    MOV ECX,EDI
0040917e  e8 ad fe ff ff           CALL 0x00409030
00409183  33 d2                    XOR EDX,EDX
00409185  f7 36                    DIV dword ptr [ESI]
00409187  eb 02                    JMP 0x0040918b
00409189  33 d2                    XOR EDX,EDX
0040918b  57                       PUSH EDI
0040918c  8b ce                    MOV ECX,ESI
0040918e  e8 2d ff ff ff           CALL 0x004090c0
00409193  83 c4 04                 ADD ESP,0x4
00409196  85 c0                    TEST EAX,EAX
00409198  5b                       POP EBX
00409199  74 04                    JZ 0x0040919f
0040919b  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0040919e  c3                       RET
0040919f  33 c0                    XOR EAX,EAX
004091a1  c3                       RET
