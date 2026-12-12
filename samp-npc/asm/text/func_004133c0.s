; FUN_004133c0 @ 0x004133c0, 43 bytes
004133c0  56                       push esi
004133c1  6a 06                    push 6
004133c3  8b f1                    mov esi, ecx
004133c5  e8 5d 14 01 00           call 0x424827
004133ca  8a 4c 24 0c              mov cl, byte ptr [esp + 0xc]
004133ce  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
004133d2  88 08                    mov byte ptr [eax], cl
004133d4  89 50 01                 mov dword ptr [eax + 1], edx
004133d7  8a 54 24 14              mov dl, byte ptr [esp + 0x14]
004133db  0f b6 c9                 movzx ecx, cl
004133de  83 c4 04                 add esp, 4
004133e1  88 50 05                 mov byte ptr [eax + 5], dl
004133e4  89 04 8e                 mov dword ptr [esi + ecx*4], eax
004133e7  5e                       pop esi
004133e8  c2 0c 00                 ret 0xc
