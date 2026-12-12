; FUN_0040b9d0 @ 0x0040b9d0, 394 bytes
0040b9d0  83 ec 20                 sub esp, 0x20
0040b9d3  53                       push ebx
0040b9d4  55                       push ebp
0040b9d5  8b 6c 24 30              mov ebp, dword ptr [esp + 0x30]
0040b9d9  56                       push esi
0040b9da  57                       push edi
0040b9db  8b 7c 24 34              mov edi, dword ptr [esp + 0x34]
0040b9df  8b f1                    mov esi, ecx
0040b9e1  55                       push ebp
0040b9e2  57                       push edi
0040b9e3  c6 86 80 00 00 00 01     mov byte ptr [esi + 0x80], 1
0040b9ea  e8 41 94 ff ff           call 0x404e30
0040b9ef  83 c4 08                 add esp, 8
0040b9f2  84 c0                    test al, al
0040b9f4  8d 9e f1 00 00 00        lea ebx, [esi + 0xf1]
0040b9fa  74 39                    je 0x40ba35
0040b9fc  8b 0f                    mov ecx, dword ptr [edi]
0040b9fe  8b c3                    mov eax, ebx
0040ba00  89 08                    mov dword ptr [eax], ecx
0040ba02  8b 57 04                 mov edx, dword ptr [edi + 4]
0040ba05  89 50 04                 mov dword ptr [eax + 4], edx
0040ba08  8b 4f 08                 mov ecx, dword ptr [edi + 8]
0040ba0b  89 48 08                 mov dword ptr [eax + 8], ecx
0040ba0e  8b 57 0c                 mov edx, dword ptr [edi + 0xc]
0040ba11  89 50 0c                 mov dword ptr [eax + 0xc], edx
0040ba14  8b 4d 00                 mov ecx, dword ptr [ebp]
0040ba17  8d be c1 00 00 00        lea edi, [esi + 0xc1]
0040ba1d  8b c7                    mov eax, edi
0040ba1f  89 08                    mov dword ptr [eax], ecx
0040ba21  8b 55 04                 mov edx, dword ptr [ebp + 4]
0040ba24  89 50 04                 mov dword ptr [eax + 4], edx
0040ba27  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
0040ba2a  89 48 08                 mov dword ptr [eax + 8], ecx
0040ba2d  8b 55 0c                 mov edx, dword ptr [ebp + 0xc]
0040ba30  89 50 0c                 mov dword ptr [eax + 0xc], edx
0040ba33  eb 3b                    jmp 0x40ba70
0040ba35  8b 44 24 34              mov eax, dword ptr [esp + 0x34]
0040ba39  8b 10                    mov edx, dword ptr [eax]
0040ba3b  8d be c1 00 00 00        lea edi, [esi + 0xc1]
0040ba41  8b cf                    mov ecx, edi
0040ba43  89 11                    mov dword ptr [ecx], edx
0040ba45  8b 50 04                 mov edx, dword ptr [eax + 4]
0040ba48  89 51 04                 mov dword ptr [ecx + 4], edx
0040ba4b  8b 50 08                 mov edx, dword ptr [eax + 8]
0040ba4e  89 51 08                 mov dword ptr [ecx + 8], edx
0040ba51  8b 40 0c                 mov eax, dword ptr [eax + 0xc]
0040ba54  89 41 0c                 mov dword ptr [ecx + 0xc], eax
0040ba57  8b 55 00                 mov edx, dword ptr [ebp]
0040ba5a  8b cb                    mov ecx, ebx
0040ba5c  89 11                    mov dword ptr [ecx], edx
0040ba5e  8b 45 04                 mov eax, dword ptr [ebp + 4]
0040ba61  89 41 04                 mov dword ptr [ecx + 4], eax
0040ba64  8b 55 08                 mov edx, dword ptr [ebp + 8]
0040ba67  89 51 08                 mov dword ptr [ecx + 8], edx
0040ba6a  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
0040ba6d  89 41 0c                 mov dword ptr [ecx + 0xc], eax
0040ba70  8b cf                    mov ecx, edi
0040ba72  8b 11                    mov edx, dword ptr [ecx]
0040ba74  8b 41 04                 mov eax, dword ptr [ecx + 4]
0040ba77  89 54 24 20              mov dword ptr [esp + 0x20], edx
0040ba7b  8b 51 08                 mov edx, dword ptr [ecx + 8]
0040ba7e  89 44 24 24              mov dword ptr [esp + 0x24], eax
0040ba82  8b 41 0c                 mov eax, dword ptr [ecx + 0xc]
0040ba85  8d 4c 24 20              lea ecx, [esp + 0x20]
0040ba89  51                       push ecx
0040ba8a  89 54 24 2c              mov dword ptr [esp + 0x2c], edx
0040ba8e  89 44 24 30              mov dword ptr [esp + 0x30], eax
0040ba92  e8 d9 93 ff ff           call 0x404e70
0040ba97  8b d3                    mov edx, ebx
0040ba99  8b 02                    mov eax, dword ptr [edx]
0040ba9b  8b 4a 04                 mov ecx, dword ptr [edx + 4]
0040ba9e  89 44 24 14              mov dword ptr [esp + 0x14], eax
0040baa2  8b 42 08                 mov eax, dword ptr [edx + 8]
0040baa5  89 4c 24 18              mov dword ptr [esp + 0x18], ecx
0040baa9  8b 4a 0c                 mov ecx, dword ptr [edx + 0xc]
0040baac  8d 54 24 14              lea edx, [esp + 0x14]
0040bab0  52                       push edx
0040bab1  89 44 24 20              mov dword ptr [esp + 0x20], eax
0040bab5  89 4c 24 24              mov dword ptr [esp + 0x24], ecx
0040bab9  e8 b2 93 ff ff           call 0x404e70
0040babe  8d ae a1 00 00 00        lea ebp, [esi + 0xa1]
0040bac4  55                       push ebp
0040bac5  8d 44 24 1c              lea eax, [esp + 0x1c]
0040bac9  50                       push eax
0040baca  8d 4c 24 30              lea ecx, [esp + 0x30]
0040bace  51                       push ecx
0040bacf  e8 9c a8 ff ff           call 0x406370
0040bad4  56                       push esi
0040bad5  55                       push ebp
0040bad6  e8 d5 c4 ff ff           call 0x407fb0
0040badb  8d 96 81 00 00 00        lea edx, [esi + 0x81]
0040bae1  52                       push edx
0040bae2  55                       push ebp
0040bae3  56                       push esi
0040bae4  e8 77 f4 ff ff           call 0x40af60
0040bae9  8d 86 21 01 00 00        lea eax, [esi + 0x121]
0040baef  50                       push eax
0040baf0  53                       push ebx
0040baf1  57                       push edi
0040baf2  e8 99 c5 ff ff           call 0x408090
0040baf7  8d 6e 20                 lea ebp, [esi + 0x20]
0040bafa  55                       push ebp
0040bafb  53                       push ebx
0040bafc  57                       push edi
0040bafd  e8 6e a8 ff ff           call 0x406370
0040bb02  83 c4 40                 add esp, 0x40
0040bb05  8d 4e 40                 lea ecx, [esi + 0x40]
0040bb08  51                       push ecx
0040bb09  55                       push ebp
0040bb0a  e8 51 f0 ff ff           call 0x40ab60
0040bb0f  8d 56 60                 lea edx, [esi + 0x60]
0040bb12  52                       push edx
0040bb13  55                       push ebp
0040bb14  e8 27 c2 ff ff           call 0x407d40
0040bb19  8d 86 d1 00 00 00        lea eax, [esi + 0xd1]
0040bb1f  50                       push eax
0040bb20  57                       push edi
0040bb21  e8 4a f4 ff ff           call 0x40af70
0040bb26  8d 8e e1 00 00 00        lea ecx, [esi + 0xe1]
0040bb2c  51                       push ecx
0040bb2d  57                       push edi
0040bb2e  e8 fd c7 ff ff           call 0x408330
0040bb33  8d 96 01 01 00 00        lea edx, [esi + 0x101]
0040bb39  52                       push edx
0040bb3a  53                       push ebx
0040bb3b  e8 30 f4 ff ff           call 0x40af70
0040bb40  81 c6 11 01 00 00        add esi, 0x111
0040bb46  56                       push esi
0040bb47  53                       push ebx
0040bb48  e8 e3 c7 ff ff           call 0x408330
0040bb4d  83 c4 30                 add esp, 0x30
0040bb50  5f                       pop edi
0040bb51  5e                       pop esi
0040bb52  5d                       pop ebp
0040bb53  5b                       pop ebx
0040bb54  83 c4 20                 add esp, 0x20
0040bb57  c2 08 00                 ret 8
