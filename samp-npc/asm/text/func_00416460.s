; FUN_00416460 @ 0x00416460, 24 bytes
00416460  8b 44 24 04              mov eax, dword ptr [esp + 4]
00416464  85 c0                    test eax, eax
00416466  75 03                    jne 0x41646b
00416468  0c ff                    or al, 0xff
0041646a  c3                       ret
0041646b  8b 48 10                 mov ecx, dword ptr [eax + 0x10]
0041646e  8a 01                    mov al, byte ptr [ecx]
00416470  3c 28                    cmp al, 0x28
00416472  75 03                    jne 0x416477
00416474  8a 41 05                 mov al, byte ptr [ecx + 5]
00416477  c3                       ret
