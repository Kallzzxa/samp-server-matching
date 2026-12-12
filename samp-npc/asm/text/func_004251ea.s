; FUN_004251ea @ 0x004251ea, 136 bytes
004251ea  56                       push esi
004251eb  57                       push edi
004251ec  e8 22 45 00 00           call 0x429713
004251f1  8b 78 64                 mov edi, dword ptr [eax + 0x64]
004251f4  3b 3d 6c 26 44 00        cmp edi, dword ptr [0x44266c]
004251fa  74 07                    je 0x425203
004251fc  e8 9e 44 00 00           call 0x42969f
00425201  8b f8                    mov edi, eax
00425203  8b 74 24 0c              mov esi, dword ptr [esp + 0xc]
00425207  83 7f 28 01              cmp dword ptr [edi + 0x28], 1
0042520b  0f b6 06                 movzx eax, byte ptr [esi]
0042520e  7e 0e                    jle 0x42521e
00425210  6a 08                    push 8
00425212  50                       push eax
00425213  57                       push edi
00425214  e8 33 51 00 00           call 0x42a34c
00425219  83 c4 0c                 add esp, 0xc
0042521c  eb 0a                    jmp 0x425228
0042521e  8b 4f 48                 mov ecx, dword ptr [edi + 0x48]
00425221  0f b6 04 41              movzx eax, byte ptr [ecx + eax*2]
00425225  83 e0 08                 and eax, 8
00425228  85 c0                    test eax, eax
0042522a  74 03                    je 0x42522f
0042522c  46                       inc esi
0042522d  eb d8                    jmp 0x425207
0042522f  0f b6 0e                 movzx ecx, byte ptr [esi]
00425232  46                       inc esi
00425233  83 f9 2d                 cmp ecx, 0x2d
00425236  8b d1                    mov edx, ecx
00425238  74 05                    je 0x42523f
0042523a  83 f9 2b                 cmp ecx, 0x2b
0042523d  75 04                    jne 0x425243
0042523f  0f b6 0e                 movzx ecx, byte ptr [esi]
00425242  46                       inc esi
00425243  33 c0                    xor eax, eax
00425245  83 f9 30                 cmp ecx, 0x30
00425248  7c 0a                    jl 0x425254
0042524a  83 f9 39                 cmp ecx, 0x39
0042524d  7f 05                    jg 0x425254
0042524f  83 e9 30                 sub ecx, 0x30
00425252  eb 03                    jmp 0x425257
00425254  83 c9 ff                 or ecx, 0xffffffff
00425257  83 f9 ff                 cmp ecx, -1
0042525a  74 0c                    je 0x425268
0042525c  8d 04 80                 lea eax, [eax + eax*4]
0042525f  8d 04 41                 lea eax, [ecx + eax*2]
00425262  0f b6 0e                 movzx ecx, byte ptr [esi]
00425265  46                       inc esi
00425266  eb dd                    jmp 0x425245
00425268  83 fa 2d                 cmp edx, 0x2d
0042526b  5f                       pop edi
0042526c  5e                       pop esi
0042526d  75 02                    jne 0x425271
0042526f  f7 d8                    neg eax
00425271  c3                       ret
