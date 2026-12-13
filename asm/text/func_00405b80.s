; FUN_00405b80 @ 0x00405b80, 60 bytes
00405b80  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00405b84  8b 48 04                 mov    ecx,DWORD PTR [eax+0x4]
00405b87  53                       push   ebx
00405b88  56                       push   esi
00405b89  57                       push   edi
00405b8a  51                       push   ecx
00405b8b  e8 63 af 0a 00           call   0x4b0af3
00405b90  6a 01                    push   0x1
00405b92  8b f0                    mov    esi,eax
00405b94  6a 00                    push   0x0
00405b96  56                       push   esi
00405b97  e8 80 13 0a 00           call   0x4a6f1c
00405b9c  6a 02                    push   0x2
00405b9e  6a 00                    push   0x0
00405ba0  56                       push   esi
00405ba1  8b f8                    mov    edi,eax
00405ba3  e8 74 13 0a 00           call   0x4a6f1c
00405ba8  6a 00                    push   0x0
00405baa  57                       push   edi
00405bab  56                       push   esi
00405bac  8b d8                    mov    ebx,eax
00405bae  e8 69 13 0a 00           call   0x4a6f1c
00405bb3  83 c4 28                 add    esp,0x28
00405bb6  5f                       pop    edi
00405bb7  5e                       pop    esi
00405bb8  8b c3                    mov    eax,ebx
00405bba  5b                       pop    ebx
00405bbb  c3                       ret
