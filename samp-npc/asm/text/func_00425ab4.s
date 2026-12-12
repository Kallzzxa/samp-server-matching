; FUN_00425ab4 @ 0x00425ab4, 66 bytes
00425ab4  6a 0c                    push 0xc
00425ab6  68 30 69 43 00           push 0x436930
00425abb  e8 1c 2b 00 00           call 0x4285dc
00425ac0  ff 75 14                 push dword ptr [ebp + 0x14]
00425ac3  e8 95 0e 00 00           call 0x42695d
00425ac8  59                       pop ecx
00425ac9  83 65 fc 00              and dword ptr [ebp - 4], 0
00425acd  ff 75 14                 push dword ptr [ebp + 0x14]
00425ad0  ff 75 10                 push dword ptr [ebp + 0x10]
00425ad3  ff 75 0c                 push dword ptr [ebp + 0xc]
00425ad6  ff 75 08                 push dword ptr [ebp + 8]
00425ad9  e8 cf fe ff ff           call 0x4259ad
00425ade  83 c4 10                 add esp, 0x10
00425ae1  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
00425ae4  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00425ae8  e8 09 00 00 00           call 0x425af6
00425aed  8b 45 e4                 mov eax, dword ptr [ebp - 0x1c]
00425af0  e8 22 2b 00 00           call 0x428617
00425af5  c3                       ret
