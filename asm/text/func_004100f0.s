; FUN_004100f0 @ 0x004100f0, 83 bytes
004100f0  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
004100f3  85 c9                    TEST ECX,ECX
004100f5  75 49                    JNZ 0x00410140
004100f7  8b 08                    MOV ECX,dword ptr [EAX]
004100f9  83 39 01                 CMP dword ptr [ECX],0x1
004100fc  75 42                    JNZ 0x00410140
004100fe  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
00410101  66 83 38 01              CMP word ptr [EAX],0x1
00410105  75 39                    JNZ 0x00410140
00410107  8b 50 18                 MOV EDX,dword ptr [EAX + 0x18]
0041010a  85 d2                    TEST EDX,EDX
0041010c  75 32                    JNZ 0x00410140
0041010e  8b 40 14                 MOV EAX,dword ptr [EAX + 0x14]
00410111  f6 40 22 10              TEST byte ptr [EAX + 0x22],0x10
00410115  8b 49 0c                 MOV ECX,dword ptr [ECX + 0xc]
00410118  8b 09                    MOV ECX,dword ptr [ECX]
0041011a  75 24                    JNZ 0x00410140
0041011c  80 39 99                 CMP byte ptr [ECX],0x99
0041011f  75 1f                    JNZ 0x00410140
00410121  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
00410125  8b 52 20                 MOV EDX,dword ptr [EDX + 0x20]
00410128  8b 52 04                 MOV EDX,dword ptr [EDX + 0x4]
0041012b  f6 42 03 20              TEST byte ptr [EDX + 0x3],0x20
0041012f  74 0f                    JZ 0x00410140
00410131  8a 49 02                 MOV CL,byte ptr [ECX + 0x2]
00410134  80 e1 10                 AND CL,0x10
00410137  f6 d9                    NEG CL
00410139  1b c9                    SBB ECX,ECX
0041013b  f7 d1                    NOT ECX
0041013d  23 c1                    AND EAX,ECX
0041013f  c3                       RET
00410140  33 c0                    XOR EAX,EAX
00410142  c3                       RET
