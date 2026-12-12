; write_char @ 0x00428b3f, 51 bytes
00428b3f  f6 41 0c 40              test byte ptr [ecx + 0xc], 0x40
00428b43  74 06                    je 0x428b4b
00428b45  83 79 08 00              cmp dword ptr [ecx + 8], 0
00428b49  74 24                    je 0x428b6f
00428b4b  ff 49 04                 dec dword ptr [ecx + 4]
00428b4e  78 0b                    js 0x428b5b
00428b50  8b 11                    mov edx, dword ptr [ecx]
00428b52  88 02                    mov byte ptr [edx], al
00428b54  ff 01                    inc dword ptr [ecx]
00428b56  0f b6 c0                 movzx eax, al
00428b59  eb 0c                    jmp 0x428b67
00428b5b  0f be c0                 movsx eax, al
00428b5e  51                       push ecx
00428b5f  50                       push eax
00428b60  e8 5e 18 00 00           call 0x42a3c3
00428b65  59                       pop ecx
00428b66  59                       pop ecx
00428b67  83 f8 ff                 cmp eax, -1
00428b6a  75 03                    jne 0x428b6f
00428b6c  09 06                    or dword ptr [esi], eax
00428b6e  c3                       ret
00428b6f  ff 06                    inc dword ptr [esi]
00428b71  c3                       ret
