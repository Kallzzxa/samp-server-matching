; FUN_0041dc30 @ 0x0041dc30, 137 bytes
0041dc30  56                       push esi
0041dc31  57                       push edi
0041dc32  8b 7c 24 0c              mov edi, dword ptr [esp + 0xc]
0041dc36  68 04 52 43 00           push 0x435204
0041dc3b  57                       push edi
0041dc3c  e8 9d 7a 00 00           call 0x4256de
0041dc41  8b f0                    mov esi, eax
0041dc43  83 c4 08                 add esp, 8
0041dc46  85 f6                    test esi, esi
0041dc48  74 53                    je 0x41dc9d
0041dc4a  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
0041dc4e  83 f8 01                 cmp eax, 1
0041dc51  75 2a                    jne 0x41dc7d
0041dc53  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
0041dc57  50                       push eax
0041dc58  56                       push esi
0041dc59  e8 d2 fa ff ff           call 0x41d730
0041dc5e  83 c4 08                 add esp, 8
0041dc61  85 c0                    test eax, eax
0041dc63  56                       push esi
0041dc64  74 2f                    je 0x41dc95
0041dc66  e8 91 78 00 00           call 0x4254fc
0041dc6b  57                       push edi
0041dc6c  e8 7f fc ff ff           call 0x41d8f0
0041dc71  83 c4 08                 add esp, 8
0041dc74  f7 d8                    neg eax
0041dc76  1b c0                    sbb eax, eax
0041dc78  5f                       pop edi
0041dc79  f7 d8                    neg eax
0041dc7b  5e                       pop esi
0041dc7c  c3                       ret
0041dc7d  83 f8 02                 cmp eax, 2
0041dc80  75 1b                    jne 0x41dc9d
0041dc82  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
0041dc86  51                       push ecx
0041dc87  56                       push esi
0041dc88  e8 83 fb ff ff           call 0x41d810
0041dc8d  83 c4 08                 add esp, 8
0041dc90  85 c0                    test eax, eax
0041dc92  56                       push esi
0041dc93  75 0d                    jne 0x41dca2
0041dc95  e8 62 78 00 00           call 0x4254fc
0041dc9a  83 c4 04                 add esp, 4
0041dc9d  5f                       pop edi
0041dc9e  33 c0                    xor eax, eax
0041dca0  5e                       pop esi
0041dca1  c3                       ret
0041dca2  e8 55 78 00 00           call 0x4254fc
0041dca7  57                       push edi
0041dca8  e8 d3 fe ff ff           call 0x41db80
0041dcad  83 c4 08                 add esp, 8
0041dcb0  f7 d8                    neg eax
0041dcb2  1b c0                    sbb eax, eax
0041dcb4  5f                       pop edi
0041dcb5  f7 d8                    neg eax
0041dcb7  5e                       pop esi
0041dcb8  c3                       ret
