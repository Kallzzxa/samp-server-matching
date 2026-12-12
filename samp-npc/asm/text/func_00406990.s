; FUN_00406990 @ 0x00406990, 139 bytes
00406990  83 ec 40                 sub esp, 0x40
00406993  53                       push ebx
00406994  55                       push ebp
00406995  56                       push esi
00406996  8b 74 24 50              mov esi, dword ptr [esp + 0x50]
0040699a  57                       push edi
0040699b  b9 10 00 00 00           mov ecx, 0x10
004069a0  8d 7c 24 10              lea edi, [esp + 0x10]
004069a4  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
004069a6  33 c9                    xor ecx, ecx
004069a8  33 c0                    xor eax, eax
004069aa  8d 7c 24 50              lea edi, [esp + 0x50]
004069ae  8b 7c 24 5c              mov edi, dword ptr [esp + 0x5c]
004069b2  b9 10 00 00 00           mov ecx, 0x10
004069b7  33 f6                    xor esi, esi
004069b9  f3 ab                    rep stosd dword ptr es:[edi], eax
004069bb  33 ed                    xor ebp, ebp
004069bd  8d 49 00                 lea ecx, [ecx]
004069c0  8b 44 24 58              mov eax, dword ptr [esp + 0x58]
004069c4  8b 1c a8                 mov ebx, dword ptr [eax + ebp*4]
004069c7  85 db                    test ebx, ebx
004069c9  bf 20 00 00 00           mov edi, 0x20
004069ce  74 38                    je 0x406a08
004069d0  f6 c3 01                 test bl, 1
004069d3  74 26                    je 0x4069fb
004069d5  85 f6                    test esi, esi
004069d7  74 10                    je 0x4069e9
004069d9  8d 4c 24 10              lea ecx, [esp + 0x10]
004069dd  56                       push esi
004069de  51                       push ecx
004069df  e8 3c e8 ff ff           call 0x405220
004069e4  83 c4 08                 add esp, 8
004069e7  33 f6                    xor esi, esi
004069e9  8b 44 24 5c              mov eax, dword ptr [esp + 0x5c]
004069ed  8d 54 24 10              lea edx, [esp + 0x10]
004069f1  52                       push edx
004069f2  50                       push eax
004069f3  e8 08 eb ff ff           call 0x405500
004069f8  83 c4 08                 add esp, 8
004069fb  d1 eb                    shr ebx, 1
004069fd  46                       inc esi
004069fe  81 c7 ff ff 00 00        add edi, 0xffff
00406a04  85 db                    test ebx, ebx
00406a06  75 c8                    jne 0x4069d0
00406a08  0f b7 cf                 movzx ecx, di
00406a0b  03 f1                    add esi, ecx
00406a0d  45                       inc ebp
00406a0e  83 fd 10                 cmp ebp, 0x10
00406a11  72 ad                    jb 0x4069c0
00406a13  5f                       pop edi
00406a14  5e                       pop esi
00406a15  5d                       pop ebp
00406a16  5b                       pop ebx
00406a17  83 c4 40                 add esp, 0x40
00406a1a  c3                       ret
