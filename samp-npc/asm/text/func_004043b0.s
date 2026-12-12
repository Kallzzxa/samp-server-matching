; FUN_004043b0 @ 0x004043b0, 75 bytes
004043b0  8b 44 24 04              mov eax, dword ptr [esp + 4]
004043b4  56                       push esi
004043b5  57                       push edi
004043b6  8b f1                    mov esi, ecx
004043b8  33 ff                    xor edi, edi
004043ba  66 39 7e 07              cmp word ptr [esi + 7], di
004043be  89 86 ae 0d 00 00        mov dword ptr [esi + 0xdae], eax
004043c4  76 30                    jbe 0x4043f6
004043c6  eb 08                    jmp 0x4043d0
004043c8  8d a4 24 00 00 00 00     lea esp, [esp]
004043cf  90                       nop
004043d0  8b 8e ae 0d 00 00        mov ecx, dword ptr [esi + 0xdae]
004043d6  8b 86 34 03 00 00        mov eax, dword ptr [esi + 0x334]
004043dc  0f b7 d7                 movzx edx, di
004043df  69 d2 69 0c 00 00        imul edx, edx, 0xc69
004043e5  51                       push ecx
004043e6  8d 4c 02 0d              lea ecx, [edx + eax + 0xd]
004043ea  e8 f1 97 00 00           call 0x40dbe0
004043ef  47                       inc edi
004043f0  66 3b 7e 07              cmp di, word ptr [esi + 7]
004043f4  72 da                    jb 0x4043d0
004043f6  5f                       pop edi
004043f7  5e                       pop esi
004043f8  c2 04 00                 ret 4
