; FUN_00424f02 @ 0x00424f02, 33 bytes
00424f02  e8 0c 48 00 00           call 0x429713
00424f07  8b 80 88 00 00 00        mov eax, dword ptr [eax + 0x88]
00424f0d  eb 0b                    jmp 0x424f1a
00424f0f  8b 08                    mov ecx, dword ptr [eax]
00424f11  3b 4c 24 04              cmp ecx, dword ptr [esp + 4]
00424f15  74 09                    je 0x424f20
00424f17  8b 40 04                 mov eax, dword ptr [eax + 4]
00424f1a  85 c0                    test eax, eax
00424f1c  75 f1                    jne 0x424f0f
00424f1e  40                       inc eax
00424f1f  c3                       ret
00424f20  33 c0                    xor eax, eax
00424f22  c3                       ret
