; FUN_00473f20 @ 0x00473f20, 27 bytes
00473f20  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00473f24  33 c9                    xor    ecx,ecx
00473f26  8a 48 04                 mov    cl,BYTE PTR [eax+0x4]
00473f29  51                       push   ecx
00473f2a  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00473f30  e8 0b 23 02 00           call   0x496240
00473f35  b8 01 00 00 00           mov    eax,0x1
00473f3a  c3                       ret
