; FUN_0040bb60 @ 0x0040bb60, 59 bytes
0040bb60  56                       push esi
0040bb61  8b 74 24 08              mov esi, dword ptr [esp + 8]
0040bb65  57                       push edi
0040bb66  33 ff                    xor edi, edi
0040bb68  e8 43 1e 00 00           call 0x40d9b0
0040bb6d  89 04 be                 mov dword ptr [esi + edi*4], eax
0040bb70  47                       inc edi
0040bb71  83 ff 04                 cmp edi, 4
0040bb74  7c f2                    jl 0x40bb68
0040bb76  8b 56 0c                 mov edx, dword ptr [esi + 0xc]
0040bb79  8b 0e                    mov ecx, dword ptr [esi]
0040bb7b  81 ca 00 00 00 80        or edx, 0x80000000
0040bb81  83 c9 01                 or ecx, 1
0040bb84  6a 05                    push 5
0040bb86  56                       push esi
0040bb87  89 56 0c                 mov dword ptr [esi + 0xc], edx
0040bb8a  89 0e                    mov dword ptr [esi], ecx
0040bb8c  e8 9f f4 ff ff           call 0x40b030
0040bb91  83 c4 08                 add esp, 8
0040bb94  84 c0                    test al, al
0040bb96  74 ce                    je 0x40bb66
0040bb98  5f                       pop edi
0040bb99  5e                       pop esi
0040bb9a  c3                       ret
