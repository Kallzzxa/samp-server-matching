; FUN_0042f55b @ 0x0042f55b, 162 bytes
0042f55b  55                       push ebp
0042f55c  8b ec                    mov ebp, esp
0042f55e  51                       push ecx
0042f55f  51                       push ecx
0042f560  53                       push ebx
0042f561  56                       push esi
0042f562  57                       push edi
0042f563  33 ff                    xor edi, edi
0042f565  39 3d 70 85 47 00        cmp dword ptr [0x478570], edi
0042f56b  75 05                    jne 0x42f572
0042f56d  e8 ea 13 00 00           call 0x43095c
0042f572  68 04 01 00 00           push 0x104
0042f577  be a8 6f 47 00           mov esi, 0x476fa8
0042f57c  56                       push esi
0042f57d  57                       push edi
0042f57e  c6 05 ac 70 47 00 00     mov byte ptr [0x4770ac], 0
0042f585  ff 15 64 51 43 00        call dword ptr [0x435164]
0042f58b  a1 44 75 47 00           mov eax, dword ptr [0x477544]
0042f590  3b c7                    cmp eax, edi
0042f592  89 35 f8 6c 47 00        mov dword ptr [0x476cf8], esi
0042f598  74 07                    je 0x42f5a1
0042f59a  80 38 00                 cmp byte ptr [eax], 0
0042f59d  8b d8                    mov ebx, eax
0042f59f  75 02                    jne 0x42f5a3
0042f5a1  8b de                    mov ebx, esi
0042f5a3  8d 45 fc                 lea eax, [ebp - 4]
0042f5a6  50                       push eax
0042f5a7  57                       push edi
0042f5a8  8d 75 f8                 lea esi, [ebp - 8]
0042f5ab  33 c9                    xor ecx, ecx
0042f5ad  8b c3                    mov eax, ebx
0042f5af  e8 3b fe ff ff           call 0x42f3ef
0042f5b4  8b 75 fc                 mov esi, dword ptr [ebp - 4]
0042f5b7  8b 45 f8                 mov eax, dword ptr [ebp - 8]
0042f5ba  c1 e6 02                 shl esi, 2
0042f5bd  03 c6                    add eax, esi
0042f5bf  50                       push eax
0042f5c0  e8 b6 4f ff ff           call 0x42457b
0042f5c5  8b f8                    mov edi, eax
0042f5c7  83 c4 0c                 add esp, 0xc
0042f5ca  85 ff                    test edi, edi
0042f5cc  75 05                    jne 0x42f5d3
0042f5ce  83 c8 ff                 or eax, 0xffffffff
0042f5d1  eb 25                    jmp 0x42f5f8
0042f5d3  8d 45 fc                 lea eax, [ebp - 4]
0042f5d6  50                       push eax
0042f5d7  8d 0c 3e                 lea ecx, [esi + edi]
0042f5da  57                       push edi
0042f5db  8d 75 f8                 lea esi, [ebp - 8]
0042f5de  8b c3                    mov eax, ebx
0042f5e0  e8 0a fe ff ff           call 0x42f3ef
0042f5e5  8b 45 fc                 mov eax, dword ptr [ebp - 4]
0042f5e8  48                       dec eax
0042f5e9  59                       pop ecx
0042f5ea  a3 dc 6c 47 00           mov dword ptr [0x476cdc], eax
0042f5ef  59                       pop ecx
0042f5f0  89 3d e0 6c 47 00        mov dword ptr [0x476ce0], edi
0042f5f6  33 c0                    xor eax, eax
0042f5f8  5f                       pop edi
0042f5f9  5e                       pop esi
0042f5fa  5b                       pop ebx
0042f5fb  c9                       leave
0042f5fc  c3                       ret
