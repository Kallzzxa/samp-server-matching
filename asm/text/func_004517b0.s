; FUN_004517b0 @ 0x004517b0, 55 bytes
004517b0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004517b4  8b 08                    MOV ECX,dword ptr [EAX]
004517b6  8d 14 09                 LEA EDX,[ECX + ECX*0x1]
004517b9  89 10                    MOV dword ptr [EAX],EDX
004517bb  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
004517be  56                       PUSH ESI
004517bf  8d 34 12                 LEA ESI,[EDX + EDX*0x1]
004517c2  c1 e9 1f                 SHR ECX,0x1f
004517c5  0b f1                    OR ESI,ECX
004517c7  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
004517ca  89 70 04                 MOV dword ptr [EAX + 0x4],ESI
004517cd  c1 ea 1f                 SHR EDX,0x1f
004517d0  8d 34 09                 LEA ESI,[ECX + ECX*0x1]
004517d3  0b f2                    OR ESI,EDX
004517d5  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
004517d8  c1 e9 1f                 SHR ECX,0x1f
004517db  d1 e2                    SHL EDX,0x1
004517dd  0b d1                    OR EDX,ECX
004517df  89 70 08                 MOV dword ptr [EAX + 0x8],ESI
004517e2  89 50 0c                 MOV dword ptr [EAX + 0xc],EDX
004517e5  5e                       POP ESI
004517e6  c3                       RET
