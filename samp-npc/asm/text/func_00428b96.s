; write_string @ 0x00428b96, 55 bytes
00428b96  f6 47 0c 40              test byte ptr [edi + 0xc], 0x40
00428b9a  53                       push ebx
00428b9b  56                       push esi
00428b9c  8b f0                    mov esi, eax
00428b9e  8b d9                    mov ebx, ecx
00428ba0  74 21                    je 0x428bc3
00428ba2  83 7f 08 00              cmp dword ptr [edi + 8], 0
00428ba6  75 1b                    jne 0x428bc3
00428ba8  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
00428bac  01 06                    add dword ptr [esi], eax
00428bae  eb 1a                    jmp 0x428bca
00428bb0  8a 03                    mov al, byte ptr [ebx]
00428bb2  ff 4c 24 0c              dec dword ptr [esp + 0xc]
00428bb6  8b cf                    mov ecx, edi
00428bb8  e8 82 ff ff ff           call 0x428b3f
00428bbd  43                       inc ebx
00428bbe  83 3e ff                 cmp dword ptr [esi], -1
00428bc1  74 07                    je 0x428bca
00428bc3  83 7c 24 0c 00           cmp dword ptr [esp + 0xc], 0
00428bc8  7f e6                    jg 0x428bb0
00428bca  5e                       pop esi
00428bcb  5b                       pop ebx
00428bcc  c3                       ret
