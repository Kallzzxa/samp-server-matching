; __allmul @ 0x00425bb0, 52 bytes
00425bb0  8b 44 24 08              mov eax, dword ptr [esp + 8]
00425bb4  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
00425bb8  0b c8                    or ecx, eax
00425bba  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
00425bbe  75 09                    jne 0x425bc9
00425bc0  8b 44 24 04              mov eax, dword ptr [esp + 4]
00425bc4  f7 e1                    mul ecx
00425bc6  c2 10 00                 ret 0x10
00425bc9  53                       push ebx
00425bca  f7 e1                    mul ecx
00425bcc  8b d8                    mov ebx, eax
00425bce  8b 44 24 08              mov eax, dword ptr [esp + 8]
00425bd2  f7 64 24 14              mul dword ptr [esp + 0x14]
00425bd6  03 d8                    add ebx, eax
00425bd8  8b 44 24 08              mov eax, dword ptr [esp + 8]
00425bdc  f7 e1                    mul ecx
00425bde  03 d3                    add edx, ebx
00425be0  5b                       pop ebx
00425be1  c2 10 00                 ret 0x10
