; FUN_00430c0c @ 0x00430c0c, 127 bytes
00430c0c  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
00430c10  3b 0d 14 74 47 00        cmp ecx, dword ptr [0x477414]
00430c16  56                       push esi
00430c17  57                       push edi
00430c18  73 58                    jae 0x430c72
00430c1a  8b c1                    mov eax, ecx
00430c1c  c1 f8 05                 sar eax, 5
00430c1f  8d 3c 85 20 74 47 00     lea edi, [eax*4 + 0x477420]
00430c26  8b c1                    mov eax, ecx
00430c28  83 e0 1f                 and eax, 0x1f
00430c2b  8d 34 c0                 lea esi, [eax + eax*8]
00430c2e  8b 07                    mov eax, dword ptr [edi]
00430c30  c1 e6 02                 shl esi, 2
00430c33  03 c6                    add eax, esi
00430c35  f6 40 04 01              test byte ptr [eax + 4], 1
00430c39  74 37                    je 0x430c72
00430c3b  83 38 ff                 cmp dword ptr [eax], -1
00430c3e  74 32                    je 0x430c72
00430c40  83 3d d0 24 44 00 01     cmp dword ptr [0x4424d0], 1
00430c47  75 1f                    jne 0x430c68
00430c49  33 c0                    xor eax, eax
00430c4b  2b c8                    sub ecx, eax
00430c4d  74 10                    je 0x430c5f
00430c4f  49                       dec ecx
00430c50  74 08                    je 0x430c5a
00430c52  49                       dec ecx
00430c53  75 13                    jne 0x430c68
00430c55  50                       push eax
00430c56  6a f4                    push -0xc
00430c58  eb 08                    jmp 0x430c62
00430c5a  50                       push eax
00430c5b  6a f5                    push -0xb
00430c5d  eb 03                    jmp 0x430c62
00430c5f  50                       push eax
00430c60  6a f6                    push -0xa
00430c62  ff 15 8c 50 43 00        call dword ptr [0x43508c]
00430c68  8b 07                    mov eax, dword ptr [edi]
00430c6a  83 0c 06 ff              or dword ptr [esi + eax], 0xffffffff
00430c6e  33 c0                    xor eax, eax
00430c70  eb 16                    jmp 0x430c88
00430c72  e8 65 98 ff ff           call 0x42a4dc
00430c77  c7 00 09 00 00 00        mov dword ptr [eax], 9
00430c7d  e8 63 98 ff ff           call 0x42a4e5
00430c82  83 20 00                 and dword ptr [eax], 0
00430c85  83 c8 ff                 or eax, 0xffffffff
00430c88  5f                       pop edi
00430c89  5e                       pop esi
00430c8a  c3                       ret
