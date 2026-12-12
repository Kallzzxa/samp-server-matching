; FUN_00407c70 @ 0x00407c70, 131 bytes
00407c70  56                       push esi
00407c71  57                       push edi
00407c72  8b f1                    mov esi, ecx
00407c74  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
00407c78  8d 44 24 0c              lea eax, [esp + 0xc]
00407c7c  50                       push eax
00407c7d  51                       push ecx
00407c7e  8b ce                    mov ecx, esi
00407c80  e8 bb e4 ff ff           call 0x406140
00407c85  8b f8                    mov edi, eax
00407c87  8a 44 24 0c              mov al, byte ptr [esp + 0xc]
00407c8b  84 c0                    test al, al
00407c8d  74 0a                    je 0x407c99
00407c8f  b8 ff ff ff ff           mov eax, 0xffffffff
00407c94  5f                       pop edi
00407c95  5e                       pop esi
00407c96  c2 08 00                 ret 8
00407c99  3b 7e 04                 cmp edi, dword ptr [esi + 4]
00407c9c  72 2b                    jb 0x407cc9
00407c9e  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
00407ca2  8b 0a                    mov ecx, dword ptr [edx]
00407ca4  83 ec 0c                 sub esp, 0xc
00407ca7  8b c4                    mov eax, esp
00407ca9  89 08                    mov dword ptr [eax], ecx
00407cab  8b 4a 04                 mov ecx, dword ptr [edx + 4]
00407cae  66 8b 52 08              mov dx, word ptr [edx + 8]
00407cb2  89 48 04                 mov dword ptr [eax + 4], ecx
00407cb5  8b ce                    mov ecx, esi
00407cb7  66 89 50 08              mov word ptr [eax + 8], dx
00407cbb  e8 30 e5 ff ff           call 0x4061f0
00407cc0  8b 46 04                 mov eax, dword ptr [esi + 4]
00407cc3  48                       dec eax
00407cc4  5f                       pop edi
00407cc5  5e                       pop esi
00407cc6  c2 08 00                 ret 8
00407cc9  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
00407ccd  8b 10                    mov edx, dword ptr [eax]
00407ccf  57                       push edi
00407cd0  83 ec 0c                 sub esp, 0xc
00407cd3  8b cc                    mov ecx, esp
00407cd5  89 11                    mov dword ptr [ecx], edx
00407cd7  8b 50 04                 mov edx, dword ptr [eax + 4]
00407cda  66 8b 40 08              mov ax, word ptr [eax + 8]
00407cde  89 51 04                 mov dword ptr [ecx + 4], edx
00407ce1  66 89 41 08              mov word ptr [ecx + 8], ax
00407ce5  8b ce                    mov ecx, esi
00407ce7  e8 94 e5 ff ff           call 0x406280
00407cec  8b c7                    mov eax, edi
00407cee  5f                       pop edi
00407cef  5e                       pop esi
00407cf0  c2 08 00                 ret 8
