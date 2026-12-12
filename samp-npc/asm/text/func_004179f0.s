; FUN_004179f0 @ 0x004179f0, 262 bytes
004179f0  6a ff                    push -1
004179f2  68 56 4a 43 00           push 0x434a56
004179f7  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
004179fd  50                       push eax
004179fe  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00417a05  81 ec 30 02 00 00        sub esp, 0x230
00417a0b  8b 84 24 40 02 00 00     mov eax, dword ptr [esp + 0x240]
00417a12  8b 50 10                 mov edx, dword ptr [eax + 0x10]
00417a15  53                       push ebx
00417a16  56                       push esi
00417a17  8b f1                    mov esi, ecx
00417a19  8b 48 08                 mov ecx, dword ptr [eax + 8]
00417a1c  6a 00                    push 0
00417a1e  51                       push ecx
00417a1f  52                       push edx
00417a20  8d 8c 24 30 01 00 00     lea ecx, [esp + 0x130]
00417a27  e8 c4 96 fe ff           call 0x4010f0
00417a2c  8d 44 24 0c              lea eax, [esp + 0xc]
00417a30  c7 84 24 40 02 00 00 00 00 00 00 mov dword ptr [esp + 0x240], 0
00417a3b  c7 44 24 0c 4e 50 43 00  mov dword ptr [esp + 0xc], 0x43504e
00417a43  8d 50 01                 lea edx, [eax + 1]
00417a46  8a 08                    mov cl, byte ptr [eax]
00417a48  40                       inc eax
00417a49  84 c9                    test cl, cl
00417a4b  75 f9                    jne 0x417a46
00417a4d  2b c2                    sub eax, edx
00417a4f  fe c0                    inc al
00417a51  8d 4c 24 10              lea ecx, [esp + 0x10]
00417a55  8a d8                    mov bl, al
00417a57  e8 04 96 fe ff           call 0x401060
00417a5c  6a 01                    push 1
00417a5e  6a 08                    push 8
00417a60  8d 44 24 10              lea eax, [esp + 0x10]
00417a64  50                       push eax
00417a65  8d 4c 24 1c              lea ecx, [esp + 0x1c]
00417a69  c6 84 24 4c 02 00 00 01  mov byte ptr [esp + 0x24c], 1
00417a71  c6 44 24 14 0c           mov byte ptr [esp + 0x14], 0xc
00417a76  e8 75 9c fe ff           call 0x4016f0
00417a7b  6a 01                    push 1
00417a7d  6a 08                    push 8
00417a7f  8d 4c 24 10              lea ecx, [esp + 0x10]
00417a83  51                       push ecx
00417a84  8d 4c 24 1c              lea ecx, [esp + 0x1c]
00417a88  88 5c 24 14              mov byte ptr [esp + 0x14], bl
00417a8c  e8 5f 9c fe ff           call 0x4016f0
00417a91  0f b6 d3                 movzx edx, bl
00417a94  52                       push edx
00417a95  8d 44 24 10              lea eax, [esp + 0x10]
00417a99  50                       push eax
00417a9a  8d 4c 24 18              lea ecx, [esp + 0x18]
00417a9e  e8 fd 9c fe ff           call 0x4017a0
00417aa3  8b 0e                    mov ecx, dword ptr [esi]
00417aa5  8b 11                    mov edx, dword ptr [ecx]
00417aa7  6a 00                    push 0
00417aa9  6a 08                    push 8
00417aab  6a 00                    push 0
00417aad  8d 44 24 1c              lea eax, [esp + 0x1c]
00417ab1  50                       push eax
00417ab2  ff 52 18                 call dword ptr [edx + 0x18]
00417ab5  8d 4c 24 10              lea ecx, [esp + 0x10]
00417ab9  c6 84 24 40 02 00 00 00  mov byte ptr [esp + 0x240], 0
00417ac1  e8 aa 96 fe ff           call 0x401170
00417ac6  8d 8c 24 24 01 00 00     lea ecx, [esp + 0x124]
00417acd  c7 84 24 40 02 00 00 ff ff ff ff mov dword ptr [esp + 0x240], 0xffffffff
00417ad8  e8 93 96 fe ff           call 0x401170
00417add  8b 8c 24 38 02 00 00     mov ecx, dword ptr [esp + 0x238]
00417ae4  5e                       pop esi
00417ae5  5b                       pop ebx
00417ae6  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00417aed  81 c4 3c 02 00 00        add esp, 0x23c
00417af3  c2 04 00                 ret 4
