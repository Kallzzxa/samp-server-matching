; FUN_00409890 @ 0x00409890, 339 bytes
00409890  6a ff                    push -1
00409892  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00409898  68 9b 44 43 00           push 0x43449b
0040989d  50                       push eax
0040989e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
004098a5  81 ec 18 01 00 00        sub esp, 0x118
004098ab  53                       push ebx
004098ac  55                       push ebp
004098ad  56                       push esi
004098ae  57                       push edi
004098af  8b f9                    mov edi, ecx
004098b1  68 44 e2 43 00           push 0x43e244
004098b6  8d 8c 24 3c 01 00 00     lea ecx, [esp + 0x13c]
004098bd  e8 fe 8d ff ff           call 0x4026c0
004098c2  84 c0                    test al, al
004098c4  0f 85 fe 00 00 00        jne 0x4099c8
004098ca  6a 01                    push 1
004098cc  8d 4c 24 18              lea ecx, [esp + 0x18]
004098d0  e8 bb 77 ff ff           call 0x401090
004098d5  6a 01                    push 1
004098d7  6a 08                    push 8
004098d9  8d 44 24 18              lea eax, [esp + 0x18]
004098dd  50                       push eax
004098de  8d 4c 24 20              lea ecx, [esp + 0x20]
004098e2  c7 84 24 3c 01 00 00 00 00 00 00 mov dword ptr [esp + 0x13c], 0
004098ed  c6 44 24 1c 20           mov byte ptr [esp + 0x1c], 0x20
004098f2  e8 f9 7d ff ff           call 0x4016f0
004098f7  8a 84 24 40 01 00 00     mov al, byte ptr [esp + 0x140]
004098fe  6a 01                    push 1
00409900  6a 00                    push 0
00409902  83 ec 08                 sub esp, 8
00409905  84 c0                    test al, al
00409907  74 77                    je 0x409980
00409909  8b 94 24 48 01 00 00     mov edx, dword ptr [esp + 0x148]
00409910  66 8b 84 24 4c 01 00 00  mov ax, word ptr [esp + 0x14c]
00409918  8b cc                    mov ecx, esp
0040991a  89 11                    mov dword ptr [ecx], edx
0040991c  66 89 41 04              mov word ptr [ecx + 4], ax
00409920  8b cf                    mov ecx, edi
00409922  e8 69 de ff ff           call 0x407790
00409927  8b f0                    mov esi, eax
00409929  85 f6                    test esi, esi
0040992b  0f 84 83 00 00 00        je 0x4099b4
00409931  8b 5c 24 14              mov ebx, dword ptr [esp + 0x14]
00409935  8b 6c 24 20              mov ebp, dword ptr [esp + 0x20]
00409939  e8 b2 87 ff ff           call 0x4020f0
0040993e  8b 94 24 38 01 00 00     mov edx, dword ptr [esp + 0x138]
00409945  6a 00                    push 0
00409947  50                       push eax
00409948  66 8b 84 24 44 01 00 00  mov ax, word ptr [esp + 0x144]
00409950  6a 00                    push 0
00409952  6a 00                    push 0
00409954  83 ec 08                 sub esp, 8
00409957  8b cc                    mov ecx, esp
00409959  89 11                    mov dword ptr [ecx], edx
0040995b  66 89 41 04              mov word ptr [ecx + 4], ax
0040995f  8b 8c 24 5c 01 00 00     mov ecx, dword ptr [esp + 0x15c]
00409966  51                       push ecx
00409967  6a 06                    push 6
00409969  6a 01                    push 1
0040996b  53                       push ebx
0040996c  55                       push ebp
0040996d  8b cf                    mov ecx, edi
0040996f  e8 8c df ff ff           call 0x407900
00409974  c7 86 62 0c 00 00 01 00 00 00 mov dword ptr [esi + 0xc62], 1
0040997e  eb 34                    jmp 0x4099b4
00409980  8b 84 24 48 01 00 00     mov eax, dword ptr [esp + 0x148]
00409987  66 8b 8c 24 4c 01 00 00  mov cx, word ptr [esp + 0x14c]
0040998f  8b d4                    mov edx, esp
00409991  89 02                    mov dword ptr [edx], eax
00409993  8b 44 24 24              mov eax, dword ptr [esp + 0x24]
00409997  66 89 4a 04              mov word ptr [edx + 4], cx
0040999b  8b 94 24 54 01 00 00     mov edx, dword ptr [esp + 0x154]
004099a2  8b 4c 24 30              mov ecx, dword ptr [esp + 0x30]
004099a6  52                       push edx
004099a7  6a 06                    push 6
004099a9  6a 01                    push 1
004099ab  50                       push eax
004099ac  51                       push ecx
004099ad  8b cf                    mov ecx, edi
004099af  e8 fc c5 ff ff           call 0x405fb0
004099b4  8d 4c 24 14              lea ecx, [esp + 0x14]
004099b8  c7 84 24 30 01 00 00 ff ff ff ff mov dword ptr [esp + 0x130], 0xffffffff
004099c3  e8 a8 77 ff ff           call 0x401170
004099c8  8b 8c 24 28 01 00 00     mov ecx, dword ptr [esp + 0x128]
004099cf  5f                       pop edi
004099d0  5e                       pop esi
004099d1  5d                       pop ebp
004099d2  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
004099d9  5b                       pop ebx
004099da  81 c4 24 01 00 00        add esp, 0x124
004099e0  c2 10 00                 ret 0x10
