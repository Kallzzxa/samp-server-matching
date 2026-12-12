; write_multi_char @ 0x00402395, 36 bytes
00402395  55                       push ebp
00402396  8b ec                    mov ebp, esp
00402398  56                       push esi
00402399  8b f0                    mov esi, eax
0040239b  eb 13                    jmp 0x4023b0
0040239d  8b 4d 10                 mov ecx, dword ptr [ebp + 0x10]
004023a0  8a 45 08                 mov al, byte ptr [ebp + 8]
004023a3  ff 4d 0c                 dec dword ptr [ebp + 0xc]
004023a6  e8 b7 ff ff ff           call 0x402362
004023ab  83 3e ff                 cmp dword ptr [esi], -1
004023ae  74 06                    je 0x4023b6
004023b0  83 7d 0c 00              cmp dword ptr [ebp + 0xc], 0
004023b4  7f e7                    jg 0x40239d
004023b6  5e                       pop esi
004023b7  5d                       pop ebp
004023b8  c3                       ret
