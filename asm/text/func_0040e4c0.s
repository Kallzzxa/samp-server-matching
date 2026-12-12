; FUN_0040e4c0 @ 0x0040e4c0, 53 bytes
0040e4c0  f7 c1 01 00 00 00        TEST ECX,0x1
0040e4c6  75 06                    JNZ 0x0040e4ce
0040e4c8  b8 30 00 00 00           MOV EAX,0x30
0040e4cd  c3                       RET
0040e4ce  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0040e4d1  85 c9                    TEST ECX,ECX
0040e4d3  75 1a                    JNZ 0x0040e4ef
0040e4d5  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
0040e4d8  85 c9                    TEST ECX,ECX
0040e4da  75 13                    JNZ 0x0040e4ef
0040e4dc  8b 48 14                 MOV ECX,dword ptr [EAX + 0x14]
0040e4df  85 c9                    TEST ECX,ECX
0040e4e1  75 0c                    JNZ 0x0040e4ef
0040e4e3  8b 48 10                 MOV ECX,dword ptr [EAX + 0x10]
0040e4e6  85 c9                    TEST ECX,ECX
0040e4e8  b8 08 20 00 00           MOV EAX,0x2008
0040e4ed  74 05                    JZ 0x0040e4f4
0040e4ef  b8 18 10 00 00           MOV EAX,0x1018
0040e4f4  c3                       RET
