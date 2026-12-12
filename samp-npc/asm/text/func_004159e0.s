; FUN_004159e0 @ 0x004159e0, 95 bytes
004159e0  56                       push esi
004159e1  57                       push edi
004159e2  8b f1                    mov esi, ecx
004159e4  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
004159e8  8d 44 24 0c              lea eax, [esp + 0xc]
004159ec  50                       push eax
004159ed  51                       push ecx
004159ee  8b ce                    mov ecx, esi
004159f0  e8 fb fc ff ff           call 0x4156f0
004159f5  8b f8                    mov edi, eax
004159f7  8a 44 24 0c              mov al, byte ptr [esp + 0xc]
004159fb  84 c0                    test al, al
004159fd  74 0a                    je 0x415a09
004159ff  5f                       pop edi
00415a00  b8 ff ff ff ff           mov eax, 0xffffffff
00415a05  5e                       pop esi
00415a06  c2 08 00                 ret 8
00415a09  3b 7e 04                 cmp edi, dword ptr [esi + 4]
00415a0c  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
00415a10  72 17                    jb 0x415a29
00415a12  8b 50 04                 mov edx, dword ptr [eax + 4]
00415a15  8b 00                    mov eax, dword ptr [eax]
00415a17  52                       push edx
00415a18  50                       push eax
00415a19  8b ce                    mov ecx, esi
00415a1b  e8 80 fd ff ff           call 0x4157a0
00415a20  8b 46 04                 mov eax, dword ptr [esi + 4]
00415a23  5f                       pop edi
00415a24  48                       dec eax
00415a25  5e                       pop esi
00415a26  c2 08 00                 ret 8
00415a29  8b 48 04                 mov ecx, dword ptr [eax + 4]
00415a2c  8b 10                    mov edx, dword ptr [eax]
00415a2e  57                       push edi
00415a2f  51                       push ecx
00415a30  52                       push edx
00415a31  8b ce                    mov ecx, esi
00415a33  e8 38 fe ff ff           call 0x415870
00415a38  8b c7                    mov eax, edi
00415a3a  5f                       pop edi
00415a3b  5e                       pop esi
00415a3c  c2 08 00                 ret 8
