; FUN_0041af30 @ 0x0041af30, 296 bytes
0041af30  83 ec 08                 sub esp, 8
0041af33  55                       push ebp
0041af34  56                       push esi
0041af35  8b f1                    mov esi, ecx
0041af37  8a 46 68                 mov al, byte ptr [esi + 0x68]
0041af3a  84 c0                    test al, al
0041af3c  74 05                    je 0x41af43
0041af3e  e8 8d fa ff ff           call 0x41a9d0
0041af43  8b 6c 24 14              mov ebp, dword ptr [esp + 0x14]
0041af47  68 04 52 43 00           push 0x435204
0041af4c  55                       push ebp
0041af4d  e8 8c a7 00 00           call 0x4256de
0041af52  83 c4 08                 add esp, 8
0041af55  85 c0                    test eax, eax
0041af57  74 4e                    je 0x41afa7
0041af59  57                       push edi
0041af5a  50                       push eax
0041af5b  e8 9c a5 00 00           call 0x4254fc
0041af60  33 c0                    xor eax, eax
0041af62  b9 1a 00 00 00           mov ecx, 0x1a
0041af67  8b fe                    mov edi, esi
0041af69  f3 ab                    rep stosd dword ptr es:[edi], eax
0041af6b  83 c4 04                 add esp, 4
0041af6e  ba 20 55 47 00           mov edx, 0x475520
0041af73  89 46 6a                 mov dword ptr [esi + 0x6a], eax
0041af76  8b c5                    mov eax, ebp
0041af78  2b d5                    sub edx, ebp
0041af7a  5f                       pop edi
0041af7b  eb 03                    jmp 0x41af80
0041af7d  8d 49 00                 lea ecx, [ecx]
0041af80  8a 08                    mov cl, byte ptr [eax]
0041af82  88 0c 02                 mov byte ptr [edx + eax], cl
0041af85  40                       inc eax
0041af86  84 c9                    test cl, cl
0041af88  75 f6                    jne 0x41af80
0041af8a  68 20 55 47 00           push 0x475520
0041af8f  56                       push esi
0041af90  e8 8b 08 00 00           call 0x41b820
0041af95  83 c4 08                 add esp, 8
0041af98  85 c0                    test eax, eax
0041af9a  74 15                    je 0x41afb1
0041af9c  50                       push eax
0041af9d  56                       push esi
0041af9e  56                       push esi
0041af9f  e8 bc 09 00 00           call 0x41b960
0041afa4  83 c4 0c                 add esp, 0xc
0041afa7  5e                       pop esi
0041afa8  32 c0                    xor al, al
0041afaa  5d                       pop ebp
0041afab  83 c4 08                 add esp, 8
0041afae  c2 04 00                 ret 4
0041afb1  56                       push esi
0041afb2  e8 a9 65 00 00           call 0x421560
0041afb7  56                       push esi
0041afb8  e8 a3 79 00 00           call 0x422960
0041afbd  56                       push esi
0041afbe  e8 3d 8a 00 00           call 0x423a00
0041afc3  56                       push esi
0041afc4  e8 17 76 00 00           call 0x4225e0
0041afc9  56                       push esi
0041afca  e8 41 8d 00 00           call 0x423d10
0041afcf  56                       push esi
0041afd0  e8 bb 14 00 00           call 0x41c490
0041afd5  8d 44 24 20              lea eax, [esp + 0x20]
0041afd9  50                       push eax
0041afda  68 b0 5c 43 00           push 0x435cb0
0041afdf  56                       push esi
0041afe0  c6 46 68 01              mov byte ptr [esi + 0x68], 1
0041afe4  e8 87 34 00 00           call 0x41e470
0041afe9  83 c4 24                 add esp, 0x24
0041afec  85 c0                    test eax, eax
0041afee  75 13                    jne 0x41b003
0041aff0  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
0041aff4  51                       push ecx
0041aff5  8d 54 24 0c              lea edx, [esp + 0xc]
0041aff9  52                       push edx
0041affa  56                       push esi
0041affb  e8 20 37 00 00           call 0x41e720
0041b000  83 c4 0c                 add esp, 0xc
0041b003  6a ff                    push -1
0041b005  8d 44 24 10              lea eax, [esp + 0x10]
0041b009  50                       push eax
0041b00a  56                       push esi
0041b00b  c7 44 24 18 00 00 00 00  mov dword ptr [esp + 0x18], 0
0041b013  e8 08 37 00 00           call 0x41e720
0041b018  83 c4 0c                 add esp, 0xc
0041b01b  83 f8 0c                 cmp eax, 0xc
0041b01e  75 1b                    jne 0x41b03b
0041b020  db 44 24 0c              fild dword ptr [esp + 0xc]
0041b024  c6 46 69 01              mov byte ptr [esi + 0x69], 1
0041b028  b0 01                    mov al, 1
0041b02a  d8 0d f0 54 43 00        fmul dword ptr [0x4354f0]
0041b030  d9 5e 6a                 fstp dword ptr [esi + 0x6a]
0041b033  5e                       pop esi
0041b034  5d                       pop ebp
0041b035  83 c4 08                 add esp, 8
0041b038  c2 04 00                 ret 4
0041b03b  85 c0                    test eax, eax
0041b03d  74 0f                    je 0x41b04e
0041b03f  50                       push eax
0041b040  56                       push esi
0041b041  56                       push esi
0041b042  c6 46 69 00              mov byte ptr [esi + 0x69], 0
0041b046  e8 15 09 00 00           call 0x41b960
0041b04b  83 c4 0c                 add esp, 0xc
0041b04e  5e                       pop esi
0041b04f  b0 01                    mov al, 1
0041b051  5d                       pop ebp
0041b052  83 c4 08                 add esp, 8
0041b055  c2 04 00                 ret 4
