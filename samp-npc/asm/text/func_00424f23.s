; FUN_00424f23 @ 0x00424f23, 76 bytes
00424f23  56                       push esi
00424f24  e8 ea 47 00 00           call 0x429713
00424f29  8b 74 24 08              mov esi, dword ptr [esp + 8]
00424f2d  3b b0 88 00 00 00        cmp esi, dword ptr [eax + 0x88]
00424f33  75 10                    jne 0x424f45
00424f35  e8 d9 47 00 00           call 0x429713
00424f3a  8b 4e 04                 mov ecx, dword ptr [esi + 4]
00424f3d  89 88 88 00 00 00        mov dword ptr [eax + 0x88], ecx
00424f43  5e                       pop esi
00424f44  c3                       ret
00424f45  e8 c9 47 00 00           call 0x429713
00424f4a  8b 80 88 00 00 00        mov eax, dword ptr [eax + 0x88]
00424f50  eb 09                    jmp 0x424f5b
00424f52  8b 48 04                 mov ecx, dword ptr [eax + 4]
00424f55  3b f1                    cmp esi, ecx
00424f57  74 0e                    je 0x424f67
00424f59  8b c1                    mov eax, ecx
00424f5b  83 78 04 00              cmp dword ptr [eax + 4], 0
00424f5f  75 f1                    jne 0x424f52
00424f61  5e                       pop esi
00424f62  e9 61 53 00 00           jmp 0x42a2c8
00424f67  8b 4e 04                 mov ecx, dword ptr [esi + 4]
00424f6a  89 48 04                 mov dword ptr [eax + 4], ecx
00424f6d  5e                       pop esi
00424f6e  c3                       ret
