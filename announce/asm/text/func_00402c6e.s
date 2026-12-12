; FUN_00402c6e @ 0x00402c6e, 144 bytes
00402c6e  55                       push ebp
00402c6f  8b ec                    mov ebp, esp
00402c71  51                       push ecx
00402c72  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
00402c75  81 f9 ff 00 00 00        cmp ecx, 0xff
00402c7b  76 5e                    jbe 0x402cdb
00402c7d  66 83 65 fc 00           and word ptr [ebp - 4], 0
00402c82  57                       push edi
00402c83  33 c0                    xor eax, eax
00402c85  8d 7d fe                 lea edi, [ebp - 2]
00402c88  66 ab                    stosw word ptr es:[edi], ax
00402c8a  8b c1                    mov eax, ecx
00402c8c  c1 e8 08                 shr eax, 8
00402c8f  83 3d fc 98 40 00 00     cmp dword ptr [0x4098fc], 0
00402c96  88 45 0a                 mov byte ptr [ebp + 0xa], al
00402c99  88 4d 0b                 mov byte ptr [ebp + 0xb], cl
00402c9c  5f                       pop edi
00402c9d  75 04                    jne 0x402ca3
00402c9f  33 c0                    xor eax, eax
00402ca1  c9                       leave
00402ca2  c3                       ret
00402ca3  6a 01                    push 1
00402ca5  ff 35 f8 98 40 00        push dword ptr [0x4098f8]
00402cab  8d 45 fc                 lea eax, [ebp - 4]
00402cae  ff 35 04 9a 40 00        push dword ptr [0x409a04]
00402cb4  50                       push eax
00402cb5  6a 02                    push 2
00402cb7  8d 45 0a                 lea eax, [ebp + 0xa]
00402cba  50                       push eax
00402cbb  6a 01                    push 1
00402cbd  e8 8c 20 00 00           call 0x404d4e
00402cc2  83 c4 1c                 add esp, 0x1c
00402cc5  85 c0                    test eax, eax
00402cc7  74 d6                    je 0x402c9f
00402cc9  66 83 7d fe 00           cmp word ptr [ebp - 2], 0
00402cce  75 cf                    jne 0x402c9f
00402cd0  f6 45 fc 08              test byte ptr [ebp - 4], 8
00402cd4  74 c9                    je 0x402c9f
00402cd6  33 c0                    xor eax, eax
00402cd8  40                       inc eax
00402cd9  c9                       leave
00402cda  c3                       ret
00402cdb  83 3d 40 94 40 00 01     cmp dword ptr [0x409440], 1
00402ce2  7e 0c                    jle 0x402cf0
00402ce4  6a 08                    push 8
00402ce6  51                       push ecx
00402ce7  e8 e4 1f 00 00           call 0x404cd0
00402cec  59                       pop ecx
00402ced  59                       pop ecx
00402cee  c9                       leave
00402cef  c3                       ret
00402cf0  a1 28 94 40 00           mov eax, dword ptr [0x409428]
00402cf5  0f b6 04 48              movzx eax, byte ptr [eax + ecx*2]
00402cf9  83 e0 08                 and eax, 8
00402cfc  c9                       leave
00402cfd  c3                       ret
