; FUN_00404780 @ 0x00404780, 102 bytes
00404780  56                       push esi
00404781  8b f1                    mov esi, ecx
00404783  8a 86 19 0c 00 00        mov al, byte ptr [esi + 0xc19]
00404789  84 c0                    test al, al
0040478b  74 55                    je 0x4047e2
0040478d  57                       push edi
0040478e  8d be 12 0c 00 00        lea edi, [esi + 0xc12]
00404794  57                       push edi
00404795  8d 4c 24 18              lea ecx, [esp + 0x18]
00404799  e8 22 df ff ff           call 0x4026c0
0040479e  84 c0                    test al, al
004047a0  74 0a                    je 0x4047ac
004047a2  8a 86 18 0c 00 00        mov al, byte ptr [esi + 0xc18]
004047a8  84 c0                    test al, al
004047aa  74 17                    je 0x4047c3
004047ac  57                       push edi
004047ad  8d 4c 24 18              lea ecx, [esp + 0x18]
004047b1  e8 3a df ff ff           call 0x4026f0
004047b6  84 c0                    test al, al
004047b8  74 27                    je 0x4047e1
004047ba  80 be 18 0c 00 00 01     cmp byte ptr [esi + 0xc18], 1
004047c1  75 1e                    jne 0x4047e1
004047c3  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
004047c7  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
004047cb  48                       dec eax
004047cc  41                       inc ecx
004047cd  50                       push eax
004047ce  51                       push ecx
004047cf  8b 8e 0e 0c 00 00        mov ecx, dword ptr [esi + 0xc0e]
004047d5  e8 c6 cf ff ff           call 0x4017a0
004047da  c6 86 19 0c 00 00 00     mov byte ptr [esi + 0xc19], 0
004047e1  5f                       pop edi
004047e2  5e                       pop esi
004047e3  c2 10 00                 ret 0x10
