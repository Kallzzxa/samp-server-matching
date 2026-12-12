; FUN_00405a00 @ 0x00405a00, 352 bytes
00405a00  6a ff                    push -1
00405a02  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00405a08  68 9b 44 43 00           push 0x43449b
00405a0d  50                       push eax
00405a0e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00405a15  81 ec 24 01 00 00        sub esp, 0x124
00405a1b  53                       push ebx
00405a1c  8b 9c 24 38 01 00 00     mov ebx, dword ptr [esp + 0x138]
00405a23  55                       push ebp
00405a24  56                       push esi
00405a25  57                       push edi
00405a26  33 ff                    xor edi, edi
00405a28  3b df                    cmp ebx, edi
00405a2a  8b f1                    mov esi, ecx
00405a2c  0f 84 13 01 00 00        je 0x405b45
00405a32  8a 03                    mov al, byte ptr [ebx]
00405a34  3c 30                    cmp al, 0x30
00405a36  7c 04                    jl 0x405a3c
00405a38  3c 32                    cmp al, 0x32
00405a3a  7e 0d                    jle 0x405a49
00405a3c  53                       push ebx
00405a3d  b9 c1 c1 44 00           mov ecx, 0x44c1c1
00405a42  e8 c9 f9 00 00           call 0x415410
00405a47  8b d8                    mov ebx, eax
00405a49  8b 94 24 48 01 00 00     mov edx, dword ptr [esp + 0x148]
00405a50  8b 06                    mov eax, dword ptr [esi]
00405a52  8d 4c 24 18              lea ecx, [esp + 0x18]
00405a56  51                       push ecx
00405a57  52                       push edx
00405a58  53                       push ebx
00405a59  8b ce                    mov ecx, esi
00405a5b  ff 90 bc 00 00 00        call dword ptr [eax + 0xbc]
00405a61  6a 05                    push 5
00405a63  8d 4c 24 24              lea ecx, [esp + 0x24]
00405a67  e8 24 b6 ff ff           call 0x401090
00405a6c  8a 84 24 4c 01 00 00     mov al, byte ptr [esp + 0x14c]
00405a73  84 c0                    test al, al
00405a75  6a 01                    push 1
00405a77  89 bc 24 40 01 00 00     mov dword ptr [esp + 0x140], edi
00405a7e  6a 08                    push 8
00405a80  74 0c                    je 0x405a8e
00405a82  8d 44 24 18              lea eax, [esp + 0x18]
00405a86  c6 44 24 18 08           mov byte ptr [esp + 0x18], 8
00405a8b  50                       push eax
00405a8c  eb 0a                    jmp 0x405a98
00405a8e  8d 4c 24 18              lea ecx, [esp + 0x18]
00405a92  c6 44 24 18 07           mov byte ptr [esp + 0x18], 7
00405a97  51                       push ecx
00405a98  8d 4c 24 2c              lea ecx, [esp + 0x2c]
00405a9c  e8 4f bc ff ff           call 0x4016f0
00405aa1  e8 4a c6 ff ff           call 0x4020f0
00405aa6  6a 01                    push 1
00405aa8  6a 20                    push 0x20
00405aaa  8d 54 24 1c              lea edx, [esp + 0x1c]
00405aae  52                       push edx
00405aaf  8d 4c 24 2c              lea ecx, [esp + 0x2c]
00405ab3  89 44 24 20              mov dword ptr [esp + 0x20], eax
00405ab7  e8 34 bc ff ff           call 0x4016f0
00405abc  39 be b1 03 00 00        cmp dword ptr [esi + 0x3b1], edi
00405ac2  76 43                    jbe 0x405b07
00405ac4  eb 0a                    jmp 0x405ad0
00405ac6  8d a4 24 00 00 00 00     lea esp, [esp]
00405acd  8d 49 00                 lea ecx, [ecx]
00405ad0  8b 86 ad 03 00 00        mov eax, dword ptr [esi + 0x3ad]
00405ad6  8b 0c b8                 mov ecx, dword ptr [eax + edi*4]
00405ad9  8b 6c 24 18              mov ebp, dword ptr [esp + 0x18]
00405add  8b 11                    mov edx, dword ptr [ecx]
00405adf  83 ec 08                 sub esp, 8
00405ae2  8b c4                    mov eax, esp
00405ae4  89 28                    mov dword ptr [eax], ebp
00405ae6  66 8b 6c 24 24           mov bp, word ptr [esp + 0x24]
00405aeb  66 89 68 04              mov word ptr [eax + 4], bp
00405aef  8b 44 24 28              mov eax, dword ptr [esp + 0x28]
00405af3  50                       push eax
00405af4  8b 44 24 38              mov eax, dword ptr [esp + 0x38]
00405af8  50                       push eax
00405af9  ff 52 1c                 call dword ptr [edx + 0x1c]
00405afc  8b 86 b1 03 00 00        mov eax, dword ptr [esi + 0x3b1]
00405b02  47                       inc edi
00405b03  3b f8                    cmp edi, eax
00405b05  72 c9                    jb 0x405ad0
00405b07  8b 8c 24 48 01 00 00     mov ecx, dword ptr [esp + 0x148]
00405b0e  8b 54 24 20              mov edx, dword ptr [esp + 0x20]
00405b12  8b 44 24 2c              mov eax, dword ptr [esp + 0x2c]
00405b16  51                       push ecx
00405b17  8b 8e 0a 0c 00 00        mov ecx, dword ptr [esi + 0xc0a]
00405b1d  53                       push ebx
00405b1e  83 c2 07                 add edx, 7
00405b21  c1 fa 03                 sar edx, 3
00405b24  52                       push edx
00405b25  50                       push eax
00405b26  51                       push ecx
00405b27  b9 c1 c1 44 00           mov ecx, 0x44c1c1
00405b2c  e8 4f fa 00 00           call 0x415580
00405b31  8d 4c 24 20              lea ecx, [esp + 0x20]
00405b35  c7 84 24 3c 01 00 00 ff ff ff ff mov dword ptr [esp + 0x13c], 0xffffffff
00405b40  e8 2b b6 ff ff           call 0x401170
00405b45  8b 8c 24 34 01 00 00     mov ecx, dword ptr [esp + 0x134]
00405b4c  5f                       pop edi
00405b4d  5e                       pop esi
00405b4e  5d                       pop ebp
00405b4f  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00405b56  5b                       pop ebx
00405b57  81 c4 30 01 00 00        add esp, 0x130
00405b5d  c2 0c 00                 ret 0xc
