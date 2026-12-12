; FUN_004170f0 @ 0x004170f0, 596 bytes
004170f0  6a ff                    push -1
004170f2  68 6b 4a 43 00           push 0x434a6b
004170f7  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
004170fd  50                       push eax
004170fe  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00417105  81 ec 1c 01 00 00        sub esp, 0x11c
0041710b  55                       push ebp
0041710c  8b e9                    mov ebp, ecx
0041710e  57                       push edi
0041710f  8d 4c 24 10              lea ecx, [esp + 0x10]
00417113  e8 48 9f fe ff           call 0x401060
00417118  8b 85 da 01 00 00        mov eax, dword ptr [ebp + 0x1da]
0041711e  33 ff                    xor edi, edi
00417120  83 f8 01                 cmp eax, 1
00417123  89 bc 24 2c 01 00 00     mov dword ptr [esp + 0x12c], edi
0041712a  75 0b                    jne 0x417137
0041712c  66 81 3d a8 1c 44 00 ff ff cmp word ptr [0x441ca8], 0xffff
00417135  74 08                    je 0x41713f
00417137  39 bd de 01 00 00        cmp dword ptr [ebp + 0x1de], edi
0041713d  75 2b                    jne 0x41716a
0041713f  8d 4c 24 10              lea ecx, [esp + 0x10]
00417143  c7 84 24 2c 01 00 00 ff ff ff ff mov dword ptr [esp + 0x12c], 0xffffffff
0041714e  e8 1d a0 fe ff           call 0x401170
00417153  5f                       pop edi
00417154  5d                       pop ebp
00417155  8b 8c 24 1c 01 00 00     mov ecx, dword ptr [esp + 0x11c]
0041715c  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00417163  81 c4 28 01 00 00        add esp, 0x128
00417169  c3                       ret
0041716a  39 bd fa 01 00 00        cmp dword ptr [ebp + 0x1fa], edi
00417170  53                       push ebx
00417171  56                       push esi
00417172  be 03 00 00 00           mov esi, 3
00417177  75 2b                    jne 0x4171a4
00417179  8b 1d 24 50 43 00        mov ebx, dword ptr [0x435024]
0041717f  ff d3                    call ebx
00417181  2d d0 07 00 00           sub eax, 0x7d0
00417186  89 85 f2 01 00 00        mov dword ptr [ebp + 0x1f2], eax
0041718c  ff d3                    call ebx
0041718e  89 85 f6 01 00 00        mov dword ptr [ebp + 0x1f6], eax
00417194  89 b5 de 01 00 00        mov dword ptr [ebp + 0x1de], esi
0041719a  c7 85 fa 01 00 00 ff ff ff ff mov dword ptr [ebp + 0x1fa], 0xffffffff
004171a4  39 bd fe 01 00 00        cmp dword ptr [ebp + 0x1fe], edi
004171aa  75 0a                    jne 0x4171b6
004171ac  c7 85 fe 01 00 00 ff ff ff ff mov dword ptr [ebp + 0x1fe], 0xffffffff
004171b6  39 b5 de 01 00 00        cmp dword ptr [ebp + 0x1de], esi
004171bc  bb 64 00 00 00           mov ebx, 0x64
004171c1  0f 85 35 01 00 00        jne 0x4172fc
004171c7  8b 35 24 50 43 00        mov esi, dword ptr [0x435024]
004171cd  ff d6                    call esi
004171cf  2b 85 f2 01 00 00        sub eax, dword ptr [ebp + 0x1f2]
004171d5  3d d0 07 00 00           cmp eax, 0x7d0
004171da  0f 82 1c 01 00 00        jb 0x4172fc
004171e0  8b 85 da 01 00 00        mov eax, dword ptr [ebp + 0x1da]
004171e6  83 f8 01                 cmp eax, 1
004171e9  0f 85 87 00 00 00        jne 0x417276
004171ef  66 a1 a8 1c 44 00        mov ax, word ptr [0x441ca8]
004171f5  6a 01                    push 1
004171f7  6a 08                    push 8
004171f9  8d 4c 24 18              lea ecx, [esp + 0x18]
004171fd  51                       push ecx
004171fe  8d 4c 24 24              lea ecx, [esp + 0x24]
00417202  66 89 3d fa c2 44 00     mov word ptr [0x44c2fa], di
00417209  66 89 3d fc c2 44 00     mov word ptr [0x44c2fc], di
00417210  66 89 3d fe c2 44 00     mov word ptr [0x44c2fe], di
00417217  c7 05 1c c3 44 00 00 00 00 00 mov dword ptr [0x44c31c], 0
00417221  c7 05 20 c3 44 00 00 00 00 00 mov dword ptr [0x44c320], 0
0041722b  c7 05 24 c3 44 00 00 00 00 00 mov dword ptr [0x44c324], 0
00417235  66 a3 f8 c2 44 00        mov word ptr [0x44c2f8], ax
0041723b  88 1d 2c c3 44 00        mov byte ptr [0x44c32c], bl
00417241  c6 44 24 1c c8           mov byte ptr [esp + 0x1c], 0xc8
00417246  e8 a5 a4 fe ff           call 0x4016f0
0041724b  6a 3f                    push 0x3f
0041724d  68 f8 c2 44 00           push 0x44c2f8
00417252  8d 4c 24 20              lea ecx, [esp + 0x20]
00417256  e8 45 a5 fe ff           call 0x4017a0
0041725b  8b 4d 00                 mov ecx, dword ptr [ebp]
0041725e  8b 11                    mov edx, dword ptr [ecx]
00417260  57                       push edi
00417261  6a 07                    push 7
00417263  6a 01                    push 1
00417265  8d 44 24 24              lea eax, [esp + 0x24]
00417269  50                       push eax
0041726a  ff 52 18                 call dword ptr [edx + 0x18]
0041726d  c6 05 98 30 45 00 02     mov byte ptr [0x453098], 2
00417274  eb 7e                    jmp 0x4172f4
00417276  83 f8 02                 cmp eax, 2
00417279  75 79                    jne 0x4172f4
0041727b  6a 01                    push 1
0041727d  6a 08                    push 8
0041727f  8d 4c 24 18              lea ecx, [esp + 0x18]
00417283  51                       push ecx
00417284  8d 4c 24 24              lea ecx, [esp + 0x24]
00417288  66 89 3d a0 30 45 00     mov word ptr [0x4530a0], di
0041728f  66 89 3d a2 30 45 00     mov word ptr [0x4530a2], di
00417296  66 89 3d a4 30 45 00     mov word ptr [0x4530a4], di
0041729d  c7 05 c6 30 45 00 00 00 00 00 mov dword ptr [0x4530c6], 0
004172a7  c7 05 ca 30 45 00 00 00 00 00 mov dword ptr [0x4530ca], 0
004172b1  c7 05 ce 30 45 00 00 00 00 00 mov dword ptr [0x4530ce], 0
004172bb  88 1d c2 30 45 00        mov byte ptr [0x4530c2], bl
004172c1  c6 44 24 1c cf           mov byte ptr [esp + 0x1c], 0xcf
004172c6  e8 25 a4 fe ff           call 0x4016f0
004172cb  6a 44                    push 0x44
004172cd  68 a0 30 45 00           push 0x4530a0
004172d2  8d 4c 24 20              lea ecx, [esp + 0x20]
004172d6  e8 c5 a4 fe ff           call 0x4017a0
004172db  8b 4d 00                 mov ecx, dword ptr [ebp]
004172de  8b 11                    mov edx, dword ptr [ecx]
004172e0  57                       push edi
004172e1  6a 07                    push 7
004172e3  6a 01                    push 1
004172e5  8d 44 24 24              lea eax, [esp + 0x24]
004172e9  50                       push eax
004172ea  ff 52 18                 call dword ptr [edx + 0x18]
004172ed  c6 05 98 30 45 00 01     mov byte ptr [0x453098], 1
004172f4  ff d6                    call esi
004172f6  89 85 f2 01 00 00        mov dword ptr [ebp + 0x1f2], eax
004172fc  83 bd de 01 00 00 01     cmp dword ptr [ebp + 0x1de], 1
00417303  0f 85 73 01 00 00        jne 0x41747c
00417309  8b b5 e6 01 00 00        mov esi, dword ptr [ebp + 0x1e6]
0041730f  3b 35 d8 53 47 00        cmp esi, dword ptr [0x4753d8]
00417315  75 1e                    jne 0x417335
00417317  8b 8d 86 03 00 00        mov ecx, dword ptr [ebp + 0x386]
0041731d  3b cf                    cmp ecx, edi
0041731f  89 bd de 01 00 00        mov dword ptr [ebp + 0x1de], edi
00417325  0f 84 35 02 00 00        je 0x417560
0041732b  e8 a0 3b 00 00           call 0x41aed0
00417330  e9 2b 02 00 00           jmp 0x417560
00417335  8b 85 da 01 00 00        mov eax, dword ptr [ebp + 0x1da]
0041733b  83 f8 01                 cmp eax, 1
0041733e  0f 85 f7 00 00 00        jne 0x41743b
