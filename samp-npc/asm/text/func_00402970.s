; FUN_00402970 @ 0x00402970, 182 bytes
00402970  53                       push ebx
00402971  55                       push ebp
00402972  56                       push esi
00402973  57                       push edi
00402974  8b f9                    mov edi, ecx
00402976  6a 00                    push 0
00402978  8d 9f 22 f2 ff ff        lea ebx, [edi - 0xdde]
0040297e  6a 64                    push 0x64
00402980  8b cb                    mov ecx, ebx
00402982  e8 09 8a 00 00           call 0x40b390
00402987  8b 44 24 24              mov eax, dword ptr [esp + 0x24]
0040298b  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
0040298f  6a 00                    push 0
00402991  50                       push eax
00402992  51                       push ecx
00402993  6a 01                    push 1
00402995  8b cb                    mov ecx, ebx
00402997  e8 14 ab 00 00           call 0x40d4b0
0040299c  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
004029a0  8a 01                    mov al, byte ptr [ecx]
004029a2  3c 30                    cmp al, 0x30
004029a4  7c 04                    jl 0x4029aa
004029a6  3c 32                    cmp al, 0x32
004029a8  7e 0f                    jle 0x4029b9
004029aa  51                       push ecx
004029ab  b9 c1 c1 44 00           mov ecx, 0x44c1c1
004029b0  e8 5b 2a 01 00           call 0x415410
004029b5  89 44 24 14              mov dword ptr [esp + 0x14], eax
004029b9  8d b7 2e 02 00 00        lea esi, [edi + 0x22e]
004029bf  bd 20 00 00 00           mov ebp, 0x20
004029c4  eb 0a                    jmp 0x4029d0
004029c6  8d a4 24 00 00 00 00     lea esp, [esp]
004029cd  8d 49 00                 lea ecx, [ecx]
004029d0  c6 06 00                 mov byte ptr [esi], 0
004029d3  8b 15 f0 e1 43 00        mov edx, dword ptr [0x43e1f0]
004029d9  89 96 e7 fe ff ff        mov dword ptr [esi - 0x119], edx
004029df  66 a1 f4 e1 43 00        mov ax, word ptr [0x43e1f4]
004029e5  8d 8e ef fe ff ff        lea ecx, [esi - 0x111]
004029eb  66 89 86 eb fe ff ff     mov word ptr [esi - 0x115], ax
004029f2  e8 99 e7 ff ff           call 0x401190
004029f7  81 c6 1a 01 00 00        add esi, 0x11a
004029fd  4d                       dec ebp
004029fe  75 d0                    jne 0x4029d0
00402a00  8b 4f 04                 mov ecx, dword ptr [edi + 4]
00402a03  8b 47 10                 mov eax, dword ptr [edi + 0x10]
00402a06  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
00402a0a  83 c1 07                 add ecx, 7
00402a0d  c1 f9 03                 sar ecx, 3
00402a10  51                       push ecx
00402a11  50                       push eax
00402a12  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
00402a16  52                       push edx
00402a17  50                       push eax
00402a18  8b cb                    mov ecx, ebx
00402a1a  e8 a1 88 00 00           call 0x40b2c0
00402a1f  5f                       pop edi
00402a20  5e                       pop esi
00402a21  5d                       pop ebp
00402a22  5b                       pop ebx
00402a23  c2 14 00                 ret 0x14
