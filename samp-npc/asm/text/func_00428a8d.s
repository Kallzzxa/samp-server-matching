; FUN_00428a8d @ 0x00428a8d, 136 bytes
00428a8d  56                       push esi
00428a8e  8b 74 24 08              mov esi, dword ptr [esp + 8]
00428a92  ff 76 10                 push dword ptr [esi + 0x10]
00428a95  e8 49 6f 00 00           call 0x42f9e3
00428a9a  85 c0                    test eax, eax
00428a9c  59                       pop ecx
00428a9d  74 72                    je 0x428b11
00428a9f  81 fe 58 22 44 00        cmp esi, 0x442258
00428aa5  75 04                    jne 0x428aab
00428aa7  33 c0                    xor eax, eax
00428aa9  eb 0b                    jmp 0x428ab6
00428aab  81 fe 78 22 44 00        cmp esi, 0x442278
00428ab1  75 5e                    jne 0x428b11
00428ab3  33 c0                    xor eax, eax
00428ab5  40                       inc eax
00428ab6  ff 05 0c 6d 47 00        inc dword ptr [0x476d0c]
00428abc  66 f7 46 0c 0c 01        test word ptr [esi + 0xc], 0x10c
00428ac2  75 4d                    jne 0x428b11
00428ac4  53                       push ebx
00428ac5  57                       push edi
00428ac6  8d 3c 85 98 6e 47 00     lea edi, [eax*4 + 0x476e98]
00428acd  83 3f 00                 cmp dword ptr [edi], 0
00428ad0  bb 00 10 00 00           mov ebx, 0x1000
00428ad5  75 20                    jne 0x428af7
00428ad7  53                       push ebx
00428ad8  e8 9e ba ff ff           call 0x42457b
00428add  85 c0                    test eax, eax
00428adf  59                       pop ecx
00428ae0  89 07                    mov dword ptr [edi], eax
00428ae2  75 13                    jne 0x428af7
00428ae4  8d 46 14                 lea eax, [esi + 0x14]
00428ae7  6a 02                    push 2
00428ae9  89 46 08                 mov dword ptr [esi + 8], eax
00428aec  89 06                    mov dword ptr [esi], eax
00428aee  58                       pop eax
00428aef  89 46 18                 mov dword ptr [esi + 0x18], eax
00428af2  89 46 04                 mov dword ptr [esi + 4], eax
00428af5  eb 0d                    jmp 0x428b04
00428af7  8b 3f                    mov edi, dword ptr [edi]
00428af9  89 7e 08                 mov dword ptr [esi + 8], edi
00428afc  89 3e                    mov dword ptr [esi], edi
00428afe  89 5e 18                 mov dword ptr [esi + 0x18], ebx
00428b01  89 5e 04                 mov dword ptr [esi + 4], ebx
00428b04  66 81 4e 0c 02 11        or word ptr [esi + 0xc], 0x1102
00428b0a  5f                       pop edi
00428b0b  33 c0                    xor eax, eax
00428b0d  5b                       pop ebx
00428b0e  40                       inc eax
00428b0f  5e                       pop esi
00428b10  c3                       ret
00428b11  33 c0                    xor eax, eax
00428b13  5e                       pop esi
00428b14  c3                       ret
