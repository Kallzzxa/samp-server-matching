; FUN_00490200 @ 0x00490200, 91 bytes
00490200  56                       push   esi
00490201  57                       push   edi
00490202  68 88 f3 4b 00           push   0x4bf388
00490207  e8 94 1d 00 00           call   0x491fa0
0049020c  83 c4 04                 add    esp,0x4
0049020f  be 48 a8 4e 00           mov    esi,0x4ea848
00490214  bf 14 00 00 00           mov    edi,0x14
00490219  8d a4 24 00 00 00 00     lea    esp,[esp+0x0]
00490220  f6 86 ff 00 00 00 01     test   BYTE PTR [esi+0xff],0x1
00490227  b8 7c f3 4b 00           mov    eax,0x4bf37c
0049022c  75 05                    jne    0x490233
0049022e  b8 04 64 4b 00           mov    eax,0x4b6404
00490233  50                       push   eax
00490234  56                       push   esi
00490235  68 74 f3 4b 00           push   0x4bf374
0049023a  e8 61 1d 00 00           call   0x491fa0
0049023f  83 c4 0c                 add    esp,0xc
00490242  81 c6 07 01 00 00        add    esi,0x107
00490248  4f                       dec    edi
00490249  75 d5                    jne    0x490220
0049024b  68 04 64 4b 00           push   0x4b6404
00490250  e8 4b 1d 00 00           call   0x491fa0
00490255  83 c4 04                 add    esp,0x4
00490258  5f                       pop    edi
00490259  5e                       pop    esi
0049025a  c3                       ret
