; FUN_00429b88 @ 0x00429b88, 139 bytes
00429b88  6a 40                    push 0x40
00429b8a  68 d0 6d 43 00           push 0x436dd0
00429b8f  e8 48 ea ff ff           call 0x4285dc
00429b94  8b d9                    mov ebx, ecx
00429b96  8b 7d 0c                 mov edi, dword ptr [ebp + 0xc]
00429b99  8b 75 08                 mov esi, dword ptr [ebp + 8]
00429b9c  89 5d e0                 mov dword ptr [ebp - 0x20], ebx
00429b9f  83 65 b8 00              and dword ptr [ebp - 0x48], 0
00429ba3  8b 47 fc                 mov eax, dword ptr [edi - 4]
00429ba6  89 45 c8                 mov dword ptr [ebp - 0x38], eax
00429ba9  ff 76 18                 push dword ptr [esi + 0x18]
00429bac  8d 45 b0                 lea eax, [ebp - 0x50]
00429baf  50                       push eax
00429bb0  e8 25 b3 ff ff           call 0x424eda
00429bb5  59                       pop ecx
00429bb6  59                       pop ecx
00429bb7  89 45 c4                 mov dword ptr [ebp - 0x3c], eax
00429bba  e8 54 fb ff ff           call 0x429713
00429bbf  8b 40 7c                 mov eax, dword ptr [eax + 0x7c]
00429bc2  89 45 c0                 mov dword ptr [ebp - 0x40], eax
00429bc5  e8 49 fb ff ff           call 0x429713
00429bca  8b 80 80 00 00 00        mov eax, dword ptr [eax + 0x80]
00429bd0  89 45 bc                 mov dword ptr [ebp - 0x44], eax
00429bd3  e8 3b fb ff ff           call 0x429713
00429bd8  89 70 7c                 mov dword ptr [eax + 0x7c], esi
00429bdb  e8 33 fb ff ff           call 0x429713
00429be0  8b 4d 10                 mov ecx, dword ptr [ebp + 0x10]
00429be3  89 88 80 00 00 00        mov dword ptr [eax + 0x80], ecx
00429be9  83 65 fc 00              and dword ptr [ebp - 4], 0
00429bed  c7 45 fc 01 00 00 00     mov dword ptr [ebp - 4], 1
00429bf4  ff 75 1c                 push dword ptr [ebp + 0x1c]
00429bf7  ff 75 18                 push dword ptr [ebp + 0x18]
00429bfa  53                       push ebx
00429bfb  ff 75 14                 push dword ptr [ebp + 0x14]
00429bfe  57                       push edi
00429bff  e8 6b b3 ff ff           call 0x424f6f
00429c04  83 c4 14                 add esp, 0x14
00429c07  89 45 e0                 mov dword ptr [ebp - 0x20], eax
00429c0a  83 65 fc 00              and dword ptr [ebp - 4], 0
00429c0e  e9 af 00 00 00           jmp 0x429cc2
