; FUN_0041dcc0 @ 0x0041dcc0, 34 bytes
0041dcc0  56                       push esi
0041dcc1  8b 74 24 0c              mov esi, dword ptr [esp + 0xc]
0041dcc5  32 c0                    xor al, al
0041dcc7  33 c9                    xor ecx, ecx
0041dcc9  85 f6                    test esi, esi
0041dccb  74 13                    je 0x41dce0
0041dccd  57                       push edi
0041dcce  8b 7c 24 0c              mov edi, dword ptr [esp + 0xc]
0041dcd2  8a 14 39                 mov dl, byte ptr [ecx + edi]
0041dcd5  80 e2 aa                 and dl, 0xaa
0041dcd8  32 c2                    xor al, dl
0041dcda  41                       inc ecx
0041dcdb  3b ce                    cmp ecx, esi
0041dcdd  75 f3                    jne 0x41dcd2
0041dcdf  5f                       pop edi
0041dce0  5e                       pop esi
0041dce1  c3                       ret
