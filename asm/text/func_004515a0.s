; FUN_004515a0 @ 0x004515a0, 118 bytes
004515a0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004515a4  8b 48 1c                 MOV ECX,dword ptr [EAX + 0x1c]
004515a7  56                       PUSH ESI
004515a8  8b d1                    MOV EDX,ECX
004515aa  d1 ea                    SHR EDX,0x1
004515ac  89 50 1c                 MOV dword ptr [EAX + 0x1c],EDX
004515af  8b 50 18                 MOV EDX,dword ptr [EAX + 0x18]
004515b2  8b f2                    MOV ESI,EDX
004515b4  d1 ee                    SHR ESI,0x1
004515b6  c1 e1 1f                 SHL ECX,0x1f
004515b9  0b f1                    OR ESI,ECX
004515bb  8b 48 14                 MOV ECX,dword ptr [EAX + 0x14]
004515be  89 70 18                 MOV dword ptr [EAX + 0x18],ESI
004515c1  c1 e2 1f                 SHL EDX,0x1f
004515c4  8b f1                    MOV ESI,ECX
004515c6  d1 ee                    SHR ESI,0x1
004515c8  0b f2                    OR ESI,EDX
004515ca  8b 50 10                 MOV EDX,dword ptr [EAX + 0x10]
004515cd  89 70 14                 MOV dword ptr [EAX + 0x14],ESI
004515d0  8b f2                    MOV ESI,EDX
004515d2  d1 ee                    SHR ESI,0x1
004515d4  c1 e1 1f                 SHL ECX,0x1f
004515d7  0b f1                    OR ESI,ECX
004515d9  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
004515dc  89 70 10                 MOV dword ptr [EAX + 0x10],ESI
004515df  c1 e2 1f                 SHL EDX,0x1f
004515e2  8b f1                    MOV ESI,ECX
004515e4  d1 ee                    SHR ESI,0x1
004515e6  0b f2                    OR ESI,EDX
004515e8  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
004515eb  89 70 0c                 MOV dword ptr [EAX + 0xc],ESI
004515ee  8b f2                    MOV ESI,EDX
004515f0  d1 ee                    SHR ESI,0x1
004515f2  c1 e1 1f                 SHL ECX,0x1f
004515f5  0b f1                    OR ESI,ECX
004515f7  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
004515fa  89 70 08                 MOV dword ptr [EAX + 0x8],ESI
004515fd  c1 e2 1f                 SHL EDX,0x1f
00451600  8b f1                    MOV ESI,ECX
00451602  d1 ee                    SHR ESI,0x1
00451604  0b f2                    OR ESI,EDX
00451606  8b 10                    MOV EDX,dword ptr [EAX]
00451608  c1 e1 1f                 SHL ECX,0x1f
0045160b  d1 ea                    SHR EDX,0x1
0045160d  0b d1                    OR EDX,ECX
0045160f  89 70 04                 MOV dword ptr [EAX + 0x4],ESI
00451612  89 10                    MOV dword ptr [EAX],EDX
00451614  5e                       POP ESI
00451615  c3                       RET
