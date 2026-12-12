; FUN_0040dc50 @ 0x0040dc50, 64 bytes
0040dc50  8b 44 24 08              mov eax, dword ptr [esp + 8]
0040dc54  66 3d ff 7f              cmp ax, 0x7fff
0040dc58  66 8b 4c 24 04           mov cx, word ptr [esp + 4]
0040dc5d  76 1c                    jbe 0x40dc7b
0040dc5f  56                       push esi
0040dc60  0f b7 d0                 movzx edx, ax
0040dc63  0f b7 f1                 movzx esi, cx
0040dc66  81 ea fe 7f 00 00        sub edx, 0x7ffe
0040dc6c  3b f2                    cmp esi, edx
0040dc6e  5e                       pop esi
0040dc6f  7c 1a                    jl 0x40dc8b
0040dc71  66 3b c8                 cmp cx, ax
0040dc74  73 15                    jae 0x40dc8b
0040dc76  b0 01                    mov al, 1
0040dc78  c2 08 00                 ret 8
0040dc7b  8d 90 00 80 00 00        lea edx, [eax + 0x8000]
0040dc81  66 3b ca                 cmp cx, dx
0040dc84  73 f0                    jae 0x40dc76
0040dc86  66 3b c8                 cmp cx, ax
0040dc89  72 eb                    jb 0x40dc76
0040dc8b  32 c0                    xor al, al
0040dc8d  c2 08 00                 ret 8
