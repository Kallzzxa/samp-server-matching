; FUN_0044d8a0 @ 0x0044d8a0, 33 bytes
0044d8a0  8b c1                    MOV EAX,ECX
0044d8a2  8d 48 11                 LEA ECX,[EAX + 0x11]
0044d8a5  c7 00 00 00 00 00        MOV dword ptr [EAX],0x0
0044d8ab  c7 40 04 00 08 00 00     MOV dword ptr [EAX + 0x4],0x800
0044d8b2  c7 40 08 00 00 00 00     MOV dword ptr [EAX + 0x8],0x0
0044d8b9  89 48 0c                 MOV dword ptr [EAX + 0xc],ECX
0044d8bc  c6 40 10 01              MOV byte ptr [EAX + 0x10],0x1
0044d8c0  c3                       RET
