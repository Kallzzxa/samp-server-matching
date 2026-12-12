; FUN_0042fd91 @ 0x0042fd91, 191 bytes
0042fd91  8b 65 e8                 mov esp, dword ptr [ebp - 0x18]
0042fd94  e8 f8 30 00 00           call 0x432e91
0042fd99  33 db                    xor ebx, ebx
0042fd9b  33 ff                    xor edi, edi
0042fd9d  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
0042fda1  3b fb                    cmp edi, ebx
0042fda3  75 23                    jne 0x42fdc8
0042fda5  ff 75 dc                 push dword ptr [ebp - 0x24]
0042fda8  e8 ce 47 ff ff           call 0x42457b
0042fdad  59                       pop ecx
0042fdae  8b f8                    mov edi, eax
0042fdb0  3b fb                    cmp edi, ebx
0042fdb2  74 31                    je 0x42fde5
0042fdb4  ff 75 dc                 push dword ptr [ebp - 0x24]
0042fdb7  53                       push ebx
0042fdb8  57                       push edi
0042fdb9  e8 d2 be ff ff           call 0x42bc90
0042fdbe  83 c4 0c                 add esp, 0xc
0042fdc1  c7 45 c4 01 00 00 00     mov dword ptr [ebp - 0x3c], 1
0042fdc8  ff 75 dc                 push dword ptr [ebp - 0x24]
0042fdcb  57                       push edi
0042fdcc  ff 75 14                 push dword ptr [ebp + 0x14]
0042fdcf  ff 75 d8                 push dword ptr [ebp - 0x28]
0042fdd2  ff 75 0c                 push dword ptr [ebp + 0xc]
0042fdd5  ff 75 08                 push dword ptr [ebp + 8]
0042fdd8  ff 15 b8 50 43 00        call dword ptr [0x4350b8]
0042fdde  89 45 dc                 mov dword ptr [ebp - 0x24], eax
0042fde1  3b c3                    cmp eax, ebx
0042fde3  75 04                    jne 0x42fde9
0042fde5  33 f6                    xor esi, esi
0042fde7  eb 26                    jmp 0x42fe0f
0042fde9  ff 75 1c                 push dword ptr [ebp + 0x1c]
0042fdec  ff 75 18                 push dword ptr [ebp + 0x18]
0042fdef  8d 45 dc                 lea eax, [ebp - 0x24]
0042fdf2  50                       push eax
0042fdf3  57                       push edi
0042fdf4  ff 75 20                 push dword ptr [ebp + 0x20]
0042fdf7  ff 75 c0                 push dword ptr [ebp - 0x40]
0042fdfa  e8 c9 2e 00 00           call 0x432cc8
0042fdff  83 c4 18                 add esp, 0x18
0042fe02  8b f0                    mov esi, eax
0042fe04  f7 de                    neg esi
0042fe06  1b f6                    sbb esi, esi
0042fe08  f7 de                    neg esi
0042fe0a  eb 03                    jmp 0x42fe0f
0042fe0c  8b 75 b8                 mov esi, dword ptr [ebp - 0x48]
0042fe0f  39 5d c4                 cmp dword ptr [ebp - 0x3c], ebx
0042fe12  74 23                    je 0x42fe37
0042fe14  57                       push edi
0042fe15  e8 73 47 ff ff           call 0x42458d
0042fe1a  59                       pop ecx
0042fe1b  eb 1a                    jmp 0x42fe37
0042fe1d  ff 75 1c                 push dword ptr [ebp + 0x1c]
0042fe20  ff 75 18                 push dword ptr [ebp + 0x18]
0042fe23  ff 75 14                 push dword ptr [ebp + 0x14]
0042fe26  ff 75 10                 push dword ptr [ebp + 0x10]
0042fe29  ff 75 0c                 push dword ptr [ebp + 0xc]
0042fe2c  ff 75 08                 push dword ptr [ebp + 8]
0042fe2f  ff 15 b8 50 43 00        call dword ptr [0x4350b8]
0042fe35  8b f0                    mov esi, eax
0042fe37  39 5d d8                 cmp dword ptr [ebp - 0x28], ebx
0042fe3a  74 09                    je 0x42fe45
0042fe3c  ff 75 d8                 push dword ptr [ebp - 0x28]
0042fe3f  e8 49 47 ff ff           call 0x42458d
0042fe44  59                       pop ecx
0042fe45  8b c6                    mov eax, esi
0042fe47  8d 65 ac                 lea esp, [ebp - 0x54]
0042fe4a  e8 c8 87 ff ff           call 0x428617
0042fe4f  c3                       ret
