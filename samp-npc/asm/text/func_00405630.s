; FUN_00405630 @ 0x00405630, 144 bytes
00405630  8b 44 24 04              mov eax, dword ptr [esp + 4]
00405634  83 ec 20                 sub esp, 0x20
00405637  53                       push ebx
00405638  55                       push ebp
00405639  56                       push esi
0040563a  8b f0                    mov esi, eax
0040563c  57                       push edi
0040563d  b9 08 00 00 00           mov ecx, 8
00405642  8d 7c 24 10              lea edi, [esp + 0x10]
00405646  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00405648  33 c9                    xor ecx, ecx
0040564a  89 08                    mov dword ptr [eax], ecx
0040564c  89 48 04                 mov dword ptr [eax + 4], ecx
0040564f  89 48 08                 mov dword ptr [eax + 8], ecx
00405652  89 48 0c                 mov dword ptr [eax + 0xc], ecx
00405655  89 48 10                 mov dword ptr [eax + 0x10], ecx
00405658  89 48 14                 mov dword ptr [eax + 0x14], ecx
0040565b  89 48 18                 mov dword ptr [eax + 0x18], ecx
0040565e  33 f6                    xor esi, esi
00405660  89 48 1c                 mov dword ptr [eax + 0x1c], ecx
00405663  33 ed                    xor ebp, ebp
00405665  8b 54 24 38              mov edx, dword ptr [esp + 0x38]
00405669  8b 1c aa                 mov ebx, dword ptr [edx + ebp*4]
0040566c  85 db                    test ebx, ebx
0040566e  bf 20 00 00 00           mov edi, 0x20
00405673  74 38                    je 0x4056ad
00405675  f6 c3 01                 test bl, 1
00405678  74 26                    je 0x4056a0
0040567a  85 f6                    test esi, esi
0040567c  74 10                    je 0x40568e
0040567e  8d 44 24 10              lea eax, [esp + 0x10]
00405682  56                       push esi
00405683  50                       push eax
00405684  e8 97 f9 ff ff           call 0x405020
00405689  83 c4 08                 add esp, 8
0040568c  33 f6                    xor esi, esi
0040568e  8b 54 24 34              mov edx, dword ptr [esp + 0x34]
00405692  8d 4c 24 10              lea ecx, [esp + 0x10]
00405696  51                       push ecx
00405697  52                       push edx
00405698  e8 23 f9 ff ff           call 0x404fc0
0040569d  83 c4 08                 add esp, 8
004056a0  d1 eb                    shr ebx, 1
004056a2  46                       inc esi
004056a3  81 c7 ff ff 00 00        add edi, 0xffff
004056a9  85 db                    test ebx, ebx
004056ab  75 c8                    jne 0x405675
004056ad  0f b7 c7                 movzx eax, di
004056b0  03 f0                    add esi, eax
004056b2  45                       inc ebp
004056b3  83 fd 04                 cmp ebp, 4
004056b6  72 ad                    jb 0x405665
004056b8  5f                       pop edi
004056b9  5e                       pop esi
004056ba  5d                       pop ebp
004056bb  5b                       pop ebx
004056bc  83 c4 20                 add esp, 0x20
004056bf  c3                       ret
