; FUN_00406253 @ 0x00406253, 210 bytes
00406253  6a 38                    push 0x38
00406255  68 18 7f 40 00           push 0x407f18
0040625a  e8 71 d8 ff ff           call 0x403ad0
0040625f  a1 30 94 40 00           mov eax, dword ptr [0x409430]
00406264  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
00406267  33 ff                    xor edi, edi
00406269  89 7d cc                 mov dword ptr [ebp - 0x34], edi
0040626c  89 7d bc                 mov dword ptr [ebp - 0x44], edi
0040626f  8b 45 14                 mov eax, dword ptr [ebp + 0x14]
00406272  8b 18                    mov ebx, dword ptr [eax]
00406274  89 5d c0                 mov dword ptr [ebp - 0x40], ebx
00406277  89 7d c4                 mov dword ptr [ebp - 0x3c], edi
0040627a  8b 45 08                 mov eax, dword ptr [ebp + 8]
0040627d  3b 45 0c                 cmp eax, dword ptr [ebp + 0xc]
00406280  0f 84 73 01 00 00        je 0x4063f9
00406286  8d 4d d0                 lea ecx, [ebp - 0x30]
00406289  51                       push ecx
0040628a  50                       push eax
0040628b  8b 35 ac 70 40 00        mov esi, dword ptr [0x4070ac]
00406291  ff d6                    call esi
00406293  85 c0                    test eax, eax
00406295  74 20                    je 0x4062b7
00406297  83 7d d0 01              cmp dword ptr [ebp - 0x30], 1
0040629b  75 1a                    jne 0x4062b7
0040629d  8d 45 d0                 lea eax, [ebp - 0x30]
004062a0  50                       push eax
004062a1  ff 75 0c                 push dword ptr [ebp + 0xc]
004062a4  ff d6                    call esi
004062a6  85 c0                    test eax, eax
004062a8  74 0d                    je 0x4062b7
004062aa  83 7d d0 01              cmp dword ptr [ebp - 0x30], 1
004062ae  75 07                    jne 0x4062b7
004062b0  c7 45 c4 01 00 00 00     mov dword ptr [ebp - 0x3c], 1
004062b7  39 7d c4                 cmp dword ptr [ebp - 0x3c], edi
004062ba  74 1a                    je 0x4062d6
004062bc  83 fb ff                 cmp ebx, -1
004062bf  74 04                    je 0x4062c5
004062c1  8b f3                    mov esi, ebx
004062c3  eb 0c                    jmp 0x4062d1
004062c5  ff 75 10                 push dword ptr [ebp + 0x10]
004062c8  e8 23 e8 ff ff           call 0x404af0
004062cd  59                       pop ecx
004062ce  8b f0                    mov esi, eax
004062d0  46                       inc esi
004062d1  89 75 c8                 mov dword ptr [ebp - 0x38], esi
004062d4  eb 03                    jmp 0x4062d9
004062d6  8b 75 c8                 mov esi, dword ptr [ebp - 0x38]
004062d9  39 7d c4                 cmp dword ptr [ebp - 0x3c], edi
004062dc  75 1a                    jne 0x4062f8
004062de  57                       push edi
004062df  57                       push edi
004062e0  53                       push ebx
004062e1  ff 75 10                 push dword ptr [ebp + 0x10]
004062e4  6a 01                    push 1
004062e6  ff 75 08                 push dword ptr [ebp + 8]
004062e9  ff 15 9c 70 40 00        call dword ptr [0x40709c]
004062ef  8b f0                    mov esi, eax
004062f1  89 75 c8                 mov dword ptr [ebp - 0x38], esi
004062f4  3b f7                    cmp esi, edi
004062f6  74 58                    je 0x406350
004062f8  89 7d fc                 mov dword ptr [ebp - 4], edi
004062fb  8d 04 36                 lea eax, [esi + esi]
004062fe  83 c0 03                 add eax, 3
00406301  83 e0 fc                 and eax, 0xfffffffc
00406304  e8 77 bc ff ff           call 0x401f80
00406309  89 65 e8                 mov dword ptr [ebp - 0x18], esp
0040630c  8b dc                    mov ebx, esp
0040630e  89 5d b8                 mov dword ptr [ebp - 0x48], ebx
00406311  8d 04 36                 lea eax, [esi + esi]
00406314  50                       push eax
00406315  57                       push edi
00406316  53                       push ebx
00406317  e8 e4 01 00 00           call 0x406500
0040631c  83 c4 0c                 add esp, 0xc
0040631f  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00406323  eb 17                    jmp 0x40633c
