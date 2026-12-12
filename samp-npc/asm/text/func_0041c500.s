; FUN_0041c500 @ 0x0041c500, 28 bytes
0041c500  8b 44 24 04              mov eax, dword ptr [esp + 4]
0041c504  8b 08                    mov ecx, dword ptr [eax]
0041c506  8a 51 15                 mov dl, byte ptr [ecx + 0x15]
0041c509  84 d2                    test dl, dl
0041c50b  75 0e                    jne 0x41c51b
0041c50d  8d 49 00                 lea ecx, [ecx]
0041c510  8b c1                    mov eax, ecx
0041c512  8b 08                    mov ecx, dword ptr [eax]
0041c514  8a 51 15                 mov dl, byte ptr [ecx + 0x15]
0041c517  84 d2                    test dl, dl
0041c519  74 f5                    je 0x41c510
0041c51b  c3                       ret
