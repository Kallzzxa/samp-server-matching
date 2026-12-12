; FUN_00409640 @ 0x00409640, 193 bytes
00409640  8b 54 24 08              mov edx, dword ptr [esp + 8]
00409644  83 ec 08                 sub esp, 8
00409647  53                       push ebx
00409648  55                       push ebp
00409649  56                       push esi
0040964a  8b d9                    mov ebx, ecx
0040964c  8b 03                    mov eax, dword ptr [ebx]
0040964e  57                       push edi
0040964f  8d 4c 24 10              lea ecx, [esp + 0x10]
00409653  51                       push ecx
00409654  8b 4c 24 20              mov ecx, dword ptr [esp + 0x20]
00409658  52                       push edx
00409659  51                       push ecx
0040965a  8b cb                    mov ecx, ebx
0040965c  ff 90 bc 00 00 00        call dword ptr [eax + 0xbc]
00409662  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
00409666  66 8b 4c 24 14           mov cx, word ptr [esp + 0x14]
0040966b  6a 01                    push 1
0040966d  6a 00                    push 0
0040966f  83 ec 08                 sub esp, 8
00409672  8b d4                    mov edx, esp
00409674  89 02                    mov dword ptr [edx], eax
00409676  66 89 4a 04              mov word ptr [edx + 4], cx
0040967a  8b cb                    mov ecx, ebx
0040967c  e8 0f e1 ff ff           call 0x407790
00409681  85 c0                    test eax, eax
00409683  74 0c                    je 0x409691
00409685  32 c0                    xor al, al
00409687  5f                       pop edi
00409688  5e                       pop esi
00409689  5d                       pop ebp
0040968a  5b                       pop ebx
0040968b  83 c4 08                 add esp, 8
0040968e  c2 10 00                 ret 0x10
00409691  81 c3 b9 03 00 00        add ebx, 0x3b9
00409697  8b cb                    mov ecx, ebx
00409699  e8 d2 b2 ff ff           call 0x404970
0040969e  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
004096a2  8b e8                    mov ebp, eax
004096a4  89 55 00                 mov dword ptr [ebp], edx
004096a7  66 8b 44 24 14           mov ax, word ptr [esp + 0x14]
004096ac  66 89 45 04              mov word ptr [ebp + 4], ax
004096b0  e8 3b 8a ff ff           call 0x4020f0
004096b5  8b 74 24 24              mov esi, dword ptr [esp + 0x24]
004096b9  89 45 06                 mov dword ptr [ebp + 6], eax
004096bc  8b 44 24 28              mov eax, dword ptr [esp + 0x28]
004096c0  8b c8                    mov ecx, eax
004096c2  8b d1                    mov edx, ecx
004096c4  c1 e9 02                 shr ecx, 2
004096c7  c6 45 0a 00              mov byte ptr [ebp + 0xa], 0
004096cb  c7 45 0b 00 00 00 00     mov dword ptr [ebp + 0xb], 0
004096d2  c7 85 12 01 00 00 01 00 00 00 mov dword ptr [ebp + 0x112], 1
004096dc  8d 7d 11                 lea edi, [ebp + 0x11]
004096df  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
004096e1  8b ca                    mov ecx, edx
004096e3  83 e1 03                 and ecx, 3
004096e6  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
004096e8  8b cb                    mov ecx, ebx
004096ea  88 85 11 01 00 00        mov byte ptr [ebp + 0x111], al
004096f0  e8 db b2 ff ff           call 0x4049d0
004096f5  5f                       pop edi
004096f6  5e                       pop esi
004096f7  5d                       pop ebp
004096f8  b0 01                    mov al, 1
004096fa  5b                       pop ebx
004096fb  83 c4 08                 add esp, 8
004096fe  c2 10 00                 ret 0x10
