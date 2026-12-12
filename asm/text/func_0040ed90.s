; FUN_0040ed90 @ 0x0040ed90, 23 bytes
0040ed90  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0040ed93  85 c9                    TEST ECX,ECX
0040ed95  74 0f                    JZ 0x0040eda6
0040ed97  8b 10                    MOV EDX,dword ptr [EAX]
0040ed99  89 91 08 02 00 00        MOV dword ptr [ECX + 0x208],EDX
0040ed9f  c7 40 04 00 00 00 00     MOV dword ptr [EAX + 0x4],0x0
0040eda6  c3                       RET
