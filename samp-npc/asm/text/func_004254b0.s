; FUN_004254b0 @ 0x004254b0, 76 bytes
004254b0  56                       push esi
004254b1  8b 74 24 08              mov esi, dword ptr [esp + 8]
004254b5  57                       push edi
004254b6  83 cf ff                 or edi, 0xffffffff
004254b9  f6 46 0c 83              test byte ptr [esi + 0xc], 0x83
004254bd  74 34                    je 0x4254f3
004254bf  56                       push esi
004254c0  e8 22 12 00 00           call 0x4266e7
004254c5  56                       push esi
004254c6  8b f8                    mov edi, eax
004254c8  e8 f8 52 00 00           call 0x42a7c5
004254cd  ff 76 10                 push dword ptr [esi + 0x10]
004254d0  e8 55 52 00 00           call 0x42a72a
004254d5  83 c4 0c                 add esp, 0xc
004254d8  85 c0                    test eax, eax
004254da  7d 05                    jge 0x4254e1
004254dc  83 cf ff                 or edi, 0xffffffff
004254df  eb 12                    jmp 0x4254f3
004254e1  8b 46 1c                 mov eax, dword ptr [esi + 0x1c]
004254e4  85 c0                    test eax, eax
004254e6  74 0b                    je 0x4254f3
004254e8  50                       push eax
004254e9  e8 9f f0 ff ff           call 0x42458d
004254ee  83 66 1c 00              and dword ptr [esi + 0x1c], 0
004254f2  59                       pop ecx
004254f3  83 66 0c 00              and dword ptr [esi + 0xc], 0
004254f7  8b c7                    mov eax, edi
004254f9  5f                       pop edi
004254fa  5e                       pop esi
004254fb  c3                       ret
