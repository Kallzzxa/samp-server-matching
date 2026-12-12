; FUN_00406280 @ 0x00406280, 164 bytes
00406280  53                       push ebx
00406281  8b d9                    mov ebx, ecx
00406283  8b 43 08                 mov eax, dword ptr [ebx + 8]
00406286  39 43 04                 cmp dword ptr [ebx + 4], eax
00406289  56                       push esi
0040628a  75 4d                    jne 0x4062d9
0040628c  85 c0                    test eax, eax
0040628e  75 09                    jne 0x406299
00406290  c7 43 08 10 00 00 00     mov dword ptr [ebx + 8], 0x10
00406297  eb 05                    jmp 0x40629e
00406299  03 c0                    add eax, eax
0040629b  89 43 08                 mov dword ptr [ebx + 8], eax
0040629e  8b 43 08                 mov eax, dword ptr [ebx + 8]
004062a1  55                       push ebp
004062a2  8d 0c 80                 lea ecx, [eax + eax*4]
004062a5  d1 e1                    shl ecx, 1
004062a7  57                       push edi
004062a8  51                       push ecx
004062a9  e8 79 e5 01 00           call 0x424827
004062ae  8b 33                    mov esi, dword ptr [ebx]
004062b0  8b e8                    mov ebp, eax
004062b2  8b 43 04                 mov eax, dword ptr [ebx + 4]
004062b5  8d 0c 80                 lea ecx, [eax + eax*4]
004062b8  d1 e1                    shl ecx, 1
004062ba  8b d1                    mov edx, ecx
004062bc  c1 e9 02                 shr ecx, 2
004062bf  8b fd                    mov edi, ebp
004062c1  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
004062c3  8b ca                    mov ecx, edx
004062c5  83 e1 03                 and ecx, 3
004062c8  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
004062ca  8b 03                    mov eax, dword ptr [ebx]
004062cc  50                       push eax
004062cd  e8 cc e5 01 00           call 0x42489e
004062d2  83 c4 08                 add esp, 8
004062d5  5f                       pop edi
004062d6  89 2b                    mov dword ptr [ebx], ebp
004062d8  5d                       pop ebp
004062d9  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
004062dd  8b 43 04                 mov eax, dword ptr [ebx + 4]
004062e0  8b 13                    mov edx, dword ptr [ebx]
004062e2  2b c1                    sub eax, ecx
004062e4  8d 34 89                 lea esi, [ecx + ecx*4]
004062e7  8d 04 80                 lea eax, [eax + eax*4]
004062ea  d1 e0                    shl eax, 1
004062ec  d1 e6                    shl esi, 1
004062ee  03 d6                    add edx, esi
004062f0  50                       push eax
004062f1  52                       push edx
004062f2  83 c2 0a                 add edx, 0xa
004062f5  52                       push edx
004062f6  e8 b5 e5 01 00           call 0x4248b0
004062fb  8b 03                    mov eax, dword ptr [ebx]
004062fd  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
00406301  66 8b 54 24 1c           mov dx, word ptr [esp + 0x1c]
00406306  03 c6                    add eax, esi
00406308  89 08                    mov dword ptr [eax], ecx
0040630a  8b 4c 24 1e              mov ecx, dword ptr [esp + 0x1e]
0040630e  66 89 50 04              mov word ptr [eax + 4], dx
00406312  89 48 06                 mov dword ptr [eax + 6], ecx
00406315  8b 43 04                 mov eax, dword ptr [ebx + 4]
00406318  83 c4 0c                 add esp, 0xc
0040631b  40                       inc eax
0040631c  5e                       pop esi
0040631d  89 43 04                 mov dword ptr [ebx + 4], eax
00406320  5b                       pop ebx
00406321  c2 10 00                 ret 0x10
