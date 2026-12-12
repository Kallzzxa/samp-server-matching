; FUN_00402240 @ 0x00402240, 50 bytes
00402240  56                       push esi
00402241  8b f1                    mov esi, ecx
00402243  8b 06                    mov eax, dword ptr [esi]
00402245  57                       push edi
00402246  50                       push eax
00402247  e8 52 26 02 00           call 0x42489e
0040224c  8b 7c 24 10              mov edi, dword ptr [esp + 0x10]
00402250  8d 0c bd 00 00 00 00     lea ecx, [edi*4]
00402257  51                       push ecx
00402258  e8 ca 25 02 00           call 0x424827
0040225d  83 c4 08                 add esp, 8
00402260  89 06                    mov dword ptr [esi], eax
00402262  89 7e 0c                 mov dword ptr [esi + 0xc], edi
00402265  33 c0                    xor eax, eax
00402267  5f                       pop edi
00402268  89 46 04                 mov dword ptr [esi + 4], eax
0040226b  89 46 08                 mov dword ptr [esi + 8], eax
0040226e  5e                       pop esi
0040226f  c2 04 00                 ret 4
