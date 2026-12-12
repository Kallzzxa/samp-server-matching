; FUN_00410680 @ 0x00410680, 30 bytes
00410680  89 08                    MOV dword ptr [EAX],ECX
00410682  33 c9                    XOR ECX,ECX
00410684  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
00410687  8d 50 20                 LEA EDX,[EAX + 0x20]
0041068a  89 48 14                 MOV dword ptr [EAX + 0x14],ECX
0041068d  c7 40 18 08 00 00 00     MOV dword ptr [EAX + 0x18],0x8
00410694  89 50 1c                 MOV dword ptr [EAX + 0x1c],EDX
00410697  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
0041069a  89 48 0c                 MOV dword ptr [EAX + 0xc],ECX
0041069d  c3                       RET
