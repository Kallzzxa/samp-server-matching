; FUN_00403980 @ 0x00403980, 178 bytes
00403980  56                       push esi
00403981  57                       push edi
00403982  8b f1                    mov esi, ecx
00403984  68 f0 e1 43 00           push 0x43e1f0
00403989  8d 4c 24 10              lea ecx, [esp + 0x10]
0040398d  e8 2e ed ff ff           call 0x4026c0
00403992  84 c0                    test al, al
00403994  74 23                    je 0x4039b9
00403996  81 c6 2d f2 ff ff        add esi, 0xfffff22d
0040399c  8b ce                    mov ecx, esi
0040399e  e8 ed d7 ff ff           call 0x401190
004039a3  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
004039a7  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
004039ab  50                       push eax
004039ac  51                       push ecx
004039ad  8b ce                    mov ecx, esi
004039af  e8 ec dd ff ff           call 0x4017a0
004039b4  5f                       pop edi
004039b5  5e                       pop esi
004039b6  c2 10 00                 ret 0x10
004039b9  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
004039bd  66 8b 4c 24 10           mov cx, word ptr [esp + 0x10]
004039c2  83 ec 08                 sub esp, 8
004039c5  8b d4                    mov edx, esp
004039c7  89 02                    mov dword ptr [edx], eax
004039c9  8d be 22 f2 ff ff        lea edi, [esi - 0xdde]
004039cf  66 89 4a 04              mov word ptr [edx + 4], cx
004039d3  8b cf                    mov ecx, edi
004039d5  e8 26 f8 ff ff           call 0x403200
004039da  85 c0                    test eax, eax
004039dc  7c 2a                    jl 0x403a08
004039de  69 c0 1a 01 00 00        imul eax, eax, 0x11a
004039e4  8d b4 30 1d 01 00 00     lea esi, [eax + esi + 0x11d]
004039eb  8b ce                    mov ecx, esi
004039ed  e8 9e d7 ff ff           call 0x401190
004039f2  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
004039f6  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
004039fa  52                       push edx
004039fb  50                       push eax
004039fc  8b ce                    mov ecx, esi
004039fe  e8 9d dd ff ff           call 0x4017a0
00403a03  5f                       pop edi
00403a04  5e                       pop esi
00403a05  c2 10 00                 ret 0x10
00403a08  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
00403a0c  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
00403a10  51                       push ecx
00403a11  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
00403a15  52                       push edx
00403a16  66 8b 54 24 18           mov dx, word ptr [esp + 0x18]
00403a1b  83 ec 08                 sub esp, 8
00403a1e  8b c4                    mov eax, esp
00403a20  89 08                    mov dword ptr [eax], ecx
00403a22  8b cf                    mov ecx, edi
00403a24  66 89 50 04              mov word ptr [eax + 4], dx
00403a28  e8 03 5a 00 00           call 0x409430
00403a2d  5f                       pop edi
00403a2e  5e                       pop esi
00403a2f  c2 10 00                 ret 0x10
