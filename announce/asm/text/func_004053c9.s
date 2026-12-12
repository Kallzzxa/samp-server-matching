; FUN_004053c9 @ 0x004053c9, 60 bytes
004053c9  8b 44 24 04              mov eax, dword ptr [esp + 4]
004053cd  3b 05 68 ab 40 00        cmp eax, dword ptr [0x40ab68]
004053d3  73 1b                    jae 0x4053f0
004053d5  8b c8                    mov ecx, eax
004053d7  c1 f9 05                 sar ecx, 5
004053da  8b 0c 8d 80 ab 40 00     mov ecx, dword ptr [ecx*4 + 0x40ab80]
004053e1  83 e0 1f                 and eax, 0x1f
004053e4  8d 04 c1                 lea eax, [ecx + eax*8]
004053e7  f6 40 04 01              test byte ptr [eax + 4], 1
004053eb  74 03                    je 0x4053f0
004053ed  8b 00                    mov eax, dword ptr [eax]
004053ef  c3                       ret
004053f0  83 25 f0 96 40 00 00     and dword ptr [0x4096f0], 0
004053f7  c7 05 ec 96 40 00 09 00 00 00 mov dword ptr [0x4096ec], 9
00405401  83 c8 ff                 or eax, 0xffffffff
00405404  c3                       ret
