; FUN_0041ac00 @ 0x0041ac00, 154 bytes
0041ac00  83 ec 0c                 sub esp, 0xc
0041ac03  53                       push ebx
0041ac04  8b 5c 24 18              mov ebx, dword ptr [esp + 0x18]
0041ac08  56                       push esi
0041ac09  8b c3                    mov eax, ebx
0041ac0b  57                       push edi
0041ac0c  8b f1                    mov esi, ecx
0041ac0e  c7 44 24 0c 01 00 00 00  mov dword ptr [esp + 0xc], 1
0041ac16  8d 50 01                 lea edx, [eax + 1]
0041ac19  8d a4 24 00 00 00 00     lea esp, [esp]
0041ac20  8a 08                    mov cl, byte ptr [eax]
0041ac22  40                       inc eax
0041ac23  84 c9                    test cl, cl
0041ac25  75 f9                    jne 0x41ac20
0041ac27  2b c2                    sub eax, edx
0041ac29  8b f8                    mov edi, eax
0041ac2b  8d 44 24 20              lea eax, [esp + 0x20]
0041ac2f  50                       push eax
0041ac30  68 18 5c 43 00           push 0x435c18
0041ac35  56                       push esi
0041ac36  e8 35 38 00 00           call 0x41e470
0041ac3b  83 c4 0c                 add esp, 0xc
0041ac3e  85 c0                    test eax, eax
0041ac40  75 4b                    jne 0x41ac8d
0041ac42  50                       push eax
0041ac43  50                       push eax
0041ac44  53                       push ebx
0041ac45  8d 4c 24 1c              lea ecx, [esp + 0x1c]
0041ac49  51                       push ecx
0041ac4a  8d 54 24 24              lea edx, [esp + 0x24]
0041ac4e  52                       push edx
0041ac4f  56                       push esi
0041ac50  e8 db 53 00 00           call 0x420030
0041ac55  8b 44 24 34              mov eax, dword ptr [esp + 0x34]
0041ac59  50                       push eax
0041ac5a  56                       push esi
0041ac5b  e8 80 3a 00 00           call 0x41e6e0
0041ac60  8b 4c 24 40              mov ecx, dword ptr [esp + 0x40]
0041ac64  51                       push ecx
0041ac65  8d 54 24 30              lea edx, [esp + 0x30]
0041ac69  52                       push edx
0041ac6a  56                       push esi
0041ac6b  e8 b0 3a 00 00           call 0x41e720
0041ac70  8b 44 24 3c              mov eax, dword ptr [esp + 0x3c]
0041ac74  47                       inc edi
0041ac75  57                       push edi
0041ac76  6a 00                    push 0
0041ac78  50                       push eax
0041ac79  53                       push ebx
0041ac7a  e8 41 51 00 00           call 0x41fdc0
0041ac7f  8b 4c 24 50              mov ecx, dword ptr [esp + 0x50]
0041ac83  51                       push ecx
0041ac84  56                       push esi
0041ac85  e8 96 4f 00 00           call 0x41fc20
0041ac8a  83 c4 44                 add esp, 0x44
0041ac8d  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
0041ac91  5f                       pop edi
0041ac92  5e                       pop esi
0041ac93  5b                       pop ebx
0041ac94  83 c4 0c                 add esp, 0xc
0041ac97  c2 08 00                 ret 8
