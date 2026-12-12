; FUN_00429d4c @ 0x00429d4c, 368 bytes
00429d4c  6a 08                    push 8
00429d4e  68 e8 6d 43 00           push 0x436de8
00429d53  e8 84 e8 ff ff           call 0x4285dc
00429d58  8b f1                    mov esi, ecx
00429d5a  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
00429d5d  8b fa                    mov edi, edx
00429d5f  8b 5d 08                 mov ebx, dword ptr [ebp + 8]
00429d62  8b 48 04                 mov ecx, dword ptr [eax + 4]
00429d65  85 c9                    test ecx, ecx
00429d67  0f 84 49 01 00 00        je 0x429eb6
00429d6d  80 79 08 00              cmp byte ptr [ecx + 8], 0
00429d71  0f 84 3f 01 00 00        je 0x429eb6
00429d77  8b 48 08                 mov ecx, dword ptr [eax + 8]
00429d7a  85 c9                    test ecx, ecx
00429d7c  75 0a                    jne 0x429d88
00429d7e  f6 40 03 80              test byte ptr [eax + 3], 0x80
00429d82  0f 84 2e 01 00 00        je 0x429eb6
00429d88  8b 00                    mov eax, dword ptr [eax]
00429d8a  85 c0                    test eax, eax
00429d8c  78 04                    js 0x429d92
00429d8e  8d 7c 39 0c              lea edi, [ecx + edi + 0xc]
00429d92  83 65 fc 00              and dword ptr [ebp - 4], 0
00429d96  6a 01                    push 1
00429d98  ff 73 18                 push dword ptr [ebx + 0x18]
00429d9b  a8 08                    test al, 8
00429d9d  74 35                    je 0x429dd4
00429d9f  e8 d6 6b 00 00           call 0x43097a
00429da4  59                       pop ecx
00429da5  59                       pop ecx
00429da6  85 c0                    test eax, eax
00429da8  0f 84 ff 00 00 00        je 0x429ead
00429dae  6a 01                    push 1
00429db0  57                       push edi
00429db1  e8 e0 6b 00 00           call 0x430996
00429db6  59                       pop ecx
00429db7  59                       pop ecx
00429db8  85 c0                    test eax, eax
00429dba  0f 84 ed 00 00 00        je 0x429ead
00429dc0  8b 43 18                 mov eax, dword ptr [ebx + 0x18]
00429dc3  89 07                    mov dword ptr [edi], eax
00429dc5  8d 4e 08                 lea ecx, [esi + 8]
00429dc8  e8 9c fd ff ff           call 0x429b69
00429dcd  89 07                    mov dword ptr [edi], eax
00429dcf  e9 de 00 00 00           jmp 0x429eb2
00429dd4  f6 06 01                 test byte ptr [esi], 1
00429dd7  74 46                    je 0x429e1f
00429dd9  e8 9c 6b 00 00           call 0x43097a
00429dde  59                       pop ecx
00429ddf  59                       pop ecx
00429de0  85 c0                    test eax, eax
00429de2  0f 84 c5 00 00 00        je 0x429ead
00429de8  6a 01                    push 1
00429dea  57                       push edi
00429deb  e8 a6 6b 00 00           call 0x430996
00429df0  59                       pop ecx
00429df1  59                       pop ecx
00429df2  85 c0                    test eax, eax
00429df4  0f 84 b3 00 00 00        je 0x429ead
00429dfa  ff 76 14                 push dword ptr [esi + 0x14]
00429dfd  ff 73 18                 push dword ptr [ebx + 0x18]
00429e00  57                       push edi
00429e01  e8 aa aa ff ff           call 0x4248b0
00429e06  83 c4 0c                 add esp, 0xc
00429e09  83 7e 14 04              cmp dword ptr [esi + 0x14], 4
00429e0d  0f 85 9f 00 00 00        jne 0x429eb2
00429e13  8b 07                    mov eax, dword ptr [edi]
00429e15  85 c0                    test eax, eax
00429e17  0f 84 95 00 00 00        je 0x429eb2
00429e1d  eb a6                    jmp 0x429dc5
00429e1f  83 7e 18 00              cmp dword ptr [esi + 0x18], 0
00429e23  75 33                    jne 0x429e58
00429e25  e8 50 6b 00 00           call 0x43097a
00429e2a  59                       pop ecx
00429e2b  59                       pop ecx
00429e2c  85 c0                    test eax, eax
00429e2e  74 7d                    je 0x429ead
00429e30  6a 01                    push 1
00429e32  57                       push edi
00429e33  e8 5e 6b 00 00           call 0x430996
00429e38  59                       pop ecx
00429e39  59                       pop ecx
00429e3a  85 c0                    test eax, eax
00429e3c  74 6f                    je 0x429ead
00429e3e  ff 76 14                 push dword ptr [esi + 0x14]
00429e41  8d 4e 08                 lea ecx, [esi + 8]
00429e44  8b 43 18                 mov eax, dword ptr [ebx + 0x18]
00429e47  e8 1d fd ff ff           call 0x429b69
00429e4c  50                       push eax
00429e4d  57                       push edi
00429e4e  e8 5d aa ff ff           call 0x4248b0
00429e53  83 c4 0c                 add esp, 0xc
00429e56  eb 5a                    jmp 0x429eb2
00429e58  e8 1d 6b 00 00           call 0x43097a
00429e5d  59                       pop ecx
00429e5e  59                       pop ecx
00429e5f  85 c0                    test eax, eax
00429e61  74 4a                    je 0x429ead
00429e63  6a 01                    push 1
00429e65  57                       push edi
00429e66  e8 2b 6b 00 00           call 0x430996
00429e6b  59                       pop ecx
00429e6c  59                       pop ecx
00429e6d  85 c0                    test eax, eax
00429e6f  74 3c                    je 0x429ead
00429e71  ff 76 18                 push dword ptr [esi + 0x18]
00429e74  e8 39 6b 00 00           call 0x4309b2
00429e79  59                       pop ecx
00429e7a  85 c0                    test eax, eax
00429e7c  74 2f                    je 0x429ead
00429e7e  8b 43 18                 mov eax, dword ptr [ebx + 0x18]
00429e81  8d 4e 08                 lea ecx, [esi + 8]
00429e84  f6 06 04                 test byte ptr [esi], 4
00429e87  74 13                    je 0x429e9c
00429e89  6a 01                    push 1
00429e8b  e8 d9 fc ff ff           call 0x429b69
00429e90  50                       push eax
00429e91  ff 76 18                 push dword ptr [esi + 0x18]
00429e94  57                       push edi
00429e95  e8 83 ad ff ff           call 0x424c1d
00429e9a  eb 16                    jmp 0x429eb2
00429e9c  e8 c8 fc ff ff           call 0x429b69
00429ea1  50                       push eax
00429ea2  ff 76 18                 push dword ptr [esi + 0x18]
00429ea5  57                       push edi
00429ea6  e8 72 ad ff ff           call 0x424c1d
00429eab  eb 05                    jmp 0x429eb2
00429ead  e8 16 04 00 00           call 0x42a2c8
00429eb2  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00429eb6  e8 5c e7 ff ff           call 0x428617
00429ebb  c3                       ret
