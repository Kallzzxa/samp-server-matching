; FUN_0040f090 @ 0x0040f090, 67 bytes
0040f090  56                       PUSH ESI
0040f091  8b f0                    MOV ESI,EAX
0040f093  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0040f096  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
0040f099  85 c0                    TEST EAX,EAX
0040f09b  74 14                    JZ 0x0040f0b1
0040f09d  8d 49 00                 LEA ECX,[ECX]
0040f0a0  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0040f0a3  39 51 18                 CMP dword ptr [ECX + 0x18],EDX
0040f0a6  75 03                    JNZ 0x0040f0ab
0040f0a8  89 79 18                 MOV dword ptr [ECX + 0x18],EDI
0040f0ab  8b 00                    MOV EAX,dword ptr [EAX]
0040f0ad  85 c0                    TEST EAX,EAX
0040f0af  75 ef                    JNZ 0x0040f0a0
0040f0b1  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0040f0b4  8b 41 1c                 MOV EAX,dword ptr [ECX + 0x1c]
0040f0b7  85 c0                    TEST EAX,EAX
0040f0b9  74 16                    JZ 0x0040f0d1
0040f0bb  eb 03                    JMP 0x0040f0c0
0040f0bd  8d 49 00                 ; alignment pad
0040f0c0  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0040f0c3  39 51 14                 CMP dword ptr [ECX + 0x14],EDX
0040f0c6  75 03                    JNZ 0x0040f0cb
0040f0c8  89 79 14                 MOV dword ptr [ECX + 0x14],EDI
0040f0cb  8b 00                    MOV EAX,dword ptr [EAX]
0040f0cd  85 c0                    TEST EAX,EAX
0040f0cf  75 ef                    JNZ 0x0040f0c0
0040f0d1  5e                       POP ESI
0040f0d2  c3                       RET
