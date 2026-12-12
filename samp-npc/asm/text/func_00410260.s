; FUN_00410260 @ 0x00410260, 91 bytes
00410260  56                       push esi
00410261  57                       push edi
00410262  8b f1                    mov esi, ecx
00410264  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
00410268  8d 44 24 0c              lea eax, [esp + 0xc]
0041026c  50                       push eax
0041026d  51                       push ecx
0041026e  8b ce                    mov ecx, esi
00410270  e8 db ef ff ff           call 0x40f250
00410275  8b f8                    mov edi, eax
00410277  8a 44 24 0c              mov al, byte ptr [esp + 0xc]
0041027b  84 c0                    test al, al
0041027d  74 0a                    je 0x410289
0041027f  5f                       pop edi
00410280  b8 ff ff ff ff           mov eax, 0xffffffff
00410285  5e                       pop esi
00410286  c2 08 00                 ret 8
00410289  3b 7e 04                 cmp edi, dword ptr [esi + 4]
0041028c  72 17                    jb 0x4102a5
0041028e  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
00410292  8b 02                    mov eax, dword ptr [edx]
00410294  50                       push eax
00410295  8b ce                    mov ecx, esi
00410297  e8 b4 f1 ff ff           call 0x40f450
0041029c  8b 46 04                 mov eax, dword ptr [esi + 4]
0041029f  5f                       pop edi
004102a0  48                       dec eax
004102a1  5e                       pop esi
004102a2  c2 08 00                 ret 8
004102a5  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
004102a9  8b 11                    mov edx, dword ptr [ecx]
004102ab  57                       push edi
004102ac  52                       push edx
004102ad  8b ce                    mov ecx, esi
004102af  e8 8c f2 ff ff           call 0x40f540
004102b4  8b c7                    mov eax, edi
004102b6  5f                       pop edi
004102b7  5e                       pop esi
004102b8  c2 08 00                 ret 8
