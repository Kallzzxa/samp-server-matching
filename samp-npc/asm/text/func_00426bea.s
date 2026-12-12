; FUN_00426bea @ 0x00426bea, 59 bytes
00426bea  6a 0c                    push 0xc
00426bec  68 38 6a 43 00           push 0x436a38
00426bf1  e8 e6 19 00 00           call 0x4285dc
00426bf6  ff 75 0c                 push dword ptr [ebp + 0xc]
00426bf9  e8 5f fd ff ff           call 0x42695d
00426bfe  59                       pop ecx
00426bff  83 65 fc 00              and dword ptr [ebp - 4], 0
00426c03  ff 75 0c                 push dword ptr [ebp + 0xc]
00426c06  ff 75 08                 push dword ptr [ebp + 8]
00426c09  e8 70 ff ff ff           call 0x426b7e
00426c0e  59                       pop ecx
00426c0f  59                       pop ecx
00426c10  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
00426c13  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00426c17  e8 09 00 00 00           call 0x426c25
00426c1c  8b 45 e4                 mov eax, dword ptr [ebp - 0x1c]
00426c1f  e8 f3 19 00 00           call 0x428617
00426c24  c3                       ret
