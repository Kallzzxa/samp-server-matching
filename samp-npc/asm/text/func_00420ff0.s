; FUN_00420ff0 @ 0x00420ff0, 47 bytes
00420ff0  8b 54 24 04              mov edx, dword ptr [esp + 4]
00420ff4  8b 42 04                 mov eax, dword ptr [edx + 4]
00420ff7  85 c0                    test eax, eax
00420ff9  75 07                    jne 0x421002
00420ffb  8b 0a                    mov ecx, dword ptr [edx]
00420ffd  8b 41 10                 mov eax, dword ptr [ecx + 0x10]
00421000  03 c1                    add eax, ecx
00421002  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00421006  8b 52 14                 mov edx, dword ptr [edx + 0x14]
00421009  56                       push esi
0042100a  8b 71 04                 mov esi, dword ptr [ecx + 4]
0042100d  8b 49 08                 mov ecx, dword ptr [ecx + 8]
00421010  8d 54 b2 0c              lea edx, [edx + esi*4 + 0xc]
00421014  8b 14 02                 mov edx, dword ptr [edx + eax]
00421017  8d 0c 8a                 lea ecx, [edx + ecx*4]
0042101a  8b 04 01                 mov eax, dword ptr [ecx + eax]
0042101d  5e                       pop esi
0042101e  c3                       ret
