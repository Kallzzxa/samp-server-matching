; FUN_004092d0 @ 0x004092d0, 30 bytes
004092d0  8b 54 24 04              mov edx, dword ptr [esp + 4]
004092d4  6a 00                    push 0
004092d6  83 ec 08                 sub esp, 8
004092d9  8b c4                    mov eax, esp
004092db  89 10                    mov dword ptr [eax], edx
004092dd  66 8b 54 24 14           mov dx, word ptr [esp + 0x14]
004092e2  66 89 50 04              mov word ptr [eax + 4], dx
004092e6  e8 f5 e3 ff ff           call 0x4076e0
004092eb  c2 08 00                 ret 8
