; FUN_004222a0 @ 0x004222a0, 75 bytes
004222a0  8b 44 24 08              mov eax, dword ptr [esp + 8]
004222a4  8b 48 0c                 mov ecx, dword ptr [eax + 0xc]
004222a7  83 ec 08                 sub esp, 8
004222aa  85 c9                    test ecx, ecx
004222ac  74 1e                    je 0x4222cc
004222ae  8b 40 04                 mov eax, dword ptr [eax + 4]
004222b1  57                       push edi
004222b2  6a 01                    push 1
004222b4  6a 02                    push 2
004222b6  50                       push eax
004222b7  8d 7c 24 10              lea edi, [esp + 0x10]
004222bb  e8 50 f6 ff ff           call 0x421910
004222c0  83 c4 0c                 add esp, 0xc
004222c3  8b c8                    mov ecx, eax
004222c5  8b 44 24 04              mov eax, dword ptr [esp + 4]
004222c9  5f                       pop edi
004222ca  eb 14                    jmp 0x4222e0
004222cc  8b 48 04                 mov ecx, dword ptr [eax + 4]
004222cf  51                       push ecx
004222d0  e8 72 49 00 00           call 0x426c47
004222d5  33 c9                    xor ecx, ecx
004222d7  83 c4 04                 add esp, 4
004222da  83 f8 ff                 cmp eax, -1
004222dd  0f 95 c1                 setne cl
004222e0  85 c9                    test ecx, ecx
004222e2  75 03                    jne 0x4222e7
004222e4  83 c8 ff                 or eax, 0xffffffff
004222e7  83 c4 08                 add esp, 8
004222ea  c3                       ret
