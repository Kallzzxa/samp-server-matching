; FUN_00424835 @ 0x00424835, 105 bytes
00424835  55                       push ebp
00424836  8b ec                    mov ebp, esp
00424838  51                       push ecx
00424839  53                       push ebx
0042483a  e8 d4 4e 00 00           call 0x429713
0042483f  8b 58 64                 mov ebx, dword ptr [eax + 0x64]
00424842  3b 1d 6c 26 44 00        cmp ebx, dword ptr [0x44266c]
00424848  74 07                    je 0x424851
0042484a  e8 50 4e 00 00           call 0x42969f
0042484f  8b d8                    mov ebx, eax
00424851  83 7b 14 00              cmp dword ptr [ebx + 0x14], 0
00424855  75 0f                    jne 0x424866
00424857  ff 75 0c                 push dword ptr [ebp + 0xc]
0042485a  ff 75 08                 push dword ptr [ebp + 8]
0042485d  e8 5e 4c 00 00           call 0x4294c0
00424862  59                       pop ecx
00424863  59                       pop ecx
00424864  eb 35                    jmp 0x42489b
00424866  56                       push esi
00424867  8b 75 08                 mov esi, dword ptr [ebp + 8]
0042486a  57                       push edi
0042486b  8b 7d 0c                 mov edi, dword ptr [ebp + 0xc]
0042486e  0f b6 06                 movzx eax, byte ptr [esi]
00424871  50                       push eax
00424872  53                       push ebx
00424873  e8 4f 4b 00 00           call 0x4293c7
00424878  89 45 fc                 mov dword ptr [ebp - 4], eax
0042487b  0f b6 07                 movzx eax, byte ptr [edi]
0042487e  50                       push eax
0042487f  53                       push ebx
00424880  46                       inc esi
00424881  e8 41 4b 00 00           call 0x4293c7
00424886  83 c4 10                 add esp, 0x10
00424889  8b c8                    mov ecx, eax
0042488b  8b 45 fc                 mov eax, dword ptr [ebp - 4]
0042488e  47                       inc edi
0042488f  85 c0                    test eax, eax
00424891  74 04                    je 0x424897
00424893  3b c1                    cmp eax, ecx
00424895  74 d7                    je 0x42486e
00424897  5f                       pop edi
00424898  2b c1                    sub eax, ecx
0042489a  5e                       pop esi
0042489b  5b                       pop ebx
0042489c  c9                       leave
0042489d  c3                       ret
