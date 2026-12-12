; FUN_0041cc20 @ 0x0041cc20, 95 bytes
0041cc20  6a ff                    push -1
0041cc22  68 58 4b 43 00           push 0x434b58
0041cc27  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0041cc2d  50                       push eax
0041cc2e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
0041cc35  51                       push ecx
0041cc36  56                       push esi
0041cc37  8b f1                    mov esi, ecx
0041cc39  89 74 24 04              mov dword ptr [esp + 4], esi
0041cc3d  e8 93 99 00 00           call 0x4265d5
0041cc42  33 c0                    xor eax, eax
0041cc44  8d 4e 0c                 lea ecx, [esi + 0xc]
0041cc47  c7 06 14 b8 43 00        mov dword ptr [esi], 0x43b814
0041cc4d  6a ff                    push -1
0041cc4f  89 41 14                 mov dword ptr [ecx + 0x14], eax
0041cc52  c7 41 18 0f 00 00 00     mov dword ptr [ecx + 0x18], 0xf
0041cc59  50                       push eax
0041cc5a  89 44 24 18              mov dword ptr [esp + 0x18], eax
0041cc5e  88 41 04                 mov byte ptr [ecx + 4], al
0041cc61  8b 44 24 20              mov eax, dword ptr [esp + 0x20]
0041cc65  50                       push eax
0041cc66  e8 d5 fd ff ff           call 0x41ca40
0041cc6b  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
0041cc6f  8b c6                    mov eax, esi
0041cc71  5e                       pop esi
0041cc72  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
0041cc79  83 c4 10                 add esp, 0x10
0041cc7c  c2 04 00                 ret 4
