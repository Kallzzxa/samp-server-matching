; FUN_0041a9d0 @ 0x0041a9d0, 105 bytes
0041a9d0  51                       push ecx
0041a9d1  53                       push ebx
0041a9d2  56                       push esi
0041a9d3  8d 44 24 08              lea eax, [esp + 8]
0041a9d7  50                       push eax
0041a9d8  8b f1                    mov esi, ecx
0041a9da  68 c4 5b 43 00           push 0x435bc4
0041a9df  56                       push esi
0041a9e0  e8 8b 3a 00 00           call 0x41e470
0041a9e5  83 c4 0c                 add esp, 0xc
0041a9e8  85 c0                    test eax, eax
0041a9ea  75 13                    jne 0x41a9ff
0041a9ec  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
0041a9f0  51                       push ecx
0041a9f1  8d 54 24 0c              lea edx, [esp + 0xc]
0041a9f5  52                       push edx
0041a9f6  56                       push esi
0041a9f7  e8 24 3d 00 00           call 0x41e720
0041a9fc  83 c4 0c                 add esp, 0xc
0041a9ff  8a 46 68                 mov al, byte ptr [esi + 0x68]
0041aa02  32 db                    xor bl, bl
0041aa04  3a c3                    cmp al, bl
0041aa06  74 27                    je 0x41aa2f
0041aa08  56                       push esi
0041aa09  e8 02 0f 00 00           call 0x41b910
0041aa0e  56                       push esi
0041aa0f  e8 6c 93 00 00           call 0x423d80
0041aa14  56                       push esi
0041aa15  e8 86 10 00 00           call 0x41baa0
0041aa1a  56                       push esi
0041aa1b  e8 80 10 00 00           call 0x41baa0
0041aa20  56                       push esi
0041aa21  e8 7a 10 00 00           call 0x41baa0
0041aa26  56                       push esi
0041aa27  e8 54 6b 00 00           call 0x421580
0041aa2c  83 c4 18                 add esp, 0x18
0041aa2f  88 5e 68                 mov byte ptr [esi + 0x68], bl
0041aa32  88 5e 69                 mov byte ptr [esi + 0x69], bl
0041aa35  5e                       pop esi
0041aa36  5b                       pop ebx
0041aa37  59                       pop ecx
0041aa38  c3                       ret
