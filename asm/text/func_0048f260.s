; FUN_0048f260 @ 0x0048f260, 32 bytes
0048f260  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0048f265  85 c0                    TEST EAX,EAX
0048f267  74 16                    JZ 0x0048f27f
0048f269  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0048f26c  85 c0                    TEST EAX,EAX
0048f26e  74 0f                    JZ 0x0048f27f
0048f270  0f b7 89 d5 00 00 00     MOVZX ECX,word ptr [ECX + 0xd5]
0048f277  51                       PUSH ECX
0048f278  8b c8                    MOV ECX,EAX
0048f27a  e8 81 6c fd ff           CALL 0x00465f00
0048f27f  c3                       RET
