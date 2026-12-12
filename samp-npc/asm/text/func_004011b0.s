; FUN_004011b0 @ 0x004011b0, 50 bytes
004011b0  53                       push ebx
004011b1  8b c1                    mov eax, ecx
004011b3  56                       push esi
004011b4  8b 70 08                 mov esi, dword ptr [eax + 8]
004011b7  8b ce                    mov ecx, esi
004011b9  57                       push edi
004011ba  8b 78 0c                 mov edi, dword ptr [eax + 0xc]
004011bd  8b d6                    mov edx, esi
004011bf  83 e1 07                 and ecx, 7
004011c2  c1 fa 03                 sar edx, 3
004011c5  bb 80 00 00 00           mov ebx, 0x80
004011ca  d3 fb                    sar ebx, cl
004011cc  8a 0c 3a                 mov cl, byte ptr [edx + edi]
004011cf  8d 76 01                 lea esi, [esi + 1]
004011d2  5f                       pop edi
004011d3  89 70 08                 mov dword ptr [eax + 8], esi
004011d6  5e                       pop esi
004011d7  84 cb                    test bl, cl
004011d9  5b                       pop ebx
004011da  74 03                    je 0x4011df
004011dc  b0 01                    mov al, 1
004011de  c3                       ret
004011df  32 c0                    xor al, al
004011e1  c3                       ret
