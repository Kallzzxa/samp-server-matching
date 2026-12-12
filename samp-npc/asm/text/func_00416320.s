; FUN_00416320 @ 0x00416320, 77 bytes
00416320  a0 98 30 45 00           mov al, byte ptr [0x453098]
00416325  3c 01                    cmp al, 1
00416327  75 20                    jne 0x416349
00416329  8b 44 24 04              mov eax, dword ptr [esp + 4]
0041632d  8b 08                    mov ecx, dword ptr [eax]
0041632f  89 0d a6 30 45 00        mov dword ptr [0x4530a6], ecx
00416335  8b 50 04                 mov edx, dword ptr [eax + 4]
00416338  89 15 aa 30 45 00        mov dword ptr [0x4530aa], edx
0041633e  8b 40 08                 mov eax, dword ptr [eax + 8]
00416341  a3 ae 30 45 00           mov dword ptr [0x4530ae], eax
00416346  c2 04 00                 ret 4
00416349  3c 02                    cmp al, 2
0041634b  75 1d                    jne 0x41636a
0041634d  8b 44 24 04              mov eax, dword ptr [esp + 4]
00416351  8b 08                    mov ecx, dword ptr [eax]
00416353  89 0d 10 c3 44 00        mov dword ptr [0x44c310], ecx
00416359  8b 50 04                 mov edx, dword ptr [eax + 4]
0041635c  89 15 14 c3 44 00        mov dword ptr [0x44c314], edx
00416362  8b 40 08                 mov eax, dword ptr [eax + 8]
00416365  a3 18 c3 44 00           mov dword ptr [0x44c318], eax
0041636a  c2 04 00                 ret 4
