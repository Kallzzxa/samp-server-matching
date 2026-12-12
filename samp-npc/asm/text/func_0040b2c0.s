; FUN_0040b2c0 @ 0x0040b2c0, 202 bytes
0040b2c0  51                       push ecx
0040b2c1  8b 44 24 08              mov eax, dword ptr [esp + 8]
0040b2c5  85 c0                    test eax, eax
0040b2c7  55                       push ebp
0040b2c8  8b e9                    mov ebp, ecx
0040b2ca  89 6c 24 04              mov dword ptr [esp + 4], ebp
0040b2ce  0f 84 af 00 00 00        je 0x40b383
0040b2d4  8a 4d 04                 mov cl, byte ptr [ebp + 4]
0040b2d7  84 c9                    test cl, cl
0040b2d9  0f 85 a4 00 00 00        jne 0x40b383
0040b2df  83 bd 0a 0c 00 00 ff     cmp dword ptr [ebp + 0xc0a], -1
0040b2e6  0f 84 97 00 00 00        je 0x40b383
0040b2ec  53                       push ebx
0040b2ed  8b 5c 24 1c              mov ebx, dword ptr [esp + 0x1c]
0040b2f1  81 fb ff 00 00 00        cmp ebx, 0xff
0040b2f7  7e 05                    jle 0x40b2fe
0040b2f9  bb ff 00 00 00           mov ebx, 0xff
0040b2fe  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
0040b302  85 c9                    test ecx, ecx
0040b304  75 02                    jne 0x40b308
0040b306  33 db                    xor ebx, ebx
0040b308  8a 08                    mov cl, byte ptr [eax]
0040b30a  80 f9 30                 cmp cl, 0x30
0040b30d  7c 05                    jl 0x40b314
0040b30f  80 f9 32                 cmp cl, 0x32
0040b312  7e 17                    jle 0x40b32b
0040b314  50                       push eax
0040b315  b9 c1 c1 44 00           mov ecx, 0x44c1c1
0040b31a  e8 f1 a0 00 00           call 0x415410
0040b31f  85 c0                    test eax, eax
0040b321  75 08                    jne 0x40b32b
0040b323  5b                       pop ebx
0040b324  32 c0                    xor al, al
0040b326  5d                       pop ebp
0040b327  59                       pop ecx
0040b328  c2 10 00                 ret 0x10
0040b32b  56                       push esi
0040b32c  57                       push edi
0040b32d  33 d2                    xor edx, edx
0040b32f  8b 54 24 1c              mov edx, dword ptr [esp + 0x1c]
0040b333  bf 30 58 43 00           mov edi, 0x435830
0040b338  8b f0                    mov esi, eax
0040b33a  b9 0a 00 00 00           mov ecx, 0xa
0040b33f  f3 a6                    repe cmpsb byte ptr [esi], byte ptr es:[edi]
0040b341  74 16                    je 0x40b359
0040b343  33 ed                    xor ebp, ebp
0040b345  8b 6c 24 10              mov ebp, dword ptr [esp + 0x10]
0040b349  bf 50 59 43 00           mov edi, 0x435950
0040b34e  8b f0                    mov esi, eax
0040b350  b9 08 00 00 00           mov ecx, 8
0040b355  f3 a6                    repe cmpsb byte ptr [esi], byte ptr es:[edi]
0040b357  75 13                    jne 0x40b36c
0040b359  66 3b 95 31 02 00 00     cmp dx, word ptr [ebp + 0x231]
0040b360  75 0a                    jne 0x40b36c
0040b362  5f                       pop edi
0040b363  5e                       pop esi
0040b364  5b                       pop ebx
0040b365  32 c0                    xor al, al
0040b367  5d                       pop ebp
0040b368  59                       pop ecx
0040b369  c2 10 00                 ret 0x10
0040b36c  8b 4c 24 20              mov ecx, dword ptr [esp + 0x20]
0040b370  53                       push ebx
0040b371  51                       push ecx
0040b372  52                       push edx
0040b373  50                       push eax
0040b374  8b cd                    mov ecx, ebp
0040b376  e8 c5 e2 ff ff           call 0x409640
0040b37b  5f                       pop edi
0040b37c  5e                       pop esi
0040b37d  5b                       pop ebx
0040b37e  5d                       pop ebp
0040b37f  59                       pop ecx
0040b380  c2 10 00                 ret 0x10
0040b383  32 c0                    xor al, al
0040b385  5d                       pop ebp
0040b386  59                       pop ecx
0040b387  c2 10 00                 ret 0x10
