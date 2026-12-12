; FUN_00405c12 @ 0x00405c12, 104 bytes
00405c12  53                       push ebx
00405c13  56                       push esi
00405c14  57                       push edi
00405c15  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
00405c19  50                       push eax
00405c1a  6a fe                    push -2
00405c1c  68 f0 5b 40 00           push 0x405bf0
00405c21  64 ff 35 00 00 00 00     push dword ptr fs:[0]
00405c28  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00405c2f  8b 44 24 20              mov eax, dword ptr [esp + 0x20]
00405c33  8b 58 08                 mov ebx, dword ptr [eax + 8]
00405c36  8b 70 0c                 mov esi, dword ptr [eax + 0xc]
00405c39  83 fe ff                 cmp esi, -1
00405c3c  74 2e                    je 0x405c6c
00405c3e  3b 74 24 24              cmp esi, dword ptr [esp + 0x24]
00405c42  74 28                    je 0x405c6c
00405c44  8d 34 76                 lea esi, [esi + esi*2]
00405c47  8b 0c b3                 mov ecx, dword ptr [ebx + esi*4]
00405c4a  89 4c 24 08              mov dword ptr [esp + 8], ecx
00405c4e  89 48 0c                 mov dword ptr [eax + 0xc], ecx
00405c51  83 7c b3 04 00           cmp dword ptr [ebx + esi*4 + 4], 0
00405c56  75 12                    jne 0x405c6a
00405c58  68 01 01 00 00           push 0x101
00405c5d  8b 44 b3 08              mov eax, dword ptr [ebx + esi*4 + 8]
00405c61  e8 40 00 00 00           call 0x405ca6
00405c66  ff 54 b3 08              call dword ptr [ebx + esi*4 + 8]
00405c6a  eb c3                    jmp 0x405c2f
00405c6c  64 8f 05 00 00 00 00     pop dword ptr fs:[0]
00405c73  83 c4 0c                 add esp, 0xc
00405c76  5f                       pop edi
00405c77  5e                       pop esi
00405c78  5b                       pop ebx
00405c79  c3                       ret
