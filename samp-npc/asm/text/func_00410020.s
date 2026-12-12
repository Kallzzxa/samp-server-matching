; FUN_00410020 @ 0x00410020, 497 bytes
00410020  6a ff                    push -1
00410022  68 5b 47 43 00           push 0x43475b
00410027  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0041002d  50                       push eax
0041002e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00410035  81 ec 20 01 00 00        sub esp, 0x120
0041003b  53                       push ebx
0041003c  55                       push ebp
0041003d  56                       push esi
0041003e  8b f1                    mov esi, ecx
00410040  57                       push edi
00410041  8d 4c 24 1c              lea ecx, [esp + 0x1c]
00410045  e8 16 10 ff ff           call 0x401060
0041004a  33 ff                    xor edi, edi
0041004c  8b ce                    mov ecx, esi
0041004e  89 bc 24 38 01 00 00     mov dword ptr [esp + 0x138], edi
00410055  89 7c 24 14              mov dword ptr [esp + 0x14], edi
00410059  33 ed                    xor ebp, ebp
0041005b  e8 d0 5c 00 00           call 0x415d30
00410060  85 c0                    test eax, eax
00410062  0f 86 e0 00 00 00        jbe 0x410148
00410068  c7 44 24 10 31 00 00 00  mov dword ptr [esp + 0x10], 0x31
00410070  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
00410074  3b 84 24 44 01 00 00     cmp eax, dword ptr [esp + 0x144]
0041007b  0f 8f c7 00 00 00        jg 0x410148
00410081  57                       push edi
00410082  8b ce                    mov ecx, esi
00410084  e8 27 f0 ff ff           call 0x40f0b0
00410089  57                       push edi
0041008a  8b ce                    mov ecx, esi
0041008c  8b d8                    mov ebx, eax
0041008e  e8 1d f0 ff ff           call 0x40f0b0
00410093  66 8b 0b                 mov cx, word ptr [ebx]
00410096  66 3b 48 02              cmp cx, word ptr [eax + 2]
0041009a  8d 4c 24 1c              lea ecx, [esp + 0x1c]
0041009e  0f 94 c0                 sete al
004100a1  84 c0                    test al, al
004100a3  74 07                    je 0x4100ac
004100a5  e8 96 15 ff ff           call 0x401640
004100aa  eb 05                    jmp 0x4100b1
004100ac  e8 6f 15 ff ff           call 0x401620
004100b1  57                       push edi
004100b2  8b ce                    mov ecx, esi
004100b4  e8 f7 ef ff ff           call 0x40f0b0
004100b9  33 d2                    xor edx, edx
004100bb  66 8b 10                 mov dx, word ptr [eax]
004100be  6a 01                    push 1
004100c0  6a 10                    push 0x10
004100c2  8d 44 24 20              lea eax, [esp + 0x20]
004100c6  50                       push eax
004100c7  8d 4c 24 28              lea ecx, [esp + 0x28]
004100cb  89 54 24 24              mov dword ptr [esp + 0x24], edx
004100cf  e8 1c 16 ff ff           call 0x4016f0
004100d4  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
004100d8  83 c2 11                 add edx, 0x11
004100db  57                       push edi
004100dc  8b ce                    mov ecx, esi
004100de  83 c5 11                 add ebp, 0x11
004100e1  89 54 24 14              mov dword ptr [esp + 0x14], edx
004100e5  e8 c6 ef ff ff           call 0x40f0b0
004100ea  57                       push edi
004100eb  8b ce                    mov ecx, esi
004100ed  8b d8                    mov ebx, eax
004100ef  e8 bc ef ff ff           call 0x40f0b0
004100f4  66 8b 0b                 mov cx, word ptr [ebx]
004100f7  66 3b 48 02              cmp cx, word ptr [eax + 2]
004100fb  74 32                    je 0x41012f
004100fd  57                       push edi
004100fe  8b ce                    mov ecx, esi
00410100  e8 ab ef ff ff           call 0x40f0b0
00410105  33 d2                    xor edx, edx
00410107  66 8b 50 02              mov dx, word ptr [eax + 2]
0041010b  6a 01                    push 1
0041010d  6a 10                    push 0x10
0041010f  8d 44 24 20              lea eax, [esp + 0x20]
00410113  50                       push eax
00410114  8d 4c 24 28              lea ecx, [esp + 0x28]
00410118  89 54 24 24              mov dword ptr [esp + 0x24], edx
0041011c  e8 cf 15 ff ff           call 0x4016f0
00410121  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
00410125  83 c5 10                 add ebp, 0x10
00410128  83 c0 10                 add eax, 0x10
0041012b  89 44 24 10              mov dword ptr [esp + 0x10], eax
0041012f  8b 5c 24 14              mov ebx, dword ptr [esp + 0x14]
00410133  43                       inc ebx
00410134  8b ce                    mov ecx, esi
00410136  89 5c 24 14              mov dword ptr [esp + 0x14], ebx
0041013a  47                       inc edi
0041013b  e8 f0 5b 00 00           call 0x415d30
00410140  3b f8                    cmp edi, eax
00410142  0f 82 28 ff ff ff        jb 0x410070
00410148  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
0041014c  8b bc 24 40 01 00 00     mov edi, dword ptr [esp + 0x140]
00410153  8b 1f                    mov ebx, dword ptr [edi]
00410155  6a 01                    push 1
00410157  6a 10                    push 0x10
00410159  8d 54 24 20              lea edx, [esp + 0x20]
0041015d  89 4c 24 20              mov dword ptr [esp + 0x20], ecx
00410161  52                       push edx
00410162  8b cf                    mov ecx, edi
00410164  e8 c7 16 ff ff           call 0x401830
00410169  8b 07                    mov eax, dword ptr [edi]
0041016b  2b c3                    sub eax, ebx
0041016d  03 e8                    add ebp, eax
0041016f  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
00410173  50                       push eax
00410174  8d 4c 24 20              lea ecx, [esp + 0x20]
00410178  51                       push ecx
00410179  8b cf                    mov ecx, edi
0041017b  89 6c 24 18              mov dword ptr [esp + 0x18], ebp
0041017f  e8 4c 13 ff ff           call 0x4014d0
00410184  8a 84 24 48 01 00 00     mov al, byte ptr [esp + 0x148]
0041018b  84 c0                    test al, al
0041018d  74 51                    je 0x4101e0
0041018f  8b 5c 24 14              mov ebx, dword ptr [esp + 0x14]
00410193  66 85 db                 test bx, bx
00410196  74 48                    je 0x4101e0
00410198  8b ce                    mov ecx, esi
0041019a  e8 91 5b 00 00           call 0x415d30
0041019f  0f b7 db                 movzx ebx, bx
004101a2  8b e8                    mov ebp, eax
004101a4  33 ff                    xor edi, edi
004101a6  2b eb                    sub ebp, ebx
004101a8  74 2a                    je 0x4101d4
004101aa  8d 9b 00 00 00 00        lea ebx, [ebx]
004101b0  8d 14 3b                 lea edx, [ebx + edi]
004101b3  52                       push edx
004101b4  8b ce                    mov ecx, esi
004101b6  e8 f5 ee ff ff           call 0x40f0b0
004101bb  57                       push edi
004101bc  8b ce                    mov ecx, esi
004101be  89 44 24 18              mov dword ptr [esp + 0x18], eax
004101c2  e8 e9 ee ff ff           call 0x40f0b0
004101c7  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
004101cb  8b 11                    mov edx, dword ptr [ecx]
004101cd  47                       inc edi
004101ce  3b fd                    cmp edi, ebp
004101d0  89 10                    mov dword ptr [eax], edx
004101d2  72 dc                    jb 0x4101b0
004101d4  53                       push ebx
004101d5  8b ce                    mov ecx, esi
004101d7  e8 04 f1 ff ff           call 0x40f2e0
004101dc  8b 6c 24 10              mov ebp, dword ptr [esp + 0x10]
004101e0  8d 4c 24 1c              lea ecx, [esp + 0x1c]
004101e4  c7 84 24 38 01 00 00 ff ff ff ff mov dword ptr [esp + 0x138], 0xffffffff
004101ef  e8 7c 0f ff ff           call 0x401170
004101f4  8b 8c 24 30 01 00 00     mov ecx, dword ptr [esp + 0x130]
004101fb  5f                       pop edi
004101fc  5e                       pop esi
004101fd  8b c5                    mov eax, ebp
004101ff  5d                       pop ebp
00410200  5b                       pop ebx
00410201  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00410208  81 c4 2c 01 00 00        add esp, 0x12c
0041020e  c2 0c 00                 ret 0xc
