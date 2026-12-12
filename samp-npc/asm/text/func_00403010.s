; FUN_00403010 @ 0x00403010, 153 bytes
00403010  8b 81 56 f5 ff ff        mov eax, dword ptr [ecx - 0xaaa]
00403016  83 ec 08                 sub esp, 8
00403019  85 c0                    test eax, eax
0040301b  56                       push esi
0040301c  57                       push edi
0040301d  75 21                    jne 0x403040
0040301f  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
00403023  8b 15 f0 e1 43 00        mov edx, dword ptr [0x43e1f0]
00403029  8b c8                    mov ecx, eax
0040302b  89 11                    mov dword ptr [ecx], edx
0040302d  66 8b 15 f4 e1 43 00     mov dx, word ptr [0x43e1f4]
00403034  66 89 51 04              mov word ptr [ecx + 4], dx
00403038  5f                       pop edi
00403039  5e                       pop esi
0040303a  83 c4 08                 add esp, 8
0040303d  c2 04 00                 ret 4
00403040  8d b1 22 f2 ff ff        lea esi, [ecx - 0xdde]
00403046  40                       inc eax
00403047  8b 10                    mov edx, dword ptr [eax]
00403049  66 8b 40 04              mov ax, word ptr [eax + 4]
0040304d  83 ec 08                 sub esp, 8
00403050  8b cc                    mov ecx, esp
00403052  89 11                    mov dword ptr [ecx], edx
00403054  66 89 41 04              mov word ptr [ecx + 4], ax
00403058  8d 4c 24 10              lea ecx, [esp + 0x10]
0040305c  51                       push ecx
0040305d  8b ce                    mov ecx, esi
0040305f  e8 7c 11 00 00           call 0x4041e0
00403064  68 f0 e1 43 00           push 0x43e1f0
00403069  8d 4c 24 0c              lea ecx, [esp + 0xc]
0040306d  e8 4e f6 ff ff           call 0x4026c0
00403072  84 c0                    test al, al
00403074  74 16                    je 0x40308c
00403076  8b 7c 24 14              mov edi, dword ptr [esp + 0x14]
0040307a  57                       push edi
0040307b  8b ce                    mov ecx, esi
0040307d  e8 3e 11 00 00           call 0x4041c0
00403082  8b c7                    mov eax, edi
00403084  5f                       pop edi
00403085  5e                       pop esi
00403086  83 c4 08                 add esp, 8
00403089  c2 04 00                 ret 4
0040308c  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
00403090  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00403094  8b d0                    mov edx, eax
00403096  89 0a                    mov dword ptr [edx], ecx
00403098  66 8b 4c 24 0c           mov cx, word ptr [esp + 0xc]
0040309d  5f                       pop edi
0040309e  66 89 4a 04              mov word ptr [edx + 4], cx
004030a2  5e                       pop esi
004030a3  83 c4 08                 add esp, 8
004030a6  c2 04 00                 ret 4
