; FUN_0042a580 @ 0x0042a580, 232 bytes
0042a580  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
0042a584  57                       push edi
0042a585  f7 c1 03 00 00 00        test ecx, 3
0042a58b  74 13                    je 0x42a5a0
0042a58d  8a 01                    mov al, byte ptr [ecx]
0042a58f  83 c1 01                 add ecx, 1
0042a592  84 c0                    test al, al
0042a594  74 3d                    je 0x42a5d3
0042a596  f7 c1 03 00 00 00        test ecx, 3
0042a59c  75 ef                    jne 0x42a58d
0042a59e  8b ff                    mov edi, edi
0042a5a0  8b 01                    mov eax, dword ptr [ecx]
0042a5a2  ba ff fe fe 7e           mov edx, 0x7efefeff
0042a5a7  03 d0                    add edx, eax
0042a5a9  83 f0 ff                 xor eax, 0xffffffff
0042a5ac  33 c2                    xor eax, edx
0042a5ae  83 c1 04                 add ecx, 4
0042a5b1  a9 00 01 01 81           test eax, 0x81010100
0042a5b6  74 e8                    je 0x42a5a0
0042a5b8  8b 41 fc                 mov eax, dword ptr [ecx - 4]
0042a5bb  84 c0                    test al, al
0042a5bd  74 23                    je 0x42a5e2
0042a5bf  84 e4                    test ah, ah
0042a5c1  74 1a                    je 0x42a5dd
0042a5c3  a9 00 00 ff 00           test eax, 0xff0000
0042a5c8  74 0e                    je 0x42a5d8
0042a5ca  a9 00 00 00 ff           test eax, 0xff000000
0042a5cf  74 02                    je 0x42a5d3
0042a5d1  eb cd                    jmp 0x42a5a0
0042a5d3  8d 79 ff                 lea edi, [ecx - 1]
0042a5d6  eb 0d                    jmp 0x42a5e5
0042a5d8  8d 79 fe                 lea edi, [ecx - 2]
0042a5db  eb 08                    jmp 0x42a5e5
0042a5dd  8d 79 fd                 lea edi, [ecx - 3]
0042a5e0  eb 03                    jmp 0x42a5e5
0042a5e2  8d 79 fc                 lea edi, [ecx - 4]
0042a5e5  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
0042a5e9  f7 c1 03 00 00 00        test ecx, 3
0042a5ef  74 1d                    je 0x42a60e
0042a5f1  8a 11                    mov dl, byte ptr [ecx]
0042a5f3  83 c1 01                 add ecx, 1
0042a5f6  84 d2                    test dl, dl
0042a5f8  74 66                    je 0x42a660
0042a5fa  88 17                    mov byte ptr [edi], dl
0042a5fc  83 c7 01                 add edi, 1
0042a5ff  f7 c1 03 00 00 00        test ecx, 3
0042a605  75 ea                    jne 0x42a5f1
0042a607  eb 05                    jmp 0x42a60e
0042a609  89 17                    mov dword ptr [edi], edx
0042a60b  83 c7 04                 add edi, 4
0042a60e  ba ff fe fe 7e           mov edx, 0x7efefeff
0042a613  8b 01                    mov eax, dword ptr [ecx]
0042a615  03 d0                    add edx, eax
0042a617  83 f0 ff                 xor eax, 0xffffffff
0042a61a  33 c2                    xor eax, edx
0042a61c  8b 11                    mov edx, dword ptr [ecx]
0042a61e  83 c1 04                 add ecx, 4
0042a621  a9 00 01 01 81           test eax, 0x81010100
0042a626  74 e1                    je 0x42a609
0042a628  84 d2                    test dl, dl
0042a62a  74 34                    je 0x42a660
0042a62c  84 f6                    test dh, dh
0042a62e  74 27                    je 0x42a657
0042a630  f7 c2 00 00 ff 00        test edx, 0xff0000
0042a636  74 12                    je 0x42a64a
0042a638  f7 c2 00 00 00 ff        test edx, 0xff000000
0042a63e  74 02                    je 0x42a642
0042a640  eb c7                    jmp 0x42a609
0042a642  89 17                    mov dword ptr [edi], edx
0042a644  8b 44 24 08              mov eax, dword ptr [esp + 8]
0042a648  5f                       pop edi
0042a649  c3                       ret
0042a64a  66 89 17                 mov word ptr [edi], dx
0042a64d  8b 44 24 08              mov eax, dword ptr [esp + 8]
0042a651  c6 47 02 00              mov byte ptr [edi + 2], 0
0042a655  5f                       pop edi
0042a656  c3                       ret
0042a657  66 89 17                 mov word ptr [edi], dx
0042a65a  8b 44 24 08              mov eax, dword ptr [esp + 8]
0042a65e  5f                       pop edi
0042a65f  c3                       ret
0042a660  88 17                    mov byte ptr [edi], dl
0042a662  8b 44 24 08              mov eax, dword ptr [esp + 8]
0042a666  5f                       pop edi
0042a667  c3                       ret
