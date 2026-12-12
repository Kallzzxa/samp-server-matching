; FUN_0040b600 @ 0x0040b600, 362 bytes
0040b600  51                       push ecx
0040b601  53                       push ebx
0040b602  55                       push ebp
0040b603  56                       push esi
0040b604  8b f1                    mov esi, ecx
0040b606  8b 06                    mov eax, dword ptr [esi]
0040b608  57                       push edi
0040b609  ff 50 28                 call dword ptr [eax + 0x28]
0040b60c  84 c0                    test al, al
0040b60e  0f 84 4e 01 00 00        je 0x40b762
0040b614  8b 86 b1 03 00 00        mov eax, dword ptr [esi + 0x3b1]
0040b61a  33 ff                    xor edi, edi
0040b61c  85 c0                    test eax, eax
0040b61e  76 1a                    jbe 0x40b63a
0040b620  8b 8e ad 03 00 00        mov ecx, dword ptr [esi + 0x3ad]
0040b626  8b 0c b9                 mov ecx, dword ptr [ecx + edi*4]
0040b629  8b 11                    mov edx, dword ptr [ecx]
0040b62b  56                       push esi
0040b62c  ff 52 0c                 call dword ptr [edx + 0xc]
0040b62f  8b 86 b1 03 00 00        mov eax, dword ptr [esi + 0x3b1]
0040b635  47                       inc edi
0040b636  3b f8                    cmp edi, eax
0040b638  72 e6                    jb 0x40b620
0040b63a  8d ae ce 0d 00 00        lea ebp, [esi + 0xdce]
0040b640  8d 9e b6 0d 00 00        lea ebx, [esi + 0xdb6]
0040b646  8b cb                    mov ecx, ebx
0040b648  e8 33 97 ff ff           call 0x404d80
0040b64d  8b f8                    mov edi, eax
0040b64f  85 ff                    test edi, edi
0040b651  74 26                    je 0x40b679
0040b653  8b 07                    mov eax, dword ptr [edi]
0040b655  8b cb                    mov ecx, ebx
0040b657  89 44 24 10              mov dword ptr [esp + 0x10], eax
0040b65b  e8 40 97 ff ff           call 0x404da0
0040b660  8b cb                    mov ecx, ebx
0040b662  e8 19 97 ff ff           call 0x404d80
0040b667  8d 4c 24 10              lea ecx, [esp + 0x10]
0040b66b  51                       push ecx
0040b66c  8b cd                    mov ecx, ebp
0040b66e  8b f8                    mov edi, eax
0040b670  e8 2b 2f 00 00           call 0x40e5a0
0040b675  85 ff                    test edi, edi
0040b677  75 da                    jne 0x40b653
0040b679  8b 55 04                 mov edx, dword ptr [ebp + 4]
0040b67c  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
0040b67f  3b d1                    cmp edx, ecx
0040b681  77 06                    ja 0x40b689
0040b683  2b ca                    sub ecx, edx
0040b685  8b c1                    mov eax, ecx
0040b687  eb 07                    jmp 0x40b690
0040b689  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
0040b68c  2b c2                    sub eax, edx
0040b68e  03 c1                    add eax, ecx
0040b690  85 c0                    test eax, eax
0040b692  0f 84 ca 00 00 00        je 0x40b762
0040b698  8b 7d 04                 mov edi, dword ptr [ebp + 4]
0040b69b  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
0040b69e  47                       inc edi
0040b69f  8b c7                    mov eax, edi
0040b6a1  3b c1                    cmp eax, ecx
0040b6a3  89 7d 04                 mov dword ptr [ebp + 4], edi
0040b6a6  75 07                    jne 0x40b6af
0040b6a8  c7 45 04 00 00 00 00     mov dword ptr [ebp + 4], 0
0040b6af  8b 45 04                 mov eax, dword ptr [ebp + 4]
0040b6b2  85 c0                    test eax, eax
0040b6b4  75 09                    jne 0x40b6bf
0040b6b6  8b 55 00                 mov edx, dword ptr [ebp]
0040b6b9  8b 7c 8a fc              mov edi, dword ptr [edx + ecx*4 - 4]
0040b6bd  eb 07                    jmp 0x40b6c6
0040b6bf  8b 4d 00                 mov ecx, dword ptr [ebp]
0040b6c2  8b 7c 81 fc              mov edi, dword ptr [ecx + eax*4 - 4]
0040b6c6  83 7f 08 05              cmp dword ptr [edi + 8], 5
0040b6ca  72 25                    jb 0x40b6f1
0040b6cc  8b 47 10                 mov eax, dword ptr [edi + 0x10]
0040b6cf  80 38 28                 cmp byte ptr [eax], 0x28
0040b6d2  75 1d                    jne 0x40b6f1
0040b6d4  83 ec 08                 sub esp, 8
0040b6d7  8d 57 02                 lea edx, [edi + 2]
0040b6da  8b 1a                    mov ebx, dword ptr [edx]
0040b6dc  66 8b 52 04              mov dx, word ptr [edx + 4]
0040b6e0  8b cc                    mov ecx, esp
0040b6e2  89 19                    mov dword ptr [ecx], ebx
0040b6e4  40                       inc eax
0040b6e5  66 89 51 04              mov word ptr [ecx + 4], dx
0040b6e9  50                       push eax
0040b6ea  8b ce                    mov ecx, esi
0040b6ec  e8 5f e4 ff ff           call 0x409b50
0040b6f1  8b 47 10                 mov eax, dword ptr [edi + 0x10]
0040b6f4  80 38 15                 cmp byte ptr [eax], 0x15
0040b6f7  75 2d                    jne 0x40b726
0040b6f9  83 ec 08                 sub esp, 8
0040b6fc  8d 4f 02                 lea ecx, [edi + 2]
0040b6ff  8b 19                    mov ebx, dword ptr [ecx]
0040b701  66 8b 49 04              mov cx, word ptr [ecx + 4]
0040b705  8b d4                    mov edx, esp
0040b707  89 1a                    mov dword ptr [edx], ebx
0040b709  66 89 4a 04              mov word ptr [edx + 4], cx
0040b70d  8b 57 08                 mov edx, dword ptr [edi + 8]
0040b710  52                       push edx
0040b711  50                       push eax
0040b712  8b ce                    mov ecx, esi
0040b714  e8 67 90 ff ff           call 0x404780
0040b719  8b 06                    mov eax, dword ptr [esi]
0040b71b  57                       push edi
0040b71c  8b ce                    mov ecx, esi
0040b71e  ff 50 3c                 call dword ptr [eax + 0x3c]
0040b721  e9 1a ff ff ff           jmp 0x40b640
0040b726  8b 86 b1 03 00 00        mov eax, dword ptr [esi + 0x3b1]
0040b72c  33 db                    xor ebx, ebx
0040b72e  85 c0                    test eax, eax
0040b730  76 28                    jbe 0x40b75a
0040b732  8b 8e ad 03 00 00        mov ecx, dword ptr [esi + 0x3ad]
0040b738  8b 0c 99                 mov ecx, dword ptr [ecx + ebx*4]
0040b73b  8b 11                    mov edx, dword ptr [ecx]
0040b73d  57                       push edi
0040b73e  56                       push esi
0040b73f  ff 52 10                 call dword ptr [edx + 0x10]
0040b742  85 c0                    test eax, eax
0040b744  74 d3                    je 0x40b719
0040b746  83 f8 02                 cmp eax, 2
0040b749  0f 84 f1 fe ff ff        je 0x40b640
0040b74f  8b 86 b1 03 00 00        mov eax, dword ptr [esi + 0x3b1]
0040b755  43                       inc ebx
0040b756  3b d8                    cmp ebx, eax
0040b758  72 d8                    jb 0x40b732
0040b75a  8b c7                    mov eax, edi
0040b75c  5f                       pop edi
0040b75d  5e                       pop esi
0040b75e  5d                       pop ebp
0040b75f  5b                       pop ebx
0040b760  59                       pop ecx
0040b761  c3                       ret
0040b762  5f                       pop edi
0040b763  5e                       pop esi
0040b764  5d                       pop ebp
0040b765  33 c0                    xor eax, eax
0040b767  5b                       pop ebx
0040b768  59                       pop ecx
0040b769  c3                       ret
