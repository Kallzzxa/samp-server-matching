; FUN_00450e40 @ 0x00450e40, 20 bytes
00450e40  ff 41 14                 INC dword ptr [ECX + 0x14]
00450e43  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
00450e46  c6 40 04 01              MOV byte ptr [EAX + 0x4],0x1
00450e4a  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
00450e4d  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
00450e50  89 41 0c                 MOV dword ptr [ECX + 0xc],EAX
00450e53  c3                       RET
