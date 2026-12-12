; FUN_00416f70 @ 0x00416f70, 186 bytes
00416f70  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00416f76  6a ff                    push -1
00416f78  68 6b 4a 43 00           push 0x434a6b
00416f7d  50                       push eax
00416f7e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00416f85  81 ec 18 01 00 00        sub esp, 0x118
00416f8b  53                       push ebx
00416f8c  56                       push esi
00416f8d  57                       push edi
00416f8e  8b bc 24 34 01 00 00     mov edi, dword ptr [esp + 0x134]
00416f95  8b c7                    mov eax, edi
00416f97  8b f1                    mov esi, ecx
00416f99  8d 50 01                 lea edx, [eax + 1]
00416f9c  8d 64 24 00              lea esp, [esp]
00416fa0  8a 08                    mov cl, byte ptr [eax]
00416fa2  40                       inc eax
00416fa3  84 c9                    test cl, cl
00416fa5  75 f9                    jne 0x416fa0
00416fa7  2b c2                    sub eax, edx
00416fa9  8d 4c 24 10              lea ecx, [esp + 0x10]
00416fad  8b d8                    mov ebx, eax
00416faf  e8 ac a0 fe ff           call 0x401060
00416fb4  6a 01                    push 1
00416fb6  6a 08                    push 8
00416fb8  8d 44 24 14              lea eax, [esp + 0x14]
00416fbc  50                       push eax
00416fbd  8d 4c 24 1c              lea ecx, [esp + 0x1c]
00416fc1  c7 84 24 38 01 00 00 00 00 00 00 mov dword ptr [esp + 0x138], 0
00416fcc  88 5c 24 18              mov byte ptr [esp + 0x18], bl
00416fd0  e8 1b a7 fe ff           call 0x4016f0
00416fd5  0f b6 cb                 movzx ecx, bl
00416fd8  51                       push ecx
00416fd9  57                       push edi
00416fda  8d 4c 24 18              lea ecx, [esp + 0x18]
00416fde  e8 bd a7 fe ff           call 0x4017a0
00416fe3  8b 0e                    mov ecx, dword ptr [esi]
00416fe5  8b 11                    mov edx, dword ptr [ecx]
00416fe7  6a 00                    push 0
00416fe9  6a 00                    push 0
00416feb  6a 08                    push 8
00416fed  6a 01                    push 1
00416fef  8d 44 24 20              lea eax, [esp + 0x20]
00416ff3  50                       push eax
00416ff4  68 2c 5a 43 00           push 0x435a2c
00416ff9  ff 52 64                 call dword ptr [edx + 0x64]
00416ffc  8d 4c 24 10              lea ecx, [esp + 0x10]
00417000  c7 84 24 2c 01 00 00 ff ff ff ff mov dword ptr [esp + 0x12c], 0xffffffff
0041700b  e8 60 a1 fe ff           call 0x401170
00417010  8b 8c 24 24 01 00 00     mov ecx, dword ptr [esp + 0x124]
00417017  5f                       pop edi
00417018  5e                       pop esi
00417019  5b                       pop ebx
0041701a  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00417021  81 c4 24 01 00 00        add esp, 0x124
00417027  c2 04 00                 ret 4
