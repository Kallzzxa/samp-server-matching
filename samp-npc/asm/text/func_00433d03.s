; FUN_00433d03 @ 0x00433d03, 77 bytes
00433d03  56                       push esi
00433d04  8b 35 e8 6c 47 00        mov esi, dword ptr [0x476ce8]
00433d0a  eb 22                    jmp 0x433d2e
00433d0c  57                       push edi
00433d0d  50                       push eax
00433d0e  ff 74 24 10              push dword ptr [esp + 0x10]
00433d12  e8 6e fb ff ff           call 0x433885
00433d17  83 c4 0c                 add esp, 0xc
00433d1a  85 c0                    test eax, eax
00433d1c  75 0d                    jne 0x433d2b
00433d1e  8b 06                    mov eax, dword ptr [esi]
00433d20  8a 04 07                 mov al, byte ptr [edi + eax]
00433d23  3c 3d                    cmp al, 0x3d
00433d25  74 1c                    je 0x433d43
00433d27  84 c0                    test al, al
00433d29  74 18                    je 0x433d43
00433d2b  83 c6 04                 add esi, 4
00433d2e  8b 06                    mov eax, dword ptr [esi]
00433d30  85 c0                    test eax, eax
00433d32  75 d8                    jne 0x433d0c
00433d34  8b c6                    mov eax, esi
00433d36  2b 05 e8 6c 47 00        sub eax, dword ptr [0x476ce8]
00433d3c  5e                       pop esi
00433d3d  c1 f8 02                 sar eax, 2
00433d40  f7 d8                    neg eax
00433d42  c3                       ret
00433d43  8b c6                    mov eax, esi
00433d45  2b 05 e8 6c 47 00        sub eax, dword ptr [0x476ce8]
00433d4b  5e                       pop esi
00433d4c  c1 f8 02                 sar eax, 2
00433d4f  c3                       ret
