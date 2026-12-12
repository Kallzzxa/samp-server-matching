; FUN_0041cd00 @ 0x0041cd00, 429 bytes
0041cd00  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0041cd06  6a ff                    push -1
0041cd08  68 78 4b 43 00           push 0x434b78
0041cd0d  50                       push eax
0041cd0e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
0041cd15  83 ec 44                 sub esp, 0x44
0041cd18  56                       push esi
0041cd19  57                       push edi
0041cd1a  8b f9                    mov edi, ecx
0041cd1c  81 7f 08 fe ff ff 1f     cmp dword ptr [edi + 8], 0x1ffffffe
0041cd23  72 4c                    jb 0x41cd71
0041cd25  6a 13                    push 0x13
0041cd27  33 f6                    xor esi, esi
0041cd29  68 cc 61 43 00           push 0x4361cc
0041cd2e  8d 4c 24 10              lea ecx, [esp + 0x10]
0041cd32  c7 44 24 28 0f 00 00 00  mov dword ptr [esp + 0x28], 0xf
0041cd3a  89 74 24 24              mov dword ptr [esp + 0x24], esi
0041cd3e  c6 44 24 14 00           mov byte ptr [esp + 0x14], 0
0041cd43  e8 e8 fd ff ff           call 0x41cb30
0041cd48  8d 44 24 08              lea eax, [esp + 8]
0041cd4c  50                       push eax
0041cd4d  8d 4c 24 28              lea ecx, [esp + 0x28]
0041cd51  89 74 24 58              mov dword ptr [esp + 0x58], esi
0041cd55  e8 c6 fe ff ff           call 0x41cc20
0041cd5a  68 34 ce 43 00           push 0x43ce34
0041cd5f  8d 4c 24 28              lea ecx, [esp + 0x28]
0041cd63  51                       push ecx
0041cd64  c7 44 24 2c 20 b8 43 00  mov dword ptr [esp + 0x2c], 0x43b820
0041cd6c  e8 2a 98 00 00           call 0x42659b
0041cd71  8b 54 24 68              mov edx, dword ptr [esp + 0x68]
0041cd75  8b 47 04                 mov eax, dword ptr [edi + 4]
0041cd78  8b 74 24 64              mov esi, dword ptr [esp + 0x64]
0041cd7c  53                       push ebx
0041cd7d  6a 00                    push 0
0041cd7f  52                       push edx
0041cd80  50                       push eax
0041cd81  56                       push esi
0041cd82  50                       push eax
0041cd83  8b cf                    mov ecx, edi
0041cd85  e8 d6 f9 ff ff           call 0x41c760
0041cd8a  8b 5f 08                 mov ebx, dword ptr [edi + 8]
0041cd8d  8b c8                    mov ecx, eax
0041cd8f  8b 47 04                 mov eax, dword ptr [edi + 4]
0041cd92  43                       inc ebx
0041cd93  3b f0                    cmp esi, eax
0041cd95  89 4c 24 6c              mov dword ptr [esp + 0x6c], ecx
0041cd99  89 5f 08                 mov dword ptr [edi + 8], ebx
0041cd9c  75 10                    jne 0x41cdae
0041cd9e  89 48 04                 mov dword ptr [eax + 4], ecx
0041cda1  8b 47 04                 mov eax, dword ptr [edi + 4]
0041cda4  89 08                    mov dword ptr [eax], ecx
0041cda6  8b 57 04                 mov edx, dword ptr [edi + 4]
0041cda9  89 4a 08                 mov dword ptr [edx + 8], ecx
0041cdac  eb 23                    jmp 0x41cdd1
0041cdae  8a 44 24 64              mov al, byte ptr [esp + 0x64]
0041cdb2  84 c0                    test al, al
0041cdb4  74 0d                    je 0x41cdc3
0041cdb6  89 0e                    mov dword ptr [esi], ecx
0041cdb8  8b 47 04                 mov eax, dword ptr [edi + 4]
0041cdbb  3b 30                    cmp esi, dword ptr [eax]
0041cdbd  75 12                    jne 0x41cdd1
0041cdbf  89 08                    mov dword ptr [eax], ecx
0041cdc1  eb 0e                    jmp 0x41cdd1
0041cdc3  89 4e 08                 mov dword ptr [esi + 8], ecx
0041cdc6  8b 47 04                 mov eax, dword ptr [edi + 4]
0041cdc9  3b 70 08                 cmp esi, dword ptr [eax + 8]
0041cdcc  75 03                    jne 0x41cdd1
0041cdce  89 48 08                 mov dword ptr [eax + 8], ecx
0041cdd1  8b 51 04                 mov edx, dword ptr [ecx + 4]
0041cdd4  80 7a 14 00              cmp byte ptr [edx + 0x14], 0
0041cdd8  8d 41 04                 lea eax, [ecx + 4]
0041cddb  8b f1                    mov esi, ecx
0041cddd  b3 01                    mov bl, 1
0041cddf  0f 85 a5 00 00 00        jne 0x41ce8a
0041cde5  55                       push ebp
0041cde6  8b 08                    mov ecx, dword ptr [eax]
0041cde8  8b 69 04                 mov ebp, dword ptr [ecx + 4]
0041cdeb  8b 55 00                 mov edx, dword ptr [ebp]
0041cdee  3b ca                    cmp ecx, edx
0041cdf0  75 50                    jne 0x41ce42
0041cdf2  8b 55 08                 mov edx, dword ptr [ebp + 8]
0041cdf5  80 7a 14 00              cmp byte ptr [edx + 0x14], 0
0041cdf9  75 18                    jne 0x41ce13
0041cdfb  8b 08                    mov ecx, dword ptr [eax]
0041cdfd  88 59 14                 mov byte ptr [ecx + 0x14], bl
0041ce00  88 5a 14                 mov byte ptr [edx + 0x14], bl
0041ce03  8b 10                    mov edx, dword ptr [eax]
0041ce05  8b 4a 04                 mov ecx, dword ptr [edx + 4]
0041ce08  c6 41 14 00              mov byte ptr [ecx + 0x14], 0
0041ce0c  8b 10                    mov edx, dword ptr [eax]
0041ce0e  8b 72 04                 mov esi, dword ptr [edx + 4]
0041ce11  eb 61                    jmp 0x41ce74
0041ce13  3b 71 08                 cmp esi, dword ptr [ecx + 8]
0041ce16  75 0a                    jne 0x41ce22
0041ce18  8b f1                    mov esi, ecx
0041ce1a  56                       push esi
0041ce1b  8b cf                    mov ecx, edi
0041ce1d  e8 1e f8 ff ff           call 0x41c640
0041ce22  8b 46 04                 mov eax, dword ptr [esi + 4]
0041ce25  88 58 14                 mov byte ptr [eax + 0x14], bl
0041ce28  8b 4e 04                 mov ecx, dword ptr [esi + 4]
0041ce2b  8b 51 04                 mov edx, dword ptr [ecx + 4]
0041ce2e  c6 42 14 00              mov byte ptr [edx + 0x14], 0
0041ce32  8b 46 04                 mov eax, dword ptr [esi + 4]
0041ce35  8b 48 04                 mov ecx, dword ptr [eax + 4]
0041ce38  51                       push ecx
0041ce39  8b cf                    mov ecx, edi
0041ce3b  e8 e0 f6 ff ff           call 0x41c520
0041ce40  eb 32                    jmp 0x41ce74
0041ce42  80 7a 14 00              cmp byte ptr [edx + 0x14], 0
0041ce46  74 b3                    je 0x41cdfb
0041ce48  3b 31                    cmp esi, dword ptr [ecx]
0041ce4a  75 0a                    jne 0x41ce56
0041ce4c  8b f1                    mov esi, ecx
0041ce4e  56                       push esi
0041ce4f  8b cf                    mov ecx, edi
0041ce51  e8 ca f6 ff ff           call 0x41c520
0041ce56  8b 46 04                 mov eax, dword ptr [esi + 4]
0041ce59  88 58 14                 mov byte ptr [eax + 0x14], bl
0041ce5c  8b 4e 04                 mov ecx, dword ptr [esi + 4]
0041ce5f  8b 51 04                 mov edx, dword ptr [ecx + 4]
0041ce62  c6 42 14 00              mov byte ptr [edx + 0x14], 0
0041ce66  8b 46 04                 mov eax, dword ptr [esi + 4]
0041ce69  8b 48 04                 mov ecx, dword ptr [eax + 4]
0041ce6c  51                       push ecx
0041ce6d  8b cf                    mov ecx, edi
0041ce6f  e8 cc f7 ff ff           call 0x41c640
0041ce74  8b 56 04                 mov edx, dword ptr [esi + 4]
0041ce77  8a 4a 14                 mov cl, byte ptr [edx + 0x14]
0041ce7a  84 c9                    test cl, cl
0041ce7c  8d 46 04                 lea eax, [esi + 4]
0041ce7f  0f 84 61 ff ff ff        je 0x41cde6
0041ce85  8b 4c 24 70              mov ecx, dword ptr [esp + 0x70]
0041ce89  5d                       pop ebp
0041ce8a  8b 47 04                 mov eax, dword ptr [edi + 4]
0041ce8d  8b 50 04                 mov edx, dword ptr [eax + 4]
0041ce90  8b 44 24 60              mov eax, dword ptr [esp + 0x60]
0041ce94  88 5a 14                 mov byte ptr [edx + 0x14], bl
0041ce97  5b                       pop ebx
0041ce98  89 08                    mov dword ptr [eax], ecx
0041ce9a  8b 4c 24 4c              mov ecx, dword ptr [esp + 0x4c]
0041ce9e  5f                       pop edi
0041ce9f  5e                       pop esi
0041cea0  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
0041cea7  83 c4 50                 add esp, 0x50
0041ceaa  c2 10 00                 ret 0x10
