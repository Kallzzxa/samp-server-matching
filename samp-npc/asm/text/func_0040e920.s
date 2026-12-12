; FUN_0040e920 @ 0x0040e920, 288 bytes
0040e920  53                       push ebx
0040e921  55                       push ebp
0040e922  56                       push esi
0040e923  8b 74 24 14              mov esi, dword ptr [esp + 0x14]
0040e927  8a 46 0a                 mov al, byte ptr [esi + 0xa]
0040e92a  8b d9                    mov ebx, ecx
0040e92c  33 c9                    xor ecx, ecx
0040e92e  66 8b 0e                 mov cx, word ptr [esi]
0040e931  57                       push edi
0040e932  8b 7c 24 14              mov edi, dword ptr [esp + 0x14]
0040e936  8b 2f                    mov ebp, dword ptr [edi]
0040e938  6a 01                    push 1
0040e93a  6a 10                    push 0x10
0040e93c  8d 54 24 20              lea edx, [esp + 0x20]
0040e940  89 4c 24 20              mov dword ptr [esp + 0x20], ecx
0040e944  52                       push edx
0040e945  8b cf                    mov ecx, edi
0040e947  88 44 24 20              mov byte ptr [esp + 0x20], al
0040e94b  e8 a0 2d ff ff           call 0x4016f0
0040e950  8b 83 03 04 00 00        mov eax, dword ptr [ebx + 0x403]
0040e956  6a 01                    push 1
0040e958  50                       push eax
0040e959  8d 4c 24 1c              lea ecx, [esp + 0x1c]
0040e95d  51                       push ecx
0040e95e  8b cf                    mov ecx, edi
0040e960  e8 8b 2d ff ff           call 0x4016f0
0040e965  8b 46 0a                 mov eax, dword ptr [esi + 0xa]
0040e968  83 f8 07                 cmp eax, 7
0040e96b  74 0a                    je 0x40e977
0040e96d  83 f8 0a                 cmp eax, 0xa
0040e970  74 05                    je 0x40e977
0040e972  83 f8 09                 cmp eax, 9
0040e975  75 29                    jne 0x40e9a0
0040e977  6a 01                    push 1
0040e979  6a 05                    push 5
0040e97b  8d 56 0e                 lea edx, [esi + 0xe]
0040e97e  52                       push edx
0040e97f  8b cf                    mov ecx, edi
0040e981  e8 6a 2d ff ff           call 0x4016f0
0040e986  33 c0                    xor eax, eax
0040e988  66 8b 46 0f              mov ax, word ptr [esi + 0xf]
0040e98c  6a 01                    push 1
0040e98e  6a 10                    push 0x10
0040e990  8d 4c 24 20              lea ecx, [esp + 0x20]
0040e994  51                       push ecx
0040e995  8b cf                    mov ecx, edi
0040e997  89 44 24 24              mov dword ptr [esp + 0x24], eax
0040e99b  e8 50 2d ff ff           call 0x4016f0
0040e9a0  8b 56 17                 mov edx, dword ptr [esi + 0x17]
0040e9a3  85 d2                    test edx, edx
0040e9a5  0f 97 c0                 seta al
0040e9a8  84 c0                    test al, al
0040e9aa  8b cf                    mov ecx, edi
0040e9ac  0f 84 87 00 00 00        je 0x40ea39
0040e9b2  e8 89 2c ff ff           call 0x401640
0040e9b7  33 d2                    xor edx, edx
0040e9b9  66 8b 56 11              mov dx, word ptr [esi + 0x11]
0040e9bd  6a 01                    push 1
0040e9bf  6a 10                    push 0x10
0040e9c1  8d 44 24 20              lea eax, [esp + 0x20]
0040e9c5  50                       push eax
0040e9c6  8b cf                    mov ecx, edi
0040e9c8  89 54 24 24              mov dword ptr [esp + 0x24], edx
0040e9cc  e8 1f 2d ff ff           call 0x4016f0
0040e9d1  8b 4e 13                 mov ecx, dword ptr [esi + 0x13]
0040e9d4  6a 01                    push 1
0040e9d6  6a 20                    push 0x20
0040e9d8  8d 54 24 20              lea edx, [esp + 0x20]
0040e9dc  89 4c 24 20              mov dword ptr [esp + 0x20], ecx
0040e9e0  52                       push edx
0040e9e1  8b cf                    mov ecx, edi
0040e9e3  e8 48 2e ff ff           call 0x401830
0040e9e8  8b 46 17                 mov eax, dword ptr [esi + 0x17]
0040e9eb  6a 01                    push 1
0040e9ed  6a 20                    push 0x20
0040e9ef  8d 4c 24 20              lea ecx, [esp + 0x20]
0040e9f3  51                       push ecx
0040e9f4  8b cf                    mov ecx, edi
0040e9f6  89 44 24 24              mov dword ptr [esp + 0x24], eax
0040e9fa  e8 31 2e ff ff           call 0x401830
0040e9ff  33 d2                    xor edx, edx
0040ea01  66 8b 56 2b              mov dx, word ptr [esi + 0x2b]
0040ea05  6a 01                    push 1
0040ea07  6a 10                    push 0x10
0040ea09  8d 44 24 20              lea eax, [esp + 0x20]
0040ea0d  50                       push eax
0040ea0e  8b cf                    mov ecx, edi
0040ea10  89 54 24 24              mov dword ptr [esp + 0x24], edx
0040ea14  e8 17 2e ff ff           call 0x401830
0040ea19  8b 4e 2b                 mov ecx, dword ptr [esi + 0x2b]
0040ea1c  8b 56 2f                 mov edx, dword ptr [esi + 0x2f]
0040ea1f  83 c1 07                 add ecx, 7
0040ea22  c1 e9 03                 shr ecx, 3
0040ea25  51                       push ecx
0040ea26  52                       push edx
0040ea27  8b cf                    mov ecx, edi
0040ea29  e8 f2 2d ff ff           call 0x401820
0040ea2e  8b 07                    mov eax, dword ptr [edi]
0040ea30  5f                       pop edi
0040ea31  5e                       pop esi
0040ea32  2b c5                    sub eax, ebp
0040ea34  5d                       pop ebp
0040ea35  5b                       pop ebx
0040ea36  c2 08 00                 ret 8
0040ea39  e8 e2 2b ff ff           call 0x401620
0040ea3e  eb bf                    jmp 0x40e9ff
