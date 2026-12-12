; FUN_00433bc5 @ 0x00433bc5, 318 bytes
00433bc5  8b 65 e8                 mov esp, dword ptr [ebp - 0x18]
00433bc8  e8 c4 f2 ff ff           call 0x432e91
00433bcd  33 ff                    xor edi, edi
00433bcf  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00433bd3  8b 5d b8                 mov ebx, dword ptr [ebp - 0x48]
00433bd6  8b 75 b4                 mov esi, dword ptr [ebp - 0x4c]
00433bd9  85 ff                    test edi, edi
00433bdb  75 17                    jne 0x433bf4
00433bdd  8d 04 36                 lea eax, [esi + esi]
00433be0  50                       push eax
00433be1  e8 95 09 ff ff           call 0x42457b
00433be6  59                       pop ecx
00433be7  8b f8                    mov edi, eax
00433be9  85 ff                    test edi, edi
00433beb  74 40                    je 0x433c2d
00433bed  c7 45 bc 01 00 00 00     mov dword ptr [ebp - 0x44], 1
00433bf4  56                       push esi
00433bf5  57                       push edi
00433bf6  ff 75 1c                 push dword ptr [ebp + 0x1c]
00433bf9  ff 75 18                 push dword ptr [ebp + 0x18]
00433bfc  6a 01                    push 1
00433bfe  ff 75 20                 push dword ptr [ebp + 0x20]
00433c01  ff 15 b4 50 43 00        call dword ptr [0x4350b4]
00433c07  85 c0                    test eax, eax
00433c09  74 15                    je 0x433c20
00433c0b  56                       push esi
00433c0c  57                       push edi
00433c0d  53                       push ebx
00433c0e  ff 75 cc                 push dword ptr [ebp - 0x34]
00433c11  ff 75 0c                 push dword ptr [ebp + 0xc]
00433c14  ff 75 08                 push dword ptr [ebp + 8]
00433c17  ff 15 78 50 43 00        call dword ptr [0x435078]
00433c1d  89 45 c0                 mov dword ptr [ebp - 0x40], eax
00433c20  83 7d bc 00              cmp dword ptr [ebp - 0x44], 0
00433c24  74 07                    je 0x433c2d
00433c26  57                       push edi
00433c27  e8 61 09 ff ff           call 0x42458d
00433c2c  59                       pop ecx
00433c2d  83 7d c4 00              cmp dword ptr [ebp - 0x3c], 0
00433c31  74 09                    je 0x433c3c
00433c33  ff 75 cc                 push dword ptr [ebp - 0x34]
00433c36  e8 52 09 ff ff           call 0x42458d
00433c3b  59                       pop ecx
00433c3c  8b 45 c0                 mov eax, dword ptr [ebp - 0x40]
00433c3f  e9 ae 00 00 00           jmp 0x433cf2
00433c44  89 7d c8                 mov dword ptr [ebp - 0x38], edi
00433c47  39 7d 08                 cmp dword ptr [ebp + 8], edi
00433c4a  75 08                    jne 0x433c54
00433c4c  a1 40 71 47 00           mov eax, dword ptr [0x477140]
00433c51  89 45 08                 mov dword ptr [ebp + 8], eax
00433c54  8b 5d 20                 mov ebx, dword ptr [ebp + 0x20]
00433c57  3b df                    cmp ebx, edi
00433c59  75 06                    jne 0x433c61
00433c5b  8b 1d 50 71 47 00        mov ebx, dword ptr [0x477150]
00433c61  ff 75 08                 push dword ptr [ebp + 8]
00433c64  e8 1c f0 ff ff           call 0x432c85
00433c69  59                       pop ecx
00433c6a  8b f0                    mov esi, eax
00433c6c  83 fe ff                 cmp esi, -1
00433c6f  75 04                    jne 0x433c75
00433c71  33 c0                    xor eax, eax
00433c73  eb 7d                    jmp 0x433cf2
00433c75  3b f3                    cmp esi, ebx
00433c77  74 49                    je 0x433cc2
00433c79  6a 00                    push 0
00433c7b  6a 00                    push 0
00433c7d  8d 45 14                 lea eax, [ebp + 0x14]
00433c80  50                       push eax
00433c81  ff 75 10                 push dword ptr [ebp + 0x10]
00433c84  56                       push esi
00433c85  53                       push ebx
00433c86  e8 3d f0 ff ff           call 0x432cc8
00433c8b  83 c4 18                 add esp, 0x18
00433c8e  8b f8                    mov edi, eax
00433c90  85 ff                    test edi, edi
00433c92  74 dd                    je 0x433c71
00433c94  6a 00                    push 0
00433c96  6a 00                    push 0
00433c98  8d 45 1c                 lea eax, [ebp + 0x1c]
00433c9b  50                       push eax
00433c9c  ff 75 18                 push dword ptr [ebp + 0x18]
00433c9f  56                       push esi
00433ca0  53                       push ebx
00433ca1  e8 22 f0 ff ff           call 0x432cc8
00433ca6  83 c4 18                 add esp, 0x18
00433ca9  89 45 c8                 mov dword ptr [ebp - 0x38], eax
00433cac  85 c0                    test eax, eax
00433cae  75 09                    jne 0x433cb9
00433cb0  57                       push edi
00433cb1  e8 d7 08 ff ff           call 0x42458d
00433cb6  59                       pop ecx
00433cb7  eb b8                    jmp 0x433c71
00433cb9  89 7d 10                 mov dword ptr [ebp + 0x10], edi
00433cbc  8b 45 c8                 mov eax, dword ptr [ebp - 0x38]
00433cbf  89 45 18                 mov dword ptr [ebp + 0x18], eax
00433cc2  ff 75 1c                 push dword ptr [ebp + 0x1c]
00433cc5  ff 75 18                 push dword ptr [ebp + 0x18]
00433cc8  ff 75 14                 push dword ptr [ebp + 0x14]
00433ccb  ff 75 10                 push dword ptr [ebp + 0x10]
00433cce  ff 75 0c                 push dword ptr [ebp + 0xc]
00433cd1  ff 75 08                 push dword ptr [ebp + 8]
00433cd4  ff 15 7c 50 43 00        call dword ptr [0x43507c]
00433cda  8b f0                    mov esi, eax
00433cdc  85 ff                    test edi, edi
00433cde  74 10                    je 0x433cf0
00433ce0  57                       push edi
00433ce1  e8 a7 08 ff ff           call 0x42458d
00433ce6  ff 75 c8                 push dword ptr [ebp - 0x38]
00433ce9  e8 9f 08 ff ff           call 0x42458d
00433cee  59                       pop ecx
00433cef  59                       pop ecx
00433cf0  8b c6                    mov eax, esi
00433cf2  8d 65 a4                 lea esp, [ebp - 0x5c]
00433cf5  8b 4d e4                 mov ecx, dword ptr [ebp - 0x1c]
00433cf8  e8 9c 69 ff ff           call 0x42a699
00433cfd  e8 15 49 ff ff           call 0x428617
00433d02  c3                       ret
