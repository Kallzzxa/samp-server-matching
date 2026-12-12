; FUN_00407480 @ 0x00407480, 263 bytes
00407480  83 ec 0c                 sub esp, 0xc
00407483  53                       push ebx
00407484  8b 5c 24 14              mov ebx, dword ptr [esp + 0x14]
00407488  85 db                    test ebx, ebx
0040748a  55                       push ebp
0040748b  8b e9                    mov ebp, ecx
0040748d  89 6c 24 0c              mov dword ptr [esp + 0xc], ebp
00407491  0f 84 e8 00 00 00        je 0x40757f
00407497  80 3b 00                 cmp byte ptr [ebx], 0
0040749a  0f 84 df 00 00 00        je 0x40757f
004074a0  8b c3                    mov eax, ebx
004074a2  8d 50 01                 lea edx, [eax + 1]
004074a5  8a 08                    mov cl, byte ptr [eax]
004074a7  40                       inc eax
004074a8  84 c9                    test cl, cl
004074aa  75 f9                    jne 0x4074a5
004074ac  2b c2                    sub eax, edx
004074ae  83 f8 0f                 cmp eax, 0xf
004074b1  0f 87 c8 00 00 00        ja 0x40757f
004074b7  56                       push esi
004074b8  8d 8d 89 03 00 00        lea ecx, [ebp + 0x389]
004074be  57                       push edi
004074bf  33 f6                    xor esi, esi
004074c1  33 ff                    xor edi, edi
004074c3  89 74 24 10              mov dword ptr [esp + 0x10], esi
004074c7  89 4c 24 18              mov dword ptr [esp + 0x18], ecx
004074cb  e8 c0 dd 00 00           call 0x415290
004074d0  8b 8d a5 03 00 00        mov ecx, dword ptr [ebp + 0x3a5]
004074d6  85 c9                    test ecx, ecx
004074d8  0f 86 81 00 00 00        jbe 0x40755f
004074de  8d 85 a1 03 00 00        lea eax, [ebp + 0x3a1]
004074e4  8b 28                    mov ebp, dword ptr [eax]
004074e6  eb 08                    jmp 0x4074f0
004074e8  8b 5c 24 20              mov ebx, dword ptr [esp + 0x20]
004074ec  8d 64 24 00              lea esp, [esp]
004074f0  8b 45 00                 mov eax, dword ptr [ebp]
004074f3  8b 30                    mov esi, dword ptr [eax]
004074f5  8b c3                    mov eax, ebx
004074f7  8a 18                    mov bl, byte ptr [eax]
004074f9  8a d3                    mov dl, bl
004074fb  3a 1e                    cmp bl, byte ptr [esi]
004074fd  75 1c                    jne 0x40751b
004074ff  84 d2                    test dl, dl
00407501  74 14                    je 0x407517
00407503  8a 58 01                 mov bl, byte ptr [eax + 1]
00407506  8a d3                    mov dl, bl
00407508  3a 5e 01                 cmp bl, byte ptr [esi + 1]
0040750b  75 0e                    jne 0x40751b
0040750d  83 c0 02                 add eax, 2
00407510  83 c6 02                 add esi, 2
00407513  84 d2                    test dl, dl
00407515  75 e0                    jne 0x4074f7
00407517  33 c0                    xor eax, eax
00407519  eb 05                    jmp 0x407520
0040751b  1b c0                    sbb eax, eax
0040751d  83 d8 ff                 sbb eax, -1
00407520  85 c0                    test eax, eax
00407522  74 0e                    je 0x407532
00407524  47                       inc edi
00407525  83 c5 04                 add ebp, 4
00407528  3b f9                    cmp edi, ecx
0040752a  72 bc                    jb 0x4074e8
0040752c  8b 74 24 10              mov esi, dword ptr [esp + 0x10]
00407530  eb 2d                    jmp 0x40755f
00407532  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
00407536  8b 9a a5 03 00 00        mov ebx, dword ptr [edx + 0x3a5]
0040753c  8b 82 a1 03 00 00        mov eax, dword ptr [edx + 0x3a1]
00407542  8b 5c 98 fc              mov ebx, dword ptr [eax + ebx*4 - 4]
00407546  8b 34 b8                 mov esi, dword ptr [eax + edi*4]
00407549  8d 8a a1 03 00 00        lea ecx, [edx + 0x3a1]
0040754f  89 1c b8                 mov dword ptr [eax + edi*4], ebx
00407552  8b 92 a5 03 00 00        mov edx, dword ptr [edx + 0x3a5]
00407558  4a                       dec edx
00407559  52                       push edx
0040755a  e8 81 7e 00 00           call 0x40f3e0
0040755f  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
00407563  e8 38 dd 00 00           call 0x4152a0
00407568  85 f6                    test esi, esi
0040756a  74 11                    je 0x40757d
0040756c  8b 06                    mov eax, dword ptr [esi]
0040756e  50                       push eax
0040756f  e8 2a d3 01 00           call 0x42489e
00407574  56                       push esi
00407575  e8 24 d3 01 00           call 0x42489e
0040757a  83 c4 08                 add esp, 8
0040757d  5f                       pop edi
0040757e  5e                       pop esi
0040757f  5d                       pop ebp
00407580  5b                       pop ebx
00407581  83 c4 0c                 add esp, 0xc
00407584  c2 04 00                 ret 4
