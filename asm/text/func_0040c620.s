; FUN_0040c620 @ 0x0040c620, 43 bytes
0040c620  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
0040c623  39 48 48                 CMP dword ptr [EAX + 0x48],ECX
0040c626  75 22                    JNZ 0x0040c64a
0040c628  33 c9                    XOR ECX,ECX
0040c62a  89 48 48                 MOV dword ptr [EAX + 0x48],ECX
0040c62d  88 48 4c                 MOV byte ptr [EAX + 0x4c],CL
0040c630  88 48 4d                 MOV byte ptr [EAX + 0x4d],CL
0040c633  8b 40 44                 MOV EAX,dword ptr [EAX + 0x44]
0040c636  3b c1                    CMP EAX,ECX
0040c638  74 10                    JZ 0x0040c64a
0040c63a  b2 01                    MOV DL,0x1
0040c63c  8d 64 24 00              LEA ESP,[ESP]
0040c640  88 50 08                 MOV byte ptr [EAX + 0x8],DL
0040c643  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
0040c646  3b c1                    CMP EAX,ECX
0040c648  75 f6                    JNZ 0x0040c640
0040c64a  c3                       RET
