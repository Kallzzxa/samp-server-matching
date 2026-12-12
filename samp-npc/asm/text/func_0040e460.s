; FUN_0040e460 @ 0x0040e460, 153 bytes
0040e460  53                       push ebx
0040e461  8b 5c 24 08              mov ebx, dword ptr [esp + 8]
0040e465  55                       push ebp
0040e466  8b 6c 24 10              mov ebp, dword ptr [esp + 0x10]
0040e46a  8b 84 ab d1 00 00 00     mov eax, dword ptr [ebx + ebp*4 + 0xd1]
0040e471  66 8b 50 05              mov dx, word ptr [eax + 5]
0040e475  8b 8c ab cd 00 00 00     mov ecx, dword ptr [ebx + ebp*4 + 0xcd]
0040e47c  56                       push esi
0040e47d  8b 74 24 18              mov esi, dword ptr [esp + 0x18]
0040e481  57                       push edi
0040e482  66 89 16                 mov word ptr [esi], dx
0040e485  8b 78 01                 mov edi, dword ptr [eax + 1]
0040e488  85 ff                    test edi, edi
0040e48a  7e 31                    jle 0x40e4bd
0040e48c  8d 74 b8 45              lea esi, [eax + edi*4 + 0x45]
0040e490  8d 54 78 05              lea edx, [eax + edi*2 + 5]
0040e494  89 7c 24 14              mov dword ptr [esp + 0x14], edi
0040e498  eb 06                    jmp 0x40e4a0
0040e49a  8d 9b 00 00 00 00        lea ebx, [ebx]
0040e4a0  66 8b 7a fe              mov di, word ptr [edx - 2]
0040e4a4  66 89 3a                 mov word ptr [edx], di
0040e4a7  8b 7e fc                 mov edi, dword ptr [esi - 4]
0040e4aa  89 3e                    mov dword ptr [esi], edi
0040e4ac  8b 7c 24 14              mov edi, dword ptr [esp + 0x14]
0040e4b0  83 c2 fe                 add edx, -2
0040e4b3  83 c6 fc                 add esi, -4
0040e4b6  4f                       dec edi
0040e4b7  89 7c 24 14              mov dword ptr [esp + 0x14], edi
0040e4bb  75 e3                    jne 0x40e4a0
0040e4bd  8b 51 01                 mov edx, dword ptr [ecx + 1]
0040e4c0  66 8b 54 51 03           mov dx, word ptr [ecx + edx*2 + 3]
0040e4c5  8b 70 01                 mov esi, dword ptr [eax + 1]
0040e4c8  66 89 50 05              mov word ptr [eax + 5], dx
0040e4cc  8b 51 01                 mov edx, dword ptr [ecx + 1]
0040e4cf  8b 54 91 41              mov edx, dword ptr [ecx + edx*4 + 0x41]
0040e4d3  89 50 45                 mov dword ptr [eax + 0x45], edx
0040e4d6  46                       inc esi
0040e4d7  89 70 01                 mov dword ptr [eax + 1], esi
0040e4da  ff 49 01                 dec dword ptr [ecx + 1]
0040e4dd  66 8b 48 05              mov cx, word ptr [eax + 5]
0040e4e1  5f                       pop edi
0040e4e2  66 89 4c 6b 05           mov word ptr [ebx + ebp*2 + 5], cx
0040e4e7  66 8b 50 05              mov dx, word ptr [eax + 5]
0040e4eb  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
0040e4ef  5e                       pop esi
0040e4f0  5d                       pop ebp
0040e4f1  66 89 50 02              mov word ptr [eax + 2], dx
0040e4f5  5b                       pop ebx
0040e4f6  c2 0c 00                 ret 0xc
