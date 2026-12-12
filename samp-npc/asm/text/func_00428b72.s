; write_multi_char @ 0x00428b72, 36 bytes
00428b72  55                       push ebp
00428b73  8b ec                    mov ebp, esp
00428b75  56                       push esi
00428b76  8b f0                    mov esi, eax
00428b78  eb 13                    jmp 0x428b8d
00428b7a  8b 4d 10                 mov ecx, dword ptr [ebp + 0x10]
00428b7d  8a 45 08                 mov al, byte ptr [ebp + 8]
00428b80  ff 4d 0c                 dec dword ptr [ebp + 0xc]
00428b83  e8 b7 ff ff ff           call 0x428b3f
00428b88  83 3e ff                 cmp dword ptr [esi], -1
00428b8b  74 06                    je 0x428b93
00428b8d  83 7d 0c 00              cmp dword ptr [ebp + 0xc], 0
00428b91  7f e7                    jg 0x428b7a
00428b93  5e                       pop esi
00428b94  5d                       pop ebp
00428b95  c3                       ret
