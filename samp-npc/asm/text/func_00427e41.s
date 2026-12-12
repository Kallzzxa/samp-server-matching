; FUN_00427e41 @ 0x00427e41, 183 bytes
00427e41  a1 24 75 47 00           mov eax, dword ptr [0x477524]
00427e46  8b 0d 34 75 47 00        mov ecx, dword ptr [0x477534]
00427e4c  57                       push edi
00427e4d  33 ff                    xor edi, edi
00427e4f  3b c1                    cmp eax, ecx
00427e51  75 34                    jne 0x427e87
00427e53  8d 44 89 50              lea eax, [ecx + ecx*4 + 0x50]
00427e57  c1 e0 02                 shl eax, 2
00427e5a  50                       push eax
00427e5b  ff 35 28 75 47 00        push dword ptr [0x477528]
00427e61  57                       push edi
00427e62  ff 35 3c 75 47 00        push dword ptr [0x47753c]
00427e68  ff 15 c8 50 43 00        call dword ptr [0x4350c8]
00427e6e  3b c7                    cmp eax, edi
00427e70  75 04                    jne 0x427e76
00427e72  33 c0                    xor eax, eax
00427e74  5f                       pop edi
00427e75  c3                       ret
00427e76  83 05 34 75 47 00 10     add dword ptr [0x477534], 0x10
00427e7d  a3 28 75 47 00           mov dword ptr [0x477528], eax
00427e82  a1 24 75 47 00           mov eax, dword ptr [0x477524]
00427e87  8b 0d 28 75 47 00        mov ecx, dword ptr [0x477528]
00427e8d  56                       push esi
00427e8e  68 c4 41 00 00           push 0x41c4
00427e93  6a 08                    push 8
00427e95  ff 35 3c 75 47 00        push dword ptr [0x47753c]
00427e9b  8d 04 80                 lea eax, [eax + eax*4]
00427e9e  8d 34 81                 lea esi, [ecx + eax*4]
00427ea1  ff 15 c0 50 43 00        call dword ptr [0x4350c0]
00427ea7  3b c7                    cmp eax, edi
00427ea9  89 46 10                 mov dword ptr [esi + 0x10], eax
00427eac  75 04                    jne 0x427eb2
00427eae  33 c0                    xor eax, eax
00427eb0  eb 43                    jmp 0x427ef5
00427eb2  6a 04                    push 4
00427eb4  68 00 20 00 00           push 0x2000
00427eb9  68 00 00 10 00           push 0x100000
00427ebe  57                       push edi
00427ebf  ff 15 0c 51 43 00        call dword ptr [0x43510c]
00427ec5  3b c7                    cmp eax, edi
00427ec7  89 46 0c                 mov dword ptr [esi + 0xc], eax
00427eca  75 12                    jne 0x427ede
00427ecc  ff 76 10                 push dword ptr [esi + 0x10]
00427ecf  57                       push edi
00427ed0  ff 35 3c 75 47 00        push dword ptr [0x47753c]
00427ed6  ff 15 c4 50 43 00        call dword ptr [0x4350c4]
00427edc  eb d0                    jmp 0x427eae
00427ede  83 4e 08 ff              or dword ptr [esi + 8], 0xffffffff
00427ee2  89 3e                    mov dword ptr [esi], edi
00427ee4  89 7e 04                 mov dword ptr [esi + 4], edi
00427ee7  ff 05 24 75 47 00        inc dword ptr [0x477524]
00427eed  8b 46 10                 mov eax, dword ptr [esi + 0x10]
00427ef0  83 08 ff                 or dword ptr [eax], 0xffffffff
00427ef3  8b c6                    mov eax, esi
00427ef5  5e                       pop esi
00427ef6  5f                       pop edi
00427ef7  c3                       ret
