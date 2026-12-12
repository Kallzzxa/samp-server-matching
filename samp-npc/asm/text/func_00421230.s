; FUN_00421230 @ 0x00421230, 241 bytes
00421230  83 ec 08                 sub esp, 8
00421233  53                       push ebx
00421234  55                       push ebp
00421235  8b 6c 24 14              mov ebp, dword ptr [esp + 0x14]
00421239  56                       push esi
0042123a  8b 74 24 1c              mov esi, dword ptr [esp + 0x1c]
0042123e  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00421241  57                       push edi
00421242  8d 44 24 20              lea eax, [esp + 0x20]
00421246  50                       push eax
00421247  51                       push ecx
00421248  55                       push ebp
00421249  e8 22 e9 ff ff           call 0x41fb70
0042124e  8b 7c 24 2c              mov edi, dword ptr [esp + 0x2c]
00421252  e8 99 ff ff ff           call 0x4211f0
00421257  8b 56 0c                 mov edx, dword ptr [esi + 0xc]
0042125a  8b f8                    mov edi, eax
0042125c  8b 46 04                 mov eax, dword ptr [esi + 4]
0042125f  6a 00                    push 0
00421261  52                       push edx
00421262  50                       push eax
00421263  8b df                    mov ebx, edi
00421265  b8 44 66 47 00           mov eax, 0x476644
0042126a  89 7c 24 28              mov dword ptr [esp + 0x28], edi
0042126e  e8 dd fc ff ff           call 0x420f50
00421273  8b d8                    mov ebx, eax
00421275  83 c4 18                 add esp, 0x18
00421278  85 db                    test ebx, ebx
0042127a  0f 84 89 00 00 00        je 0x421309
00421280  8b 4b 0c                 mov ecx, dword ptr [ebx + 0xc]
00421283  3b 4e 0c                 cmp ecx, dword ptr [esi + 0xc]
00421286  0f 85 7d 00 00 00        jne 0x421309
0042128c  8b c7                    mov eax, edi
0042128e  8d 50 01                 lea edx, [eax + 1]
00421291  8a 08                    mov cl, byte ptr [eax]
00421293  40                       inc eax
00421294  84 c9                    test cl, cl
00421296  75 f9                    jne 0x421291
00421298  2b c2                    sub eax, edx
0042129a  89 44 24 14              mov dword ptr [esp + 0x14], eax
0042129e  75 69                    jne 0x421309
004212a0  8b 43 08                 mov eax, dword ptr [ebx + 8]
004212a3  8d 50 01                 lea edx, [eax + 1]
004212a6  8a 08                    mov cl, byte ptr [eax]
004212a8  40                       inc eax
004212a9  84 c9                    test cl, cl
004212ab  75 f9                    jne 0x4212a6
004212ad  2b c2                    sub eax, edx
004212af  8b 56 10                 mov edx, dword ptr [esi + 0x10]
004212b2  8d 48 03                 lea ecx, [eax + 3]
004212b5  c1 e9 02                 shr ecx, 2
004212b8  03 ca                    add ecx, edx
004212ba  8b fd                    mov edi, ebp
004212bc  e8 1f 19 00 00           call 0x422be0
004212c1  85 c0                    test eax, eax
004212c3  74 17                    je 0x4212dc
004212c5  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
004212c9  52                       push edx
004212ca  e8 be 32 00 00           call 0x42458d
004212cf  83 c4 04                 add esp, 4
004212d2  5f                       pop edi
004212d3  5e                       pop esi
004212d4  5d                       pop ebp
004212d5  33 c0                    xor eax, eax
004212d7  5b                       pop ebx
004212d8  83 c4 08                 add esp, 8
004212db  c3                       ret
004212dc  8b 4e 10                 mov ecx, dword ptr [esi + 0x10]
004212df  8d 44 24 20              lea eax, [esp + 0x20]
004212e3  50                       push eax
004212e4  51                       push ecx
004212e5  55                       push ebp
004212e6  e8 85 e8 ff ff           call 0x41fb70
004212eb  8b 53 08                 mov edx, dword ptr [ebx + 8]
004212ee  8b 44 24 2c              mov eax, dword ptr [esp + 0x2c]
004212f2  68 ff ff ff 7f           push 0x7fffffff
004212f7  6a 00                    push 0
004212f9  6a 01                    push 1
004212fb  52                       push edx
004212fc  50                       push eax
004212fd  e8 be e9 ff ff           call 0x41fcc0
00421302  8b 7c 24 30              mov edi, dword ptr [esp + 0x30]
00421306  83 c4 20                 add esp, 0x20
00421309  57                       push edi
0042130a  e8 7e 32 00 00           call 0x42458d
0042130f  83 c4 04                 add esp, 4
00421312  85 db                    test ebx, ebx
00421314  74 bc                    je 0x4212d2
00421316  8b 43 0c                 mov eax, dword ptr [ebx + 0xc]
00421319  5f                       pop edi
0042131a  5e                       pop esi
0042131b  5d                       pop ebp
0042131c  5b                       pop ebx
0042131d  83 c4 08                 add esp, 8
00421320  c3                       ret
