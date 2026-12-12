; FUN_0040a3d0 @ 0x0040a3d0, 41 bytes
0040a3d0  8b 01                    MOV EAX,dword ptr [ECX]
0040a3d2  85 c0                    TEST EAX,EAX
0040a3d4  74 1c                    JZ 0x0040a3f2
0040a3d6  ba fb ff 00 00           MOV EDX,0xfffb
0040a3db  eb 03                    JMP 0x0040a3e0
0040a3dd  8d 49 00                 ; alignment pad
0040a3e0  66 21 50 14              AND word ptr [EAX + 0x14],DX
0040a3e4  8b 40 1c                 MOV EAX,dword ptr [EAX + 0x1c]
0040a3e7  85 c0                    TEST EAX,EAX
0040a3e9  75 f5                    JNZ 0x0040a3e0
0040a3eb  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
0040a3ee  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
0040a3f1  c3                       RET
0040a3f2  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
0040a3f5  89 51 08                 MOV dword ptr [ECX + 0x8],EDX
0040a3f8  c3                       RET
