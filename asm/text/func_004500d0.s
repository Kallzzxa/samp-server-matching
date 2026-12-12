; FUN_004500d0 @ 0x004500d0, 93 bytes
004500d0  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004500d4  85 c0                    TEST EAX,EAX
004500d6  7c 39                    JL 0x00450111
004500d8  0f b7 51 08              MOVZX EDX,word ptr [ECX + 0x8]
004500dc  3b c2                    CMP EAX,EDX
004500de  7d 31                    JGE 0x00450111
004500e0  8b 89 3c 03 00 00        MOV ECX,dword ptr [ECX + 0x33c]
004500e6  69 c0 b8 0c 00 00        IMUL EAX,EAX,0xcb8
004500ec  03 c1                    ADD EAX,ECX
004500ee  83 b8 b0 0c 00 00 08     CMP dword ptr [EAX + 0xcb0],0x8
004500f5  75 1a                    JNZ 0x00450111
004500f7  40                       INC EAX
004500f8  8b d0                    MOV EDX,EAX
004500fa  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004500fe  56                       PUSH ESI
004500ff  8b 32                    MOV ESI,dword ptr [EDX]
00450101  8b c8                    MOV ECX,EAX
00450103  89 31                    MOV dword ptr [ECX],ESI
00450105  66 8b 52 04              MOV DX,word ptr [EDX + 0x4]
00450109  5e                       POP ESI
0045010a  66 89 51 04              MOV word ptr [ECX + 0x4],DX
0045010e  c2 08 00                 RET 0x8
00450111  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00450115  8b 15 3c ac 4c 00        MOV EDX,dword ptr [0x004cac3c]
0045011b  8b c8                    MOV ECX,EAX
0045011d  89 11                    MOV dword ptr [ECX],EDX
0045011f  66 8b 15 40 ac 4c 00     MOV DX,word ptr [0x004cac40]
00450126  66 89 51 04              MOV word ptr [ECX + 0x4],DX
0045012a  c2 08 00                 RET 0x8
