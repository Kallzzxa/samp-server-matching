; FUN_004824c0 @ 0x004824c0, 124 bytes
004824c0  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
004824c4  8b 40 04                 mov    eax,DWORD PTR [eax+0x4]
004824c7  8b 0d 08 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc408
004824cd  56                       push   esi
004824ce  57                       push   edi
004824cf  8d 78 ff                 lea    edi,[eax-0x1]
004824d2  3b f9                    cmp    edi,ecx
004824d4  73 0d                    jae    0x4824e3
004824d6  8b 0d 04 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc404
004824dc  8b 34 b9                 mov    esi,DWORD PTR [ecx+edi*4]
004824df  85 f6                    test   esi,esi
004824e1  75 1d                    jne    0x482500
004824e3  8b 0d 64 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc464
004824e9  85 c9                    test   ecx,ecx
004824eb  74 0e                    je     0x4824fb
004824ed  50                       push   eax
004824ee  68 bc ed 4b 00           push   0x4bedbc
004824f3  e8 a8 fa 00 00           call   0x491fa0
004824f8  83 c4 08                 add    esp,0x8
004824fb  5f                       pop    edi
004824fc  33 c0                    xor    eax,eax
004824fe  5e                       pop    esi
004824ff  c3                       ret
00482500  8b 46 08                 mov    eax,DWORD PTR [esi+0x8]
00482503  85 c0                    test   eax,eax
00482505  74 09                    je     0x482510
00482507  50                       push   eax
00482508  e8 43 dc f8 ff           call   0x410150
0048250d  83 c4 04                 add    esp,0x4
00482510  8b 46 0c                 mov    eax,DWORD PTR [esi+0xc]
00482513  85 c0                    test   eax,eax
00482515  74 09                    je     0x482520
00482517  50                       push   eax
00482518  e8 b3 5b f8 ff           call   0x4080d0
0048251d  83 c4 04                 add    esp,0x4
00482520  57                       push   edi
00482521  b9 04 c4 4f 00           mov    ecx,0x4fc404
00482526  e8 35 fc ff ff           call   0x482160
0048252b  56                       push   esi
0048252c  e8 35 d1 01 00           call   0x49f666
00482531  83 c4 04                 add    esp,0x4
00482534  5f                       pop    edi
00482535  b8 01 00 00 00           mov    eax,0x1
0048253a  5e                       pop    esi
0048253b  c3                       ret
