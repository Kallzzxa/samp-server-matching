; FUN_00450cc0 @ 0x00450cc0, 20 bytes
00450cc0  ff 41 10                 INC dword ptr [ECX + 0x10]
00450cc3  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
00450cc6  c6 40 2c 00              MOV byte ptr [EAX + 0x2c],0x0
00450cca  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
00450ccd  8b 42 30                 MOV EAX,dword ptr [EDX + 0x30]
00450cd0  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
00450cd3  c3                       RET
