; FUN_00420ef0 @ 0x00420ef0, 82 bytes
00420ef0  8b c7                    mov eax, edi
00420ef2  8d 50 01                 lea edx, [eax + 1]
00420ef5  8a 08                    mov cl, byte ptr [eax]
00420ef7  40                       inc eax
00420ef8  84 c9                    test cl, cl
00420efa  75 f9                    jne 0x420ef5
00420efc  2b c2                    sub eax, edx
00420efe  40                       inc eax
00420eff  56                       push esi
00420f00  50                       push eax
00420f01  e8 75 36 00 00           call 0x42457b
00420f06  8b f0                    mov esi, eax
00420f08  83 c4 04                 add esp, 4
00420f0b  85 f6                    test esi, esi
00420f0d  74 31                    je 0x420f40
00420f0f  8b 43 08                 mov eax, dword ptr [ebx + 8]
00420f12  85 c0                    test eax, eax
00420f14  74 09                    je 0x420f1f
00420f16  50                       push eax
00420f17  e8 71 36 00 00           call 0x42458d
00420f1c  83 c4 04                 add esp, 4
00420f1f  8b d6                    mov edx, esi
00420f21  8b c7                    mov eax, edi
00420f23  2b d7                    sub edx, edi
00420f25  8a 08                    mov cl, byte ptr [eax]
00420f27  88 0c 02                 mov byte ptr [edx + eax], cl
00420f2a  40                       inc eax
00420f2b  84 c9                    test cl, cl
00420f2d  75 f6                    jne 0x420f25
00420f2f  8b 44 24 08              mov eax, dword ptr [esp + 8]
00420f33  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
00420f37  89 73 08                 mov dword ptr [ebx + 8], esi
00420f3a  89 43 04                 mov dword ptr [ebx + 4], eax
00420f3d  89 4b 0c                 mov dword ptr [ebx + 0xc], ecx
00420f40  5e                       pop esi
00420f41  c3                       ret
