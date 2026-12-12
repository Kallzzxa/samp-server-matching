; FUN_0042797a @ 0x0042797a, 151 bytes
0042797a  6a 08                    push 8
0042797c  68 38 6b 43 00           push 0x436b38
00427981  e8 56 0c 00 00           call 0x4285dc
00427986  8b 75 08                 mov esi, dword ptr [ebp + 8]
00427989  8d 34 f5 d8 24 44 00     lea esi, [esi*8 + 0x4424d8]
00427990  33 db                    xor ebx, ebx
00427992  39 1e                    cmp dword ptr [esi], ebx
00427994  75 72                    jne 0x427a08
00427996  6a 18                    push 0x18
00427998  e8 de cb ff ff           call 0x42457b
0042799d  59                       pop ecx
0042799e  8b f8                    mov edi, eax
004279a0  3b fb                    cmp edi, ebx
004279a2  75 0d                    jne 0x4279b1
004279a4  e8 33 2b 00 00           call 0x42a4dc
004279a9  c7 00 0c 00 00 00        mov dword ptr [eax], 0xc
004279af  eb 3f                    jmp 0x4279f0
004279b1  6a 0a                    push 0xa
004279b3  e8 62 00 00 00           call 0x427a1a
004279b8  59                       pop ecx
004279b9  89 5d fc                 mov dword ptr [ebp - 4], ebx
004279bc  39 1e                    cmp dword ptr [esi], ebx
004279be  75 38                    jne 0x4279f8
004279c0  68 a0 0f 00 00           push 0xfa0
004279c5  57                       push edi
004279c6  e8 64 7d 00 00           call 0x42f72f
004279cb  59                       pop ecx
004279cc  59                       pop ecx
004279cd  85 c0                    test eax, eax
004279cf  75 23                    jne 0x4279f4
004279d1  57                       push edi
004279d2  e8 b6 cb ff ff           call 0x42458d
004279d7  e8 00 2b 00 00           call 0x42a4dc
004279dc  c7 00 0c 00 00 00        mov dword ptr [eax], 0xc
004279e2  6a ff                    push -1
004279e4  8d 45 f0                 lea eax, [ebp - 0x10]
004279e7  50                       push eax
004279e8  e8 1d d6 ff ff           call 0x42500a
004279ed  83 c4 0c                 add esp, 0xc
004279f0  33 c0                    xor eax, eax
004279f2  eb 17                    jmp 0x427a0b
004279f4  89 3e                    mov dword ptr [esi], edi
004279f6  eb 07                    jmp 0x4279ff
004279f8  57                       push edi
004279f9  e8 8f cb ff ff           call 0x42458d
004279fe  59                       pop ecx
004279ff  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00427a03  e8 09 00 00 00           call 0x427a11
00427a08  33 c0                    xor eax, eax
00427a0a  40                       inc eax
00427a0b  e8 07 0c 00 00           call 0x428617
00427a10  c3                       ret
