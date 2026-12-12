; FUN_00450c80 @ 0x00450c80, 20 bytes
00450c80  ff 41 14                 INC dword ptr [ECX + 0x14]
00450c83  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
00450c86  c6 40 2c 01              MOV byte ptr [EAX + 0x2c],0x1
00450c8a  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
00450c8d  8b 42 30                 MOV EAX,dword ptr [EDX + 0x30]
00450c90  89 41 0c                 MOV dword ptr [ECX + 0xc],EAX
00450c93  c3                       RET
