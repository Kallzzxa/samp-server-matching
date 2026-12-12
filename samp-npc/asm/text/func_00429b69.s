; AdjustPointer @ 0x00429b69, 31 bytes
00429b69  56                       push esi
00429b6a  8b f0                    mov esi, eax
00429b6c  8b 01                    mov eax, dword ptr [ecx]
00429b6e  03 c6                    add eax, esi
00429b70  83 79 04 00              cmp dword ptr [ecx + 4], 0
00429b74  7c 10                    jl 0x429b86
00429b76  8b 51 04                 mov edx, dword ptr [ecx + 4]
00429b79  8b 49 08                 mov ecx, dword ptr [ecx + 8]
00429b7c  8b 34 32                 mov esi, dword ptr [edx + esi]
00429b7f  8b 0c 0e                 mov ecx, dword ptr [esi + ecx]
00429b82  03 ca                    add ecx, edx
00429b84  03 c1                    add eax, ecx
00429b86  5e                       pop esi
00429b87  c3                       ret
