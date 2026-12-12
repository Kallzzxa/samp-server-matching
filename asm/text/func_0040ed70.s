; FUN_0040ed70 @ 0x0040ed70, 22 bytes
0040ed70  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
0040ed73  8b 90 08 02 00 00        MOV EDX,dword ptr [EAX + 0x208]
0040ed79  89 11                    MOV dword ptr [ECX],EDX
0040ed7b  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
0040ed7f  89 88 08 02 00 00        MOV dword ptr [EAX + 0x208],ECX
0040ed85  c3                       RET
