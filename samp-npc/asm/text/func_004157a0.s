; FUN_004157a0 @ 0x004157a0, 198 bytes
004157a0  6a ff                    push -1
004157a2  68 eb 48 43 00           push 0x4348eb
004157a7  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
004157ad  50                       push eax
004157ae  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
004157b5  51                       push ecx
004157b6  53                       push ebx
004157b7  8b d9                    mov ebx, ecx
004157b9  8b 43 08                 mov eax, dword ptr [ebx + 8]
004157bc  39 43 04                 cmp dword ptr [ebx + 4], eax
004157bf  75 78                    jne 0x415839
004157c1  55                       push ebp
004157c2  33 ed                    xor ebp, ebp
004157c4  3b c5                    cmp eax, ebp
004157c6  56                       push esi
004157c7  57                       push edi
004157c8  75 09                    jne 0x4157d3
004157ca  c7 43 08 10 00 00 00     mov dword ptr [ebx + 8], 0x10
004157d1  eb 05                    jmp 0x4157d8
004157d3  03 c0                    add eax, eax
004157d5  89 43 08                 mov dword ptr [ebx + 8], eax
004157d8  8b 7b 08                 mov edi, dword ptr [ebx + 8]
004157db  8d 0c fd 00 00 00 00     lea ecx, [edi*8]
004157e2  51                       push ecx
004157e3  e8 3f f0 00 00           call 0x424827
004157e8  8b f0                    mov esi, eax
004157ea  83 c4 04                 add esp, 4
004157ed  89 74 24 10              mov dword ptr [esp + 0x10], esi
004157f1  3b f5                    cmp esi, ebp
004157f3  89 6c 24 1c              mov dword ptr [esp + 0x1c], ebp
004157f7  74 10                    je 0x415809
004157f9  68 80 64 41 00           push 0x416480
004157fe  57                       push edi
004157ff  6a 08                    push 8
00415801  56                       push esi
00415802  e8 b9 c8 fe ff           call 0x4020c0
00415807  8b ee                    mov ebp, esi
00415809  8b 4b 04                 mov ecx, dword ptr [ebx + 4]
0041580c  8b 33                    mov esi, dword ptr [ebx]
0041580e  c1 e1 03                 shl ecx, 3
00415811  8b d1                    mov edx, ecx
00415813  c1 e9 02                 shr ecx, 2
00415816  8b fd                    mov edi, ebp
00415818  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0041581a  8b ca                    mov ecx, edx
0041581c  83 e1 03                 and ecx, 3
0041581f  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
00415821  8b 03                    mov eax, dword ptr [ebx]
00415823  50                       push eax
00415824  c7 44 24 20 ff ff ff ff  mov dword ptr [esp + 0x20], 0xffffffff
0041582c  e8 6d f0 00 00           call 0x42489e
00415831  83 c4 04                 add esp, 4
00415834  5f                       pop edi
00415835  5e                       pop esi
00415836  89 2b                    mov dword ptr [ebx], ebp
00415838  5d                       pop ebp
00415839  8b 4b 04                 mov ecx, dword ptr [ebx + 4]
0041583c  8b 13                    mov edx, dword ptr [ebx]
0041583e  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
00415842  89 04 ca                 mov dword ptr [edx + ecx*8], eax
00415845  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
00415849  89 44 ca 04              mov dword ptr [edx + ecx*8 + 4], eax
0041584d  8b 43 04                 mov eax, dword ptr [ebx + 4]
00415850  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00415854  40                       inc eax
00415855  89 43 04                 mov dword ptr [ebx + 4], eax
00415858  5b                       pop ebx
00415859  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00415860  83 c4 10                 add esp, 0x10
00415863  c2 08 00                 ret 8
