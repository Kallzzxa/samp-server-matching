; FUN_00450e80 @ 0x00450e80, 20 bytes
00450e80  ff 41 10                 INC dword ptr [ECX + 0x10]
00450e83  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
00450e86  c6 40 04 00              MOV byte ptr [EAX + 0x4],0x0
00450e8a  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
00450e8d  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
00450e90  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
00450e93  c3                       RET
