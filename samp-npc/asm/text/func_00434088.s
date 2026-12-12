; __getextendedkeycode @ 0x00434088, 173 bytes
00434088  8b 54 24 04              mov edx, dword ptr [esp + 4]
0043408c  53                       push ebx
0043408d  8b 5a 0c                 mov ebx, dword ptr [edx + 0xc]
00434090  f6 c7 01                 test bh, 1
00434093  56                       push esi
00434094  74 54                    je 0x4340ea
00434096  66 8b 52 08              mov dx, word ptr [edx + 8]
0043409a  33 c0                    xor eax, eax
0043409c  33 c9                    xor ecx, ecx
0043409e  33 f6                    xor esi, esi
004340a0  66 39 96 60 b8 43 00     cmp word ptr [esi + 0x43b860], dx
004340a7  74 0b                    je 0x4340b4
004340a9  83 c6 0a                 add esi, 0xa
004340ac  41                       inc ecx
004340ad  83 fe 78                 cmp esi, 0x78
004340b0  72 ee                    jb 0x4340a0
004340b2  eb 7e                    jmp 0x434132
004340b4  f6 c3 03                 test bl, 3
004340b7  8d 04 89                 lea eax, [ecx + ecx*4]
004340ba  74 09                    je 0x4340c5
004340bc  8d 04 45 68 b8 43 00     lea eax, [eax*2 + 0x43b868]
004340c3  eb 6d                    jmp 0x434132
004340c5  f6 c3 0c                 test bl, 0xc
004340c8  74 09                    je 0x4340d3
004340ca  8d 04 45 66 b8 43 00     lea eax, [eax*2 + 0x43b866]
004340d1  eb 5f                    jmp 0x434132
004340d3  f6 c3 10                 test bl, 0x10
004340d6  74 09                    je 0x4340e1
004340d8  8d 04 45 64 b8 43 00     lea eax, [eax*2 + 0x43b864]
004340df  eb 51                    jmp 0x434132
004340e1  8d 04 45 62 b8 43 00     lea eax, [eax*2 + 0x43b862]
004340e8  eb 48                    jmp 0x434132
004340ea  f6 c3 03                 test bl, 3
004340ed  0f b7 42 08              movzx eax, word ptr [edx + 8]
004340f1  74 09                    je 0x4340fc
004340f3  8d 04 c5 de b8 43 00     lea eax, [eax*8 + 0x43b8de]
004340fa  eb 23                    jmp 0x43411f
004340fc  f6 c3 0c                 test bl, 0xc
004340ff  74 09                    je 0x43410a
00434101  8d 04 c5 dc b8 43 00     lea eax, [eax*8 + 0x43b8dc]
00434108  eb 15                    jmp 0x43411f
0043410a  f6 c3 10                 test bl, 0x10
0043410d  74 09                    je 0x434118
0043410f  8d 04 c5 da b8 43 00     lea eax, [eax*8 + 0x43b8da]
00434116  eb 07                    jmp 0x43411f
00434118  8d 04 c5 d8 b8 43 00     lea eax, [eax*8 + 0x43b8d8]
0043411f  8a 08                    mov cl, byte ptr [eax]
00434121  84 c9                    test cl, cl
00434123  74 05                    je 0x43412a
00434125  80 f9 e0                 cmp cl, 0xe0
00434128  75 06                    jne 0x434130
0043412a  80 78 01 00              cmp byte ptr [eax + 1], 0
0043412e  75 02                    jne 0x434132
00434130  33 c0                    xor eax, eax
00434132  5e                       pop esi
00434133  5b                       pop ebx
00434134  c3                       ret
