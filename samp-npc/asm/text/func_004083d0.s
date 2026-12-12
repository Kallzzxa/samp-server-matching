; FUN_004083d0 @ 0x004083d0, 759 bytes
004083d0  81 ec c0 00 00 00        sub esp, 0xc0
004083d6  33 c0                    xor eax, eax
004083d8  89 44 24 24              mov dword ptr [esp + 0x24], eax
004083dc  89 44 24 28              mov dword ptr [esp + 0x28], eax
004083e0  53                       push ebx
004083e1  8b 9c 24 c8 00 00 00     mov ebx, dword ptr [esp + 0xc8]
004083e8  89 44 24 30              mov dword ptr [esp + 0x30], eax
004083ec  56                       push esi
004083ed  89 44 24 38              mov dword ptr [esp + 0x38], eax
004083f1  57                       push edi
004083f2  8d 4c 24 0c              lea ecx, [esp + 0xc]
004083f6  89 44 24 40              mov dword ptr [esp + 0x40], eax
004083fa  51                       push ecx
004083fb  89 44 24 48              mov dword ptr [esp + 0x48], eax
004083ff  53                       push ebx
00408400  c7 44 24 34 01 00 00 00  mov dword ptr [esp + 0x34], 1
00408408  89 44 24 50              mov dword ptr [esp + 0x50], eax
0040840c  e8 2f f9 ff ff           call 0x407d40
00408411  8d 54 24 74              lea edx, [esp + 0x74]
00408415  52                       push edx
00408416  8d 44 24 58              lea eax, [esp + 0x58]
0040841a  50                       push eax
0040841b  8d 4c 24 1c              lea ecx, [esp + 0x1c]
0040841f  51                       push ecx
00408420  53                       push ebx
00408421  e8 7a e9 ff ff           call 0x406da0
00408426  83 c4 18                 add esp, 0x18
00408429  33 c0                    xor eax, eax
0040842b  eb 03                    jmp 0x408430
0040842d  8d 49 00                 lea ecx, [ecx]
00408430  8b 4c 84 6c              mov ecx, dword ptr [esp + eax*4 + 0x6c]
00408434  85 c9                    test ecx, ecx
00408436  75 22                    jne 0x40845a
00408438  40                       inc eax
00408439  83 f8 08                 cmp eax, 8
0040843c  72 f2                    jb 0x408430
0040843e  8b bc 24 d4 00 00 00     mov edi, dword ptr [esp + 0xd4]
00408445  8d 74 24 2c              lea esi, [esp + 0x2c]
00408449  b9 08 00 00 00           mov ecx, 8
0040844e  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00408450  5f                       pop edi
00408451  5e                       pop esi
00408452  5b                       pop ebx
00408453  81 c4 c0 00 00 00        add esp, 0xc0
00408459  c3                       ret
0040845a  8d 54 24 4c              lea edx, [esp + 0x4c]
0040845e  52                       push edx
0040845f  8d 84 24 90 00 00 00     lea eax, [esp + 0x90]
00408466  b9 08 00 00 00           mov ecx, 8
0040846b  8b f3                    mov esi, ebx
0040846d  8d bc 24 90 00 00 00     lea edi, [esp + 0x90]
00408474  50                       push eax
00408475  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00408477  e8 04 cd ff ff           call 0x405180
0040847c  8d 4c 24 14              lea ecx, [esp + 0x14]
00408480  51                       push ecx
00408481  8d 54 24 58              lea edx, [esp + 0x58]
00408485  52                       push edx
00408486  8d 44 24 7c              lea eax, [esp + 0x7c]
0040848a  50                       push eax
0040848b  51                       push ecx
0040848c  e8 0f e9 ff ff           call 0x406da0
00408491  83 c4 18                 add esp, 0x18
00408494  33 c0                    xor eax, eax
00408496  8b 4c 84 0c              mov ecx, dword ptr [esp + eax*4 + 0xc]
0040849a  85 c9                    test ecx, ecx
0040849c  75 25                    jne 0x4084c3
0040849e  40                       inc eax
0040849f  83 f8 08                 cmp eax, 8
004084a2  72 f2                    jb 0x408496
004084a4  8b bc 24 d4 00 00 00     mov edi, dword ptr [esp + 0xd4]
004084ab  8d b4 24 8c 00 00 00     lea esi, [esp + 0x8c]
004084b2  b9 08 00 00 00           mov ecx, 8
004084b7  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
004084b9  5f                       pop edi
004084ba  5e                       pop esi
004084bb  5b                       pop ebx
004084bc  81 c4 c0 00 00 00        add esp, 0xc0
004084c2  c3                       ret
004084c3  8d 94 24 ac 00 00 00     lea edx, [esp + 0xac]
004084ca  52                       push edx
004084cb  53                       push ebx
004084cc  8d 44 24 34              lea eax, [esp + 0x34]
004084d0  50                       push eax
004084d1  8d 8c 24 98 00 00 00     lea ecx, [esp + 0x98]
004084d8  51                       push ecx
004084d9  8d 54 24 5c              lea edx, [esp + 0x5c]
004084dd  52                       push edx
004084de  e8 bd eb ff ff           call 0x4070a0
004084e3  8d 84 24 80 00 00 00     lea eax, [esp + 0x80]
004084ea  50                       push eax
004084eb  8d 4c 24 64              lea ecx, [esp + 0x64]
004084ef  51                       push ecx
004084f0  8d 54 24 28              lea edx, [esp + 0x28]
004084f4  52                       push edx
004084f5  50                       push eax
004084f6  e8 a5 e8 ff ff           call 0x406da0
004084fb  83 c4 24                 add esp, 0x24
004084fe  33 c0                    xor eax, eax
00408500  8b 4c 84 6c              mov ecx, dword ptr [esp + eax*4 + 0x6c]
00408504  85 c9                    test ecx, ecx
00408506  75 25                    jne 0x40852d
00408508  40                       inc eax
00408509  83 f8 08                 cmp eax, 8
0040850c  72 f2                    jb 0x408500
0040850e  8b bc 24 d4 00 00 00     mov edi, dword ptr [esp + 0xd4]
00408515  8d b4 24 ac 00 00 00     lea esi, [esp + 0xac]
0040851c  b9 08 00 00 00           mov ecx, 8
00408521  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00408523  5f                       pop edi
00408524  5e                       pop esi
00408525  5b                       pop ebx
00408526  81 c4 c0 00 00 00        add esp, 0xc0
0040852c  c3                       ret
0040852d  8d 4c 24 2c              lea ecx, [esp + 0x2c]
00408531  51                       push ecx
00408532  53                       push ebx
00408533  8d 94 24 94 00 00 00     lea edx, [esp + 0x94]
0040853a  52                       push edx
0040853b  8d 84 24 b8 00 00 00     lea eax, [esp + 0xb8]
00408542  50                       push eax
00408543  8d 4c 24 5c              lea ecx, [esp + 0x5c]
00408547  51                       push ecx
00408548  e8 53 eb ff ff           call 0x4070a0
0040854d  8d 54 24 20              lea edx, [esp + 0x20]
00408551  52                       push edx
00408552  8d 44 24 64              lea eax, [esp + 0x64]
00408556  50                       push eax
00408557  8d 8c 24 88 00 00 00     lea ecx, [esp + 0x88]
0040855e  51                       push ecx
0040855f  52                       push edx
00408560  e8 3b e8 ff ff           call 0x406da0
00408565  83 c4 24                 add esp, 0x24
00408568  33 c0                    xor eax, eax
0040856a  8d 9b 00 00 00 00        lea ebx, [ebx]
00408570  8b 4c 84 0c              mov ecx, dword ptr [esp + eax*4 + 0xc]
00408574  85 c9                    test ecx, ecx
00408576  75 0b                    jne 0x408583
00408578  40                       inc eax
00408579  83 f8 08                 cmp eax, 8
0040857c  72 f2                    jb 0x408570
0040857e  e9 bb fe ff ff           jmp 0x40843e
00408583  8d 84 24 8c 00 00 00     lea eax, [esp + 0x8c]
0040858a  50                       push eax
0040858b  53                       push ebx
0040858c  8d 8c 24 b4 00 00 00     lea ecx, [esp + 0xb4]
00408593  51                       push ecx
00408594  8d 54 24 38              lea edx, [esp + 0x38]
00408598  52                       push edx
00408599  8d 44 24 5c              lea eax, [esp + 0x5c]
0040859d  50                       push eax
0040859e  e8 fd ea ff ff           call 0x4070a0
004085a3  8d 8c 24 80 00 00 00     lea ecx, [esp + 0x80]
004085aa  51                       push ecx
004085ab  8d 54 24 64              lea edx, [esp + 0x64]
004085af  52                       push edx
004085b0  8d 44 24 28              lea eax, [esp + 0x28]
004085b4  50                       push eax
004085b5  51                       push ecx
004085b6  e8 e5 e7 ff ff           call 0x406da0
004085bb  83 c4 24                 add esp, 0x24
004085be  33 c0                    xor eax, eax
004085c0  8b 4c 84 6c              mov ecx, dword ptr [esp + eax*4 + 0x6c]
004085c4  85 c9                    test ecx, ecx
004085c6  75 0b                    jne 0x4085d3
004085c8  40                       inc eax
004085c9  83 f8 08                 cmp eax, 8
004085cc  72 f2                    jb 0x4085c0
004085ce  e9 d1 fe ff ff           jmp 0x4084a4
004085d3  8d 94 24 ac 00 00 00     lea edx, [esp + 0xac]
004085da  52                       push edx
004085db  53                       push ebx
004085dc  8d 44 24 34              lea eax, [esp + 0x34]
004085e0  50                       push eax
004085e1  8d 8c 24 98 00 00 00     lea ecx, [esp + 0x98]
004085e8  51                       push ecx
004085e9  8d 54 24 5c              lea edx, [esp + 0x5c]
004085ed  52                       push edx
004085ee  e8 ad ea ff ff           call 0x4070a0
004085f3  8d 44 24 20              lea eax, [esp + 0x20]
004085f7  50                       push eax
004085f8  8d 4c 24 64              lea ecx, [esp + 0x64]
004085fc  51                       push ecx
004085fd  8d 94 24 88 00 00 00     lea edx, [esp + 0x88]
00408604  52                       push edx
00408605  50                       push eax
00408606  e8 95 e7 ff ff           call 0x406da0
0040860b  83 c4 24                 add esp, 0x24
0040860e  33 c0                    xor eax, eax
00408610  8b 4c 84 0c              mov ecx, dword ptr [esp + eax*4 + 0xc]
00408614  85 c9                    test ecx, ecx
00408616  75 0b                    jne 0x408623
00408618  40                       inc eax
00408619  83 f8 08                 cmp eax, 8
0040861c  72 f2                    jb 0x408610
0040861e  e9 eb fe ff ff           jmp 0x40850e
00408623  8d 4c 24 2c              lea ecx, [esp + 0x2c]
00408627  51                       push ecx
00408628  53                       push ebx
00408629  8d 94 24 94 00 00 00     lea edx, [esp + 0x94]
00408630  52                       push edx
00408631  8d 84 24 b8 00 00 00     lea eax, [esp + 0xb8]
00408638  50                       push eax
00408639  8d 4c 24 5c              lea ecx, [esp + 0x5c]
0040863d  51                       push ecx
0040863e  e8 5d ea ff ff           call 0x4070a0
00408643  8d 94 24 80 00 00 00     lea edx, [esp + 0x80]
0040864a  52                       push edx
0040864b  8d 44 24 64              lea eax, [esp + 0x64]
0040864f  50                       push eax
00408650  8d 4c 24 28              lea ecx, [esp + 0x28]
00408654  51                       push ecx
00408655  52                       push edx
00408656  e8 45 e7 ff ff           call 0x406da0
0040865b  83 c4 24                 add esp, 0x24
0040865e  33 c0                    xor eax, eax
00408660  8b 4c 84 6c              mov ecx, dword ptr [esp + eax*4 + 0x6c]
00408664  85 c9                    test ecx, ecx
00408666  75 0b                    jne 0x408673
00408668  40                       inc eax
00408669  83 f8 08                 cmp eax, 8
0040866c  72 f2                    jb 0x408660
0040866e  e9 cb fd ff ff           jmp 0x40843e
00408673  8d 84 24 8c 00 00 00     lea eax, [esp + 0x8c]
0040867a  50                       push eax
0040867b  53                       push ebx
0040867c  8d 8c 24 b4 00 00 00     lea ecx, [esp + 0xb4]
00408683  51                       push ecx
00408684  8d 54 24 38              lea edx, [esp + 0x38]
00408688  52                       push edx
00408689  8d 44 24 5c              lea eax, [esp + 0x5c]
0040868d  50                       push eax
0040868e  e8 0d ea ff ff           call 0x4070a0
00408693  8d 4c 24 20              lea ecx, [esp + 0x20]
00408697  51                       push ecx
00408698  8d 54 24 64              lea edx, [esp + 0x64]
0040869c  52                       push edx
0040869d  8d 84 24 88 00 00 00     lea eax, [esp + 0x88]
004086a4  50                       push eax
004086a5  51                       push ecx
004086a6  e8 f5 e6 ff ff           call 0x406da0
004086ab  83 c4 24                 add esp, 0x24
004086ae  33 c0                    xor eax, eax
004086b0  8b 4c 84 0c              mov ecx, dword ptr [esp + eax*4 + 0xc]
004086b4  85 c9                    test ecx, ecx
004086b6  0f 85 07 fe ff ff        jne 0x4084c3
004086bc  40                       inc eax
004086bd  83 f8 08                 cmp eax, 8
004086c0  72 ee                    jb 0x4086b0
004086c2  e9 dd fd ff ff           jmp 0x4084a4
