; FUN_0041bce0 @ 0x0041bce0, 133 bytes
0041bce0  55                       push ebp
0041bce1  8b ec                    mov ebp, esp
0041bce3  51                       push ecx
0041bce4  8b 55 08                 mov edx, dword ptr [ebp + 8]
0041bce7  53                       push ebx
0041bce8  8b 5d 0c                 mov ebx, dword ptr [ebp + 0xc]
0041bceb  8b 4b 08                 mov ecx, dword ptr [ebx + 8]
0041bcee  56                       push esi
0041bcef  57                       push edi
0041bcf0  8d 45 0c                 lea eax, [ebp + 0xc]
0041bcf3  50                       push eax
0041bcf4  51                       push ecx
0041bcf5  52                       push edx
0041bcf6  e8 75 3e 00 00           call 0x41fb70
0041bcfb  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
0041bcfe  8d 45 fc                 lea eax, [ebp - 4]
0041bd01  50                       push eax
0041bd02  51                       push ecx
0041bd03  e8 38 3f 00 00           call 0x41fc40
0041bd08  8b 45 fc                 mov eax, dword ptr [ebp - 4]
0041bd0b  83 c4 14                 add esp, 0x14
0041bd0e  85 c0                    test eax, eax
0041bd10  7e 28                    jle 0x41bd3a
0041bd12  8d 78 01                 lea edi, [eax + 1]
0041bd15  8b c7                    mov eax, edi
0041bd17  83 c0 03                 add eax, 3
0041bd1a  83 e0 fc                 and eax, 0xfffffffc
0041bd1d  e8 4e 9c 00 00           call 0x425970
0041bd22  8b f4                    mov esi, esp
0041bd24  85 f6                    test esi, esi
0041bd26  74 12                    je 0x41bd3a
0041bd28  8b 55 0c                 mov edx, dword ptr [ebp + 0xc]
0041bd2b  57                       push edi
0041bd2c  6a 00                    push 0
0041bd2e  52                       push edx
0041bd2f  56                       push esi
0041bd30  e8 8b 40 00 00           call 0x41fdc0
0041bd35  83 c4 10                 add esp, 0x10
0041bd38  eb 02                    jmp 0x41bd3c
0041bd3a  33 f6                    xor esi, esi
0041bd3c  8b 43 04                 mov eax, dword ptr [ebx + 4]
0041bd3f  83 f8 01                 cmp eax, 1
0041bd42  74 05                    je 0x41bd49
0041bd44  83 f8 02                 cmp eax, 2
0041bd47  75 0d                    jne 0x41bd56
0041bd49  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
0041bd4f  56                       push esi
0041bd50  50                       push eax
0041bd51  e8 9a ab ff ff           call 0x4168f0
0041bd56  b8 01 00 00 00           mov eax, 1
0041bd5b  8d 65 f0                 lea esp, [ebp - 0x10]
0041bd5e  5f                       pop edi
0041bd5f  5e                       pop esi
0041bd60  5b                       pop ebx
0041bd61  8b e5                    mov esp, ebp
0041bd63  5d                       pop ebp
0041bd64  c3                       ret
