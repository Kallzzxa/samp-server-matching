; FUN_00404170 @ 0x00404170, 67 bytes
00404170  56                       push esi
00404171  8b f1                    mov esi, ecx
00404173  57                       push edi
00404174  8d be 44 03 00 00        lea edi, [esi + 0x344]
0040417a  8b cf                    mov ecx, edi
0040417c  e8 0f 11 01 00           call 0x415290
00404181  81 c6 1c 01 00 00        add esi, 0x11c
00404187  8b ce                    mov ecx, esi
00404189  e8 02 d0 ff ff           call 0x401190
0040418e  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
00404192  85 c0                    test eax, eax
00404194  74 11                    je 0x4041a7
00404196  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
0040419a  85 c9                    test ecx, ecx
0040419c  76 09                    jbe 0x4041a7
0040419e  51                       push ecx
0040419f  50                       push eax
004041a0  8b ce                    mov ecx, esi
004041a2  e8 f9 d5 ff ff           call 0x4017a0
004041a7  8b cf                    mov ecx, edi
004041a9  e8 f2 10 01 00           call 0x4152a0
004041ae  5f                       pop edi
004041af  5e                       pop esi
004041b0  c2 08 00                 ret 8
