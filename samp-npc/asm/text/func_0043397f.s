; FUN_0043397f @ 0x0043397f, 418 bytes
0043397f  6a 40                    push 0x40
00433981  68 f8 b7 43 00           push 0x43b7f8
00433986  e8 51 4c ff ff           call 0x4285dc
0043398b  a1 ac 27 44 00           mov eax, dword ptr [0x4427ac]
00433990  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
00433993  33 ff                    xor edi, edi
00433995  33 f6                    xor esi, esi
00433997  46                       inc esi
00433998  39 3d c4 71 47 00        cmp dword ptr [0x4771c4], edi
0043399e  75 32                    jne 0x4339d2
004339a0  56                       push esi
004339a1  b8 dc b3 43 00           mov eax, 0x43b3dc
004339a6  50                       push eax
004339a7  56                       push esi
004339a8  50                       push eax
004339a9  57                       push edi
004339aa  57                       push edi
004339ab  ff 15 78 50 43 00        call dword ptr [0x435078]
004339b1  85 c0                    test eax, eax
004339b3  74 08                    je 0x4339bd
004339b5  89 35 c4 71 47 00        mov dword ptr [0x4771c4], esi
004339bb  eb 15                    jmp 0x4339d2
004339bd  ff 15 d0 50 43 00        call dword ptr [0x4350d0]
004339c3  83 f8 78                 cmp eax, 0x78
004339c6  75 0a                    jne 0x4339d2
004339c8  c7 05 c4 71 47 00 02 00 00 00 mov dword ptr [0x4771c4], 2
004339d2  39 7d 14                 cmp dword ptr [ebp + 0x14], edi
004339d5  7e 0f                    jle 0x4339e6
004339d7  ff 75 14                 push dword ptr [ebp + 0x14]
004339da  8b 45 10                 mov eax, dword ptr [ebp + 0x10]
004339dd  e8 81 ff ff ff           call 0x433963
004339e2  59                       pop ecx
004339e3  89 45 14                 mov dword ptr [ebp + 0x14], eax
004339e6  8b 45 1c                 mov eax, dword ptr [ebp + 0x1c]
004339e9  3b c7                    cmp eax, edi
004339eb  7e 0d                    jle 0x4339fa
004339ed  50                       push eax
004339ee  8b 45 18                 mov eax, dword ptr [ebp + 0x18]
004339f1  e8 6d ff ff ff           call 0x433963
004339f6  59                       pop ecx
004339f7  89 45 1c                 mov dword ptr [ebp + 0x1c], eax
004339fa  8b 0d c4 71 47 00        mov ecx, dword ptr [0x4771c4]
00433a00  6a 02                    push 2
00433a02  5b                       pop ebx
00433a03  3b cb                    cmp ecx, ebx
00433a05  0f 84 39 02 00 00        je 0x433c44
00433a0b  3b cf                    cmp ecx, edi
00433a0d  0f 84 31 02 00 00        je 0x433c44
00433a13  3b ce                    cmp ecx, esi
00433a15  0f 85 56 02 00 00        jne 0x433c71
00433a1b  89 7d c4                 mov dword ptr [ebp - 0x3c], edi
00433a1e  89 7d bc                 mov dword ptr [ebp - 0x44], edi
00433a21  89 7d c0                 mov dword ptr [ebp - 0x40], edi
00433a24  39 7d 20                 cmp dword ptr [ebp + 0x20], edi
00433a27  75 09                    jne 0x433a32
00433a29  8b 0d 50 71 47 00        mov ecx, dword ptr [0x477150]
00433a2f  89 4d 20                 mov dword ptr [ebp + 0x20], ecx
00433a32  39 7d 14                 cmp dword ptr [ebp + 0x14], edi
00433a35  74 08                    je 0x433a3f
00433a37  3b c7                    cmp eax, edi
00433a39  0f 85 a9 00 00 00        jne 0x433ae8
00433a3f  39 45 14                 cmp dword ptr [ebp + 0x14], eax
00433a42  75 07                    jne 0x433a4b
00433a44  8b c3                    mov eax, ebx
00433a46  e9 a7 02 00 00           jmp 0x433cf2
00433a4b  3b c6                    cmp eax, esi
00433a4d  0f 8f 9d 02 00 00        jg 0x433cf0
00433a53  39 75 14                 cmp dword ptr [ebp + 0x14], esi
00433a56  7e 08                    jle 0x433a60
00433a58  6a 03                    push 3
00433a5a  58                       pop eax
00433a5b  e9 92 02 00 00           jmp 0x433cf2
00433a60  8d 45 d0                 lea eax, [ebp - 0x30]
00433a63  50                       push eax
00433a64  ff 75 20                 push dword ptr [ebp + 0x20]
00433a67  ff 15 ac 50 43 00        call dword ptr [0x4350ac]
00433a6d  85 c0                    test eax, eax
00433a6f  0f 84 fc 01 00 00        je 0x433c71
00433a75  39 7d 14                 cmp dword ptr [ebp + 0x14], edi
00433a78  7e 2b                    jle 0x433aa5
00433a7a  39 5d d0                 cmp dword ptr [ebp - 0x30], ebx
00433a7d  72 d9                    jb 0x433a58
00433a7f  8d 45 d6                 lea eax, [ebp - 0x2a]
00433a82  80 7d d6 00              cmp byte ptr [ebp - 0x2a], 0
00433a86  74 d0                    je 0x433a58
00433a88  8a 50 01                 mov dl, byte ptr [eax + 1]
00433a8b  84 d2                    test dl, dl
00433a8d  74 c9                    je 0x433a58
00433a8f  8b 4d 10                 mov ecx, dword ptr [ebp + 0x10]
00433a92  8a 09                    mov cl, byte ptr [ecx]
00433a94  3a 08                    cmp cl, byte ptr [eax]
00433a96  72 04                    jb 0x433a9c
00433a98  3a ca                    cmp cl, dl
00433a9a  76 a8                    jbe 0x433a44
00433a9c  03 c3                    add eax, ebx
00433a9e  80 38 00                 cmp byte ptr [eax], 0
00433aa1  75 e5                    jne 0x433a88
00433aa3  eb b3                    jmp 0x433a58
00433aa5  39 7d 1c                 cmp dword ptr [ebp + 0x1c], edi
00433aa8  7e 3e                    jle 0x433ae8
00433aaa  39 5d d0                 cmp dword ptr [ebp - 0x30], ebx
00433aad  0f 82 3d 02 00 00        jb 0x433cf0
00433ab3  8d 45 d6                 lea eax, [ebp - 0x2a]
00433ab6  80 7d d6 00              cmp byte ptr [ebp - 0x2a], 0
00433aba  0f 84 30 02 00 00        je 0x433cf0
00433ac0  8a 50 01                 mov dl, byte ptr [eax + 1]
00433ac3  84 d2                    test dl, dl
00433ac5  0f 84 25 02 00 00        je 0x433cf0
00433acb  8b 4d 18                 mov ecx, dword ptr [ebp + 0x18]
00433ace  8a 09                    mov cl, byte ptr [ecx]
00433ad0  3a 08                    cmp cl, byte ptr [eax]
00433ad2  72 08                    jb 0x433adc
00433ad4  3a ca                    cmp cl, dl
00433ad6  0f 86 68 ff ff ff        jbe 0x433a44
00433adc  03 c3                    add eax, ebx
00433ade  80 38 00                 cmp byte ptr [eax], 0
00433ae1  75 dd                    jne 0x433ac0
00433ae3  e9 08 02 00 00           jmp 0x433cf0
00433ae8  57                       push edi
00433ae9  57                       push edi
00433aea  ff 75 14                 push dword ptr [ebp + 0x14]
00433aed  ff 75 10                 push dword ptr [ebp + 0x10]
00433af0  6a 09                    push 9
00433af2  ff 75 20                 push dword ptr [ebp + 0x20]
00433af5  ff 15 b4 50 43 00        call dword ptr [0x4350b4]
00433afb  8b d8                    mov ebx, eax
00433afd  89 5d b8                 mov dword ptr [ebp - 0x48], ebx
00433b00  3b df                    cmp ebx, edi
00433b02  0f 84 69 01 00 00        je 0x433c71
00433b08  89 7d fc                 mov dword ptr [ebp - 4], edi
00433b0b  8d 04 1b                 lea eax, [ebx + ebx]
00433b0e  83 c0 03                 add eax, 3
00433b11  83 e0 fc                 and eax, 0xfffffffc
00433b14  e8 57 1e ff ff           call 0x425970
00433b19  89 65 e8                 mov dword ptr [ebp - 0x18], esp
00433b1c  8b c4                    mov eax, esp
00433b1e  89 45 cc                 mov dword ptr [ebp - 0x34], eax
