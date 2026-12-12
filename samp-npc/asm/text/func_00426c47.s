; FUN_00426c47 @ 0x00426c47, 69 bytes
00426c47  6a 0c                    push 0xc
00426c49  68 48 6a 43 00           push 0x436a48
00426c4e  e8 89 19 00 00           call 0x4285dc
00426c53  8b 75 08                 mov esi, dword ptr [ebp + 8]
00426c56  56                       push esi
00426c57  e8 01 fd ff ff           call 0x42695d
00426c5c  59                       pop ecx
00426c5d  83 65 fc 00              and dword ptr [ebp - 4], 0
00426c61  ff 4e 04                 dec dword ptr [esi + 4]
00426c64  78 0a                    js 0x426c70
00426c66  8b 0e                    mov ecx, dword ptr [esi]
00426c68  0f b6 01                 movzx eax, byte ptr [ecx]
00426c6b  41                       inc ecx
00426c6c  89 0e                    mov dword ptr [esi], ecx
00426c6e  eb 07                    jmp 0x426c77
00426c70  56                       push esi
00426c71  e8 7a 3b 00 00           call 0x42a7f0
00426c76  59                       pop ecx
00426c77  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
00426c7a  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00426c7e  e8 0c 00 00 00           call 0x426c8f
00426c83  8b 45 e4                 mov eax, dword ptr [ebp - 0x1c]
00426c86  e8 8c 19 00 00           call 0x428617
00426c8b  c3                       ret
