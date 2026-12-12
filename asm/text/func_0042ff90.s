; FUN_0042ff90 @ 0x0042ff90, 209 bytes
0042ff90  8a 47 1c                 MOV AL,byte ptr [EDI + 0x1c]
0042ff93  83 ec 08                 SUB ESP,0x8
0042ff96  a8 0c                    TEST AL,0xc
0042ff98  0f 85 bf 00 00 00        JNZ 0x0043005d
0042ff9e  53                       PUSH EBX
0042ff9f  8a 5f 1f                 MOV BL,byte ptr [EDI + 0x1f]
0042ffa2  56                       PUSH ESI
0042ffa3  8b f7                    MOV ESI,EDI
0042ffa5  e8 06 4d fe ff           CALL 0x00414cb0
0042ffaa  f6 47 1c 02              TEST byte ptr [EDI + 0x1c],0x2
0042ffae  0f 84 a7 00 00 00        JZ 0x0043005b
0042ffb4  55                       PUSH EBP
0042ffb5  8b 6f 14                 MOV EBP,dword ptr [EDI + 0x14]
0042ffb8  8a d3                    MOV DL,BL
0042ffba  8d 74 24 0c              LEA ESI,[ESP + 0xc]
0042ffbe  8b c5                    MOV EAX,EBP
0042ffc0  e8 3b 85 fd ff           CALL 0x00408500
0042ffc5  85 c0                    TEST EAX,EAX
0042ffc7  0f 84 8d 00 00 00        JZ 0x0043005a
0042ffcd  80 fb 01                 CMP BL,0x1
0042ffd0  8b f5                    MOV ESI,EBP
0042ffd2  74 17                    JZ 0x0042ffeb
0042ffd4  8b 57 18                 MOV EDX,dword ptr [EDI + 0x18]
0042ffd7  8b 77 10                 MOV ESI,dword ptr [EDI + 0x10]
0042ffda  55                       PUSH EBP
0042ffdb  8a cb                    MOV CL,BL
0042ffdd  e8 2e f9 ff ff           CALL 0x0042f910
0042ffe2  8b f0                    MOV ESI,EAX
0042ffe4  83 c4 04                 ADD ESP,0x4
0042ffe7  85 f6                    TEST ESI,ESI
0042ffe9  74 6f                    JZ 0x0043005a
0042ffeb  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0042ffef  85 c0                    TEST EAX,EAX
0042fff1  75 34                    JNZ 0x00430027
0042fff3  8d 44 24 0c              LEA EAX,[ESP + 0xc]
0042fff7  50                       PUSH EAX
0042fff8  8b c6                    MOV EAX,ESI
0042fffa  e8 21 8a fd ff           CALL 0x00408a20
0042ffff  83 c4 04                 ADD ESP,0x4
00430002  85 c0                    TEST EAX,EAX
00430004  74 21                    JZ 0x00430027
00430006  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0043000a  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0043000e  33 c0                    XOR EAX,EAX
00430010  66 8b 47 1c              MOV AX,word ptr [EDI + 0x1c]
00430014  89 0f                    MOV dword ptr [EDI],ECX
00430016  89 57 04                 MOV dword ptr [EDI + 0x4],EDX
00430019  25 04 bf 00 00           AND EAX,0xbf04
0043001e  83 c8 04                 OR EAX,0x4
00430021  66 89 47 1c              MOV word ptr [EDI + 0x1c],AX
00430025  eb 21                    JMP 0x00430048
00430027  8d 4f 08                 LEA ECX,[EDI + 0x8]
0043002a  51                       PUSH ECX
0043002b  8b c6                    MOV EAX,ESI
0043002d  e8 9e 85 fd ff           CALL 0x004085d0
00430032  33 d2                    XOR EDX,EDX
00430034  66 8b 57 1c              MOV DX,word ptr [EDI + 0x1c]
00430038  83 c4 04                 ADD ESP,0x4
0043003b  81 e2 08 bf 00 00        AND EDX,0xbf08
00430041  83 ca 08                 OR EDX,0x8
00430044  66 89 57 1c              MOV word ptr [EDI + 0x1c],DX
00430048  80 fb 01                 CMP BL,0x1
0043004b  74 0d                    JZ 0x0043005a
0043004d  8b 47 10                 MOV EAX,dword ptr [EDI + 0x10]
00430050  56                       PUSH ESI
00430051  50                       PUSH EAX
00430052  e8 d9 80 fd ff           CALL 0x00408130
00430057  83 c4 08                 ADD ESP,0x8
0043005a  5d                       POP EBP
0043005b  5e                       POP ESI
0043005c  5b                       POP EBX
0043005d  83 c4 08                 ADD ESP,0x8
00430060  c3                       RET
