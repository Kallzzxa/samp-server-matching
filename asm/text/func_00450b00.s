; FUN_00450b00 @ 0x00450b00, 26 bytes
00450b00  ff 41 10                 INC dword ptr [ECX + 0x10]
00450b03  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
00450b06  c6 80 1c 01 00 00 00     MOV byte ptr [EAX + 0x11c],0x0
00450b0d  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
00450b10  8b 82 20 01 00 00        MOV EAX,dword ptr [EDX + 0x120]
00450b16  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
00450b19  c3                       RET
