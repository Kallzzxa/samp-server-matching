; FUN_004030d0 @ 0x004030d0, 28 bytes
004030d0  8b 54 24 04              mov edx, dword ptr [esp + 4]
004030d4  83 ec 08                 sub esp, 8
004030d7  8b c4                    mov eax, esp
004030d9  89 10                    mov dword ptr [eax], edx
004030db  66 8b 54 24 10           mov dx, word ptr [esp + 0x10]
004030e0  66 89 50 04              mov word ptr [eax + 4], dx
004030e4  e8 67 12 00 00           call 0x404350
004030e9  c2 08 00                 ret 8
