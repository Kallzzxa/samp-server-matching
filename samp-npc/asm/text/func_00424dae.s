; FUN_00424dae @ 0x00424dae, 178 bytes
00424dae  55                       push ebp
00424daf  8b ec                    mov ebp, esp
00424db1  51                       push ecx
00424db2  53                       push ebx
00424db3  fc                       cld
00424db4  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
00424db7  8b 40 08                 mov eax, dword ptr [eax + 8]
00424dba  3b 05 ac 27 44 00        cmp eax, dword ptr [0x4427ac]
00424dc0  74 17                    je 0x424dd9
00424dc2  8b 45 08                 mov eax, dword ptr [ebp + 8]
00424dc5  8b 40 04                 mov eax, dword ptr [eax + 4]
00424dc8  83 c8 08                 or eax, 8
00424dcb  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
00424dce  89 41 04                 mov dword ptr [ecx + 4], eax
00424dd1  33 c0                    xor eax, eax
00424dd3  40                       inc eax
00424dd4  e9 84 00 00 00           jmp 0x424e5d
00424dd9  8b 45 08                 mov eax, dword ptr [ebp + 8]
00424ddc  8b 40 04                 mov eax, dword ptr [eax + 4]
00424ddf  83 e0 66                 and eax, 0x66
00424de2  74 0f                    je 0x424df3
00424de4  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
00424de7  c7 40 24 01 00 00 00     mov dword ptr [eax + 0x24], 1
00424dee  33 c0                    xor eax, eax
00424df0  40                       inc eax
00424df1  eb 6a                    jmp 0x424e5d
00424df3  6a 01                    push 1
00424df5  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
00424df8  ff 70 18                 push dword ptr [eax + 0x18]
00424dfb  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
00424dfe  ff 70 14                 push dword ptr [eax + 0x14]
00424e01  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
00424e04  ff 70 0c                 push dword ptr [eax + 0xc]
00424e07  6a 00                    push 0
00424e09  ff 75 10                 push dword ptr [ebp + 0x10]
00424e0c  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
00424e0f  ff 70 10                 push dword ptr [eax + 0x10]
00424e12  ff 75 08                 push dword ptr [ebp + 8]
00424e15  e8 d7 53 00 00           call 0x42a1f1
00424e1a  83 c4 20                 add esp, 0x20
00424e1d  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
00424e20  83 78 24 00              cmp dword ptr [eax + 0x24], 0
00424e24  75 0b                    jne 0x424e31
00424e26  ff 75 08                 push dword ptr [ebp + 8]
00424e29  ff 75 0c                 push dword ptr [ebp + 0xc]
00424e2c  e8 f3 fd ff ff           call 0x424c24
00424e31  6a 00                    push 0
00424e33  6a 00                    push 0
00424e35  6a 00                    push 0
00424e37  6a 00                    push 0
00424e39  6a 00                    push 0
00424e3b  8d 45 fc                 lea eax, [ebp - 4]
00424e3e  50                       push eax
00424e3f  68 23 01 00 00           push 0x123
00424e44  e8 9e fe ff ff           call 0x424ce7
00424e49  83 c4 1c                 add esp, 0x1c
00424e4c  8b 45 fc                 mov eax, dword ptr [ebp - 4]
00424e4f  8b 5d 0c                 mov ebx, dword ptr [ebp + 0xc]
00424e52  8b 63 1c                 mov esp, dword ptr [ebx + 0x1c]
00424e55  8b 6b 20                 mov ebp, dword ptr [ebx + 0x20]
00424e58  ff e0                    jmp eax
00424e5a  33 c0                    xor eax, eax
00424e5c  40                       inc eax
00424e5d  5b                       pop ebx
00424e5e  c9                       leave
00424e5f  c3                       ret
