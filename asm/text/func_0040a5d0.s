; FUN_0040a5d0 @ 0x0040a5d0, 25 bytes
0040a5d0  8b 02                    MOV EAX,dword ptr [EDX]
0040a5d2  85 c0                    TEST EAX,EAX
0040a5d4  74 0c                    JZ 0x0040a5e2
0040a5d6  8b 48 1c                 MOV ECX,dword ptr [EAX + 0x1c]
0040a5d9  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
0040a5dc  8b c1                    MOV EAX,ECX
0040a5de  85 c0                    TEST EAX,EAX
0040a5e0  75 f4                    JNZ 0x0040a5d6
0040a5e2  8b 02                    MOV EAX,dword ptr [EDX]
0040a5e4  e9 47 ff ff ff           JMP 0x0040a530
