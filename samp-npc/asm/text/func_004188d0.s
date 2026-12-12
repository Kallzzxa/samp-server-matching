; FUN_004188d0 @ 0x004188d0, 877 bytes
004188d0  6a ff                    push -1
004188d2  68 b6 4a 43 00           push 0x434ab6
004188d7  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
004188dd  50                       push eax
004188de  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
004188e5  81 ec 34 02 00 00        sub esp, 0x234
004188eb  8b 84 24 44 02 00 00     mov eax, dword ptr [esp + 0x244]
004188f2  8b 08                    mov ecx, dword ptr [eax]
004188f4  8b 40 04                 mov eax, dword ptr [eax + 4]
004188f7  99                       cdq
004188f8  53                       push ebx
004188f9  83 e2 07                 and edx, 7
004188fc  03 c2                    add eax, edx
004188fe  56                       push esi
004188ff  33 db                    xor ebx, ebx
00418901  c1 f8 03                 sar eax, 3
00418904  53                       push ebx
00418905  40                       inc eax
00418906  50                       push eax
00418907  51                       push ecx
00418908  8d 4c 24 20              lea ecx, [esp + 0x20]
0041890c  e8 df 87 fe ff           call 0x4010f0
00418911  a1 88 6c 47 00           mov eax, dword ptr [0x476c88]
00418916  8b 70 04                 mov esi, dword ptr [eax + 4]
00418919  83 c0 3e                 add eax, 0x3e
0041891c  50                       push eax
0041891d  8d 4c 24 18              lea ecx, [esp + 0x18]
00418921  89 9c 24 48 02 00 00     mov dword ptr [esp + 0x248], ebx
00418928  e8 d3 86 fe ff           call 0x401000
0041892d  a1 88 6c 47 00           mov eax, dword ptr [0x476c88]
00418932  83 c0 40                 add eax, 0x40
00418935  50                       push eax
00418936  8d 4c 24 18              lea ecx, [esp + 0x18]
0041893a  e8 c1 86 fe ff           call 0x401000
0041893f  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
00418945  83 c1 32                 add ecx, 0x32
00418948  51                       push ecx
00418949  8d 4c 24 18              lea ecx, [esp + 0x18]
0041894d  e8 ae 86 fe ff           call 0x401000
00418952  8b 15 88 6c 47 00        mov edx, dword ptr [0x476c88]
00418958  83 c2 3f                 add edx, 0x3f
0041895b  52                       push edx
0041895c  8d 4c 24 18              lea ecx, [esp + 0x18]
00418960  e8 9b 86 fe ff           call 0x401000
00418965  a1 88 6c 47 00           mov eax, dword ptr [0x476c88]
0041896a  6a 01                    push 1
0041896c  83 c0 41                 add eax, 0x41
0041896f  6a 20                    push 0x20
00418971  50                       push eax
00418972  8d 4c 24 20              lea ecx, [esp + 0x20]
00418976  e8 b5 88 fe ff           call 0x401230
0041897b  8d 44 24 0b              lea eax, [esp + 0xb]
0041897f  50                       push eax
00418980  8d 4c 24 18              lea ecx, [esp + 0x18]
00418984  e8 77 86 fe ff           call 0x401000
00418989  a1 88 6c 47 00           mov eax, dword ptr [0x476c88]
0041898e  6a 01                    push 1
00418990  83 c0 45                 add eax, 0x45
00418993  6a 20                    push 0x20
00418995  50                       push eax
00418996  8d 4c 24 20              lea ecx, [esp + 0x20]
0041899a  e8 91 88 fe ff           call 0x401230
0041899f  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
004189a5  83 c1 49                 add ecx, 0x49
004189a8  51                       push ecx
004189a9  8d 4c 24 18              lea ecx, [esp + 0x18]
004189ad  e8 4e 86 fe ff           call 0x401000
004189b2  8b 15 88 6c 47 00        mov edx, dword ptr [0x476c88]
004189b8  83 c2 33                 add edx, 0x33
004189bb  52                       push edx
004189bc  8d 4c 24 18              lea ecx, [esp + 0x18]
004189c0  e8 3b 86 fe ff           call 0x401000
004189c5  a1 88 6c 47 00           mov eax, dword ptr [0x476c88]
004189ca  8d 4c 24 0b              lea ecx, [esp + 0xb]
004189ce  51                       push ecx
004189cf  8d 4c 24 18              lea ecx, [esp + 0x18]
004189d3  c6 40 33 01              mov byte ptr [eax + 0x33], 1
004189d7  e8 24 86 fe ff           call 0x401000
004189dc  a1 88 6c 47 00           mov eax, dword ptr [0x476c88]
004189e1  6a 01                    push 1
004189e3  83 c0 14                 add eax, 0x14
004189e6  6a 20                    push 0x20
004189e8  50                       push eax
004189e9  8d 4c 24 20              lea ecx, [esp + 0x20]
004189ed  e8 3e 88 fe ff           call 0x401230
004189f2  6a 01                    push 1
004189f4  6a 10                    push 0x10
004189f6  8d 54 24 14              lea edx, [esp + 0x14]
004189fa  52                       push edx
004189fb  8d 4c 24 20              lea ecx, [esp + 0x20]
004189ff  e8 2c 88 fe ff           call 0x401230
00418a04  a1 88 6c 47 00           mov eax, dword ptr [0x476c88]
00418a09  6a 01                    push 1
00418a0b  83 c0 19                 add eax, 0x19
00418a0e  6a 20                    push 0x20
00418a10  50                       push eax
00418a11  8d 4c 24 20              lea ecx, [esp + 0x20]
00418a15  e8 16 88 fe ff           call 0x401230
00418a1a  a1 88 6c 47 00           mov eax, dword ptr [0x476c88]
00418a1f  83 c0 18                 add eax, 0x18
00418a22  50                       push eax
00418a23  8d 4c 24 18              lea ecx, [esp + 0x18]
00418a27  e8 d4 85 fe ff           call 0x401000
00418a2c  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
00418a32  83 c1 1d                 add ecx, 0x1d
00418a35  51                       push ecx
00418a36  8d 4c 24 18              lea ecx, [esp + 0x18]
00418a3a  e8 c1 85 fe ff           call 0x401000
00418a3f  a1 88 6c 47 00           mov eax, dword ptr [0x476c88]
00418a44  6a 01                    push 1
00418a46  83 c0 1e                 add eax, 0x1e
00418a49  6a 08                    push 8
00418a4b  50                       push eax
00418a4c  8d 4c 24 20              lea ecx, [esp + 0x20]
00418a50  e8 db 87 fe ff           call 0x401230
00418a55  a1 88 6c 47 00           mov eax, dword ptr [0x476c88]
00418a5a  6a 01                    push 1
00418a5c  83 c0 20                 add eax, 0x20
00418a5f  6a 08                    push 8
00418a61  50                       push eax
00418a62  8d 4c 24 20              lea ecx, [esp + 0x20]
00418a66  e8 c5 87 fe ff           call 0x401230
00418a6b  a1 88 6c 47 00           mov eax, dword ptr [0x476c88]
00418a70  6a 01                    push 1
00418a72  83 c0 34                 add eax, 0x34
00418a75  6a 20                    push 0x20
00418a77  50                       push eax
00418a78  8d 4c 24 20              lea ecx, [esp + 0x20]
00418a7c  e8 af 87 fe ff           call 0x401230
00418a81  8d 54 24 0b              lea edx, [esp + 0xb]
00418a85  52                       push edx
00418a86  8d 4c 24 18              lea ecx, [esp + 0x18]
00418a8a  e8 71 85 fe ff           call 0x401000
00418a8f  a1 88 6c 47 00           mov eax, dword ptr [0x476c88]
00418a94  6a 01                    push 1
00418a96  83 c0 38                 add eax, 0x38
00418a99  6a 20                    push 0x20
00418a9b  50                       push eax
00418a9c  8d 4c 24 20              lea ecx, [esp + 0x20]
00418aa0  e8 8b 87 fe ff           call 0x401230
00418aa5  a1 88 6c 47 00           mov eax, dword ptr [0x476c88]
00418aaa  83 c0 3d                 add eax, 0x3d
00418aad  50                       push eax
00418aae  8d 4c 24 18              lea ecx, [esp + 0x18]
00418ab2  e8 49 85 fe ff           call 0x401000
00418ab7  6a 01                    push 1
00418ab9  6a 20                    push 0x20
00418abb  68 e4 53 47 00           push 0x4753e4
00418ac0  8d 4c 24 20              lea ecx, [esp + 0x20]
00418ac4  e8 67 87 fe ff           call 0x401230
00418ac9  6a 01                    push 1
00418acb  6a 20                    push 0x20
00418acd  68 18 55 47 00           push 0x475518
00418ad2  8d 4c 24 20              lea ecx, [esp + 0x20]
00418ad6  e8 55 87 fe ff           call 0x401230
00418adb  6a 01                    push 1
00418add  6a 20                    push 0x20
00418adf  68 e8 53 47 00           push 0x4753e8
00418ae4  8d 4c 24 20              lea ecx, [esp + 0x20]
00418ae8  e8 43 87 fe ff           call 0x401230
00418aed  6a 01                    push 1
00418aef  6a 20                    push 0x20
00418af1  68 ec 53 47 00           push 0x4753ec
00418af6  8d 4c 24 20              lea ecx, [esp + 0x20]
00418afa  e8 31 87 fe ff           call 0x401230
00418aff  6a 01                    push 1
00418b01  6a 20                    push 0x20
00418b03  68 e0 53 47 00           push 0x4753e0
00418b08  8d 4c 24 20              lea ecx, [esp + 0x20]
00418b0c  e8 1f 87 fe ff           call 0x401230
00418b11  6a 01                    push 1
00418b13  6a 08                    push 8
00418b15  8d 4c 24 12              lea ecx, [esp + 0x12]
00418b19  51                       push ecx
00418b1a  8d 4c 24 20              lea ecx, [esp + 0x20]
00418b1e  e8 0d 87 fe ff           call 0x401230
00418b23  38 5c 24 0a              cmp byte ptr [esp + 0xa], bl
00418b27  74 31                    je 0x418b5a
00418b29  57                       push edi
00418b2a  8b 3d 88 6c 47 00        mov edi, dword ptr [0x476c88]
00418b30  33 c0                    xor eax, eax
00418b32  81 c7 02 02 00 00        add edi, 0x202
00418b38  b9 40 00 00 00           mov ecx, 0x40
00418b3d  f3 ab                    rep stosd dword ptr es:[edi], eax
00418b3f  0f b6 54 24 0e           movzx edx, byte ptr [esp + 0xe]
00418b44  a1 88 6c 47 00           mov eax, dword ptr [0x476c88]
00418b49  52                       push edx
00418b4a  05 02 02 00 00           add eax, 0x202
00418b4f  50                       push eax
00418b50  8d 4c 24 20              lea ecx, [esp + 0x20]
00418b54  e8 57 8a fe ff           call 0x4015b0
00418b59  5f                       pop edi
00418b5a  0f b6 4c 24 0a           movzx ecx, byte ptr [esp + 0xa]
00418b5f  8b 15 88 6c 47 00        mov edx, dword ptr [0x476c88]
00418b65  88 9c 11 02 02 00 00     mov byte ptr [ecx + edx + 0x202], bl
00418b6c  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
00418b70  50                       push eax
00418b71  8b ce                    mov ecx, esi
00418b73  e8 78 f8 ff ff           call 0x4183f0
00418b78  38 5c 24 0b              cmp byte ptr [esp + 0xb], bl
00418b7c  74 0d                    je 0x418b8b
00418b7e  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
00418b84  c7 41 10 01 00 00 00     mov dword ptr [ecx + 0x10], 1
00418b8b  8b 15 88 6c 47 00        mov edx, dword ptr [0x476c88]
00418b91  c7 42 0c 02 00 00 00     mov dword ptr [edx + 0xc], 2
00418b98  a1 88 6c 47 00           mov eax, dword ptr [0x476c88]
00418b9d  8b 88 86 03 00 00        mov ecx, dword ptr [eax + 0x386]
00418ba3  3b cb                    cmp ecx, ebx
00418ba5  74 0b                    je 0x418bb2
00418ba7  0f b7 54 24 0c           movzx edx, word ptr [esp + 0xc]
00418bac  52                       push edx
00418bad  e8 fe 1e 00 00           call 0x41aab0
00418bb2  8d 8c 24 28 01 00 00     lea ecx, [esp + 0x128]
00418bb9  e8 a2 84 fe ff           call 0x401060
00418bbe  6a 01                    push 1
00418bc0  6a 20                    push 0x20
00418bc2  8d 44 24 18              lea eax, [esp + 0x18]
00418bc6  50                       push eax
00418bc7  8d 8c 24 34 01 00 00     lea ecx, [esp + 0x134]
00418bce  c6 84 24 50 02 00 00 01  mov byte ptr [esp + 0x250], 1
00418bd6  89 5c 24 1c              mov dword ptr [esp + 0x1c], ebx
00418bda  e8 11 8b fe ff           call 0x4016f0
00418bdf  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
00418be5  8b 09                    mov ecx, dword ptr [ecx]
00418be7  8b 11                    mov edx, dword ptr [ecx]
00418be9  53                       push ebx
00418bea  53                       push ebx
00418beb  6a 08                    push 8
00418bed  6a 01                    push 1
00418bef  8d 84 24 38 01 00 00     lea eax, [esp + 0x138]
00418bf6  50                       push eax
00418bf7  68 bc 59 43 00           push 0x4359bc
00418bfc  ff 52 64                 call dword ptr [edx + 0x64]
00418bff  8d 8c 24 28 01 00 00     lea ecx, [esp + 0x128]
00418c06  88 9c 24 44 02 00 00     mov byte ptr [esp + 0x244], bl
00418c0d  e8 5e 85 fe ff           call 0x401170
00418c12  8d 4c 24 14              lea ecx, [esp + 0x14]
00418c16  c7 84 24 44 02 00 00 ff ff ff ff mov dword ptr [esp + 0x244], 0xffffffff
00418c21  e8 4a 85 fe ff           call 0x401170
00418c26  8b 8c 24 3c 02 00 00     mov ecx, dword ptr [esp + 0x23c]
00418c2d  5e                       pop esi
00418c2e  5b                       pop ebx
00418c2f  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00418c36  81 c4 40 02 00 00        add esp, 0x240
00418c3c  c3                       ret
