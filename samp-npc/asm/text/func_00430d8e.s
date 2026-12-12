; FUN_00430d8e @ 0x00430d8e, 211 bytes
00430d8e  6a 14                    push 0x14
00430d90  68 20 b7 43 00           push 0x43b720
00430d95  e8 42 78 ff ff           call 0x4285dc
00430d9a  83 4d e4 ff              or dword ptr [ebp - 0x1c], 0xffffffff
00430d9e  6a 0b                    push 0xb
00430da0  e8 d5 6b ff ff           call 0x42797a
00430da5  59                       pop ecx
00430da6  85 c0                    test eax, eax
00430da8  0f 84 81 00 00 00        je 0x430e2f
00430dae  6a 0b                    push 0xb
00430db0  e8 65 6c ff ff           call 0x427a1a
00430db5  59                       pop ecx
00430db6  33 ff                    xor edi, edi
00430db8  89 7d fc                 mov dword ptr [ebp - 4], edi
00430dbb  89 7d dc                 mov dword ptr [ebp - 0x24], edi
00430dbe  83 ff 40                 cmp edi, 0x40
00430dc1  0f 8d 28 01 00 00        jge 0x430eef
00430dc7  8b 34 bd 20 74 47 00     mov esi, dword ptr [edi*4 + 0x477420]
00430dce  85 f6                    test esi, esi
00430dd0  0f 84 c2 00 00 00        je 0x430e98
00430dd6  89 75 e0                 mov dword ptr [ebp - 0x20], esi
00430dd9  8b 04 bd 20 74 47 00     mov eax, dword ptr [edi*4 + 0x477420]
00430de0  05 80 04 00 00           add eax, 0x480
00430de5  3b f0                    cmp esi, eax
00430de7  0f 83 9f 00 00 00        jae 0x430e8c
00430ded  f6 46 04 01              test byte ptr [esi + 4], 1
00430df1  75 66                    jne 0x430e59
00430df3  33 db                    xor ebx, ebx
00430df5  39 5e 08                 cmp dword ptr [esi + 8], ebx
00430df8  75 48                    jne 0x430e42
00430dfa  6a 0a                    push 0xa
00430dfc  e8 19 6c ff ff           call 0x427a1a
00430e01  59                       pop ecx
00430e02  c7 45 fc 01 00 00 00     mov dword ptr [ebp - 4], 1
00430e09  39 5e 08                 cmp dword ptr [esi + 8], ebx
00430e0c  75 2c                    jne 0x430e3a
00430e0e  68 a0 0f 00 00           push 0xfa0
00430e13  8d 46 0c                 lea eax, [esi + 0xc]
00430e16  50                       push eax
00430e17  e8 13 e9 ff ff           call 0x42f72f
00430e1c  59                       pop ecx
00430e1d  59                       pop ecx
00430e1e  85 c0                    test eax, eax
00430e20  75 15                    jne 0x430e37
00430e22  6a ff                    push -1
00430e24  8d 45 f0                 lea eax, [ebp - 0x10]
00430e27  50                       push eax
00430e28  e8 dd 41 ff ff           call 0x42500a
00430e2d  59                       pop ecx
00430e2e  59                       pop ecx
00430e2f  83 c8 ff                 or eax, 0xffffffff
00430e32  e9 c4 00 00 00           jmp 0x430efb
00430e37  ff 46 08                 inc dword ptr [esi + 8]
00430e3a  89 5d fc                 mov dword ptr [ebp - 4], ebx
00430e3d  e8 25 00 00 00           call 0x430e67
00430e42  8d 5e 0c                 lea ebx, [esi + 0xc]
00430e45  53                       push ebx
00430e46  ff 15 1c 50 43 00        call dword ptr [0x43501c]
00430e4c  f6 46 04 01              test byte ptr [esi + 4], 1
00430e50  74 1e                    je 0x430e70
00430e52  53                       push ebx
00430e53  ff 15 20 50 43 00        call dword ptr [0x435020]
00430e59  83 c6 24                 add esi, 0x24
00430e5c  e9 75 ff ff ff           jmp 0x430dd6
