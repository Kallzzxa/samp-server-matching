; FUN_00404460 @ 0x00404460, 53 bytes
00404460  56                       push esi
00404461  8b f1                    mov esi, ecx
00404463  8b 06                    mov eax, dword ptr [esi]
00404465  ff 50 28                 call dword ptr [eax + 0x28]
00404468  84 c0                    test al, al
0040446a  75 0a                    jne 0x404476
0040446c  8a 86 05 0c 00 00        mov al, byte ptr [esi + 0xc05]
00404472  84 c0                    test al, al
00404474  75 06                    jne 0x40447c
00404476  32 c0                    xor al, al
00404478  5e                       pop esi
00404479  c2 04 00                 ret 4
0040447c  57                       push edi
0040447d  8b 7c 24 0c              mov edi, dword ptr [esp + 0xc]
00404481  81 c6 d1 03 00 00        add esi, 0x3d1
00404487  b9 00 01 00 00           mov ecx, 0x100
0040448c  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0040448e  5f                       pop edi
0040448f  b0 01                    mov al, 1
00404491  5e                       pop esi
00404492  c2 04 00                 ret 4
