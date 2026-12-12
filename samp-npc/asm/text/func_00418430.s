; FUN_00418430 @ 0x00418430, 186 bytes
00418430  6a ff                    push -1
00418432  68 eb 4a 43 00           push 0x434aeb
00418437  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0041843d  50                       push eax
0041843e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00418445  81 ec 3c 01 00 00        sub esp, 0x13c
0041844b  8b 84 24 4c 01 00 00     mov eax, dword ptr [esp + 0x14c]
00418452  8b 08                    mov ecx, dword ptr [eax]
00418454  8b 40 04                 mov eax, dword ptr [eax + 4]
00418457  99                       cdq
00418458  83 e2 07                 and edx, 7
0041845b  03 c2                    add eax, edx
0041845d  c1 f8 03                 sar eax, 3
00418460  6a 00                    push 0
00418462  40                       inc eax
00418463  50                       push eax
00418464  51                       push ecx
00418465  8d 4c 24 34              lea ecx, [esp + 0x34]
00418469  e8 82 8c fe ff           call 0x4010f0
0041846e  a1 88 6c 47 00           mov eax, dword ptr [0x476c88]
00418473  8b 48 08                 mov ecx, dword ptr [eax + 8]
00418476  85 c9                    test ecx, ecx
00418478  c7 84 24 44 01 00 00 00 00 00 00 mov dword ptr [esp + 0x144], 0
00418483  74 3c                    je 0x4184c1
00418485  6a 28                    push 0x28
00418487  8d 4c 24 04              lea ecx, [esp + 4]
0041848b  51                       push ecx
0041848c  8d 4c 24 30              lea ecx, [esp + 0x30]
00418490  e8 1b 91 fe ff           call 0x4015b0
00418495  8b 15 88 6c 47 00        mov edx, dword ptr [0x476c88]
0041849b  8b 4a 08                 mov ecx, dword ptr [edx + 8]
0041849e  8d 04 24                 lea eax, [esp]
004184a1  50                       push eax
004184a2  e8 09 24 00 00           call 0x41a8b0
004184a7  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
004184ad  8b 89 86 03 00 00        mov ecx, dword ptr [ecx + 0x386]
004184b3  85 c9                    test ecx, ecx
004184b5  74 0a                    je 0x4184c1
004184b7  0f b7 14 24              movzx edx, word ptr [esp]
004184bb  52                       push edx
004184bc  e8 6f 29 00 00           call 0x41ae30
004184c1  8d 4c 24 28              lea ecx, [esp + 0x28]
004184c5  c7 84 24 44 01 00 00 ff ff ff ff mov dword ptr [esp + 0x144], 0xffffffff
004184d0  e8 9b 8c fe ff           call 0x401170
004184d5  8b 8c 24 3c 01 00 00     mov ecx, dword ptr [esp + 0x13c]
004184dc  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
004184e3  81 c4 48 01 00 00        add esp, 0x148
004184e9  c3                       ret
