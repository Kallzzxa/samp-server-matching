; FUN_004196a0 @ 0x004196a0, 54 bytes
004196a0  8b c1                    mov eax, ecx
004196a2  56                       push esi
004196a3  33 f6                    xor esi, esi
004196a5  89 b0 63 71 00 00        mov dword ptr [eax + 0x7163], esi
004196ab  89 b0 07 81 00 00        mov dword ptr [eax + 0x8107], esi
004196b1  8d 90 0b 81 00 00        lea edx, [eax + 0x810b]
004196b7  b9 e8 03 00 00           mov ecx, 0x3e8
004196bc  8d 64 24 00              lea esp, [esp]
004196c0  89 b2 f5 7e ff ff        mov dword ptr [edx - 0x810b], esi
004196c6  89 b2 5c f0 ff ff        mov dword ptr [edx - 0xfa4], esi
004196cc  89 32                    mov dword ptr [edx], esi
004196ce  83 c2 04                 add edx, 4
004196d1  49                       dec ecx
004196d2  75 ec                    jne 0x4196c0
004196d4  5e                       pop esi
004196d5  c3                       ret
