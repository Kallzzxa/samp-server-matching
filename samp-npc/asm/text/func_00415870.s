; FUN_00415870 @ 0x00415870, 226 bytes
00415870  6a ff                    push -1
00415872  68 eb 48 43 00           push 0x4348eb
00415877  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0041587d  50                       push eax
0041587e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00415885  51                       push ecx
00415886  53                       push ebx
00415887  8b d9                    mov ebx, ecx
00415889  8b 43 08                 mov eax, dword ptr [ebx + 8]
0041588c  39 43 04                 cmp dword ptr [ebx + 4], eax
0041588f  56                       push esi
00415890  75 76                    jne 0x415908
00415892  55                       push ebp
00415893  33 ed                    xor ebp, ebp
00415895  3b c5                    cmp eax, ebp
00415897  57                       push edi
00415898  75 09                    jne 0x4158a3
0041589a  c7 43 08 10 00 00 00     mov dword ptr [ebx + 8], 0x10
004158a1  eb 05                    jmp 0x4158a8
004158a3  03 c0                    add eax, eax
004158a5  89 43 08                 mov dword ptr [ebx + 8], eax
004158a8  8b 7b 08                 mov edi, dword ptr [ebx + 8]
004158ab  8d 0c fd 00 00 00 00     lea ecx, [edi*8]
004158b2  51                       push ecx
004158b3  e8 6f ef 00 00           call 0x424827
004158b8  8b f0                    mov esi, eax
004158ba  83 c4 04                 add esp, 4
004158bd  89 74 24 10              mov dword ptr [esp + 0x10], esi
004158c1  3b f5                    cmp esi, ebp
004158c3  89 6c 24 1c              mov dword ptr [esp + 0x1c], ebp
004158c7  74 10                    je 0x4158d9
004158c9  68 80 64 41 00           push 0x416480
004158ce  57                       push edi
004158cf  6a 08                    push 8
004158d1  56                       push esi
004158d2  e8 e9 c7 fe ff           call 0x4020c0
004158d7  8b ee                    mov ebp, esi
004158d9  8b 4b 04                 mov ecx, dword ptr [ebx + 4]
004158dc  8b 33                    mov esi, dword ptr [ebx]
004158de  c1 e1 03                 shl ecx, 3
004158e1  8b d1                    mov edx, ecx
004158e3  c1 e9 02                 shr ecx, 2
004158e6  8b fd                    mov edi, ebp
004158e8  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
004158ea  8b ca                    mov ecx, edx
004158ec  83 e1 03                 and ecx, 3
004158ef  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
004158f1  8b 03                    mov eax, dword ptr [ebx]
004158f3  50                       push eax
004158f4  c7 44 24 20 ff ff ff ff  mov dword ptr [esp + 0x20], 0xffffffff
004158fc  e8 9d ef 00 00           call 0x42489e
00415901  83 c4 04                 add esp, 4
00415904  5f                       pop edi
00415905  89 2b                    mov dword ptr [ebx], ebp
00415907  5d                       pop ebp
00415908  8b 74 24 24              mov esi, dword ptr [esp + 0x24]
0041590c  8b 53 04                 mov edx, dword ptr [ebx + 4]
0041590f  8b 0b                    mov ecx, dword ptr [ebx]
00415911  2b d6                    sub edx, esi
00415913  c1 e2 03                 shl edx, 3
00415916  8d 04 f1                 lea eax, [ecx + esi*8]
00415919  52                       push edx
0041591a  50                       push eax
0041591b  83 c0 08                 add eax, 8
0041591e  50                       push eax
0041591f  e8 8c ef 00 00           call 0x4248b0
00415924  8b 03                    mov eax, dword ptr [ebx]
00415926  8b 4c 24 28              mov ecx, dword ptr [esp + 0x28]
0041592a  8b 54 24 2c              mov edx, dword ptr [esp + 0x2c]
0041592e  89 0c f0                 mov dword ptr [eax + esi*8], ecx
00415931  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
00415935  89 54 f0 04              mov dword ptr [eax + esi*8 + 4], edx
00415939  8b 43 04                 mov eax, dword ptr [ebx + 4]
0041593c  83 c4 0c                 add esp, 0xc
0041593f  40                       inc eax
00415940  89 43 04                 mov dword ptr [ebx + 4], eax
00415943  5e                       pop esi
00415944  5b                       pop ebx
00415945  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
0041594c  83 c4 10                 add esp, 0x10
0041594f  c2 0c 00                 ret 0xc
