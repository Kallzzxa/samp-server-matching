; init_namebuf @ 0x0049ff92, 97 bytes
0049ff92  83 7c 24 04 00           CMP dword ptr [ESP + 0x4],0x0
0049ff97  56                       PUSH ESI
0049ff98  be c0 c1 51 00           MOV ESI,0x51c1c0
0049ff9d  74 05                    JZ 0x0049ffa4
0049ff9f  be d0 c1 51 00           MOV ESI,0x51c1d0
0049ffa4  68 d8 ba 4b 00           PUSH 0x4bbad8
0049ffa9  56                       PUSH ESI
0049ffaa  e8 41 69 00 00           CALL 0x004a68f0
0049ffaf  59                       POP ECX
0049ffb0  8d 46 01                 LEA EAX,[ESI + 0x1]
0049ffb3  59                       POP ECX
0049ffb4  8a 48 ff                 MOV CL,byte ptr [EAX + -0x1]
0049ffb7  80 f9 5c                 CMP CL,0x5c
0049ffba  74 09                    JZ 0x0049ffc5
0049ffbc  80 f9 2f                 CMP CL,0x2f
0049ffbf  74 04                    JZ 0x0049ffc5
0049ffc1  c6 00 5c                 MOV byte ptr [EAX],0x5c
0049ffc4  40                       INC EAX
0049ffc5  83 7c 24 08 00           CMP dword ptr [ESP + 0x8],0x0
0049ffca  74 05                    JZ 0x0049ffd1
0049ffcc  c6 00 74                 MOV byte ptr [EAX],0x74
0049ffcf  eb 03                    JMP 0x0049ffd4
0049ffd1  c6 00 73                 MOV byte ptr [EAX],0x73
0049ffd4  40                       INC EAX
0049ffd5  6a 20                    PUSH 0x20
0049ffd7  50                       PUSH EAX
0049ffd8  e8 0b 6a 00 00           CALL 0x004a69e8
0049ffdd  50                       PUSH EAX
0049ffde  e8 ff 1d 00 00           CALL 0x004a1de2
0049ffe3  68 84 6c 4b 00           PUSH 0x4b6c84
0049ffe8  56                       PUSH ESI
0049ffe9  e8 12 69 00 00           CALL 0x004a6900
0049ffee  83 c4 14                 ADD ESP,0x14
0049fff1  5e                       POP ESI
0049fff2  c3                       RET
