; FUN_00422500 @ 0x00422500, 158 bytes
00422500  55                       push ebp
00422501  8b ec                    mov ebp, esp
00422503  81 ec 08 01 00 00        sub esp, 0x108
00422509  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
0042250c  8b 51 04                 mov edx, dword ptr [ecx + 4]
0042250f  53                       push ebx
00422510  56                       push esi
00422511  57                       push edi
00422512  8d 45 0c                 lea eax, [ebp + 0xc]
00422515  50                       push eax
00422516  8b 45 08                 mov eax, dword ptr [ebp + 8]
00422519  52                       push edx
0042251a  50                       push eax
0042251b  bb 01 00 00 00           mov ebx, 1
00422520  e8 4b d6 ff ff           call 0x41fb70
00422525  8b 55 0c                 mov edx, dword ptr [ebp + 0xc]
00422528  8d 4d fc                 lea ecx, [ebp - 4]
0042252b  51                       push ecx
0042252c  52                       push edx
0042252d  e8 0e d7 ff ff           call 0x41fc40
00422532  8b 45 fc                 mov eax, dword ptr [ebp - 4]
00422535  83 c4 14                 add esp, 0x14
00422538  85 c0                    test eax, eax
0042253a  7e 4e                    jle 0x42258a
0042253c  8d 78 01                 lea edi, [eax + 1]
0042253f  8b c7                    mov eax, edi
00422541  83 c0 03                 add eax, 3
00422544  83 e0 fc                 and eax, 0xfffffffc
00422547  e8 24 34 00 00           call 0x425970
0042254c  8b f4                    mov esi, esp
0042254e  85 f6                    test esi, esi
00422550  74 38                    je 0x42258a
00422552  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
00422555  57                       push edi
00422556  6a 00                    push 0
00422558  50                       push eax
00422559  56                       push esi
0042255a  e8 61 d8 ff ff           call 0x41fdc0
0042255f  8d 8d f8 fe ff ff        lea ecx, [ebp - 0x108]
00422565  68 04 01 00 00           push 0x104
0042256a  51                       push ecx
0042256b  8b c6                    mov eax, esi
0042256d  e8 7e f8 ff ff           call 0x421df0
00422572  83 c4 18                 add esp, 0x18
00422575  85 c0                    test eax, eax
00422577  74 11                    je 0x42258a
00422579  8d 95 f8 fe ff ff        lea edx, [ebp - 0x108]
0042257f  52                       push edx
00422580  e8 01 2f 00 00           call 0x425486
00422585  83 c4 04                 add esp, 4
00422588  8b d8                    mov ebx, eax
0042258a  33 c0                    xor eax, eax
0042258c  85 db                    test ebx, ebx
0042258e  0f 94 c0                 sete al
00422591  8d a5 ec fe ff ff        lea esp, [ebp - 0x114]
00422597  5f                       pop edi
00422598  5e                       pop esi
00422599  5b                       pop ebx
0042259a  8b e5                    mov esp, ebp
0042259c  5d                       pop ebp
0042259d  c3                       ret
