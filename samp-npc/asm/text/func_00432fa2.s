; FUN_00432fa2 @ 0x00432fa2, 307 bytes
00432fa2  6a 20                    push 0x20
00432fa4  68 c8 b7 43 00           push 0x43b7c8
00432fa9  e8 2e 56 ff ff           call 0x4285dc
00432fae  33 c9                    xor ecx, ecx
00432fb0  89 4d e4                 mov dword ptr [ebp - 0x1c], ecx
00432fb3  8b 45 08                 mov eax, dword ptr [ebp + 8]
00432fb6  48                       dec eax
00432fb7  48                       dec eax
00432fb8  74 6a                    je 0x433024
00432fba  48                       dec eax
00432fbb  48                       dec eax
00432fbc  74 46                    je 0x433004
00432fbe  83 e8 04                 sub eax, 4
00432fc1  74 41                    je 0x433004
00432fc3  83 e8 03                 sub eax, 3
00432fc6  74 3c                    je 0x433004
00432fc8  83 e8 04                 sub eax, 4
00432fcb  74 2a                    je 0x432ff7
00432fcd  83 e8 06                 sub eax, 6
00432fd0  74 18                    je 0x432fea
00432fd2  48                       dec eax
00432fd3  74 08                    je 0x432fdd
00432fd5  83 c8 ff                 or eax, 0xffffffff
00432fd8  e9 38 01 00 00           jmp 0x433115
00432fdd  be b0 71 47 00           mov esi, 0x4771b0
00432fe2  8b 3d b0 71 47 00        mov edi, dword ptr [0x4771b0]
00432fe8  eb 45                    jmp 0x43302f
00432fea  be ac 71 47 00           mov esi, 0x4771ac
00432fef  8b 3d ac 71 47 00        mov edi, dword ptr [0x4771ac]
00432ff5  eb 38                    jmp 0x43302f
00432ff7  be b4 71 47 00           mov esi, 0x4771b4
00432ffc  8b 3d b4 71 47 00        mov edi, dword ptr [0x4771b4]
00433002  eb 2b                    jmp 0x43302f
00433004  e8 0a 67 ff ff           call 0x429713
00433009  8b d8                    mov ebx, eax
0043300b  89 5d dc                 mov dword ptr [ebp - 0x24], ebx
0043300e  8b 53 54                 mov edx, dword ptr [ebx + 0x54]
00433011  8b 75 08                 mov esi, dword ptr [ebp + 8]
00433014  e8 5b ff ff ff           call 0x432f74
00433019  8b f0                    mov esi, eax
0043301b  83 c6 08                 add esi, 8
0043301e  8b 3e                    mov edi, dword ptr [esi]
00433020  33 c9                    xor ecx, ecx
00433022  eb 15                    jmp 0x433039
00433024  be a8 71 47 00           mov esi, 0x4771a8
00433029  8b 3d a8 71 47 00        mov edi, dword ptr [0x4771a8]
0043302f  c7 45 e4 01 00 00 00     mov dword ptr [ebp - 0x1c], 1
00433036  8b 5d dc                 mov ebx, dword ptr [ebp - 0x24]
00433039  89 7d e0                 mov dword ptr [ebp - 0x20], edi
0043303c  83 ff 01                 cmp edi, 1
0043303f  0f 84 ce 00 00 00        je 0x433113
00433045  3b f9                    cmp edi, ecx
00433047  75 07                    jne 0x433050
00433049  6a 03                    push 3
0043304b  e8 36 32 ff ff           call 0x426286
00433050  39 4d e4                 cmp dword ptr [ebp - 0x1c], ecx
00433053  74 09                    je 0x43305e
00433055  51                       push ecx
00433056  e8 bf 49 ff ff           call 0x427a1a
0043305b  59                       pop ecx
0043305c  33 c9                    xor ecx, ecx
0043305e  89 4d fc                 mov dword ptr [ebp - 4], ecx
00433061  8b 45 08                 mov eax, dword ptr [ebp + 8]
00433064  83 f8 08                 cmp eax, 8
00433067  74 0a                    je 0x433073
00433069  83 f8 0b                 cmp eax, 0xb
0043306c  74 05                    je 0x433073
0043306e  83 f8 04                 cmp eax, 4
00433071  75 1b                    jne 0x43308e
00433073  8b 53 58                 mov edx, dword ptr [ebx + 0x58]
00433076  89 55 d4                 mov dword ptr [ebp - 0x2c], edx
00433079  89 4b 58                 mov dword ptr [ebx + 0x58], ecx
0043307c  83 f8 08                 cmp eax, 8
0043307f  75 39                    jne 0x4330ba
00433081  8b 53 5c                 mov edx, dword ptr [ebx + 0x5c]
00433084  89 55 d0                 mov dword ptr [ebp - 0x30], edx
00433087  c7 43 5c 8c 00 00 00     mov dword ptr [ebx + 0x5c], 0x8c
0043308e  83 f8 08                 cmp eax, 8
00433091  75 27                    jne 0x4330ba
00433093  a1 e8 29 44 00           mov eax, dword ptr [0x4429e8]
00433098  89 45 d8                 mov dword ptr [ebp - 0x28], eax
0043309b  8b 15 ec 29 44 00        mov edx, dword ptr [0x4429ec]
004330a1  8b 35 e8 29 44 00        mov esi, dword ptr [0x4429e8]
004330a7  03 d6                    add edx, esi
004330a9  3b c2                    cmp eax, edx
004330ab  7d 0f                    jge 0x4330bc
004330ad  8d 14 40                 lea edx, [eax + eax*2]
004330b0  8b 73 54                 mov esi, dword ptr [ebx + 0x54]
004330b3  89 4c 96 08              mov dword ptr [esi + edx*4 + 8], ecx
004330b7  40                       inc eax
004330b8  eb de                    jmp 0x433098
004330ba  89 0e                    mov dword ptr [esi], ecx
004330bc  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
004330c0  e8 18 00 00 00           call 0x4330dd
004330c5  83 7d 08 08              cmp dword ptr [ebp + 8], 8
004330c9  75 1f                    jne 0x4330ea
004330cb  ff 73 5c                 push dword ptr [ebx + 0x5c]
004330ce  6a 08                    push 8
004330d0  ff d7                    call edi
004330d2  59                       pop ecx
004330d3  eb 1a                    jmp 0x4330ef
