; FUN_0042ae51 @ 0x0042ae51, 510 bytes
0042ae51  83 ec 48                 sub esp, 0x48
0042ae54  53                       push ebx
0042ae55  bb 80 04 00 00           mov ebx, 0x480
0042ae5a  53                       push ebx
0042ae5b  e8 1b 97 ff ff           call 0x42457b
0042ae60  85 c0                    test eax, eax
0042ae62  59                       pop ecx
0042ae63  75 08                    jne 0x42ae6d
0042ae65  83 c8 ff                 or eax, 0xffffffff
0042ae68  e9 dd 01 00 00           jmp 0x42b04a
0042ae6d  a3 20 74 47 00           mov dword ptr [0x477420], eax
0042ae72  c7 05 14 74 47 00 20 00 00 00 mov dword ptr [0x477414], 0x20
0042ae7c  8d 88 80 04 00 00        lea ecx, [eax + 0x480]
0042ae82  eb 1e                    jmp 0x42aea2
0042ae84  83 08 ff                 or dword ptr [eax], 0xffffffff
0042ae87  83 60 08 00              and dword ptr [eax + 8], 0
0042ae8b  c6 40 04 00              mov byte ptr [eax + 4], 0
0042ae8f  c6 40 05 0a              mov byte ptr [eax + 5], 0xa
0042ae93  8b 0d 20 74 47 00        mov ecx, dword ptr [0x477420]
0042ae99  83 c0 24                 add eax, 0x24
0042ae9c  81 c1 80 04 00 00        add ecx, 0x480
0042aea2  3b c1                    cmp eax, ecx
0042aea4  72 de                    jb 0x42ae84
0042aea6  55                       push ebp
0042aea7  56                       push esi
0042aea8  57                       push edi
0042aea9  8d 44 24 14              lea eax, [esp + 0x14]
0042aead  50                       push eax
0042aeae  ff 15 34 51 43 00        call dword ptr [0x435134]
0042aeb4  66 83 7c 24 46 00        cmp word ptr [esp + 0x46], 0
0042aeba  0f 84 e9 00 00 00        je 0x42afa9
0042aec0  8b 44 24 48              mov eax, dword ptr [esp + 0x48]
0042aec4  85 c0                    test eax, eax
0042aec6  0f 84 dd 00 00 00        je 0x42afa9
0042aecc  8b 38                    mov edi, dword ptr [eax]
0042aece  8d 68 04                 lea ebp, [eax + 4]
0042aed1  8d 04 2f                 lea eax, [edi + ebp]
0042aed4  89 44 24 10              mov dword ptr [esp + 0x10], eax
0042aed8  b8 00 08 00 00           mov eax, 0x800
0042aedd  3b f8                    cmp edi, eax
0042aedf  7c 02                    jl 0x42aee3
0042aee1  8b f8                    mov edi, eax
0042aee3  39 3d 14 74 47 00        cmp dword ptr [0x477414], edi
0042aee9  7d 4e                    jge 0x42af39
0042aeeb  be 24 74 47 00           mov esi, 0x477424
0042aef0  53                       push ebx
0042aef1  e8 85 96 ff ff           call 0x42457b
0042aef6  85 c0                    test eax, eax
0042aef8  59                       pop ecx
0042aef9  74 38                    je 0x42af33
0042aefb  83 05 14 74 47 00 20     add dword ptr [0x477414], 0x20
0042af02  89 06                    mov dword ptr [esi], eax
0042af04  8d 88 80 04 00 00        lea ecx, [eax + 0x480]
0042af0a  eb 16                    jmp 0x42af22
0042af0c  83 08 ff                 or dword ptr [eax], 0xffffffff
0042af0f  83 60 08 00              and dword ptr [eax + 8], 0
0042af13  c6 40 04 00              mov byte ptr [eax + 4], 0
0042af17  c6 40 05 0a              mov byte ptr [eax + 5], 0xa
0042af1b  8b 0e                    mov ecx, dword ptr [esi]
0042af1d  83 c0 24                 add eax, 0x24
0042af20  03 cb                    add ecx, ebx
0042af22  3b c1                    cmp eax, ecx
0042af24  72 e6                    jb 0x42af0c
0042af26  83 c6 04                 add esi, 4
0042af29  39 3d 14 74 47 00        cmp dword ptr [0x477414], edi
0042af2f  7c bf                    jl 0x42aef0
0042af31  eb 06                    jmp 0x42af39
0042af33  8b 3d 14 74 47 00        mov edi, dword ptr [0x477414]
0042af39  33 db                    xor ebx, ebx
0042af3b  85 ff                    test edi, edi
0042af3d  7e 6a                    jle 0x42afa9
0042af3f  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
0042af43  8b 00                    mov eax, dword ptr [eax]
0042af45  83 f8 ff                 cmp eax, -1
0042af48  74 54                    je 0x42af9e
0042af4a  8a 4d 00                 mov cl, byte ptr [ebp]
0042af4d  f6 c1 01                 test cl, 1
0042af50  74 4c                    je 0x42af9e
0042af52  f6 c1 08                 test cl, 8
0042af55  75 0b                    jne 0x42af62
0042af57  50                       push eax
0042af58  ff 15 30 51 43 00        call dword ptr [0x435130]
0042af5e  85 c0                    test eax, eax
0042af60  74 3c                    je 0x42af9e
0042af62  8b cb                    mov ecx, ebx
0042af64  8b c3                    mov eax, ebx
0042af66  83 e0 1f                 and eax, 0x1f
0042af69  8d 04 c0                 lea eax, [eax + eax*8]
0042af6c  c1 f9 05                 sar ecx, 5
0042af6f  8b 0c 8d 20 74 47 00     mov ecx, dword ptr [ecx*4 + 0x477420]
0042af76  8d 34 81                 lea esi, [ecx + eax*4]
0042af79  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
0042af7d  8b 00                    mov eax, dword ptr [eax]
0042af7f  89 06                    mov dword ptr [esi], eax
0042af81  8a 45 00                 mov al, byte ptr [ebp]
0042af84  88 46 04                 mov byte ptr [esi + 4], al
0042af87  8d 46 0c                 lea eax, [esi + 0xc]
0042af8a  68 a0 0f 00 00           push 0xfa0
0042af8f  50                       push eax
0042af90  e8 9a 47 00 00           call 0x42f72f
0042af95  85 c0                    test eax, eax
0042af97  59                       pop ecx
0042af98  59                       pop ecx
0042af99  74 2e                    je 0x42afc9
0042af9b  ff 46 08                 inc dword ptr [esi + 8]
0042af9e  83 44 24 10 04           add dword ptr [esp + 0x10], 4
0042afa3  43                       inc ebx
0042afa4  45                       inc ebp
0042afa5  3b df                    cmp ebx, edi
0042afa7  7c 96                    jl 0x42af3f
0042afa9  33 db                    xor ebx, ebx
0042afab  8b 0d 20 74 47 00        mov ecx, dword ptr [0x477420]
0042afb1  8d 04 db                 lea eax, [ebx + ebx*8]
0042afb4  8d 34 81                 lea esi, [ecx + eax*4]
0042afb7  83 3e ff                 cmp dword ptr [esi], -1
0042afba  75 6f                    jne 0x42b02b
0042afbc  85 db                    test ebx, ebx
0042afbe  c6 46 04 81              mov byte ptr [esi + 4], 0x81
0042afc2  75 0a                    jne 0x42afce
0042afc4  6a f6                    push -0xa
0042afc6  58                       pop eax
0042afc7  eb 0f                    jmp 0x42afd8
0042afc9  83 c8 ff                 or eax, 0xffffffff
0042afcc  eb 79                    jmp 0x42b047
0042afce  8b c3                    mov eax, ebx
0042afd0  48                       dec eax
0042afd1  f7 d8                    neg eax
0042afd3  1b c0                    sbb eax, eax
0042afd5  83 c0 f5                 add eax, -0xb
0042afd8  50                       push eax
0042afd9  ff 15 38 50 43 00        call dword ptr [0x435038]
0042afdf  8b f8                    mov edi, eax
0042afe1  83 ff ff                 cmp edi, -1
0042afe4  74 3f                    je 0x42b025
0042afe6  57                       push edi
0042afe7  ff 15 30 51 43 00        call dword ptr [0x435130]
0042afed  85 c0                    test eax, eax
0042afef  74 34                    je 0x42b025
0042aff1  25 ff 00 00 00           and eax, 0xff
0042aff6  83 f8 02                 cmp eax, 2
0042aff9  89 3e                    mov dword ptr [esi], edi
0042affb  75 06                    jne 0x42b003
0042affd  80 4e 04 40              or byte ptr [esi + 4], 0x40
0042b001  eb 09                    jmp 0x42b00c
0042b003  83 f8 03                 cmp eax, 3
0042b006  75 04                    jne 0x42b00c
0042b008  80 4e 04 08              or byte ptr [esi + 4], 8
0042b00c  8d 46 0c                 lea eax, [esi + 0xc]
0042b00f  68 a0 0f 00 00           push 0xfa0
0042b014  50                       push eax
0042b015  e8 15 47 00 00           call 0x42f72f
0042b01a  85 c0                    test eax, eax
0042b01c  59                       pop ecx
0042b01d  59                       pop ecx
0042b01e  74 a9                    je 0x42afc9
0042b020  ff 46 08                 inc dword ptr [esi + 8]
0042b023  eb 0a                    jmp 0x42b02f
0042b025  80 4e 04 40              or byte ptr [esi + 4], 0x40
0042b029  eb 04                    jmp 0x42b02f
0042b02b  80 4e 04 80              or byte ptr [esi + 4], 0x80
0042b02f  43                       inc ebx
0042b030  83 fb 03                 cmp ebx, 3
0042b033  0f 8c 72 ff ff ff        jl 0x42afab
0042b039  ff 35 14 74 47 00        push dword ptr [0x477414]
0042b03f  ff 15 2c 51 43 00        call dword ptr [0x43512c]
0042b045  33 c0                    xor eax, eax
0042b047  5f                       pop edi
0042b048  5e                       pop esi
0042b049  5d                       pop ebp
0042b04a  5b                       pop ebx
0042b04b  83 c4 48                 add esp, 0x48
0042b04e  c3                       ret
