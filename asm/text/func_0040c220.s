; FUN_0040c220 @ 0x0040c220, 84 bytes
0040c220  85 c0                    TEST EAX,EAX
0040c222  75 33                    JNZ 0x0040c257
0040c224  8a 46 1c                 MOV AL,byte ptr [ESI + 0x1c]
0040c227  84 c0                    TEST AL,AL
0040c229  74 29                    JZ 0x0040c254
0040c22b  0f bf 46 1a              MOVSX EAX,word ptr [ESI + 0x1a]
0040c22f  83 c0 03                 ADD EAX,0x3
0040c232  50                       PUSH EAX
0040c233  8b c6                    MOV EAX,ESI
0040c235  c6 46 1c 00              MOV byte ptr [ESI + 0x1c],0x0
0040c239  e8 92 fa ff ff           CALL 0x0040bcd0
0040c23e  83 c4 04                 ADD ESP,0x4
0040c241  85 c0                    TEST EAX,EAX
0040c243  74 04                    JZ 0x0040c249
0040c245  c6 46 1c 01              MOV byte ptr [ESI + 0x1c],0x1
0040c249  8a 4e 1c                 MOV CL,byte ptr [ESI + 0x1c]
0040c24c  33 c0                    XOR EAX,EAX
0040c24e  84 c9                    TEST CL,CL
0040c250  0f 94 c0                 SETZ AL
0040c253  c3                       RET
0040c254  33 c0                    XOR EAX,EAX
0040c256  c3                       RET
0040c257  7e f0                    JLE 0x0040c249
0040c259  0f bf 4e 1a              MOVSX ECX,word ptr [ESI + 0x1a]
0040c25d  83 c1 03                 ADD ECX,0x3
0040c260  51                       PUSH ECX
0040c261  8b c6                    MOV EAX,ESI
0040c263  e8 98 fa ff ff           CALL 0x0040bd00
0040c268  b8 01 00 00 00           MOV EAX,0x1
0040c26d  83 c4 04                 ADD ESP,0x4
0040c270  88 46 1c                 MOV byte ptr [ESI + 0x1c],AL
0040c273  c3                       RET
