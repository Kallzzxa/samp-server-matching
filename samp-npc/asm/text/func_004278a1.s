; FUN_004278a1 @ 0x004278a1, 38 bytes
004278a1  8b 65 e8                 mov esp, dword ptr [ebp - 0x18]
004278a4  8b 75 e0                 mov esi, dword ptr [ebp - 0x20]
004278a7  83 7d e4 00              cmp dword ptr [ebp - 0x1c], 0
004278ab  75 06                    jne 0x4278b3
004278ad  56                       push esi
004278ae  e8 d3 e9 ff ff           call 0x426286
004278b3  e8 ee e9 ff ff           call 0x4262a6
004278b8  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
004278bc  8b c6                    mov eax, esi
004278be  8d 65 cc                 lea esp, [ebp - 0x34]
004278c1  e8 51 0d 00 00           call 0x428617
004278c6  c3                       ret
