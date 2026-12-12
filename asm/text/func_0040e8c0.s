; FUN_0040e8c0 @ 0x0040e8c0, 86 bytes
0040e8c0  85 c0                    TEST EAX,EAX
0040e8c2  75 03                    JNZ 0x0040e8c7
0040e8c4  33 c0                    XOR EAX,EAX
0040e8c6  c3                       RET
0040e8c7  8b 48 1c                 MOV ECX,dword ptr [EAX + 0x1c]
0040e8ca  85 c9                    TEST ECX,ECX
0040e8cc  75 f6                    JNZ 0x0040e8c4
0040e8ce  f6 40 06 05              TEST byte ptr [EAX + 0x6],0x5
0040e8d2  75 f0                    JNZ 0x0040e8c4
0040e8d4  8b 48 28                 MOV ECX,dword ptr [EAX + 0x28]
0040e8d7  85 c9                    TEST ECX,ECX
0040e8d9  75 e9                    JNZ 0x0040e8c4
0040e8db  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
0040e8de  85 c9                    TEST ECX,ECX
0040e8e0  75 e2                    JNZ 0x0040e8c4
0040e8e2  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0040e8e5  66 83 39 01              CMP word ptr [ECX],0x1
0040e8e9  75 d9                    JNZ 0x0040e8c4
0040e8eb  8b 51 18                 MOV EDX,dword ptr [ECX + 0x18]
0040e8ee  85 d2                    TEST EDX,EDX
0040e8f0  75 d2                    JNZ 0x0040e8c4
0040e8f2  8b 49 14                 MOV ECX,dword ptr [ECX + 0x14]
0040e8f5  85 c9                    TEST ECX,ECX
0040e8f7  74 cb                    JZ 0x0040e8c4
0040e8f9  f6 41 22 10              TEST byte ptr [ECX + 0x22],0x10
0040e8fd  75 c5                    JNZ 0x0040e8c4
0040e8ff  8b 00                    MOV EAX,dword ptr [EAX]
0040e901  83 38 01                 CMP dword ptr [EAX],0x1
0040e904  75 be                    JNZ 0x0040e8c4
0040e906  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
0040e909  8b 08                    MOV ECX,dword ptr [EAX]
0040e90b  8a 11                    MOV DL,byte ptr [ECX]
0040e90d  33 c0                    XOR EAX,EAX
0040e90f  80 fa 98                 CMP DL,0x98
0040e912  0f 94 c0                 SETZ AL
0040e915  c3                       RET
