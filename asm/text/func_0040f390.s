; FUN_0040f390 @ 0x0040f390, 97 bytes
0040f390  66 8b 0a                 MOV CX,word ptr [EDX]
0040f393  33 c0                    XOR EAX,EAX
0040f395  66 83 f9 ff              CMP CX,-0x1
0040f399  57                       PUSH EDI
0040f39a  74 1a                    JZ 0x0040f3b6
0040f39c  0f bf f9                 MOVSX EDI,CX
0040f39f  3b fe                    CMP EDI,ESI
0040f3a1  74 13                    JZ 0x0040f3b6
0040f3a3  83 fe ff                 CMP ESI,-0x1
0040f3a6  75 47                    JNZ 0x0040f3ef
0040f3a8  8b 7a 0c                 MOV EDI,dword ptr [EDX + 0xc]
0040f3ab  85 ff                    TEST EDI,EDI
0040f3ad  75 07                    JNZ 0x0040f3b6
0040f3af  8b 7a 10                 MOV EDI,dword ptr [EDX + 0x10]
0040f3b2  85 ff                    TEST EDI,EDI
0040f3b4  74 39                    JZ 0x0040f3ef
0040f3b6  0f bf c9                 MOVSX ECX,CX
0040f3b9  3b ce                    CMP ECX,ESI
0040f3bb  b8 01 00 00 00           MOV EAX,0x1
0040f3c0  74 05                    JZ 0x0040f3c7
0040f3c2  83 fe ff                 CMP ESI,-0x1
0040f3c5  75 05                    JNZ 0x0040f3cc
0040f3c7  b8 04 00 00 00           MOV EAX,0x4
0040f3cc  8a 52 02                 MOV DL,byte ptr [EDX + 0x2]
0040f3cf  3a da                    CMP BL,DL
0040f3d1  75 05                    JNZ 0x0040f3d8
0040f3d3  83 c0 02                 ADD EAX,0x2
0040f3d6  5f                       POP EDI
0040f3d7  c3                       RET
0040f3d8  80 fb 02                 CMP BL,0x2
0040f3db  75 07                    JNZ 0x0040f3e4
0040f3dd  80 fa 03                 CMP DL,0x3
0040f3e0  74 0c                    JZ 0x0040f3ee
0040f3e2  5f                       POP EDI
0040f3e3  c3                       RET
0040f3e4  80 fb 03                 CMP BL,0x3
0040f3e7  75 06                    JNZ 0x0040f3ef
0040f3e9  80 fa 02                 CMP DL,0x2
0040f3ec  75 01                    JNZ 0x0040f3ef
0040f3ee  40                       INC EAX
0040f3ef  5f                       POP EDI
0040f3f0  c3                       RET
