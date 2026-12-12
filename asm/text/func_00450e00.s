; FUN_00450e00 @ 0x00450e00, 64 bytes
00450e00  56                       PUSH ESI
00450e01  8b f1                    MOV ESI,ECX
00450e03  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00450e06  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00450e09  3b 4e 08                 CMP ECX,dword ptr [ESI + 0x8]
00450e0c  74 09                    JZ 0x00450e17
00450e0e  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
00450e11  80 7a 04 01              CMP byte ptr [EDX + 0x4],0x1
00450e15  75 1e                    JNZ 0x00450e35
00450e17  57                       PUSH EDI
00450e18  8b 78 08                 MOV EDI,dword ptr [EAX + 0x8]
00450e1b  6a 0c                    PUSH 0xc
00450e1d  e8 cf 04 05 00           CALL 0x004a12f1
00450e22  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
00450e25  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
00450e28  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
00450e2b  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
00450e2e  83 c4 04                 ADD ESP,0x4
00450e31  89 78 08                 MOV dword ptr [EAX + 0x8],EDI
00450e34  5f                       POP EDI
00450e35  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00450e38  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00450e3b  89 4e 04                 MOV dword ptr [ESI + 0x4],ECX
00450e3e  5e                       POP ESI
00450e3f  c3                       RET
