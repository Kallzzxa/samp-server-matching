; FUN_004103f0 @ 0x004103f0, 627 bytes
004103f0  53                       push ebx
004103f1  8b 5c 24 10              mov ebx, dword ptr [esp + 0x10]
004103f5  55                       push ebp
004103f6  56                       push esi
004103f7  57                       push edi
004103f8  8b 7c 24 14              mov edi, dword ptr [esp + 0x14]
004103fc  8d 44 24 1c              lea eax, [esp + 0x1c]
00410400  50                       push eax
00410401  53                       push ebx
00410402  57                       push edi
00410403  8b f1                    mov esi, ecx
00410405  e8 c6 de ff ff           call 0x40e2d0
0041040a  84 c0                    test al, al
0041040c  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
00410410  8d 69 01                 lea ebp, [ecx + 1]
00410413  75 02                    jne 0x410417
00410415  8b e9                    mov ebp, ecx
00410417  80 3b 00                 cmp byte ptr [ebx], 0
0041041a  0f 85 11 02 00 00        jne 0x410631
00410420  8b 84 ab cd 00 00 00     mov eax, dword ptr [ebx + ebp*4 + 0xcd]
00410427  80 38 01                 cmp byte ptr [eax], 1
0041042a  0f 85 82 01 00 00        jne 0x4105b2
00410430  83 78 01 20              cmp dword ptr [eax + 1], 0x20
00410434  0f 85 78 01 00 00        jne 0x4105b2
0041043a  41                       inc ecx
0041043b  3b e9                    cmp ebp, ecx
0041043d  0f 84 f3 01 00 00        je 0x410636
00410443  55                       push ebp
00410444  53                       push ebx
00410445  8b ce                    mov ecx, esi
00410447  e8 b4 df ff ff           call 0x40e400
0041044c  84 c0                    test al, al
0041044e  0f 84 a8 00 00 00        je 0x4104fc
00410454  8b 54 24 20              mov edx, dword ptr [esp + 0x20]
00410458  c7 42 04 01 00 00 00     mov dword ptr [edx + 4], 1
0041045f  8b 8c ab cd 00 00 00     mov ecx, dword ptr [ebx + ebp*4 + 0xcd]
00410466  66 3b 79 05              cmp di, word ptr [ecx + 5]
0041046a  76 3f                    jbe 0x4104ab
0041046c  52                       push edx
0041046d  55                       push ebp
0041046e  53                       push ebx
0041046f  8b ce                    mov ecx, esi
00410471  e8 8a e0 ff ff           call 0x40e500
00410476  8b 84 ab cd 00 00 00     mov eax, dword ptr [ebx + ebp*4 + 0xcd]
0041047d  8d 54 24 20              lea edx, [esp + 0x20]
00410481  52                       push edx
00410482  50                       push eax
00410483  57                       push edi
00410484  8b ce                    mov ecx, esi
00410486  e8 45 de ff ff           call 0x40e2d0
0041048b  8b 84 ab cd 00 00 00     mov eax, dword ptr [ebx + ebp*4 + 0xcd]
00410492  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
00410496  6a 00                    push 0
00410498  50                       push eax
00410499  8b 44 24 28              mov eax, dword ptr [esp + 0x28]
0041049d  6a 00                    push 0
0041049f  50                       push eax
004104a0  51                       push ecx
004104a1  57                       push edi
004104a2  8b ce                    mov ecx, esi
004104a4  e8 f7 f1 ff ff           call 0x40f6a0
004104a9  eb 38                    jmp 0x4104e3
004104ab  8b 84 ab c9 00 00 00     mov eax, dword ptr [ebx + ebp*4 + 0xc9]
004104b2  66 8b 71 05              mov si, word ptr [ecx + 5]
004104b6  66 89 32                 mov word ptr [edx], si
004104b9  66 89 7a 02              mov word ptr [edx + 2], di
004104bd  8b 50 01                 mov edx, dword ptr [eax + 1]
004104c0  66 8b 71 05              mov si, word ptr [ecx + 5]
004104c4  66 89 74 50 05           mov word ptr [eax + edx*2 + 5], si
004104c9  8b 50 01                 mov edx, dword ptr [eax + 1]
004104cc  8b 71 45                 mov esi, dword ptr [ecx + 0x45]
004104cf  89 74 90 45              mov dword ptr [eax + edx*4 + 0x45], esi
004104d3  ff 40 01                 inc dword ptr [eax + 1]
004104d6  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
004104da  66 89 79 05              mov word ptr [ecx + 5], di
004104de  8b 10                    mov edx, dword ptr [eax]
004104e0  89 51 45                 mov dword ptr [ecx + 0x45], edx
004104e3  8b 84 ab cd 00 00 00     mov eax, dword ptr [ebx + ebp*4 + 0xcd]
004104ea  66 8b 48 05              mov cx, word ptr [eax + 5]
004104ee  5f                       pop edi
004104ef  5e                       pop esi
004104f0  66 89 4c 6b 03           mov word ptr [ebx + ebp*2 + 3], cx
004104f5  5d                       pop ebp
004104f6  33 c0                    xor eax, eax
004104f8  5b                       pop ebx
004104f9  c2 14 00                 ret 0x14
004104fc  55                       push ebp
004104fd  53                       push ebx
004104fe  8b ce                    mov ecx, esi
00410500  e8 2b df ff ff           call 0x40e430
00410505  84 c0                    test al, al
00410507  0f 84 a5 00 00 00        je 0x4105b2
0041050d  8b 44 24 20              mov eax, dword ptr [esp + 0x20]
00410511  c7 40 04 01 00 00 00     mov dword ptr [eax + 4], 1
00410518  8b 8c ab cd 00 00 00     mov ecx, dword ptr [ebx + ebp*4 + 0xcd]
0041051f  8b 51 01                 mov edx, dword ptr [ecx + 1]
00410522  66 3b 7c 51 03           cmp di, word ptr [ecx + edx*2 + 3]
00410527  73 3f                    jae 0x410568
00410529  50                       push eax
0041052a  55                       push ebp
0041052b  53                       push ebx
0041052c  8b ce                    mov ecx, esi
0041052e  e8 2d df ff ff           call 0x40e460
00410533  8b 84 ab cd 00 00 00     mov eax, dword ptr [ebx + ebp*4 + 0xcd]
0041053a  8d 4c 24 20              lea ecx, [esp + 0x20]
0041053e  51                       push ecx
0041053f  50                       push eax
00410540  57                       push edi
00410541  8b ce                    mov ecx, esi
00410543  e8 88 dd ff ff           call 0x40e2d0
00410548  8b 84 ab cd 00 00 00     mov eax, dword ptr [ebx + ebp*4 + 0xcd]
0041054f  8b 54 24 20              mov edx, dword ptr [esp + 0x20]
00410553  6a 00                    push 0
00410555  50                       push eax
00410556  8b 44 24 20              mov eax, dword ptr [esp + 0x20]
0041055a  6a 00                    push 0
0041055c  52                       push edx
0041055d  50                       push eax
0041055e  57                       push edi
0041055f  8b ce                    mov ecx, esi
00410561  e8 3a f1 ff ff           call 0x40f6a0
00410566  eb 31                    jmp 0x410599
00410568  8b 8c ab d1 00 00 00     mov ecx, dword ptr [ebx + ebp*4 + 0xd1]
0041056f  66 8b 51 05              mov dx, word ptr [ecx + 5]
00410573  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
00410577  6a 00                    push 0
00410579  66 89 10                 mov word ptr [eax], dx
0041057c  8b 84 ab d1 00 00 00     mov eax, dword ptr [ebx + ebp*4 + 0xd1]
00410583  50                       push eax
00410584  6a 00                    push 0
00410586  6a 00                    push 0
00410588  51                       push ecx
00410589  57                       push edi
0041058a  8b ce                    mov ecx, esi
0041058c  e8 0f f1 ff ff           call 0x40f6a0
00410591  8b 54 24 20              mov edx, dword ptr [esp + 0x20]
00410595  66 89 7a 02              mov word ptr [edx + 2], di
00410599  8b 84 ab d1 00 00 00     mov eax, dword ptr [ebx + ebp*4 + 0xd1]
004105a0  66 8b 48 05              mov cx, word ptr [eax + 5]
004105a4  5f                       pop edi
004105a5  5e                       pop esi
004105a6  66 89 4c 6b 05           mov word ptr [ebx + ebp*2 + 5], cx
004105ab  5d                       pop ebp
004105ac  33 c0                    xor eax, eax
004105ae  5b                       pop ebx
004105af  c2 14 00                 ret 0x14
004105b2  8b 54 24 24              mov edx, dword ptr [esp + 0x24]
004105b6  8b 44 24 20              mov eax, dword ptr [esp + 0x20]
004105ba  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
004105be  52                       push edx
004105bf  50                       push eax
004105c0  8b 84 ab cd 00 00 00     mov eax, dword ptr [ebx + ebp*4 + 0xcd]
004105c7  50                       push eax
004105c8  51                       push ecx
004105c9  57                       push edi
004105ca  8b ce                    mov ecx, esi
004105cc  e8 1f fe ff ff           call 0x4103f0
004105d1  8b 4c 24 20              mov ecx, dword ptr [esp + 0x20]
004105d5  83 79 04 01              cmp dword ptr [ecx + 4], 1
004105d9  75 17                    jne 0x4105f2
004105db  85 ed                    test ebp, ebp
004105dd  7e 13                    jle 0x4105f2
004105df  66 8b 54 6b 03           mov dx, word ptr [ebx + ebp*2 + 3]
004105e4  66 3b 11                 cmp dx, word ptr [ecx]
004105e7  75 09                    jne 0x4105f2
004105e9  66 8b 51 02              mov dx, word ptr [ecx + 2]
004105ed  66 89 54 6b 03           mov word ptr [ebx + ebp*2 + 3], dx
004105f2  85 c0                    test eax, eax
004105f4  74 47                    je 0x41063d
004105f6  80 38 00                 cmp byte ptr [eax], 0
004105f9  51                       push ecx
004105fa  53                       push ebx
004105fb  50                       push eax
004105fc  55                       push ebp
004105fd  75 1a                    jne 0x410619
004105ff  ff 48 01                 dec dword ptr [eax + 1]
00410602  0f b7 09                 movzx ecx, word ptr [ecx]
00410605  8b 44 24 28              mov eax, dword ptr [esp + 0x28]
00410609  50                       push eax
0041060a  51                       push ecx
0041060b  8b ce                    mov ecx, esi
0041060d  e8 8e f0 ff ff           call 0x40f6a0
00410612  5f                       pop edi
00410613  5e                       pop esi
00410614  5d                       pop ebp
00410615  5b                       pop ebx
00410616  c2 14 00                 ret 0x14
00410619  8b 54 24 28              mov edx, dword ptr [esp + 0x28]
0041061d  0f b7 40 05              movzx eax, word ptr [eax + 5]
00410621  52                       push edx
00410622  50                       push eax
00410623  8b ce                    mov ecx, esi
00410625  e8 76 f0 ff ff           call 0x40f6a0
0041062a  5f                       pop edi
0041062b  5e                       pop esi
0041062c  5d                       pop ebp
0041062d  5b                       pop ebx
0041062e  c2 14 00                 ret 0x14
00410631  41                       inc ecx
00410632  3b e9                    cmp ebp, ecx
00410634  75 10                    jne 0x410646
00410636  8b 4c 24 24              mov ecx, dword ptr [esp + 0x24]
0041063a  c6 01 00                 mov byte ptr [ecx], 0
0041063d  5f                       pop edi
0041063e  5e                       pop esi
0041063f  5d                       pop ebp
00410640  33 c0                    xor eax, eax
00410642  5b                       pop ebx
00410643  c2 14 00                 ret 0x14
00410646  8b 54 24 20              mov edx, dword ptr [esp + 0x20]
0041064a  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
0041064e  52                       push edx
0041064f  53                       push ebx
00410650  6a 00                    push 0
00410652  55                       push ebp
00410653  50                       push eax
00410654  57                       push edi
00410655  8b ce                    mov ecx, esi
00410657  e8 44 f0 ff ff           call 0x40f6a0
0041065c  5f                       pop edi
0041065d  5e                       pop esi
0041065e  5d                       pop ebp
0041065f  5b                       pop ebx
00410660  c2 14 00                 ret 0x14
