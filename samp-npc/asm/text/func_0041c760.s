; FUN_0041c760 @ 0x0041c760, 63 bytes
0041c760  6a 18                    push 0x18
0041c762  e8 c0 80 00 00           call 0x424827
0041c767  83 c4 04                 add esp, 4
0041c76a  85 c0                    test eax, eax
0041c76c  74 2e                    je 0x41c79c
0041c76e  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
0041c772  8b 54 24 08              mov edx, dword ptr [esp + 8]
0041c776  89 08                    mov dword ptr [eax], ecx
0041c778  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
0041c77c  89 48 08                 mov dword ptr [eax + 8], ecx
0041c77f  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
0041c783  89 50 04                 mov dword ptr [eax + 4], edx
0041c786  8b 11                    mov edx, dword ptr [ecx]
0041c788  89 50 0c                 mov dword ptr [eax + 0xc], edx
0041c78b  8b 49 04                 mov ecx, dword ptr [ecx + 4]
0041c78e  8a 54 24 14              mov dl, byte ptr [esp + 0x14]
0041c792  89 48 10                 mov dword ptr [eax + 0x10], ecx
0041c795  88 50 14                 mov byte ptr [eax + 0x14], dl
0041c798  c6 40 15 00              mov byte ptr [eax + 0x15], 0
0041c79c  c2 14 00                 ret 0x14
