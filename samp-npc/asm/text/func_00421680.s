; FUN_00421680 @ 0x00421680, 374 bytes
00421680  55                       push ebp
00421681  8b ec                    mov ebp, esp
00421683  83 ec 14                 sub esp, 0x14
00421686  8b 55 08                 mov edx, dword ptr [ebp + 8]
00421689  53                       push ebx
0042168a  8b 5d 0c                 mov ebx, dword ptr [ebp + 0xc]
0042168d  8b 4b 04                 mov ecx, dword ptr [ebx + 4]
00421690  56                       push esi
00421691  57                       push edi
00421692  8d 45 fc                 lea eax, [ebp - 4]
00421695  50                       push eax
00421696  51                       push ecx
00421697  52                       push edx
00421698  33 f6                    xor esi, esi
0042169a  c7 45 f0 ca 26 00 00     mov dword ptr [ebp - 0x10], 0x26ca
004216a1  e8 ca e4 ff ff           call 0x41fb70
004216a6  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
004216a9  8d 45 f8                 lea eax, [ebp - 8]
004216ac  50                       push eax
004216ad  51                       push ecx
004216ae  e8 0d e9 ff ff           call 0x41ffc0
004216b3  8b 45 f8                 mov eax, dword ptr [ebp - 8]
004216b6  83 c0 07                 add eax, 7
004216b9  83 c4 14                 add esp, 0x14
004216bc  83 e0 fc                 and eax, 0xfffffffc
004216bf  e8 ac 42 00 00           call 0x425970
004216c4  8b fc                    mov edi, esp
004216c6  85 ff                    test edi, edi
004216c8  0f 84 28 01 00 00        je 0x4217f6
004216ce  c6 07 ef                 mov byte ptr [edi], 0xef
004216d1  c6 47 01 bb              mov byte ptr [edi + 1], 0xbb
004216d5  c6 47 02 bf              mov byte ptr [edi + 2], 0xbf
004216d9  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
004216dc  81 39 ff ff ff 00        cmp dword ptr [ecx], 0xffffff
004216e2  8d 57 03                 lea edx, [edi + 3]
004216e5  77 38                    ja 0x42171f
004216e7  89 55 0c                 mov dword ptr [ebp + 0xc], edx
004216ea  8b 01                    mov eax, dword ptr [ecx]
004216ec  85 c0                    test eax, eax
004216ee  74 2a                    je 0x42171a
004216f0  8b 75 f8                 mov esi, dword ptr [ebp - 8]
004216f3  50                       push eax
004216f4  8b c7                    mov eax, edi
004216f6  83 c1 04                 add ecx, 4
004216f9  2b c2                    sub eax, edx
004216fb  03 c6                    add eax, esi
004216fd  89 4d fc                 mov dword ptr [ebp - 4], ecx
00421700  50                       push eax
00421701  8d 4d 0c                 lea ecx, [ebp + 0xc]
00421704  51                       push ecx
00421705  52                       push edx
00421706  e8 85 e7 ff ff           call 0x41fe90
0042170b  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
0042170e  8b 01                    mov eax, dword ptr [ecx]
00421710  8b 55 0c                 mov edx, dword ptr [ebp + 0xc]
00421713  83 c4 10                 add esp, 0x10
00421716  85 c0                    test eax, eax
00421718  75 d6                    jne 0x4216f0
0042171a  c6 02 00                 mov byte ptr [edx], 0
0042171d  eb 11                    jmp 0x421730
0042171f  68 ff ff ff 7f           push 0x7fffffff
00421724  6a 00                    push 0
00421726  51                       push ecx
00421727  52                       push edx
00421728  e8 93 e6 ff ff           call 0x41fdc0
0042172d  83 c4 10                 add esp, 0x10
00421730  8b 4b 08                 mov ecx, dword ptr [ebx + 8]
00421733  8b 55 08                 mov edx, dword ptr [ebp + 8]
00421736  8d 45 f4                 lea eax, [ebp - 0xc]
00421739  50                       push eax
0042173a  51                       push ecx
0042173b  52                       push edx
0042173c  e8 2f e4 ff ff           call 0x41fb70
00421741  8b 4d f4                 mov ecx, dword ptr [ebp - 0xc]
00421744  8d 45 ec                 lea eax, [ebp - 0x14]
00421747  50                       push eax
00421748  51                       push ecx
00421749  e8 f2 e4 ff ff           call 0x41fc40
0042174e  8b 45 ec                 mov eax, dword ptr [ebp - 0x14]
00421751  83 c4 14                 add esp, 0x14
00421754  85 c0                    test eax, eax
00421756  0f 8e 96 00 00 00        jle 0x4217f2
0042175c  8d 58 01                 lea ebx, [eax + 1]
0042175f  8b c3                    mov eax, ebx
00421761  83 c0 03                 add eax, 3
00421764  83 e0 fc                 and eax, 0xfffffffc
00421767  e8 04 42 00 00           call 0x425970
0042176c  8b f4                    mov esi, esp
0042176e  85 f6                    test esi, esi
00421770  0f 84 7c 00 00 00        je 0x4217f2
00421776  8b 55 f4                 mov edx, dword ptr [ebp - 0xc]
00421779  53                       push ebx
0042177a  6a 00                    push 0
0042177c  52                       push edx
0042177d  56                       push esi
0042177e  e8 3d e6 ff ff           call 0x41fdc0
00421783  83 c4 10                 add esp, 0x10
00421786  6a 3a                    push 0x3a
00421788  56                       push esi
00421789  e8 32 53 00 00           call 0x426ac0
0042178e  83 c4 08                 add esp, 8
00421791  85 c0                    test eax, eax
00421793  89 45 0c                 mov dword ptr [ebp + 0xc], eax
00421796  74 2a                    je 0x4217c2
00421798  0f be 40 01              movsx eax, byte ptr [eax + 1]
0042179c  50                       push eax
0042179d  e8 98 52 00 00           call 0x426a3a
004217a2  83 c4 04                 add esp, 4
004217a5  85 c0                    test eax, eax
004217a7  74 19                    je 0x4217c2
004217a9  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
004217ac  c6 01 00                 mov byte ptr [ecx], 0
004217af  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
004217b2  40                       inc eax
004217b3  50                       push eax
004217b4  89 45 0c                 mov dword ptr [ebp + 0xc], eax
004217b7  e8 b6 3a 00 00           call 0x425272
004217bc  83 c4 04                 add esp, 4
004217bf  89 45 f0                 mov dword ptr [ebp - 0x10], eax
004217c2  8b c7                    mov eax, edi
004217c4  8d 50 01                 lea edx, [eax + 1]
004217c7  8a 08                    mov cl, byte ptr [eax]
004217c9  40                       inc eax
004217ca  84 c9                    test cl, cl
004217cc  75 f9                    jne 0x4217c7
004217ce  2b c2                    sub eax, edx
004217d0  8b 55 f0                 mov edx, dword ptr [ebp - 0x10]
004217d3  40                       inc eax
004217d4  50                       push eax
004217d5  57                       push edi
004217d6  52                       push edx
004217d7  e8 24 fe ff ff           call 0x421600
004217dc  33 c9                    xor ecx, ecx
004217de  83 c4 0c                 add esp, 0xc
004217e1  85 c0                    test eax, eax
004217e3  0f 9f c1                 setg cl
004217e6  8b c1                    mov eax, ecx
004217e8  8d 65 e0                 lea esp, [ebp - 0x20]
004217eb  5f                       pop edi
004217ec  5e                       pop esi
004217ed  5b                       pop ebx
004217ee  8b e5                    mov esp, ebp
004217f0  5d                       pop ebp
004217f1  c3                       ret
004217f2  33 f6                    xor esi, esi
004217f4  eb cc                    jmp 0x4217c2
