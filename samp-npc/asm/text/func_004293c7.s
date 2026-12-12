; ___tolower_mt @ 0x004293c7, 200 bytes
004293c7  55                       push ebp
004293c8  8b ec                    mov ebp, esp
004293ca  51                       push ecx
004293cb  53                       push ebx
004293cc  8b 5d 0c                 mov ebx, dword ptr [ebp + 0xc]
004293cf  56                       push esi
004293d0  8b 75 08                 mov esi, dword ptr [ebp + 8]
004293d3  83 7e 14 00              cmp dword ptr [esi + 0x14], 0
004293d7  57                       push edi
004293d8  0f 84 9d 00 00 00        je 0x42947b
004293de  83 7e 24 00              cmp dword ptr [esi + 0x24], 0
004293e2  74 09                    je 0x4293ed
004293e4  83 fb 7f                 cmp ebx, 0x7f
004293e7  0f 86 8e 00 00 00        jbe 0x42947b
004293ed  33 ff                    xor edi, edi
004293ef  47                       inc edi
004293f0  81 fb 00 01 00 00        cmp ebx, 0x100
004293f6  73 1f                    jae 0x429417
004293f8  39 7e 28                 cmp dword ptr [esi + 0x28], edi
004293fb  7e 0d                    jle 0x42940a
004293fd  57                       push edi
004293fe  53                       push ebx
004293ff  56                       push esi
00429400  e8 47 0f 00 00           call 0x42a34c
00429405  83 c4 0c                 add esp, 0xc
00429408  eb 09                    jmp 0x429413
0042940a  8b 46 48                 mov eax, dword ptr [esi + 0x48]
0042940d  0f b6 04 58              movzx eax, byte ptr [eax + ebx*2]
00429411  23 c7                    and eax, edi
00429413  85 c0                    test eax, eax
00429415  74 71                    je 0x429488
00429417  8b 56 48                 mov edx, dword ptr [esi + 0x48]
0042941a  8b c3                    mov eax, ebx
0042941c  c1 f8 08                 sar eax, 8
0042941f  0f b6 c8                 movzx ecx, al
00429422  f6 44 4a 01 80           test byte ptr [edx + ecx*2 + 1], 0x80
00429427  74 0f                    je 0x429438
00429429  6a 02                    push 2
0042942b  88 45 08                 mov byte ptr [ebp + 8], al
0042942e  88 5d 09                 mov byte ptr [ebp + 9], bl
00429431  c6 45 0a 00              mov byte ptr [ebp + 0xa], 0
00429435  58                       pop eax
00429436  eb 09                    jmp 0x429441
00429438  88 5d 08                 mov byte ptr [ebp + 8], bl
0042943b  c6 45 09 00              mov byte ptr [ebp + 9], 0
0042943f  8b c7                    mov eax, edi
00429441  57                       push edi
00429442  ff 76 04                 push dword ptr [esi + 4]
00429445  8d 4d fc                 lea ecx, [ebp - 4]
00429448  6a 03                    push 3
0042944a  51                       push ecx
0042944b  50                       push eax
0042944c  8d 45 08                 lea eax, [ebp + 8]
0042944f  50                       push eax
00429450  68 00 01 00 00           push 0x100
00429455  ff 76 14                 push dword ptr [esi + 0x14]
00429458  e8 37 66 00 00           call 0x42fa94
0042945d  83 c4 20                 add esp, 0x20
00429460  85 c0                    test eax, eax
00429462  74 24                    je 0x429488
00429464  3b c7                    cmp eax, edi
00429466  75 06                    jne 0x42946e
00429468  0f b6 45 fc              movzx eax, byte ptr [ebp - 4]
0042946c  eb 1c                    jmp 0x42948a
0042946e  0f b6 4d fd              movzx ecx, byte ptr [ebp - 3]
00429472  33 c0                    xor eax, eax
00429474  8a 65 fc                 mov ah, byte ptr [ebp - 4]
00429477  0b c1                    or eax, ecx
00429479  eb 0f                    jmp 0x42948a
0042947b  83 fb 41                 cmp ebx, 0x41
0042947e  7c 08                    jl 0x429488
00429480  83 fb 5a                 cmp ebx, 0x5a
00429483  8d 43 20                 lea eax, [ebx + 0x20]
00429486  7e 02                    jle 0x42948a
00429488  8b c3                    mov eax, ebx
0042948a  5f                       pop edi
0042948b  5e                       pop esi
0042948c  5b                       pop ebx
0042948d  c9                       leave
0042948e  c3                       ret
