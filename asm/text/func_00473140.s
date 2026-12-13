; FUN_00473140 @ 0x00473140, 77 bytes
00473140  51                       push   ecx
00473141  56                       push   esi
00473142  8b 74 24 10              mov    esi,DWORD PTR [esp+0x10]
00473146  8b 4e 04                 mov    ecx,DWORD PTR [esi+0x4]
00473149  57                       push   edi
0047314a  8b 7c 24 10              mov    edi,DWORD PTR [esp+0x10]
0047314e  8d 44 24 14              lea    eax,[esp+0x14]
00473152  50                       push   eax
00473153  51                       push   ecx
00473154  57                       push   edi
00473155  e8 a6 ff f8 ff           call   0x403100
0047315a  8b 56 08                 mov    edx,DWORD PTR [esi+0x8]
0047315d  83 c4 0c                 add    esp,0xc
00473160  52                       push   edx
00473161  6a 00                    push   0x0
00473163  6a 00                    push   0x0
00473165  8d 44 24 14              lea    eax,[esp+0x14]
00473169  50                       push   eax
0047316a  6a 03                    push   0x3
0047316c  56                       push   esi
0047316d  57                       push   edi
0047316e  e8 8d cb ff ff           call   0x46fd00
00473173  8b 4c 24 30              mov    ecx,DWORD PTR [esp+0x30]
00473177  83 c4 10                 add    esp,0x10
0047317a  50                       push   eax
0047317b  51                       push   ecx
0047317c  e8 cf 00 f9 ff           call   0x403250
00473181  83 c4 14                 add    esp,0x14
00473184  5f                       pop    edi
00473185  b8 01 00 00 00           mov    eax,0x1
0047318a  5e                       pop    esi
0047318b  59                       pop    ecx
0047318c  c3                       ret
