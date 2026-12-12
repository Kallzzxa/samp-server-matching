; FUN_00407100 @ 0x00407100, 74 bytes
00407100  83 ec 10                 SUB ESP,0x10
00407103  8d 04 24                 LEA EAX,[ESP]
00407106  50                       PUSH EAX
00407107  ff 15 34 20 4b 00        CALL dword ptr [0x004b2034]
0040710d  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00407111  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00407114  85 c9                    TEST ECX,ECX
00407116  74 04                    JZ 0x0040711c
00407118  66 89 0c 24              MOV word ptr [ESP],CX
0040711c  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0040711f  85 c9                    TEST ECX,ECX
00407121  74 08                    JZ 0x0040712b
00407123  66 8b d1                 MOV DX,CX
00407126  66 89 54 24 02           MOV word ptr [ESP + 0x2],DX
0040712b  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
0040712e  85 c9                    TEST ECX,ECX
00407130  74 08                    JZ 0x0040713a
00407132  66 8b c1                 MOV AX,CX
00407135  66 89 44 24 06           MOV word ptr [ESP + 0x6],AX
0040713a  8d 0c 24                 LEA ECX,[ESP]
0040713d  51                       PUSH ECX
0040713e  ff 15 30 20 4b 00        CALL dword ptr [0x004b2030]
00407144  33 c0                    XOR EAX,EAX
00407146  83 c4 10                 ADD ESP,0x10
00407149  c3                       RET
