; FUN_0041ab60 @ 0x0041ab60, 134 bytes
0041ab60  57                       PUSH EDI
0041ab61  8b f8                    MOV EDI,EAX
0041ab63  8b 07                    MOV EAX,dword ptr [EDI]
0041ab65  8a 48 7c                 MOV CL,byte ptr [EAX + 0x7c]
0041ab68  84 c9                    TEST CL,CL
0041ab6a  75 76                    JNZ 0x0041abe2
0041ab6c  8a 8f 14 02 00 00        MOV CL,byte ptr [EDI + 0x214]
0041ab72  84 c9                    TEST CL,CL
0041ab74  75 6c                    JNZ 0x0041abe2
0041ab76  8b 88 00 01 00 00        MOV ECX,dword ptr [EAX + 0x100]
0041ab7c  85 c9                    TEST ECX,ECX
0041ab7e  74 62                    JZ 0x0041abe2
0041ab80  8b 97 08 02 00 00        MOV EDX,dword ptr [EDI + 0x208]
0041ab86  8b 80 04 01 00 00        MOV EAX,dword ptr [EAX + 0x104]
0041ab8c  56                       PUSH ESI
0041ab8d  52                       PUSH EDX
0041ab8e  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0041ab92  52                       PUSH EDX
0041ab93  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0041ab97  52                       PUSH EDX
0041ab98  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0041ab9c  52                       PUSH EDX
0041ab9d  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0041aba1  52                       PUSH EDX
0041aba2  50                       PUSH EAX
0041aba3  ff d1                    CALL ECX
0041aba5  8b f0                    MOV ESI,EAX
0041aba7  83 c4 18                 ADD ESP,0x18
0041abaa  83 fe 01                 CMP ESI,0x1
0041abad  75 19                    JNZ 0x0041abc8
0041abaf  68 8c 6f 4b 00           PUSH 0x4b6f8c
0041abb4  e8 47 df ff ff           CALL 0x00418b00
0041abb9  83 c4 04                 ADD ESP,0x4
0041abbc  8b c6                    MOV EAX,ESI
0041abbe  5e                       POP ESI
0041abbf  c7 47 04 17 00 00 00     MOV dword ptr [EDI + 0x4],0x17
0041abc6  5f                       POP EDI
0041abc7  c3                       RET
0041abc8  85 f6                    TEST ESI,ESI
0041abca  74 11                    JZ 0x0041abdd
0041abcc  83 fe 02                 CMP ESI,0x2
0041abcf  74 0c                    JZ 0x0041abdd
0041abd1  8b c7                    MOV EAX,EDI
0041abd3  be 01 00 00 00           MOV ESI,0x1
0041abd8  e8 f3 fd ff ff           CALL 0x0041a9d0
0041abdd  8b c6                    MOV EAX,ESI
0041abdf  5e                       POP ESI
0041abe0  5f                       POP EDI
0041abe1  c3                       RET
0041abe2  33 c0                    XOR EAX,EAX
0041abe4  5f                       POP EDI
0041abe5  c3                       RET
