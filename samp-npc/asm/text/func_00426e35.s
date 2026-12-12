; FUN_00426e35 @ 0x00426e35, 177 bytes
00426e35  6a 18                    push 0x18
00426e37  68 78 6a 43 00           push 0x436a78
00426e3c  e8 9b 17 00 00           call 0x4285dc
00426e41  33 db                    xor ebx, ebx
00426e43  89 5d dc                 mov dword ptr [ebp - 0x24], ebx
00426e46  89 5d e0                 mov dword ptr [ebp - 0x20], ebx
00426e49  6a 02                    push 2
00426e4b  e8 2a 0b 00 00           call 0x42797a
00426e50  59                       pop ecx
00426e51  85 c0                    test eax, eax
00426e53  0f 84 d7 00 00 00        je 0x426f30
00426e59  6a 02                    push 2
00426e5b  e8 ba 0b 00 00           call 0x427a1a
00426e60  59                       pop ecx
00426e61  89 5d fc                 mov dword ptr [ebp - 4], ebx
00426e64  80 3d 20 6d 47 00 00     cmp byte ptr [0x476d20], 0
00426e6b  75 0f                    jne 0x426e7c
00426e6d  6a 01                    push 1
00426e6f  e8 19 ff ff ff           call 0x426d8d
00426e74  59                       pop ecx
00426e75  bf 20 6d 47 00           mov edi, 0x476d20
00426e7a  eb 14                    jmp 0x426e90
00426e7c  bf 20 6d 47 00           mov edi, 0x476d20
00426e81  57                       push edi
00426e82  e8 67 ff ff ff           call 0x426dee
00426e87  59                       pop ecx
00426e88  85 c0                    test eax, eax
00426e8a  0f 85 91 00 00 00        jne 0x426f21
00426e90  e8 2a 3e 00 00           call 0x42acbf
00426e95  8b f0                    mov esi, eax
00426e97  89 75 e4                 mov dword ptr [ebp - 0x1c], esi
00426e9a  3b f3                    cmp esi, ebx
00426e9c  75 0d                    jne 0x426eab
00426e9e  e8 39 36 00 00           call 0x42a4dc
00426ea3  c7 00 18 00 00 00        mov dword ptr [eax], 0x18
00426ea9  eb 79                    jmp 0x426f24
00426eab  c7 45 e0 01 00 00 00     mov dword ptr [ebp - 0x20], 1
00426eb2  68 80 01 00 00           push 0x180
00426eb7  6a 40                    push 0x40
00426eb9  68 42 85 00 00           push 0x8542
00426ebe  57                       push edi
00426ebf  e8 e4 5d 00 00           call 0x42cca8
00426ec4  83 c4 10                 add esp, 0x10
00426ec7  8b d8                    mov ebx, eax
00426ec9  89 5d d8                 mov dword ptr [ebp - 0x28], ebx
00426ecc  83 fb ff                 cmp ebx, -1
00426ecf  75 1a                    jne 0x426eeb
00426ed1  e8 06 36 00 00           call 0x42a4dc
00426ed6  83 38 11                 cmp dword ptr [eax], 0x11
00426ed9  75 0b                    jne 0x426ee6
00426edb  57                       push edi
00426edc  e8 0d ff ff ff           call 0x426dee
00426ee1  59                       pop ecx
00426ee2  85 c0                    test eax, eax
00426ee4  74 cc                    je 0x426eb2
