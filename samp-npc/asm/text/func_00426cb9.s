; FUN_00426cb9 @ 0x00426cb9, 77 bytes
00426cb9  6a 0c                    push 0xc
00426cbb  68 68 6a 43 00           push 0x436a68
00426cc0  e8 17 19 00 00           call 0x4285dc
00426cc5  8b 75 0c                 mov esi, dword ptr [ebp + 0xc]
00426cc8  56                       push esi
00426cc9  e8 8f fc ff ff           call 0x42695d
00426cce  59                       pop ecx
00426ccf  83 65 fc 00              and dword ptr [ebp - 4], 0
00426cd3  ff 4e 04                 dec dword ptr [esi + 4]
00426cd6  78 0e                    js 0x426ce6
00426cd8  8b 0e                    mov ecx, dword ptr [esi]
00426cda  8a 45 08                 mov al, byte ptr [ebp + 8]
00426cdd  88 01                    mov byte ptr [ecx], al
00426cdf  0f b6 c0                 movzx eax, al
00426ce2  ff 06                    inc dword ptr [esi]
00426ce4  eb 0b                    jmp 0x426cf1
00426ce6  56                       push esi
00426ce7  ff 75 08                 push dword ptr [ebp + 8]
00426cea  e8 d4 36 00 00           call 0x42a3c3
00426cef  59                       pop ecx
00426cf0  59                       pop ecx
00426cf1  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
00426cf4  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00426cf8  e8 0c 00 00 00           call 0x426d09
00426cfd  8b 45 e4                 mov eax, dword ptr [ebp - 0x1c]
00426d00  e8 12 19 00 00           call 0x428617
00426d05  c3                       ret
