; FUN_00405ee7 @ 0x00405ee7, 159 bytes
00405ee7  55                       push ebp
00405ee8  8b ec                    mov ebp, esp
00405eea  51                       push ecx
00405eeb  51                       push ecx
00405eec  8b 45 08                 mov eax, dword ptr [ebp + 8]
00405eef  3b 05 68 ab 40 00        cmp eax, dword ptr [0x40ab68]
00405ef5  56                       push esi
00405ef6  57                       push edi
00405ef7  73 72                    jae 0x405f6b
00405ef9  8b c8                    mov ecx, eax
00405efb  c1 f9 05                 sar ecx, 5
00405efe  8b f0                    mov esi, eax
00405f00  83 e6 1f                 and esi, 0x1f
00405f03  8d 3c 8d 80 ab 40 00     lea edi, [ecx*4 + 0x40ab80]
00405f0a  8b 0f                    mov ecx, dword ptr [edi]
00405f0c  c1 e6 03                 shl esi, 3
00405f0f  f6 44 31 04 01           test byte ptr [ecx + esi + 4], 1
00405f14  74 55                    je 0x405f6b
00405f16  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
00405f19  89 4d f8                 mov dword ptr [ebp - 8], ecx
00405f1c  8b 4d 10                 mov ecx, dword ptr [ebp + 0x10]
00405f1f  50                       push eax
00405f20  89 4d fc                 mov dword ptr [ebp - 4], ecx
00405f23  e8 a1 f4 ff ff           call 0x4053c9
00405f28  83 f8 ff                 cmp eax, -1
00405f2b  59                       pop ecx
00405f2c  74 44                    je 0x405f72
00405f2e  ff 75 14                 push dword ptr [ebp + 0x14]
00405f31  8d 4d fc                 lea ecx, [ebp - 4]
00405f34  51                       push ecx
00405f35  ff 75 f8                 push dword ptr [ebp - 8]
00405f38  50                       push eax
00405f39  ff 15 94 70 40 00        call dword ptr [0x407094]
00405f3f  83 f8 ff                 cmp eax, -1
00405f42  89 45 f8                 mov dword ptr [ebp - 8], eax
00405f45  75 13                    jne 0x405f5a
00405f47  ff 15 40 70 40 00        call dword ptr [0x407040]
00405f4d  85 c0                    test eax, eax
00405f4f  74 09                    je 0x405f5a
00405f51  50                       push eax
00405f52  e8 99 f3 ff ff           call 0x4052f0
00405f57  59                       pop ecx
00405f58  eb 22                    jmp 0x405f7c
00405f5a  8b 07                    mov eax, dword ptr [edi]
00405f5c  8d 44 30 04              lea eax, [eax + esi + 4]
00405f60  80 20 fd                 and byte ptr [eax], 0xfd
00405f63  8b 45 f8                 mov eax, dword ptr [ebp - 8]
00405f66  8b 55 fc                 mov edx, dword ptr [ebp - 4]
00405f69  eb 17                    jmp 0x405f82
00405f6b  83 25 f0 96 40 00 00     and dword ptr [0x4096f0], 0
00405f72  c7 05 ec 96 40 00 09 00 00 00 mov dword ptr [0x4096ec], 9
00405f7c  83 c8 ff                 or eax, 0xffffffff
00405f7f  83 ca ff                 or edx, 0xffffffff
00405f82  5f                       pop edi
00405f83  5e                       pop esi
00405f84  c9                       leave
00405f85  c3                       ret
