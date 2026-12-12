; FUN_00432cc8 @ 0x00432cc8, 210 bytes
00432cc8  6a 38                    push 0x38
00432cca  68 b8 b7 43 00           push 0x43b7b8
00432ccf  e8 08 59 ff ff           call 0x4285dc
00432cd4  a1 ac 27 44 00           mov eax, dword ptr [0x4427ac]
00432cd9  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
00432cdc  33 ff                    xor edi, edi
00432cde  89 7d cc                 mov dword ptr [ebp - 0x34], edi
00432ce1  89 7d bc                 mov dword ptr [ebp - 0x44], edi
00432ce4  8b 45 14                 mov eax, dword ptr [ebp + 0x14]
00432ce7  8b 18                    mov ebx, dword ptr [eax]
00432ce9  89 5d c0                 mov dword ptr [ebp - 0x40], ebx
00432cec  89 7d c4                 mov dword ptr [ebp - 0x3c], edi
00432cef  8b 45 08                 mov eax, dword ptr [ebp + 8]
00432cf2  3b 45 0c                 cmp eax, dword ptr [ebp + 0xc]
00432cf5  0f 84 73 01 00 00        je 0x432e6e
00432cfb  8d 4d d0                 lea ecx, [ebp - 0x30]
00432cfe  51                       push ecx
00432cff  50                       push eax
00432d00  8b 35 ac 50 43 00        mov esi, dword ptr [0x4350ac]
00432d06  ff d6                    call esi
00432d08  85 c0                    test eax, eax
00432d0a  74 20                    je 0x432d2c
00432d0c  83 7d d0 01              cmp dword ptr [ebp - 0x30], 1
00432d10  75 1a                    jne 0x432d2c
00432d12  8d 45 d0                 lea eax, [ebp - 0x30]
00432d15  50                       push eax
00432d16  ff 75 0c                 push dword ptr [ebp + 0xc]
00432d19  ff d6                    call esi
00432d1b  85 c0                    test eax, eax
00432d1d  74 0d                    je 0x432d2c
00432d1f  83 7d d0 01              cmp dword ptr [ebp - 0x30], 1
00432d23  75 07                    jne 0x432d2c
00432d25  c7 45 c4 01 00 00 00     mov dword ptr [ebp - 0x3c], 1
00432d2c  39 7d c4                 cmp dword ptr [ebp - 0x3c], edi
00432d2f  74 1a                    je 0x432d4b
00432d31  83 fb ff                 cmp ebx, -1
00432d34  74 04                    je 0x432d3a
00432d36  8b f3                    mov esi, ebx
00432d38  eb 0c                    jmp 0x432d46
00432d3a  ff 75 10                 push dword ptr [ebp + 0x10]
00432d3d  e8 3e 8c ff ff           call 0x42b980
00432d42  59                       pop ecx
00432d43  8b f0                    mov esi, eax
00432d45  46                       inc esi
00432d46  89 75 c8                 mov dword ptr [ebp - 0x38], esi
00432d49  eb 03                    jmp 0x432d4e
00432d4b  8b 75 c8                 mov esi, dword ptr [ebp - 0x38]
00432d4e  39 7d c4                 cmp dword ptr [ebp - 0x3c], edi
00432d51  75 1a                    jne 0x432d6d
00432d53  57                       push edi
00432d54  57                       push edi
00432d55  53                       push ebx
00432d56  ff 75 10                 push dword ptr [ebp + 0x10]
00432d59  6a 01                    push 1
00432d5b  ff 75 08                 push dword ptr [ebp + 8]
00432d5e  ff 15 b4 50 43 00        call dword ptr [0x4350b4]
00432d64  8b f0                    mov esi, eax
00432d66  89 75 c8                 mov dword ptr [ebp - 0x38], esi
00432d69  3b f7                    cmp esi, edi
00432d6b  74 58                    je 0x432dc5
00432d6d  89 7d fc                 mov dword ptr [ebp - 4], edi
00432d70  8d 04 36                 lea eax, [esi + esi]
00432d73  83 c0 03                 add eax, 3
00432d76  83 e0 fc                 and eax, 0xfffffffc
00432d79  e8 f2 2b ff ff           call 0x425970
00432d7e  89 65 e8                 mov dword ptr [ebp - 0x18], esp
00432d81  8b dc                    mov ebx, esp
00432d83  89 5d b8                 mov dword ptr [ebp - 0x48], ebx
00432d86  8d 04 36                 lea eax, [esi + esi]
00432d89  50                       push eax
00432d8a  57                       push edi
00432d8b  53                       push ebx
00432d8c  e8 ff 8e ff ff           call 0x42bc90
00432d91  83 c4 0c                 add esp, 0xc
00432d94  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00432d98  eb 17                    jmp 0x432db1
