; FUN_00407d00 @ 0x00407d00, 53 bytes
00407d00  56                       push esi
00407d01  57                       push edi
00407d02  8b f1                    mov esi, ecx
00407d04  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
00407d08  8d 44 24 0c              lea eax, [esp + 0xc]
00407d0c  50                       push eax
00407d0d  51                       push ecx
00407d0e  8b ce                    mov ecx, esi
00407d10  e8 2b e4 ff ff           call 0x406140
00407d15  8b f8                    mov edi, eax
00407d17  8a 44 24 0c              mov al, byte ptr [esp + 0xc]
00407d1b  84 c0                    test al, al
00407d1d  75 07                    jne 0x407d26
00407d1f  5f                       pop edi
00407d20  33 c0                    xor eax, eax
00407d22  5e                       pop esi
00407d23  c2 04 00                 ret 4
00407d26  57                       push edi
00407d27  8b ce                    mov ecx, esi
00407d29  e8 02 e6 ff ff           call 0x406330
00407d2e  8b c7                    mov eax, edi
00407d30  5f                       pop edi
00407d31  5e                       pop esi
00407d32  c2 04 00                 ret 4
