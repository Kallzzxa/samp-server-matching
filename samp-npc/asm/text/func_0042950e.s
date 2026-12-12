; FUN_0042950e @ 0x0042950e, 208 bytes
0042950e  56                       push esi
0042950f  8b 74 24 08              mov esi, dword ptr [esp + 8]
00429513  8b 46 3c                 mov eax, dword ptr [esi + 0x3c]
00429516  57                       push edi
00429517  33 ff                    xor edi, edi
00429519  3b 05 10 71 47 00        cmp eax, dword ptr [0x477110]
0042951f  74 63                    je 0x429584
00429521  3b c7                    cmp eax, edi
00429523  74 5f                    je 0x429584
00429525  8b 46 2c                 mov eax, dword ptr [esi + 0x2c]
00429528  39 38                    cmp dword ptr [eax], edi
0042952a  75 58                    jne 0x429584
0042952c  8b 46 34                 mov eax, dword ptr [esi + 0x34]
0042952f  3b c7                    cmp eax, edi
00429531  74 1c                    je 0x42954f
00429533  39 38                    cmp dword ptr [eax], edi
00429535  75 18                    jne 0x42954f
00429537  3b 05 04 74 47 00        cmp eax, dword ptr [0x477404]
0042953d  74 10                    je 0x42954f
0042953f  50                       push eax
00429540  e8 48 b0 ff ff           call 0x42458d
00429545  ff 76 3c                 push dword ptr [esi + 0x3c]
00429548  e8 f2 6a 00 00           call 0x43003f
0042954d  59                       pop ecx
0042954e  59                       pop ecx
0042954f  8b 46 30                 mov eax, dword ptr [esi + 0x30]
00429552  3b c7                    cmp eax, edi
00429554  74 1c                    je 0x429572
00429556  39 38                    cmp dword ptr [eax], edi
00429558  75 18                    jne 0x429572
0042955a  3b 05 08 74 47 00        cmp eax, dword ptr [0x477408]
00429560  74 10                    je 0x429572
00429562  50                       push eax
00429563  e8 25 b0 ff ff           call 0x42458d
00429568  ff 76 3c                 push dword ptr [esi + 0x3c]
0042956b  e8 70 6a 00 00           call 0x42ffe0
00429570  59                       pop ecx
00429571  59                       pop ecx
00429572  ff 76 2c                 push dword ptr [esi + 0x2c]
00429575  e8 13 b0 ff ff           call 0x42458d
0042957a  ff 76 3c                 push dword ptr [esi + 0x3c]
0042957d  e8 0b b0 ff ff           call 0x42458d
00429582  59                       pop ecx
00429583  59                       pop ecx
00429584  8b 46 40                 mov eax, dword ptr [esi + 0x40]
00429587  3b 05 00 74 47 00        cmp eax, dword ptr [0x477400]
0042958d  74 1e                    je 0x4295ad
0042958f  3b c7                    cmp eax, edi
00429591  74 1a                    je 0x4295ad
00429593  39 38                    cmp dword ptr [eax], edi
00429595  75 16                    jne 0x4295ad
00429597  50                       push eax
00429598  e8 f0 af ff ff           call 0x42458d
0042959d  8b 46 44                 mov eax, dword ptr [esi + 0x44]
004295a0  2d fe 00 00 00           sub eax, 0xfe
004295a5  50                       push eax
004295a6  e8 e2 af ff ff           call 0x42458d
004295ab  59                       pop ecx
004295ac  59                       pop ecx
004295ad  8b 46 50                 mov eax, dword ptr [esi + 0x50]
004295b0  3b 05 0c 71 47 00        cmp eax, dword ptr [0x47710c]
004295b6  74 1c                    je 0x4295d4
004295b8  3b c7                    cmp eax, edi
004295ba  74 18                    je 0x4295d4
004295bc  39 b8 b4 00 00 00        cmp dword ptr [eax + 0xb4], edi
004295c2  75 10                    jne 0x4295d4
004295c4  50                       push eax
004295c5  e8 86 68 00 00           call 0x42fe50
004295ca  ff 76 50                 push dword ptr [esi + 0x50]
004295cd  e8 bb af ff ff           call 0x42458d
004295d2  59                       pop ecx
004295d3  59                       pop ecx
004295d4  56                       push esi
004295d5  e8 b3 af ff ff           call 0x42458d
004295da  59                       pop ecx
004295db  5f                       pop edi
004295dc  5e                       pop esi
004295dd  c3                       ret
