; FUN_00451300 @ 0x00451300, 58 bytes
00451300  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00451304  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
00451307  8b d1                    MOV EDX,ECX
00451309  d1 ea                    SHR EDX,0x1
0045130b  56                       PUSH ESI
0045130c  89 50 0c                 MOV dword ptr [EAX + 0xc],EDX
0045130f  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
00451312  8b f2                    MOV ESI,EDX
00451314  d1 ee                    SHR ESI,0x1
00451316  c1 e1 1f                 SHL ECX,0x1f
00451319  0b f1                    OR ESI,ECX
0045131b  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0045131e  89 70 08                 MOV dword ptr [EAX + 0x8],ESI
00451321  c1 e2 1f                 SHL EDX,0x1f
00451324  8b f1                    MOV ESI,ECX
00451326  d1 ee                    SHR ESI,0x1
00451328  0b f2                    OR ESI,EDX
0045132a  8b 10                    MOV EDX,dword ptr [EAX]
0045132c  c1 e1 1f                 SHL ECX,0x1f
0045132f  d1 ea                    SHR EDX,0x1
00451331  0b d1                    OR EDX,ECX
00451333  89 70 04                 MOV dword ptr [EAX + 0x4],ESI
00451336  89 10                    MOV dword ptr [EAX],EDX
00451338  5e                       POP ESI
00451339  c3                       RET
