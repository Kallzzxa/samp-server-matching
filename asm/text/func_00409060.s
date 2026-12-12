; FUN_00409060 @ 0x00409060, 83 bytes
00409060  85 d2                    TEST EDX,EDX
00409062  74 35                    JZ 0x00409099
00409064  56                       PUSH ESI
00409065  8b 32                    MOV ESI,dword ptr [EDX]
00409067  85 f6                    TEST ESI,ESI
00409069  74 05                    JZ 0x00409070
0040906b  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
0040906e  eb 02                    JMP 0x00409072
00409070  33 c9                    XOR ECX,ECX
00409072  46                       INC ESI
00409073  85 c9                    TEST ECX,ECX
00409075  89 32                    MOV dword ptr [EDX],ESI
00409077  89 42 04                 MOV dword ptr [EDX + 0x4],EAX
0040907a  5e                       POP ESI
0040907b  74 1c                    JZ 0x00409099
0040907d  89 08                    MOV dword ptr [EAX],ECX
0040907f  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00409082  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
00409085  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00409088  85 d2                    TEST EDX,EDX
0040908a  74 06                    JZ 0x00409092
0040908c  89 02                    MOV dword ptr [EDX],EAX
0040908e  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
00409091  c3                       RET
00409092  89 47 08                 MOV dword ptr [EDI + 0x8],EAX
00409095  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
00409098  c3                       RET
00409099  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
0040909c  89 08                    MOV dword ptr [EAX],ECX
0040909e  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
004090a1  85 c9                    TEST ECX,ECX
004090a3  74 03                    JZ 0x004090a8
004090a5  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
004090a8  c7 40 04 00 00 00 00     MOV dword ptr [EAX + 0x4],0x0
004090af  89 47 08                 MOV dword ptr [EDI + 0x8],EAX
004090b2  c3                       RET
