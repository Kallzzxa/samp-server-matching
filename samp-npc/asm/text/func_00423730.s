; FUN_00423730 @ 0x00423730, 242 bytes
00423730  83 ec 10                 sub esp, 0x10
00423733  53                       push ebx
00423734  8b 5c 24 18              mov ebx, dword ptr [esp + 0x18]
00423738  56                       push esi
00423739  8b f0                    mov esi, eax
0042373b  83 fe 3f                 cmp esi, 0x3f
0042373e  57                       push edi
0042373f  8b f9                    mov edi, ecx
00423741  7e 09                    jle 0x42374c
00423743  5f                       pop edi
00423744  5e                       pop esi
00423745  33 c0                    xor eax, eax
00423747  5b                       pop ebx
00423748  83 c4 10                 add esp, 0x10
0042374b  c3                       ret
0042374c  8b c6                    mov eax, esi
0042374e  83 e0 3f                 and eax, 0x3f
00423751  75 07                    jne 0x42375a
00423753  b8 60 00 00 00           mov eax, 0x60
00423758  eb 03                    jmp 0x42375d
0042375a  83 c0 20                 add eax, 0x20
0042375d  88 07                    mov byte ptr [edi], al
0042375f  47                       inc edi
00423760  85 f6                    test esi, esi
00423762  0f 8e ab 00 00 00        jle 0x423813
00423768  55                       push ebp
00423769  8b 6c 24 18              mov ebp, dword ptr [esp + 0x18]
0042376d  8d 49 00                 lea ecx, [ecx]
00423770  0f b6 03                 movzx eax, byte ptr [ebx]
00423773  8b d0                    mov edx, eax
00423775  c1 ea 02                 shr edx, 2
00423778  c1 e0 04                 shl eax, 4
0042377b  83 fe 01                 cmp esi, 1
0042377e  7e 2a                    jle 0x4237aa
00423780  0f b6 4b 01              movzx ecx, byte ptr [ebx + 1]
00423784  8b e9                    mov ebp, ecx
00423786  c1 ed 04                 shr ebp, 4
00423789  0b c5                    or eax, ebp
0042378b  83 fe 02                 cmp esi, 2
0042378e  8d 2c 8d 00 00 00 00     lea ebp, [ecx*4]
00423795  7e 13                    jle 0x4237aa
00423797  0f b6 4b 02              movzx ecx, byte ptr [ebx + 2]
0042379b  8b d9                    mov ebx, ecx
0042379d  c1 eb 06                 shr ebx, 6
004237a0  0b eb                    or ebp, ebx
004237a2  8b 5c 24 24              mov ebx, dword ptr [esp + 0x24]
004237a6  89 4c 24 1c              mov dword ptr [esp + 0x1c], ecx
004237aa  83 e2 3f                 and edx, 0x3f
004237ad  b9 60 00 00 00           mov ecx, 0x60
004237b2  74 03                    je 0x4237b7
004237b4  8d 4a 20                 lea ecx, [edx + 0x20]
004237b7  88 0f                    mov byte ptr [edi], cl
004237b9  47                       inc edi
004237ba  83 e0 3f                 and eax, 0x3f
004237bd  75 07                    jne 0x4237c6
004237bf  b8 60 00 00 00           mov eax, 0x60
004237c4  eb 03                    jmp 0x4237c9
004237c6  83 c0 20                 add eax, 0x20
004237c9  88 07                    mov byte ptr [edi], al
004237cb  47                       inc edi
004237cc  83 fe 01                 cmp esi, 1
004237cf  7e 14                    jle 0x4237e5
004237d1  8b c5                    mov eax, ebp
004237d3  83 e0 3f                 and eax, 0x3f
004237d6  75 07                    jne 0x4237df
004237d8  b8 60 00 00 00           mov eax, 0x60
004237dd  eb 03                    jmp 0x4237e2
004237df  83 c0 20                 add eax, 0x20
004237e2  88 07                    mov byte ptr [edi], al
004237e4  47                       inc edi
004237e5  83 fe 02                 cmp esi, 2
004237e8  7e 16                    jle 0x423800
004237ea  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
004237ee  83 e0 3f                 and eax, 0x3f
004237f1  75 07                    jne 0x4237fa
004237f3  b8 60 00 00 00           mov eax, 0x60
004237f8  eb 03                    jmp 0x4237fd
004237fa  83 c0 20                 add eax, 0x20
004237fd  88 07                    mov byte ptr [edi], al
004237ff  47                       inc edi
00423800  83 c3 03                 add ebx, 3
00423803  83 ee 03                 sub esi, 3
00423806  85 f6                    test esi, esi
00423808  89 5c 24 24              mov dword ptr [esp + 0x24], ebx
0042380c  0f 8f 5e ff ff ff        jg 0x423770
00423812  5d                       pop ebp
00423813  c6 07 00                 mov byte ptr [edi], 0
00423816  5f                       pop edi
00423817  5e                       pop esi
00423818  b8 01 00 00 00           mov eax, 1
0042381d  5b                       pop ebx
0042381e  83 c4 10                 add esp, 0x10
00423821  c3                       ret
