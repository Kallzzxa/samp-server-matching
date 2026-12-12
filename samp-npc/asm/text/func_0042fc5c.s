; FUN_0042fc5c @ 0x0042fc5c, 144 bytes
0042fc5c  8b 65 e8                 mov esp, dword ptr [ebp - 0x18]
0042fc5f  e8 2d 32 00 00           call 0x432e91
0042fc64  33 db                    xor ebx, ebx
0042fc66  89 5d e0                 mov dword ptr [ebp - 0x20], ebx
0042fc69  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
0042fc6d  8b 7d d4                 mov edi, dword ptr [ebp - 0x2c]
0042fc70  8b 75 d0                 mov esi, dword ptr [ebp - 0x30]
0042fc73  39 5d e0                 cmp dword ptr [ebp - 0x20], ebx
0042fc76  75 18                    jne 0x42fc90
0042fc78  8d 04 3f                 lea eax, [edi + edi]
0042fc7b  50                       push eax
0042fc7c  e8 fa 48 ff ff           call 0x42457b
0042fc81  59                       pop ecx
0042fc82  89 45 e0                 mov dword ptr [ebp - 0x20], eax
0042fc85  3b c3                    cmp eax, ebx
0042fc87  74 40                    je 0x42fcc9
0042fc89  c7 45 cc 01 00 00 00     mov dword ptr [ebp - 0x34], 1
0042fc90  57                       push edi
0042fc91  ff 75 e0                 push dword ptr [ebp - 0x20]
0042fc94  56                       push esi
0042fc95  ff 75 e4                 push dword ptr [ebp - 0x1c]
0042fc98  ff 75 0c                 push dword ptr [ebp + 0xc]
0042fc9b  ff 75 08                 push dword ptr [ebp + 8]
0042fc9e  ff 15 b0 50 43 00        call dword ptr [0x4350b0]
0042fca4  85 c0                    test eax, eax
0042fca6  74 21                    je 0x42fcc9
0042fca8  53                       push ebx
0042fca9  53                       push ebx
0042fcaa  39 5d 1c                 cmp dword ptr [ebp + 0x1c], ebx
0042fcad  75 04                    jne 0x42fcb3
0042fcaf  53                       push ebx
0042fcb0  53                       push ebx
0042fcb1  eb 06                    jmp 0x42fcb9
0042fcb3  ff 75 1c                 push dword ptr [ebp + 0x1c]
0042fcb6  ff 75 18                 push dword ptr [ebp + 0x18]
0042fcb9  57                       push edi
0042fcba  ff 75 e0                 push dword ptr [ebp - 0x20]
0042fcbd  53                       push ebx
0042fcbe  ff 75 20                 push dword ptr [ebp + 0x20]
0042fcc1  ff 15 5c 51 43 00        call dword ptr [0x43515c]
0042fcc7  8b f8                    mov edi, eax
0042fcc9  39 5d cc                 cmp dword ptr [ebp - 0x34], ebx
0042fccc  74 09                    je 0x42fcd7
0042fcce  ff 75 e0                 push dword ptr [ebp - 0x20]
0042fcd1  e8 b7 48 ff ff           call 0x42458d
0042fcd6  59                       pop ecx
0042fcd7  39 5d c8                 cmp dword ptr [ebp - 0x38], ebx
0042fcda  74 09                    je 0x42fce5
0042fcdc  ff 75 e4                 push dword ptr [ebp - 0x1c]
0042fcdf  e8 a9 48 ff ff           call 0x42458d
0042fce4  59                       pop ecx
0042fce5  8b c7                    mov eax, edi
0042fce7  e9 5b 01 00 00           jmp 0x42fe47
