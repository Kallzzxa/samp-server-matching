; FUN_0040dba0 @ 0x0040dba0, 53 bytes
0040dba0  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
0040dba4  dd 44 24 04              fld qword ptr [esp + 4]
0040dba8  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
0040dbac  dd 99 e2 06 00 00        fstp qword ptr [ecx + 0x6e2]
0040dbb2  89 81 ea 06 00 00        mov dword ptr [ecx + 0x6ea], eax
0040dbb8  03 c2                    add eax, edx
0040dbba  89 91 ee 06 00 00        mov dword ptr [ecx + 0x6ee], edx
0040dbc0  8b 91 cd 02 00 00        mov edx, dword ptr [ecx + 0x2cd]
0040dbc6  d1 e0                    shl eax, 1
0040dbc8  3b d0                    cmp edx, eax
0040dbca  73 06                    jae 0x40dbd2
0040dbcc  89 81 cd 02 00 00        mov dword ptr [ecx + 0x2cd], eax
0040dbd2  c2 10 00                 ret 0x10
