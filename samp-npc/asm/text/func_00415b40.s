; FUN_00415b40 @ 0x00415b40, 163 bytes
00415b40  6a ff                    push -1
00415b42  68 53 49 43 00           push 0x434953
00415b47  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00415b4d  50                       push eax
00415b4e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00415b55  83 ec 0c                 sub esp, 0xc
00415b58  53                       push ebx
00415b59  56                       push esi
00415b5a  8b f1                    mov esi, ecx
00415b5c  89 74 24 10              mov dword ptr [esp + 0x10], esi
00415b60  e8 db fe ff ff           call 0x415a40
00415b65  8d 44 24 08              lea eax, [esp + 8]
00415b69  33 db                    xor ebx, ebx
00415b6b  50                       push eax
00415b6c  8d 4c 24 10              lea ecx, [esp + 0x10]
00415b70  51                       push ecx
00415b71  89 5c 24 24              mov dword ptr [esp + 0x24], ebx
00415b75  89 5c 24 10              mov dword ptr [esp + 0x10], ebx
00415b79  89 5c 24 14              mov dword ptr [esp + 0x14], ebx
00415b7d  e8 ee fa ff ff           call 0x415670
00415b82  68 04 06 00 00           push 0x604
00415b87  e8 9b ec 00 00           call 0x424827
00415b8c  83 c4 0c                 add esp, 0xc
00415b8f  89 44 24 0c              mov dword ptr [esp + 0xc], eax
00415b93  3b c3                    cmp eax, ebx
00415b95  c6 44 24 1c 01           mov byte ptr [esp + 0x1c], 1
00415b9a  74 09                    je 0x415ba5
00415b9c  8b c8                    mov ecx, eax
00415b9e  e8 bd bd fe ff           call 0x401960
00415ba3  eb 02                    jmp 0x415ba7
00415ba5  33 c0                    xor eax, eax
00415ba7  68 48 18 44 00           push 0x441848
00415bac  8b c8                    mov ecx, eax
00415bae  88 5c 24 20              mov byte ptr [esp + 0x20], bl
00415bb2  89 44 24 10              mov dword ptr [esp + 0x10], eax
00415bb6  e8 25 c3 fe ff           call 0x401ee0
00415bbb  8d 54 24 0c              lea edx, [esp + 0xc]
00415bbf  52                       push edx
00415bc0  8d 44 24 0c              lea eax, [esp + 0xc]
00415bc4  50                       push eax
00415bc5  8b ce                    mov ecx, esi
00415bc7  89 5c 24 10              mov dword ptr [esp + 0x10], ebx
00415bcb  e8 d0 fe ff ff           call 0x415aa0
00415bd0  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
00415bd4  8b c6                    mov eax, esi
00415bd6  5e                       pop esi
00415bd7  5b                       pop ebx
00415bd8  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00415bdf  83 c4 18                 add esp, 0x18
00415be2  c3                       ret
