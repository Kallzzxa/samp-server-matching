; FUN_0043080c @ 0x0043080c, 327 bytes
0043080c  6a 14                    push 0x14
0043080e  68 50 b5 43 00           push 0x43b550
00430813  e8 c4 7d ff ff           call 0x4285dc
00430818  83 4d e0 ff              or dword ptr [ebp - 0x20], 0xffffffff
0043081c  6a 0d                    push 0xd
0043081e  e8 f7 71 ff ff           call 0x427a1a
00430823  59                       pop ecx
00430824  33 ff                    xor edi, edi
00430826  89 7d fc                 mov dword ptr [ebp - 4], edi
00430829  89 3d 80 71 47 00        mov dword ptr [0x477180], edi
0043082f  8b 45 08                 mov eax, dword ptr [ebp + 8]
00430832  83 f8 fe                 cmp eax, -2
00430835  75 12                    jne 0x430849
00430837  c7 05 80 71 47 00 01 00 00 00 mov dword ptr [0x477180], 1
00430841  ff 15 98 50 43 00        call dword ptr [0x435098]
00430847  eb 2b                    jmp 0x430874
00430849  83 f8 fd                 cmp eax, -3
0043084c  75 12                    jne 0x430860
0043084e  c7 05 80 71 47 00 01 00 00 00 mov dword ptr [0x477180], 1
00430858  ff 15 9c 50 43 00        call dword ptr [0x43509c]
0043085e  eb 14                    jmp 0x430874
00430860  83 f8 fc                 cmp eax, -4
00430863  75 0f                    jne 0x430874
00430865  c7 05 80 71 47 00 01 00 00 00 mov dword ptr [0x477180], 1
0043086f  a1 50 71 47 00           mov eax, dword ptr [0x477150]
00430874  89 45 08                 mov dword ptr [ebp + 8], eax
00430877  3b 05 e4 72 47 00        cmp eax, dword ptr [0x4772e4]
0043087d  0f 84 bb 00 00 00        je 0x43093e
00430883  8b 35 cc 71 47 00        mov esi, dword ptr [0x4771cc]
00430889  89 75 dc                 mov dword ptr [ebp - 0x24], esi
0043088c  3b f7                    cmp esi, edi
0043088e  74 04                    je 0x430894
00430890  39 3e                    cmp dword ptr [esi], edi
00430892  74 10                    je 0x4308a4
00430894  68 20 02 00 00           push 0x220
00430899  e8 dd 3c ff ff           call 0x42457b
0043089e  59                       pop ecx
0043089f  8b f0                    mov esi, eax
004308a1  89 75 dc                 mov dword ptr [ebp - 0x24], esi
004308a4  3b f7                    cmp esi, edi
004308a6  74 7f                    je 0x430927
004308a8  ff 75 08                 push dword ptr [ebp + 8]
004308ab  e8 cc fd ff ff           call 0x43067c
004308b0  59                       pop ecx
004308b1  89 45 e0                 mov dword ptr [ebp - 0x20], eax
004308b4  3b c7                    cmp eax, edi
004308b6  75 6f                    jne 0x430927
004308b8  89 3e                    mov dword ptr [esi], edi
004308ba  a1 e4 72 47 00           mov eax, dword ptr [0x4772e4]
004308bf  89 46 04                 mov dword ptr [esi + 4], eax
004308c2  a1 d0 71 47 00           mov eax, dword ptr [0x4771d0]
004308c7  89 46 08                 mov dword ptr [esi + 8], eax
004308ca  a1 c8 71 47 00           mov eax, dword ptr [0x4771c8]
004308cf  89 46 0c                 mov dword ptr [esi + 0xc], eax
004308d2  33 c0                    xor eax, eax
004308d4  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
004308d7  83 f8 05                 cmp eax, 5
004308da  7d 10                    jge 0x4308ec
004308dc  66 8b 0c 45 f0 72 47 00  mov cx, word ptr [eax*2 + 0x4772f0]
004308e4  66 89 4c 46 10           mov word ptr [esi + eax*2 + 0x10], cx
004308e9  40                       inc eax
004308ea  eb e8                    jmp 0x4308d4
004308ec  33 c0                    xor eax, eax
004308ee  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
004308f1  3d 01 01 00 00           cmp eax, 0x101
004308f6  7d 0d                    jge 0x430905
004308f8  8a 88 e0 71 47 00        mov cl, byte ptr [eax + 0x4771e0]
004308fe  88 4c 30 1c              mov byte ptr [eax + esi + 0x1c], cl
00430902  40                       inc eax
00430903  eb e9                    jmp 0x4308ee
00430905  33 c0                    xor eax, eax
00430907  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
0043090a  3d 00 01 00 00           cmp eax, 0x100
0043090f  7d 10                    jge 0x430921
00430911  8a 88 00 73 47 00        mov cl, byte ptr [eax + 0x477300]
00430917  88 8c 30 1d 01 00 00     mov byte ptr [eax + esi + 0x11d], cl
0043091e  40                       inc eax
0043091f  eb e6                    jmp 0x430907
00430921  89 35 cc 71 47 00        mov dword ptr [0x4771cc], esi
00430927  83 7d e0 ff              cmp dword ptr [ebp - 0x20], -1
0043092b  75 14                    jne 0x430941
0043092d  3b 35 cc 71 47 00        cmp esi, dword ptr [0x4771cc]
00430933  74 0c                    je 0x430941
00430935  56                       push esi
00430936  e8 52 3c ff ff           call 0x42458d
0043093b  59                       pop ecx
0043093c  eb 03                    jmp 0x430941
0043093e  89 7d e0                 mov dword ptr [ebp - 0x20], edi
00430941  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00430945  e8 09 00 00 00           call 0x430953
0043094a  8b 45 e0                 mov eax, dword ptr [ebp - 0x20]
0043094d  e8 c5 7c ff ff           call 0x428617
00430952  c3                       ret
