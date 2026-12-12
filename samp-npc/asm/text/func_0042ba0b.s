; FUN_0042ba0b @ 0x0042ba0b, 149 bytes
0042ba0b  55                       push ebp
0042ba0c  8b ec                    mov ebp, esp
0042ba0e  83 ec 1c                 sub esp, 0x1c
0042ba11  a1 ac 27 44 00           mov eax, dword ptr [0x4427ac]
0042ba16  53                       push ebx
0042ba17  56                       push esi
0042ba18  57                       push edi
0042ba19  33 f6                    xor esi, esi
0042ba1b  56                       push esi
0042ba1c  56                       push esi
0042ba1d  56                       push esi
0042ba1e  56                       push esi
0042ba1f  ff 75 0c                 push dword ptr [ebp + 0xc]
0042ba22  89 45 fc                 mov dword ptr [ebp - 4], eax
0042ba25  8d 45 e4                 lea eax, [ebp - 0x1c]
0042ba28  50                       push eax
0042ba29  8d 45 f0                 lea eax, [ebp - 0x10]
0042ba2c  50                       push eax
0042ba2d  33 ff                    xor edi, edi
0042ba2f  e8 c3 5c 00 00           call 0x4316f7
0042ba34  8b d8                    mov ebx, eax
0042ba36  83 c4 1c                 add esp, 0x1c
0042ba39  f6 c3 04                 test bl, 4
0042ba3c  74 0d                    je 0x42ba4b
0042ba3e  bf 00 02 00 00           mov edi, 0x200
0042ba43  89 75 e8                 mov dword ptr [ebp - 0x18], esi
0042ba46  89 75 ec                 mov dword ptr [ebp - 0x14], esi
0042ba49  eb 2e                    jmp 0x42ba79
0042ba4b  8d 45 e8                 lea eax, [ebp - 0x18]
0042ba4e  50                       push eax
0042ba4f  8d 45 f0                 lea eax, [ebp - 0x10]
0042ba52  50                       push eax
0042ba53  e8 eb 58 00 00           call 0x431343
0042ba58  f6 c3 02                 test bl, 2
0042ba5b  59                       pop ecx
0042ba5c  59                       pop ecx
0042ba5d  75 05                    jne 0x42ba64
0042ba5f  83 f8 01                 cmp eax, 1
0042ba62  75 05                    jne 0x42ba69
0042ba64  bf 80 00 00 00           mov edi, 0x80
0042ba69  f6 c3 01                 test bl, 1
0042ba6c  75 05                    jne 0x42ba73
0042ba6e  83 f8 02                 cmp eax, 2
0042ba71  75 06                    jne 0x42ba79
0042ba73  81 cf 00 01 00 00        or edi, 0x100
0042ba79  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042ba7c  8b 4d e4                 mov ecx, dword ptr [ebp - 0x1c]
0042ba7f  2b 4d 0c                 sub ecx, dword ptr [ebp + 0xc]
0042ba82  89 38                    mov dword ptr [eax], edi
0042ba84  89 48 04                 mov dword ptr [eax + 4], ecx
0042ba87  8b 4d e8                 mov ecx, dword ptr [ebp - 0x18]
0042ba8a  89 48 10                 mov dword ptr [eax + 0x10], ecx
0042ba8d  8b 4d ec                 mov ecx, dword ptr [ebp - 0x14]
0042ba90  5f                       pop edi
0042ba91  89 48 14                 mov dword ptr [eax + 0x14], ecx
0042ba94  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
0042ba97  5e                       pop esi
0042ba98  5b                       pop ebx
0042ba99  e8 fb eb ff ff           call 0x42a699
0042ba9e  c9                       leave
0042ba9f  c3                       ret
