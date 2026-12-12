; FUN_004a23c0 @ 0x004a23c0, 17 bytes
004a23c0  8b c1                    MOV EAX,ECX
004a23c2  83 60 04 00              AND dword ptr [EAX + 0x4],0x0
004a23c6  83 60 08 00              AND dword ptr [EAX + 0x8],0x0
004a23ca  c7 00 b8 05 4c 00        MOV dword ptr [EAX],0x4c05b8
004a23d0  c3                       RET
