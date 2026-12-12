; FUN_00415da0 @ 0x00415da0, 127 bytes
00415da0  6a ff                    push -1
00415da2  68 a8 49 43 00           push 0x4349a8
00415da7  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00415dad  50                       push eax
00415dae  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00415db5  51                       push ecx
00415db6  56                       push esi
00415db7  57                       push edi
00415db8  8b f9                    mov edi, ecx
00415dba  89 7c 24 08              mov dword ptr [esp + 8], edi
00415dbe  c7 44 24 14 00 00 00 00  mov dword ptr [esp + 0x14], 0
00415dc6  33 f6                    xor esi, esi
00415dc8  e8 63 ff ff ff           call 0x415d30
00415dcd  85 c0                    test eax, eax
00415dcf  76 2e                    jbe 0x415dff
00415dd1  56                       push esi
00415dd2  8b cf                    mov ecx, edi
00415dd4  e8 47 ff ff ff           call 0x415d20
00415dd9  8a 48 04                 mov cl, byte ptr [eax + 4]
00415ddc  84 c9                    test cl, cl
00415dde  74 13                    je 0x415df3
00415de0  56                       push esi
00415de1  8b cf                    mov ecx, edi
00415de3  e8 38 ff ff ff           call 0x415d20
00415de8  8b 00                    mov eax, dword ptr [eax]
00415dea  50                       push eax
00415deb  e8 ae ea 00 00           call 0x42489e
00415df0  83 c4 04                 add esp, 4
00415df3  8b cf                    mov ecx, edi
00415df5  46                       inc esi
00415df6  e8 35 ff ff ff           call 0x415d30
00415dfb  3b f0                    cmp esi, eax
00415dfd  72 d2                    jb 0x415dd1
00415dff  8b cf                    mov ecx, edi
00415e01  c7 44 24 14 ff ff ff ff  mov dword ptr [esp + 0x14], 0xffffffff
00415e09  e8 32 ff ff ff           call 0x415d40
00415e0e  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
00415e12  5f                       pop edi
00415e13  5e                       pop esi
00415e14  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00415e1b  83 c4 10                 add esp, 0x10
00415e1e  c3                       ret
