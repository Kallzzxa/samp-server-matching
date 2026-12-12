; FUN_00422190 @ 0x00422190, 185 bytes
00422190  55                       push ebp
00422191  8b ec                    mov ebp, esp
00422193  51                       push ecx
00422194  53                       push ebx
00422195  56                       push esi
00422196  8b 75 0c                 mov esi, dword ptr [ebp + 0xc]
00422199  8b 5e 0c                 mov ebx, dword ptr [esi + 0xc]
0042219c  85 db                    test ebx, ebx
0042219e  57                       push edi
0042219f  0f 8e 98 00 00 00        jle 0x42223d
004221a5  8b 46 10                 mov eax, dword ptr [esi + 0x10]
004221a8  85 c0                    test eax, eax
004221aa  74 03                    je 0x4221af
004221ac  c1 e3 02                 shl ebx, 2
004221af  8b 4e 08                 mov ecx, dword ptr [esi + 8]
004221b2  8b 55 08                 mov edx, dword ptr [ebp + 8]
004221b5  8d 45 0c                 lea eax, [ebp + 0xc]
004221b8  50                       push eax
004221b9  51                       push ecx
004221ba  52                       push edx
004221bb  e8 b0 d9 ff ff           call 0x41fb70
004221c0  8b c3                    mov eax, ebx
004221c2  83 c0 03                 add eax, 3
004221c5  83 c4 0c                 add esp, 0xc
004221c8  83 e0 fc                 and eax, 0xfffffffc
004221cb  e8 a0 37 00 00           call 0x425970
004221d0  8b fc                    mov edi, esp
004221d2  85 ff                    test edi, edi
004221d4  74 59                    je 0x42222f
004221d6  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
004221d9  85 c0                    test eax, eax
004221db  74 52                    je 0x42222f
004221dd  8b 4e 10                 mov ecx, dword ptr [esi + 0x10]
004221e0  85 c9                    test ecx, ecx
004221e2  74 30                    je 0x422214
004221e4  8b 46 04                 mov eax, dword ptr [esi + 4]
004221e7  57                       push edi
004221e8  50                       push eax
004221e9  8b c3                    mov eax, ebx
004221eb  e8 70 fb ff ff           call 0x421d60
004221f0  8b 4e 10                 mov ecx, dword ptr [esi + 0x10]
004221f3  8b 55 0c                 mov edx, dword ptr [ebp + 0xc]
004221f6  53                       push ebx
004221f7  6a 00                    push 0
004221f9  51                       push ecx
004221fa  57                       push edi
004221fb  52                       push edx
004221fc  89 45 fc                 mov dword ptr [ebp - 4], eax
004221ff  e8 bc da ff ff           call 0x41fcc0
00422204  8b 45 fc                 mov eax, dword ptr [ebp - 4]
00422207  83 c4 1c                 add esp, 0x1c
0042220a  8d 65 f0                 lea esp, [ebp - 0x10]
0042220d  5f                       pop edi
0042220e  5e                       pop esi
0042220f  5b                       pop ebx
00422210  8b e5                    mov esp, ebp
00422212  5d                       pop ebp
00422213  c3                       ret
00422214  8b 4e 04                 mov ecx, dword ptr [esi + 4]
00422217  6a 01                    push 1
00422219  53                       push ebx
0042221a  51                       push ecx
0042221b  8b f8                    mov edi, eax
0042221d  e8 ee f6 ff ff           call 0x421910
00422222  83 c4 0c                 add esp, 0xc
00422225  8d 65 f0                 lea esp, [ebp - 0x10]
00422228  5f                       pop edi
00422229  5e                       pop esi
0042222a  5b                       pop ebx
0042222b  8b e5                    mov esp, ebp
0042222d  5d                       pop ebp
0042222e  c3                       ret
0042222f  8b 55 08                 mov edx, dword ptr [ebp + 8]
00422232  6a 0a                    push 0xa
00422234  52                       push edx
00422235  e8 26 d9 ff ff           call 0x41fb60
0042223a  83 c4 08                 add esp, 8
0042223d  33 c0                    xor eax, eax
0042223f  8d 65 f0                 lea esp, [ebp - 0x10]
00422242  5f                       pop edi
00422243  5e                       pop esi
00422244  5b                       pop ebx
00422245  8b e5                    mov esp, ebp
00422247  5d                       pop ebp
00422248  c3                       ret
