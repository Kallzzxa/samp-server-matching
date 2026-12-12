; FUN_0040bd60 @ 0x0040bd60, 1024 bytes
0040bd60  6a ff                    push -1
0040bd62  68 4b 46 43 00           push 0x43464b
0040bd67  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0040bd6d  50                       push eax
0040bd6e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
0040bd75  81 ec e8 01 00 00        sub esp, 0x1e8
0040bd7b  53                       push ebx
0040bd7c  55                       push ebp
0040bd7d  56                       push esi
0040bd7e  57                       push edi
0040bd7f  8b c1                    mov eax, ecx
0040bd81  89 44 24 10              mov dword ptr [esp + 0x10], eax
0040bd85  33 c9                    xor ecx, ecx
0040bd87  89 8c 24 cd 00 00 00     mov dword ptr [esp + 0xcd], ecx
0040bd8e  89 8c 24 d1 00 00 00     mov dword ptr [esp + 0xd1], ecx
0040bd95  89 8c 24 d5 00 00 00     mov dword ptr [esp + 0xd5], ecx
0040bd9c  89 8c 24 d9 00 00 00     mov dword ptr [esp + 0xd9], ecx
0040bda3  33 d2                    xor edx, edx
0040bda5  89 8c 24 dd 00 00 00     mov dword ptr [esp + 0xdd], ecx
0040bdac  89 94 24 0d 01 00 00     mov dword ptr [esp + 0x10d], edx
0040bdb3  89 8c 24 e1 00 00 00     mov dword ptr [esp + 0xe1], ecx
0040bdba  89 94 24 11 01 00 00     mov dword ptr [esp + 0x111], edx
0040bdc1  89 8c 24 e5 00 00 00     mov dword ptr [esp + 0xe5], ecx
0040bdc8  89 94 24 15 01 00 00     mov dword ptr [esp + 0x115], edx
0040bdcf  89 8c 24 e9 00 00 00     mov dword ptr [esp + 0xe9], ecx
0040bdd6  89 94 24 19 01 00 00     mov dword ptr [esp + 0x119], edx
0040bddd  89 8c 24 3d 01 00 00     mov dword ptr [esp + 0x13d], ecx
0040bde4  89 94 24 6d 01 00 00     mov dword ptr [esp + 0x16d], edx
0040bdeb  89 8c 24 41 01 00 00     mov dword ptr [esp + 0x141], ecx
0040bdf2  89 94 24 71 01 00 00     mov dword ptr [esp + 0x171], edx
0040bdf9  89 94 24 75 01 00 00     mov dword ptr [esp + 0x175], edx
0040be00  89 8c 24 45 01 00 00     mov dword ptr [esp + 0x145], ecx
0040be07  89 8c 24 49 01 00 00     mov dword ptr [esp + 0x149], ecx
0040be0e  89 94 24 79 01 00 00     mov dword ptr [esp + 0x179], edx
0040be15  88 94 24 cc 00 00 00     mov byte ptr [esp + 0xcc], dl
0040be1c  8b ac 24 08 02 00 00     mov ebp, dword ptr [esp + 0x208]
0040be23  83 bd 62 0c 00 00 04     cmp dword ptr [ebp + 0xc62], 4
0040be2a  89 94 24 00 02 00 00     mov dword ptr [esp + 0x200], edx
0040be31  0f 85 0e 03 00 00        jne 0x40c145
0040be37  8b 9c 24 0c 02 00 00     mov ebx, dword ptr [esp + 0x20c]
0040be3e  8b 4b 15                 mov ecx, dword ptr [ebx + 0x15]
0040be41  89 4c 24 14              mov dword ptr [esp + 0x14], ecx
0040be45  8d 73 19                 lea esi, [ebx + 0x19]
0040be48  b9 08 00 00 00           mov ecx, 8
0040be4d  8d bc 24 b8 01 00 00     lea edi, [esp + 0x1b8]
0040be54  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0040be56  80 b8 80 0d 00 00 01     cmp byte ptr [eax + 0xd80], 1
0040be5d  0f 85 9b 00 00 00        jne 0x40befe
0040be63  8a 88 7f 0d 00 00        mov cl, byte ptr [eax + 0xd7f]
0040be69  84 c9                    test cl, cl
0040be6b  0f 85 8d 00 00 00        jne 0x40befe
0040be71  8d 54 24 14              lea edx, [esp + 0x14]
0040be75  8b 0a                    mov ecx, dword ptr [edx]
0040be77  3b 88 5b 0d 00 00        cmp ecx, dword ptr [eax + 0xd5b]
0040be7d  75 18                    jne 0x40be97
0040be7f  b9 08 00 00 00           mov ecx, 8
0040be84  8d b8 5f 0d 00 00        lea edi, [eax + 0xd5f]
0040be8a  8d b4 24 b8 01 00 00     lea esi, [esp + 0x1b8]
0040be91  33 d2                    xor edx, edx
0040be93  f3 a7                    repe cmpsd dword ptr [esi], dword ptr es:[edi]
0040be95  74 67                    je 0x40befe
0040be97  6a 01                    push 1
0040be99  e8 e2 7e ff ff           call 0x403d80
0040be9e  8b 7c 24 14              mov edi, dword ptr [esp + 0x14]
0040bea2  8b f0                    mov esi, eax
0040bea4  8b 46 10                 mov eax, dword ptr [esi + 0x10]
0040bea7  c6 00 23                 mov byte ptr [eax], 0x23
0040beaa  83 c4 04                 add esp, 4
0040bead  c7 46 0c 08 00 00 00     mov dword ptr [esi + 0xc], 8
0040beb4  8b 4d 01                 mov ecx, dword ptr [ebp + 1]
0040beb7  6a 01                    push 1
0040beb9  83 ec 08                 sub esp, 8
0040bebc  89 4e 02                 mov dword ptr [esi + 2], ecx
0040bebf  66 8b 55 05              mov dx, word ptr [ebp + 5]
0040bec3  8b c4                    mov eax, esp
0040bec5  89 08                    mov dword ptr [eax], ecx
0040bec7  8b cf                    mov ecx, edi
0040bec9  66 89 56 06              mov word ptr [esi + 6], dx
0040becd  66 89 50 04              mov word ptr [eax + 4], dx
0040bed1  e8 0a b8 ff ff           call 0x4076e0
0040bed6  81 c7 b6 0d 00 00        add edi, 0xdb6
0040bedc  8b cf                    mov ecx, edi
0040bede  66 89 06                 mov word ptr [esi], ax
0040bee1  e8 3a 8e ff ff           call 0x404d20
0040bee6  8b cf                    mov ecx, edi
0040bee8  89 30                    mov dword ptr [eax], esi
0040beea  e8 71 8e ff ff           call 0x404d60
0040beef  c7 85 62 0c 00 00 02 00 00 00 mov dword ptr [ebp + 0xc62], 2
0040bef9  e9 47 02 00 00           jmp 0x40c145
0040befe  33 f6                    xor esi, esi
0040bf00  e8 ab 1a 00 00           call 0x40d9b0
0040bf05  89 44 34 18              mov dword ptr [esp + esi + 0x18], eax
0040bf09  83 c6 04                 add esi, 4
0040bf0c  83 fe 14                 cmp esi, 0x14
0040bf0f  7c ef                    jl 0x40bf00
0040bf11  33 c0                    xor eax, eax
0040bf13  89 44 24 2c              mov dword ptr [esp + 0x2c], eax
0040bf17  8b 54 24 1c              mov edx, dword ptr [esp + 0x1c]
0040bf1b  89 44 24 30              mov dword ptr [esp + 0x30], eax
0040bf1f  89 44 24 34              mov dword ptr [esp + 0x34], eax
0040bf23  89 44 24 38              mov dword ptr [esp + 0x38], eax
0040bf27  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
0040bf2b  89 44 24 3c              mov dword ptr [esp + 0x3c], eax
0040bf2f  89 44 24 40              mov dword ptr [esp + 0x40], eax
0040bf33  89 44 24 44              mov dword ptr [esp + 0x44], eax
0040bf37  89 44 24 48              mov dword ptr [esp + 0x48], eax
0040bf3b  8b 44 24 20              mov eax, dword ptr [esp + 0x20]
0040bf3f  89 44 24 34              mov dword ptr [esp + 0x34], eax
0040bf43  89 54 24 30              mov dword ptr [esp + 0x30], edx
0040bf47  8b 54 24 28              mov edx, dword ptr [esp + 0x28]
0040bf4b  33 c0                    xor eax, eax
0040bf4d  89 84 24 cd 00 00 00     mov dword ptr [esp + 0xcd], eax
0040bf54  89 54 24 3c              mov dword ptr [esp + 0x3c], edx
0040bf58  89 84 24 d1 00 00 00     mov dword ptr [esp + 0xd1], eax
0040bf5f  33 d2                    xor edx, edx
0040bf61  89 94 24 3d 01 00 00     mov dword ptr [esp + 0x13d], edx
0040bf68  89 84 24 d5 00 00 00     mov dword ptr [esp + 0xd5], eax
0040bf6f  89 4c 24 2c              mov dword ptr [esp + 0x2c], ecx
0040bf73  8b 4c 24 24              mov ecx, dword ptr [esp + 0x24]
0040bf77  89 94 24 41 01 00 00     mov dword ptr [esp + 0x141], edx
0040bf7e  89 84 24 d9 00 00 00     mov dword ptr [esp + 0xd9], eax
0040bf85  89 94 24 45 01 00 00     mov dword ptr [esp + 0x145], edx
0040bf8c  89 4c 24 38              mov dword ptr [esp + 0x38], ecx
0040bf90  89 84 24 dd 00 00 00     mov dword ptr [esp + 0xdd], eax
0040bf97  33 c9                    xor ecx, ecx
0040bf99  89 94 24 49 01 00 00     mov dword ptr [esp + 0x149], edx
0040bfa0  88 94 24 cc 00 00 00     mov byte ptr [esp + 0xcc], dl
0040bfa7  89 84 24 e1 00 00 00     mov dword ptr [esp + 0xe1], eax
0040bfae  89 54 24 50              mov dword ptr [esp + 0x50], edx
0040bfb2  89 8c 24 0d 01 00 00     mov dword ptr [esp + 0x10d], ecx
0040bfb9  89 84 24 e5 00 00 00     mov dword ptr [esp + 0xe5], eax
0040bfc0  89 54 24 54              mov dword ptr [esp + 0x54], edx
0040bfc4  89 8c 24 11 01 00 00     mov dword ptr [esp + 0x111], ecx
0040bfcb  89 84 24 e9 00 00 00     mov dword ptr [esp + 0xe9], eax
0040bfd2  89 8c 24 15 01 00 00     mov dword ptr [esp + 0x115], ecx
0040bfd9  89 54 24 58              mov dword ptr [esp + 0x58], edx
0040bfdd  89 84 24 6d 01 00 00     mov dword ptr [esp + 0x16d], eax
0040bfe4  89 8c 24 19 01 00 00     mov dword ptr [esp + 0x119], ecx
0040bfeb  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
0040bfef  89 54 24 5c              mov dword ptr [esp + 0x5c], edx
0040bff3  89 84 24 71 01 00 00     mov dword ptr [esp + 0x171], eax
0040bffa  89 84 24 75 01 00 00     mov dword ptr [esp + 0x175], eax
0040c001  89 54 24 60              mov dword ptr [esp + 0x60], edx
0040c005  89 4c 24 4c              mov dword ptr [esp + 0x4c], ecx
0040c009  89 54 24 64              mov dword ptr [esp + 0x64], edx
0040c00d  89 84 24 79 01 00 00     mov dword ptr [esp + 0x179], eax
0040c014  89 54 24 68              mov dword ptr [esp + 0x68], edx
0040c018  b9 08 00 00 00           mov ecx, 8
0040c01d  8d b4 24 b8 01 00 00     lea esi, [esp + 0x1b8]
0040c024  8d 7c 24 6c              lea edi, [esp + 0x6c]
0040c028  8d 84 24 8c 00 00 00     lea eax, [esp + 0x8c]
0040c02f  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0040c031  50                       push eax
0040c032  8d 4c 24 70              lea ecx, [esp + 0x70]
0040c036  51                       push ecx
0040c037  e8 24 eb ff ff           call 0x40ab60
0040c03c  8d 94 24 b4 00 00 00     lea edx, [esp + 0xb4]
0040c043  52                       push edx
0040c044  8d 44 24 78              lea eax, [esp + 0x78]
0040c048  50                       push eax
0040c049  e8 f2 bc ff ff           call 0x407d40
0040c04e  83 c4 10                 add esp, 0x10
0040c051  8d 8c 24 d8 01 00 00     lea ecx, [esp + 0x1d8]
0040c058  51                       push ecx
0040c059  8d 54 24 30              lea edx, [esp + 0x30]
0040c05d  52                       push edx
0040c05e  8d 4c 24 54              lea ecx, [esp + 0x54]
0040c062  e8 99 f8 ff ff           call 0x40b900
0040c067  33 c0                    xor eax, eax
0040c069  8d a4 24 00 00 00 00     lea esp, [esp]
0040c070  8a 4c 03 01              mov cl, byte ptr [ebx + eax + 1]
0040c074  32 4c 04 18              xor cl, byte ptr [esp + eax + 0x18]
0040c078  88 8c 28 51 08 00 00     mov byte ptr [eax + ebp + 0x851], cl
0040c07f  8a 54 03 02              mov dl, byte ptr [ebx + eax + 2]
0040c083  32 54 04 19              xor dl, byte ptr [esp + eax + 0x19]
0040c087  88 94 28 52 08 00 00     mov byte ptr [eax + ebp + 0x852], dl
0040c08e  8a 4c 03 03              mov cl, byte ptr [ebx + eax + 3]
0040c092  32 4c 04 1a              xor cl, byte ptr [esp + eax + 0x1a]
0040c096  88 8c 28 53 08 00 00     mov byte ptr [eax + ebp + 0x853], cl
0040c09d  8a 54 03 04              mov dl, byte ptr [ebx + eax + 4]
0040c0a1  32 54 04 1b              xor dl, byte ptr [esp + eax + 0x1b]
0040c0a5  88 94 28 54 08 00 00     mov byte ptr [eax + ebp + 0x854], dl
0040c0ac  83 c0 04                 add eax, 4
0040c0af  83 f8 10                 cmp eax, 0x10
0040c0b2  7c bc                    jl 0x40c070
0040c0b4  c6 85 61 08 00 00 01     mov byte ptr [ebp + 0x861], 1
0040c0bb  43                       inc ebx
0040c0bc  8b 03                    mov eax, dword ptr [ebx]
0040c0be  8b 4b 04                 mov ecx, dword ptr [ebx + 4]
0040c0c1  8b 53 08                 mov edx, dword ptr [ebx + 8]
0040c0c4  89 84 24 81 01 00 00     mov dword ptr [esp + 0x181], eax
0040c0cb  8b 43 0c                 mov eax, dword ptr [ebx + 0xc]
0040c0ce  89 8c 24 85 01 00 00     mov dword ptr [esp + 0x185], ecx
0040c0d5  8b 4b 10                 mov ecx, dword ptr [ebx + 0x10]
0040c0d8  89 8c 24 91 01 00 00     mov dword ptr [esp + 0x191], ecx
0040c0df  c6 84 24 80 01 00 00 10  mov byte ptr [esp + 0x180], 0x10
0040c0e7  89 94 24 89 01 00 00     mov dword ptr [esp + 0x189], edx
0040c0ee  89 84 24 8d 01 00 00     mov dword ptr [esp + 0x18d], eax
0040c0f5  b9 08 00 00 00           mov ecx, 8
0040c0fa  8d b4 24 d8 01 00 00     lea esi, [esp + 0x1d8]
0040c101  8d bc 24 95 01 00 00     lea edi, [esp + 0x195]
0040c108  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0040c10a  e8 e1 5f ff ff           call 0x4020f0
0040c10f  6a 00                    push 0
0040c111  50                       push eax
0040c112  6a 00                    push 0
0040c114  6a 00                    push 0
0040c116  83 ec 08                 sub esp, 8
0040c119  8b d4                    mov edx, esp
0040c11b  6a 00                    push 0
0040c11d  45                       inc ebp
0040c11e  8b 45 00                 mov eax, dword ptr [ebp]
0040c121  66 8b 4d 04              mov cx, word ptr [ebp + 4]
0040c125  6a 06                    push 6
0040c127  89 02                    mov dword ptr [edx], eax
0040c129  6a 00                    push 0
0040c12b  66 89 4a 04              mov word ptr [edx + 4], cx
0040c12f  8b 4c 24 34              mov ecx, dword ptr [esp + 0x34]
0040c133  68 a8 01 00 00           push 0x1a8
0040c138  8d 94 24 a8 01 00 00     lea edx, [esp + 0x1a8]
0040c13f  52                       push edx
0040c140  e8 bb b7 ff ff           call 0x407900
0040c145  8b 8c 24 f8 01 00 00     mov ecx, dword ptr [esp + 0x1f8]
0040c14c  5f                       pop edi
0040c14d  5e                       pop esi
0040c14e  5d                       pop ebp
0040c14f  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
0040c156  5b                       pop ebx
0040c157  81 c4 f4 01 00 00        add esp, 0x1f4
0040c15d  c2 08 00                 ret 8
