; FUN_004056c0 @ 0x004056c0, 22 bytes
004056c0  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
004056c4  8b 48 04                 mov    ecx,DWORD PTR [eax+0x4]
004056c7  51                       push   ecx
004056c8  e8 7b a5 09 00           call   0x49fc48
004056cd  83 c4 04                 add    esp,0x4
004056d0  f7 d8                    neg    eax
004056d2  1b c0                    sbb    eax,eax
004056d4  40                       inc    eax
004056d5  c3                       ret
