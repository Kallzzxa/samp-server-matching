; FUN_0040a0a0 @ 0x0040a0a0, 44 bytes
0040a0a0  8b 41 18                 MOV EAX,dword ptr [ECX + 0x18]
0040a0a3  8b 10                    MOV EDX,dword ptr [EAX]
0040a0a5  85 d2                    TEST EDX,EDX
0040a0a7  89 51 1c                 MOV dword ptr [ECX + 0x1c],EDX
0040a0aa  74 03                    JZ 0x0040a0af
0040a0ac  89 4a 20                 MOV dword ptr [EDX + 0x20],ECX
0040a0af  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
0040a0b2  85 d2                    TEST EDX,EDX
0040a0b4  89 08                    MOV dword ptr [EAX],ECX
0040a0b6  75 03                    JNZ 0x0040a0bb
0040a0b8  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
0040a0bb  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
0040a0be  85 d2                    TEST EDX,EDX
0040a0c0  75 09                    JNZ 0x0040a0cb
0040a0c2  f6 41 14 04              TEST byte ptr [ECX + 0x14],0x4
0040a0c6  75 03                    JNZ 0x0040a0cb
0040a0c8  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
0040a0cb  c3                       RET
