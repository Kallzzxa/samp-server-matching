; FUN_00483580 @ 0x00483580, 44 bytes
00483580  56                       PUSH ESI
00483581  8b f1                    MOV ESI,ECX
00483583  e8 28 f2 ff ff           CALL 0x004827b0
00483588  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
0048358b  c6 40 15 01              MOV byte ptr [EAX + 0x15],0x1
0048358f  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00483592  89 40 04                 MOV dword ptr [EAX + 0x4],EAX
00483595  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00483598  89 00                    MOV dword ptr [EAX],EAX
0048359a  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0048359d  89 40 08                 MOV dword ptr [EAX + 0x8],EAX
004835a0  33 c0                    XOR EAX,EAX
004835a2  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
004835a5  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
004835a8  8b c6                    MOV EAX,ESI
004835aa  5e                       POP ESI
004835ab  c3                       RET
