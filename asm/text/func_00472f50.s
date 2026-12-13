; FUN_00472f50 @ 0x00472f50, 27 bytes
00472f50  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00472f54  33 c9                    xor    ecx,ecx
00472f56  8a 48 04                 mov    cl,BYTE PTR [eax+0x4]
00472f59  51                       push   ecx
00472f5a  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00472f60  e8 0b 32 02 00           call   0x496170
00472f65  b8 01 00 00 00           mov    eax,0x1
00472f6a  c3                       ret
