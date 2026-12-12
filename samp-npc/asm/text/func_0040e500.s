; FUN_0040e500 @ 0x0040e500, 148 bytes
0040e500  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
0040e504  53                       push ebx
0040e505  8b 5c 24 08              mov ebx, dword ptr [esp + 8]
0040e509  8b 84 8b c9 00 00 00     mov eax, dword ptr [ebx + ecx*4 + 0xc9]
0040e510  8b 8c 8b cd 00 00 00     mov ecx, dword ptr [ebx + ecx*4 + 0xcd]
0040e517  66 8b 51 05              mov dx, word ptr [ecx + 5]
0040e51b  55                       push ebp
0040e51c  56                       push esi
0040e51d  57                       push edi
0040e51e  8b 7c 24 1c              mov edi, dword ptr [esp + 0x1c]
0040e522  66 89 17                 mov word ptr [edi], dx
0040e525  8b 50 01                 mov edx, dword ptr [eax + 1]
0040e528  66 8b 79 05              mov di, word ptr [ecx + 5]
0040e52c  66 89 7c 50 05           mov word ptr [eax + edx*2 + 5], di
0040e531  8b 78 01                 mov edi, dword ptr [eax + 1]
0040e534  8b 69 45                 mov ebp, dword ptr [ecx + 0x45]
0040e537  8d 71 05                 lea esi, [ecx + 5]
0040e53a  89 6c b8 45              mov dword ptr [eax + edi*4 + 0x45], ebp
0040e53e  8b 78 01                 mov edi, dword ptr [eax + 1]
0040e541  8d 51 45                 lea edx, [ecx + 0x45]
0040e544  47                       inc edi
0040e545  89 78 01                 mov dword ptr [eax + 1], edi
0040e548  8b 41 01                 mov eax, dword ptr [ecx + 1]
0040e54b  33 ff                    xor edi, edi
0040e54d  48                       dec eax
0040e54e  85 c0                    test eax, eax
0040e550  7e 1d                    jle 0x40e56f
0040e552  8b c6                    mov eax, esi
0040e554  66 8b 68 02              mov bp, word ptr [eax + 2]
0040e558  66 89 28                 mov word ptr [eax], bp
0040e55b  8b 6a 04                 mov ebp, dword ptr [edx + 4]
0040e55e  89 2a                    mov dword ptr [edx], ebp
0040e560  8b 69 01                 mov ebp, dword ptr [ecx + 1]
0040e563  47                       inc edi
0040e564  83 c0 02                 add eax, 2
0040e567  83 c2 04                 add edx, 4
0040e56a  4d                       dec ebp
0040e56b  3b fd                    cmp edi, ebp
0040e56d  7c e5                    jl 0x40e554
0040e56f  8b 41 01                 mov eax, dword ptr [ecx + 1]
0040e572  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
0040e576  48                       dec eax
0040e577  89 41 01                 mov dword ptr [ecx + 1], eax
0040e57a  66 8b 0e                 mov cx, word ptr [esi]
0040e57d  66 89 4c 53 03           mov word ptr [ebx + edx*2 + 3], cx
0040e582  66 8b 06                 mov ax, word ptr [esi]
0040e585  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
0040e589  5f                       pop edi
0040e58a  5e                       pop esi
0040e58b  5d                       pop ebp
0040e58c  66 89 41 02              mov word ptr [ecx + 2], ax
0040e590  5b                       pop ebx
0040e591  c2 0c 00                 ret 0xc
