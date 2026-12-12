; FUN_00433f86 @ 0x00433f86, 123 bytes
00433f86  55                       push ebp
00433f87  8b ec                    mov ebp, esp
00433f89  e8 85 57 ff ff           call 0x429713
00433f8e  8b 40 60                 mov eax, dword ptr [eax + 0x60]
00433f91  3b 05 cc 71 47 00        cmp eax, dword ptr [0x4771cc]
00433f97  74 05                    je 0x433f9e
00433f99  e8 6f c6 ff ff           call 0x43060d
00433f9e  83 78 08 00              cmp dword ptr [eax + 8], 0
00433fa2  75 06                    jne 0x433faa
00433fa4  5d                       pop ebp
00433fa5  e9 16 2b ff ff           jmp 0x426ac0
00433faa  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
00433fad  53                       push ebx
00433fae  56                       push esi
00433faf  eb 2f                    jmp 0x433fe0
00433fb1  0f b6 f2                 movzx esi, dl
00433fb4  f6 44 06 1d 04           test byte ptr [esi + eax + 0x1d], 4
00433fb9  74 1c                    je 0x433fd7
00433fbb  41                       inc ecx
00433fbc  8a 19                    mov bl, byte ptr [ecx]
00433fbe  84 db                    test bl, bl
00433fc0  74 3b                    je 0x433ffd
00433fc2  0f b7 d2                 movzx edx, dx
00433fc5  0f b6 f3                 movzx esi, bl
00433fc8  c1 e2 08                 shl edx, 8
00433fcb  0b d6                    or edx, esi
00433fcd  39 55 0c                 cmp dword ptr [ebp + 0xc], edx
00433fd0  75 0d                    jne 0x433fdf
00433fd2  8d 41 ff                 lea eax, [ecx - 1]
00433fd5  eb 22                    jmp 0x433ff9
00433fd7  0f b7 f2                 movzx esi, dx
00433fda  39 75 0c                 cmp dword ptr [ebp + 0xc], esi
00433fdd  74 0a                    je 0x433fe9
00433fdf  41                       inc ecx
00433fe0  66 0f b6 11              movzx dx, byte ptr [ecx]
00433fe4  66 85 d2                 test dx, dx
00433fe7  75 c8                    jne 0x433fb1
00433fe9  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
00433fec  0f b7 d2                 movzx edx, dx
00433fef  2b c2                    sub eax, edx
00433ff1  f7 d8                    neg eax
00433ff3  1b c0                    sbb eax, eax
00433ff5  f7 d0                    not eax
00433ff7  23 c1                    and eax, ecx
00433ff9  5e                       pop esi
00433ffa  5b                       pop ebx
00433ffb  5d                       pop ebp
00433ffc  c3                       ret
00433ffd  33 c0                    xor eax, eax
00433fff  eb f8                    jmp 0x433ff9
