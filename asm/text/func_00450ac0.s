; FUN_00450ac0 @ 0x00450ac0, 26 bytes
00450ac0  ff 41 14                 INC dword ptr [ECX + 0x14]
00450ac3  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
00450ac6  c6 80 1c 01 00 00 01     MOV byte ptr [EAX + 0x11c],0x1
00450acd  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
00450ad0  8b 82 20 01 00 00        MOV EAX,dword ptr [EDX + 0x120]
00450ad6  89 41 0c                 MOV dword ptr [ECX + 0xc],EAX
00450ad9  c3                       RET
