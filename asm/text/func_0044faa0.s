; FUN_0044faa0 @ 0x0044faa0, 15 bytes
0044faa0  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
0044faa4  85 c9                    TEST ECX,ECX
0044faa6  74 06                    JZ 0x0044faae
0044faa8  8b 01                    MOV EAX,dword ptr [ECX]
0044faaa  6a 01                    PUSH 0x1
0044faac  ff 10                    CALL dword ptr [EAX]
0044faae  c3                       RET
