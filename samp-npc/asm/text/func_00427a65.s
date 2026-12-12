; FUN_00427a65 @ 0x00427a65, 81 bytes
00427a65  33 c0                    xor eax, eax
00427a67  39 44 24 04              cmp dword ptr [esp + 4], eax
00427a6b  6a 00                    push 0
00427a6d  0f 94 c0                 sete al
00427a70  68 00 10 00 00           push 0x1000
00427a75  50                       push eax
00427a76  ff 15 04 51 43 00        call dword ptr [0x435104]
00427a7c  85 c0                    test eax, eax
00427a7e  a3 3c 75 47 00           mov dword ptr [0x47753c], eax
00427a83  74 2a                    je 0x427aaf
00427a85  e8 c1 ff ff ff           call 0x427a4b
00427a8a  83 f8 03                 cmp eax, 3
00427a8d  a3 40 75 47 00           mov dword ptr [0x477540], eax
00427a92  75 1e                    jne 0x427ab2
00427a94  68 f8 03 00 00           push 0x3f8
00427a99  e8 18 00 00 00           call 0x427ab6
00427a9e  85 c0                    test eax, eax
00427aa0  59                       pop ecx
00427aa1  75 0f                    jne 0x427ab2
00427aa3  ff 35 3c 75 47 00        push dword ptr [0x47753c]
00427aa9  ff 15 00 51 43 00        call dword ptr [0x435100]
00427aaf  33 c0                    xor eax, eax
00427ab1  c3                       ret
00427ab2  33 c0                    xor eax, eax
00427ab4  40                       inc eax
00427ab5  c3                       ret
