; _strstr @ 0x00425400, 134 bytes
00425400  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00425404  57                       push edi
00425405  53                       push ebx
00425406  56                       push esi
00425407  8a 11                    mov dl, byte ptr [ecx]
00425409  8b 7c 24 10              mov edi, dword ptr [esp + 0x10]
0042540d  84 d2                    test dl, dl
0042540f  74 6f                    je 0x425480
00425411  8a 71 01                 mov dh, byte ptr [ecx + 1]
00425414  84 f6                    test dh, dh
00425416  74 55                    je 0x42546d
00425418  8b f7                    mov esi, edi
0042541a  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
0042541e  8a 07                    mov al, byte ptr [edi]
00425420  83 c6 01                 add esi, 1
00425423  38 d0                    cmp al, dl
00425425  74 17                    je 0x42543e
00425427  84 c0                    test al, al
00425429  74 0d                    je 0x425438
0042542b  8a 06                    mov al, byte ptr [esi]
0042542d  83 c6 01                 add esi, 1
00425430  38 d0                    cmp al, dl
00425432  74 0a                    je 0x42543e
00425434  84 c0                    test al, al
00425436  75 f3                    jne 0x42542b
00425438  5e                       pop esi
00425439  5b                       pop ebx
0042543a  5f                       pop edi
0042543b  33 c0                    xor eax, eax
0042543d  c3                       ret
0042543e  8a 06                    mov al, byte ptr [esi]
00425440  83 c6 01                 add esi, 1
00425443  38 f0                    cmp al, dh
00425445  75 e9                    jne 0x425430
00425447  8d 7e ff                 lea edi, [esi - 1]
0042544a  8a 61 02                 mov ah, byte ptr [ecx + 2]
0042544d  84 e4                    test ah, ah
0042544f  74 28                    je 0x425479
00425451  8a 06                    mov al, byte ptr [esi]
00425453  83 c6 02                 add esi, 2
00425456  38 e0                    cmp al, ah
00425458  75 be                    jne 0x425418
0042545a  8a 41 03                 mov al, byte ptr [ecx + 3]
0042545d  84 c0                    test al, al
0042545f  74 18                    je 0x425479
00425461  8a 66 ff                 mov ah, byte ptr [esi - 1]
00425464  83 c1 02                 add ecx, 2
00425467  38 e0                    cmp al, ah
00425469  74 df                    je 0x42544a
0042546b  eb ab                    jmp 0x425418
0042546d  33 c0                    xor eax, eax
0042546f  5e                       pop esi
00425470  5b                       pop ebx
00425471  5f                       pop edi
00425472  8a c2                    mov al, dl
00425474  e9 4d 16 00 00           jmp 0x426ac6
00425479  8d 47 ff                 lea eax, [edi - 1]
0042547c  5e                       pop esi
0042547d  5b                       pop ebx
0042547e  5f                       pop edi
0042547f  c3                       ret
00425480  8b c7                    mov eax, edi
00425482  5e                       pop esi
00425483  5b                       pop ebx
00425484  5f                       pop edi
00425485  c3                       ret
