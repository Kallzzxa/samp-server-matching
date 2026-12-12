; FUN_00409110 @ 0x00409110, 82 bytes
00409110  53                       PUSH EBX
00409111  8b d9                    MOV EBX,ECX
00409113  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00409116  85 c9                    TEST ECX,ECX
00409118  56                       PUSH ESI
00409119  74 06                    JZ 0x00409121
0040911b  8b 30                    MOV ESI,dword ptr [EAX]
0040911d  89 31                    MOV dword ptr [ECX],ESI
0040911f  eb 05                    JMP 0x00409126
00409121  8b 08                    MOV ECX,dword ptr [EAX]
00409123  89 4b 08                 MOV dword ptr [EBX + 0x8],ECX
00409126  8b 08                    MOV ECX,dword ptr [EAX]
00409128  85 c9                    TEST ECX,ECX
0040912a  74 06                    JZ 0x00409132
0040912c  8b 70 04                 MOV ESI,dword ptr [EAX + 0x4]
0040912f  89 71 04                 MOV dword ptr [ECX + 0x4],ESI
00409132  8b 4b 0c                 MOV ECX,dword ptr [EBX + 0xc]
00409135  85 c9                    TEST ECX,ECX
00409137  74 0f                    JZ 0x00409148
00409139  39 44 d1 04              CMP dword ptr [ECX + EDX*0x8 + 0x4],EAX
0040913d  75 06                    JNZ 0x00409145
0040913f  8b 30                    MOV ESI,dword ptr [EAX]
00409141  89 74 d1 04              MOV dword ptr [ECX + EDX*0x8 + 0x4],ESI
00409145  ff 0c d1                 DEC dword ptr [ECX + EDX*0x8]
00409148  50                       PUSH EAX
00409149  e8 82 ef ff ff           CALL 0x004080d0
0040914e  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00409151  83 c4 04                 ADD ESP,0x4
00409154  48                       DEC EAX
00409155  89 43 04                 MOV dword ptr [EBX + 0x4],EAX
00409158  75 05                    JNZ 0x0040915f
0040915a  e8 91 fe ff ff           CALL 0x00408ff0
0040915f  5e                       POP ESI
00409160  5b                       POP EBX
00409161  c3                       RET
