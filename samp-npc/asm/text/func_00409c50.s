; FUN_00409c50 @ 0x00409c50, 253 bytes
00409c50  6a ff                    push -1
00409c52  68 fb 45 43 00           push 0x4345fb
00409c57  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00409c5d  50                       push eax
00409c5e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00409c65  81 ec f0 00 00 00        sub esp, 0xf0
00409c6b  53                       push ebx
00409c6c  56                       push esi
00409c6d  8b d9                    mov ebx, ecx
00409c6f  57                       push edi
00409c70  8d 4c 24 48              lea ecx, [esp + 0x48]
00409c74  e8 b7 b5 00 00           call 0x415230
00409c79  c7 84 24 04 01 00 00 00 00 00 00 mov dword ptr [esp + 0x104], 0
00409c84  c6 44 24 0c 0f           mov byte ptr [esp + 0xc], 0xf
00409c89  e8 62 84 ff ff           call 0x4020f0
00409c8e  39 83 81 0d 00 00        cmp dword ptr [ebx + 0xd81], eax
00409c94  73 07                    jae 0x409c9d
00409c96  8b cb                    mov ecx, ebx
00409c98  e8 53 ab ff ff           call 0x4047f0
00409c9d  8d 4c 24 48              lea ecx, [esp + 0x48]
00409ca1  e8 5a 97 00 00           call 0x413400
00409ca6  6a 04                    push 4
00409ca8  8d 84 24 10 01 00 00     lea eax, [esp + 0x110]
00409caf  50                       push eax
00409cb0  8d 4c 24 50              lea ecx, [esp + 0x50]
00409cb4  e8 97 b3 00 00           call 0x415050
00409cb9  6a 02                    push 2
00409cbb  8d 8c 24 14 01 00 00     lea ecx, [esp + 0x114]
00409cc2  51                       push ecx
00409cc3  8d 4c 24 50              lea ecx, [esp + 0x50]
00409cc7  e8 84 b3 00 00           call 0x415050
00409ccc  6a 14                    push 0x14
00409cce  8d 93 85 0d 00 00        lea edx, [ebx + 0xd85]
00409cd4  52                       push edx
00409cd5  8d 4c 24 50              lea ecx, [esp + 0x50]
00409cd9  e8 72 b3 00 00           call 0x415050
00409cde  8d 4c 24 48              lea ecx, [esp + 0x48]
00409ce2  e8 39 b4 00 00           call 0x415120
00409ce7  8d 4c 24 48              lea ecx, [esp + 0x48]
00409ceb  e8 30 b5 00 00           call 0x415220
00409cf0  8b 08                    mov ecx, dword ptr [eax]
00409cf2  89 4c 24 0d              mov dword ptr [esp + 0xd], ecx
00409cf6  8b 50 04                 mov edx, dword ptr [eax + 4]
00409cf9  89 54 24 11              mov dword ptr [esp + 0x11], edx
00409cfd  8b 48 08                 mov ecx, dword ptr [eax + 8]
00409d00  89 4c 24 15              mov dword ptr [esp + 0x15], ecx
00409d04  8b 50 0c                 mov edx, dword ptr [eax + 0xc]
00409d07  89 54 24 19              mov dword ptr [esp + 0x19], edx
00409d0b  8b 40 10                 mov eax, dword ptr [eax + 0x10]
00409d0e  89 44 24 1d              mov dword ptr [esp + 0x1d], eax
00409d12  8b 83 2a 0c 00 00        mov eax, dword ptr [ebx + 0xc2a]
00409d18  89 44 24 21              mov dword ptr [esp + 0x21], eax
00409d1c  8d b3 4a 0c 00 00        lea esi, [ebx + 0xc4a]
00409d22  b9 08 00 00 00           mov ecx, 8
00409d27  8d 7c 24 25              lea edi, [esp + 0x25]
00409d2b  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00409d2d  e8 be 83 ff ff           call 0x4020f0
00409d32  8b 94 24 0c 01 00 00     mov edx, dword ptr [esp + 0x10c]
00409d39  6a 00                    push 0
00409d3b  50                       push eax
00409d3c  66 8b 84 24 18 01 00 00  mov ax, word ptr [esp + 0x118]
00409d44  6a 00                    push 0
00409d46  6a 00                    push 0
00409d48  83 ec 08                 sub esp, 8
00409d4b  8b cc                    mov ecx, esp
