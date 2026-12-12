; FUN_0040f540 @ 0x0040f540, 254 bytes
0040f540  6a ff                    push -1
0040f542  68 3b 47 43 00           push 0x43473b
0040f547  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0040f54d  50                       push eax
0040f54e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
0040f555  51                       push ecx
0040f556  53                       push ebx
0040f557  8b d9                    mov ebx, ecx
0040f559  8b 43 08                 mov eax, dword ptr [ebx + 8]
0040f55c  39 43 04                 cmp dword ptr [ebx + 4], eax
0040f55f  56                       push esi
0040f560  0f 85 96 00 00 00        jne 0x40f5fc
0040f566  55                       push ebp
0040f567  33 ed                    xor ebp, ebp
0040f569  3b c5                    cmp eax, ebp
0040f56b  75 09                    jne 0x40f576
0040f56d  c7 43 08 10 00 00 00     mov dword ptr [ebx + 8], 0x10
0040f574  eb 05                    jmp 0x40f57b
0040f576  03 c0                    add eax, eax
0040f578  89 43 08                 mov dword ptr [ebx + 8], eax
0040f57b  8b 73 08                 mov esi, dword ptr [ebx + 8]
0040f57e  8d 0c b5 04 00 00 00     lea ecx, [esi*4 + 4]
0040f585  57                       push edi
0040f586  51                       push ecx
0040f587  e8 9b 52 01 00           call 0x424827
0040f58c  83 c4 04                 add esp, 4
0040f58f  89 44 24 10              mov dword ptr [esp + 0x10], eax
0040f593  3b c5                    cmp eax, ebp
0040f595  89 6c 24 1c              mov dword ptr [esp + 0x1c], ebp
0040f599  74 1a                    je 0x40f5b5
0040f59b  68 90 85 41 00           push 0x418590
0040f5a0  68 80 64 41 00           push 0x416480
0040f5a5  56                       push esi
0040f5a6  8d 78 04                 lea edi, [eax + 4]
0040f5a9  6a 04                    push 4
0040f5ab  57                       push edi
0040f5ac  89 30                    mov dword ptr [eax], esi
0040f5ae  e8 d5 5b 01 00           call 0x425188
0040f5b3  8b ef                    mov ebp, edi
0040f5b5  8b 4b 04                 mov ecx, dword ptr [ebx + 4]
0040f5b8  8b 33                    mov esi, dword ptr [ebx]
0040f5ba  c1 e1 02                 shl ecx, 2
0040f5bd  8b d1                    mov edx, ecx
0040f5bf  c1 e9 02                 shr ecx, 2
0040f5c2  8b fd                    mov edi, ebp
0040f5c4  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0040f5c6  8b ca                    mov ecx, edx
0040f5c8  83 e1 03                 and ecx, 3
0040f5cb  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
0040f5cd  8b 03                    mov eax, dword ptr [ebx]
0040f5cf  85 c0                    test eax, eax
0040f5d1  c7 44 24 1c ff ff ff ff  mov dword ptr [esp + 0x1c], 0xffffffff
0040f5d9  5f                       pop edi
0040f5da  74 1d                    je 0x40f5f9
0040f5dc  8b 48 fc                 mov ecx, dword ptr [eax - 4]
0040f5df  8d 70 fc                 lea esi, [eax - 4]
0040f5e2  68 90 85 41 00           push 0x418590
0040f5e7  51                       push ecx
0040f5e8  6a 04                    push 4
0040f5ea  50                       push eax
0040f5eb  e8 38 5b 01 00           call 0x425128
0040f5f0  56                       push esi
0040f5f1  e8 a8 52 01 00           call 0x42489e
0040f5f6  83 c4 04                 add esp, 4
0040f5f9  89 2b                    mov dword ptr [ebx], ebp
0040f5fb  5d                       pop ebp
0040f5fc  8b 74 24 20              mov esi, dword ptr [esp + 0x20]
0040f600  8b 4b 04                 mov ecx, dword ptr [ebx + 4]
0040f603  8b 13                    mov edx, dword ptr [ebx]
0040f605  2b ce                    sub ecx, esi
0040f607  c1 e1 02                 shl ecx, 2
0040f60a  8d 04 b2                 lea eax, [edx + esi*4]
0040f60d  51                       push ecx
0040f60e  50                       push eax
0040f60f  83 c0 04                 add eax, 4
0040f612  50                       push eax
0040f613  e8 98 52 01 00           call 0x4248b0
0040f618  8b 13                    mov edx, dword ptr [ebx]
0040f61a  8b 44 24 28              mov eax, dword ptr [esp + 0x28]
0040f61e  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
0040f622  89 04 b2                 mov dword ptr [edx + esi*4], eax
0040f625  8b 43 04                 mov eax, dword ptr [ebx + 4]
0040f628  83 c4 0c                 add esp, 0xc
0040f62b  40                       inc eax
0040f62c  89 43 04                 mov dword ptr [ebx + 4], eax
0040f62f  5e                       pop esi
0040f630  5b                       pop ebx
0040f631  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
0040f638  83 c4 10                 add esp, 0x10
0040f63b  c2 08 00                 ret 8
