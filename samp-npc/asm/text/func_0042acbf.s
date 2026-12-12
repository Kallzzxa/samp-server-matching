; FUN_0042acbf @ 0x0042acbf, 278 bytes
0042acbf  6a 10                    push 0x10
0042acc1  68 48 6e 43 00           push 0x436e48
0042acc6  e8 11 d9 ff ff           call 0x4285dc
0042accb  33 db                    xor ebx, ebx
0042accd  33 ff                    xor edi, edi
0042accf  89 7d e4                 mov dword ptr [ebp - 0x1c], edi
0042acd2  6a 01                    push 1
0042acd4  e8 41 cd ff ff           call 0x427a1a
0042acd9  59                       pop ecx
0042acda  89 5d fc                 mov dword ptr [ebp - 4], ebx
0042acdd  33 f6                    xor esi, esi
0042acdf  89 75 e0                 mov dword ptr [ebp - 0x20], esi
0042ace2  3b 35 60 85 47 00        cmp esi, dword ptr [0x478560]
0042ace8  0f 8d c0 00 00 00        jge 0x42adae
0042acee  a1 48 75 47 00           mov eax, dword ptr [0x477548]
0042acf3  8b 04 b0                 mov eax, dword ptr [eax + esi*4]
0042acf6  3b c3                    cmp eax, ebx
0042acf8  74 50                    je 0x42ad4a
0042acfa  f6 40 0c 83              test byte ptr [eax + 0xc], 0x83
0042acfe  75 43                    jne 0x42ad43
0042ad00  83 fe 02                 cmp esi, 2
0042ad03  7e 17                    jle 0x42ad1c
0042ad05  83 fe 14                 cmp esi, 0x14
0042ad08  7d 12                    jge 0x42ad1c
0042ad0a  8d 46 10                 lea eax, [esi + 0x10]
0042ad0d  50                       push eax
0042ad0e  e8 67 cc ff ff           call 0x42797a
0042ad13  59                       pop ecx
0042ad14  85 c0                    test eax, eax
0042ad16  0f 84 92 00 00 00        je 0x42adae
0042ad1c  a1 48 75 47 00           mov eax, dword ptr [0x477548]
0042ad21  ff 34 b0                 push dword ptr [eax + esi*4]
0042ad24  56                       push esi
0042ad25  e8 62 bc ff ff           call 0x42698c
0042ad2a  59                       pop ecx
0042ad2b  59                       pop ecx
0042ad2c  a1 48 75 47 00           mov eax, dword ptr [0x477548]
0042ad31  8b 04 b0                 mov eax, dword ptr [eax + esi*4]
0042ad34  f6 40 0c 83              test byte ptr [eax + 0xc], 0x83
0042ad38  74 0c                    je 0x42ad46
0042ad3a  50                       push eax
0042ad3b  56                       push esi
0042ad3c  e8 9d bc ff ff           call 0x4269de
0042ad41  59                       pop ecx
0042ad42  59                       pop ecx
0042ad43  46                       inc esi
0042ad44  eb 99                    jmp 0x42acdf
0042ad46  8b f8                    mov edi, eax
0042ad48  eb 61                    jmp 0x42adab
0042ad4a  c1 e6 02                 shl esi, 2
0042ad4d  6a 38                    push 0x38
0042ad4f  e8 27 98 ff ff           call 0x42457b
0042ad54  59                       pop ecx
0042ad55  8b 0d 48 75 47 00        mov ecx, dword ptr [0x477548]
0042ad5b  89 04 0e                 mov dword ptr [esi + ecx], eax
0042ad5e  a1 48 75 47 00           mov eax, dword ptr [0x477548]
0042ad63  8b 04 06                 mov eax, dword ptr [esi + eax]
0042ad66  3b c3                    cmp eax, ebx
0042ad68  74 44                    je 0x42adae
0042ad6a  68 a0 0f 00 00           push 0xfa0
0042ad6f  83 c0 20                 add eax, 0x20
0042ad72  50                       push eax
0042ad73  e8 b7 49 00 00           call 0x42f72f
0042ad78  59                       pop ecx
0042ad79  59                       pop ecx
0042ad7a  85 c0                    test eax, eax
0042ad7c  a1 48 75 47 00           mov eax, dword ptr [0x477548]
0042ad81  75 13                    jne 0x42ad96
0042ad83  ff 34 06                 push dword ptr [esi + eax]
0042ad86  e8 02 98 ff ff           call 0x42458d
0042ad8b  59                       pop ecx
0042ad8c  a1 48 75 47 00           mov eax, dword ptr [0x477548]
0042ad91  89 1c 06                 mov dword ptr [esi + eax], ebx
0042ad94  eb 18                    jmp 0x42adae
0042ad96  8b 04 06                 mov eax, dword ptr [esi + eax]
0042ad99  83 c0 20                 add eax, 0x20
0042ad9c  50                       push eax
0042ad9d  ff 15 1c 50 43 00        call dword ptr [0x43501c]
0042ada3  a1 48 75 47 00           mov eax, dword ptr [0x477548]
0042ada8  8b 3c 06                 mov edi, dword ptr [esi + eax]
0042adab  89 7d e4                 mov dword ptr [ebp - 0x1c], edi
0042adae  3b fb                    cmp edi, ebx
0042adb0  74 12                    je 0x42adc4
0042adb2  89 5f 04                 mov dword ptr [edi + 4], ebx
0042adb5  89 5f 0c                 mov dword ptr [edi + 0xc], ebx
0042adb8  89 5f 08                 mov dword ptr [edi + 8], ebx
0042adbb  89 1f                    mov dword ptr [edi], ebx
0042adbd  89 5f 1c                 mov dword ptr [edi + 0x1c], ebx
0042adc0  83 4f 10 ff              or dword ptr [edi + 0x10], 0xffffffff
0042adc4  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
0042adc8  e8 0b 00 00 00           call 0x42add8
0042adcd  8b c7                    mov eax, edi
0042adcf  e8 43 d8 ff ff           call 0x428617
0042add4  c3                       ret
