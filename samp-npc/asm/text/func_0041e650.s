; FUN_0041e650 @ 0x0041e650, 143 bytes
0041e650  51                       push ecx
0041e651  53                       push ebx
0041e652  8b 5c 24 0c              mov ebx, dword ptr [esp + 0xc]
0041e656  55                       push ebp
0041e657  56                       push esi
0041e658  8b 33                    mov esi, dword ptr [ebx]
0041e65a  8b 46 28                 mov eax, dword ptr [esi + 0x28]
0041e65d  66 8b 4e 0a              mov cx, word ptr [esi + 0xa]
0041e661  57                       push edi
0041e662  8b 7e 24                 mov edi, dword ptr [esi + 0x24]
0041e665  2b c7                    sub eax, edi
0041e667  0f bf e9                 movsx ebp, cx
0041e66a  99                       cdq
0041e66b  f7 fd                    idiv ebp
0041e66d  33 ed                    xor ebp, ebp
0041e66f  03 fe                    add edi, esi
0041e671  85 c0                    test eax, eax
0041e673  7e 5b                    jle 0x41e6d0
0041e675  8b 5c 24 1c              mov ebx, dword ptr [esp + 0x1c]
0041e679  89 44 24 10              mov dword ptr [esp + 0x10], eax
0041e67d  8d 49 00                 lea ecx, [ecx]
0041e680  83 3f 00                 cmp dword ptr [edi], 0
0041e683  75 2f                    jne 0x41e6b4
0041e685  85 db                    test ebx, ebx
0041e687  74 26                    je 0x41e6af
0041e689  66 83 f9 08              cmp cx, 8
0041e68d  75 07                    jne 0x41e696
0041e68f  8b 57 04                 mov edx, dword ptr [edi + 4]
0041e692  03 d6                    add edx, esi
0041e694  eb 03                    jmp 0x41e699
0041e696  8d 57 04                 lea edx, [edi + 4]
0041e699  8b 44 24 20              mov eax, dword ptr [esp + 0x20]
0041e69d  50                       push eax
0041e69e  53                       push ebx
0041e69f  e8 2c ff ff ff           call 0x41e5d0
0041e6a4  83 c4 08                 add esp, 8
0041e6a7  85 c0                    test eax, eax
0041e6a9  74 04                    je 0x41e6af
0041e6ab  89 07                    mov dword ptr [edi], eax
0041e6ad  eb 05                    jmp 0x41e6b4
0041e6af  bd 13 00 00 00           mov ebp, 0x13
0041e6b4  66 8b 4e 0a              mov cx, word ptr [esi + 0xa]
0041e6b8  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
0041e6bc  0f bf d1                 movsx edx, cx
0041e6bf  03 fa                    add edi, edx
0041e6c1  48                       dec eax
0041e6c2  89 44 24 10              mov dword ptr [esp + 0x10], eax
0041e6c6  75 b8                    jne 0x41e680
0041e6c8  85 ed                    test ebp, ebp
0041e6ca  75 0b                    jne 0x41e6d7
0041e6cc  8b 5c 24 18              mov ebx, dword ptr [esp + 0x18]
0041e6d0  81 4b 28 00 10 00 00     or dword ptr [ebx + 0x28], 0x1000
0041e6d7  5f                       pop edi
0041e6d8  5e                       pop esi
0041e6d9  8b c5                    mov eax, ebp
0041e6db  5d                       pop ebp
0041e6dc  5b                       pop ebx
0041e6dd  59                       pop ecx
0041e6de  c3                       ret
