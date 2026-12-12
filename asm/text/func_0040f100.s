; FUN_0040f100 @ 0x0040f100, 71 bytes
0040f100  8b 4a 0c                 MOV ECX,dword ptr [EDX + 0xc]
0040f103  c7 01 40 42 0f 00        MOV dword ptr [ECX],0xf4240
0040f109  8b 42 04                 MOV EAX,dword ptr [EDX + 0x4]
0040f10c  83 f8 05                 CMP EAX,0x5
0040f10f  7c 0d                    JL 0x0040f11e
0040f111  c7 04 81 05 00 00 00     MOV dword ptr [ECX + EAX*0x4],0x5
0040f118  48                       DEC EAX
0040f119  83 f8 05                 CMP EAX,0x5
0040f11c  7d f3                    JGE 0x0040f111
0040f11e  83 f8 01                 CMP EAX,0x1
0040f121  7c 12                    JL 0x0040f135
0040f123  56                       PUSH ESI
0040f124  be 0b 00 00 00           MOV ESI,0xb
0040f129  2b f0                    SUB ESI,EAX
0040f12b  89 34 81                 MOV dword ptr [ECX + EAX*0x4],ESI
0040f12e  48                       DEC EAX
0040f12f  83 f8 01                 CMP EAX,0x1
0040f132  7d f0                    JGE 0x0040f124
0040f134  5e                       POP ESI
0040f135  8a 42 18                 MOV AL,byte ptr [EDX + 0x18]
0040f138  84 c0                    TEST AL,AL
0040f13a  74 0a                    JZ 0x0040f146
0040f13c  8b 42 04                 MOV EAX,dword ptr [EDX + 0x4]
0040f13f  c7 04 81 01 00 00 00     MOV dword ptr [ECX + EAX*0x4],0x1
0040f146  c3                       RET
