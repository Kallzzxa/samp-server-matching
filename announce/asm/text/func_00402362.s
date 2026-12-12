; write_char @ 0x00402362, 51 bytes
00402362  f6 41 0c 40              test byte ptr [ecx + 0xc], 0x40
00402366  74 06                    je 0x40236e
00402368  83 79 08 00              cmp dword ptr [ecx + 8], 0
0040236c  74 24                    je 0x402392
0040236e  ff 49 04                 dec dword ptr [ecx + 4]
00402371  78 0b                    js 0x40237e
00402373  8b 11                    mov edx, dword ptr [ecx]
00402375  88 02                    mov byte ptr [edx], al
00402377  ff 01                    inc dword ptr [ecx]
00402379  0f b6 c0                 movzx eax, al
0040237c  eb 0c                    jmp 0x40238a
0040237e  0f be c0                 movsx eax, al
00402381  51                       push ecx
00402382  50                       push eax
00402383  e8 c4 fe ff ff           call 0x40224c
00402388  59                       pop ecx
00402389  59                       pop ecx
0040238a  83 f8 ff                 cmp eax, -1
0040238d  75 03                    jne 0x402392
0040238f  09 06                    or dword ptr [esi], eax
00402391  c3                       ret
00402392  ff 06                    inc dword ptr [esi]
00402394  c3                       ret
