; FUN_00408240 @ 0x00408240, 106 bytes
00408240  0f b6 02                 MOVZX EAX,byte ptr [EDX]
00408243  42                       INC EDX
00408244  3d c0 00 00 00           CMP EAX,0xc0
00408249  7c 5c                    JL 0x004082a7
0040824b  33 c9                    XOR ECX,ECX
0040824d  8a 0a                    MOV CL,byte ptr [EDX]
0040824f  56                       PUSH ESI
00408250  0f b6 b0 00 2c 4b 00     MOVZX ESI,byte ptr [EAX + 0x4b2c00]
00408257  8a c1                    MOV AL,CL
00408259  24 c0                    AND AL,0xc0
0040825b  3c 80                    CMP AL,0x80
0040825d  75 15                    JNZ 0x00408274
0040825f  90                       NOP
00408260  83 e1 3f                 AND ECX,0x3f
00408263  c1 e6 06                 SHL ESI,0x6
00408266  03 f1                    ADD ESI,ECX
00408268  8a 4a 01                 MOV CL,byte ptr [EDX + 0x1]
0040826b  42                       INC EDX
0040826c  8a c1                    MOV AL,CL
0040826e  24 c0                    AND AL,0xc0
00408270  3c 80                    CMP AL,0x80
00408272  74 ec                    JZ 0x00408260
00408274  81 fe 80 00 00 00        CMP ESI,0x80
0040827a  7c 1c                    JL 0x00408298
0040827c  8b ce                    MOV ECX,ESI
0040827e  81 e1 00 f8 ff ff        AND ECX,0xfffff800
00408284  81 f9 00 d8 00 00        CMP ECX,0xd800
0040828a  74 0c                    JZ 0x00408298
0040828c  8b c6                    MOV EAX,ESI
0040828e  83 e0 fe                 AND EAX,0xfffffffe
00408291  3d fe ff 00 00           CMP EAX,0xfffe
00408296  75 09                    JNZ 0x004082a1
00408298  b8 fd ff 00 00           MOV EAX,0xfffd
0040829d  89 17                    MOV dword ptr [EDI],EDX
0040829f  5e                       POP ESI
004082a0  c3                       RET
004082a1  8b c6                    MOV EAX,ESI
004082a3  89 17                    MOV dword ptr [EDI],EDX
004082a5  5e                       POP ESI
004082a6  c3                       RET
004082a7  89 17                    MOV dword ptr [EDI],EDX
004082a9  c3                       RET
