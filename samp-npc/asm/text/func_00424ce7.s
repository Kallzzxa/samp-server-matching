; FUN_00424ce7 @ 0x00424ce7, 199 bytes
00424ce7  55                       push ebp
00424ce8  8b ec                    mov ebp, esp
00424cea  83 ec 34                 sub esp, 0x34
00424ced  53                       push ebx
00424cee  81 7d 08 23 01 00 00     cmp dword ptr [ebp + 8], 0x123
00424cf5  75 12                    jne 0x424d09
00424cf7  b8 82 4d 42 00           mov eax, 0x424d82
00424cfc  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
00424cff  89 01                    mov dword ptr [ecx], eax
00424d01  33 c0                    xor eax, eax
00424d03  40                       inc eax
00424d04  e9 a2 00 00 00           jmp 0x424dab
00424d09  83 65 d8 00              and dword ptr [ebp - 0x28], 0
00424d0d  c7 45 dc ae 4d 42 00     mov dword ptr [ebp - 0x24], 0x424dae
00424d14  a1 ac 27 44 00           mov eax, dword ptr [0x4427ac]
00424d19  89 45 e0                 mov dword ptr [ebp - 0x20], eax
00424d1c  8b 45 18                 mov eax, dword ptr [ebp + 0x18]
00424d1f  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
00424d22  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
00424d25  89 45 e8                 mov dword ptr [ebp - 0x18], eax
00424d28  8b 45 1c                 mov eax, dword ptr [ebp + 0x1c]
00424d2b  89 45 ec                 mov dword ptr [ebp - 0x14], eax
00424d2e  8b 45 20                 mov eax, dword ptr [ebp + 0x20]
00424d31  89 45 f0                 mov dword ptr [ebp - 0x10], eax
00424d34  83 65 f4 00              and dword ptr [ebp - 0xc], 0
00424d38  83 65 f8 00              and dword ptr [ebp - 8], 0
00424d3c  83 65 fc 00              and dword ptr [ebp - 4], 0
00424d40  89 65 f4                 mov dword ptr [ebp - 0xc], esp
00424d43  89 6d f8                 mov dword ptr [ebp - 8], ebp
00424d46  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00424d4c  89 45 d8                 mov dword ptr [ebp - 0x28], eax
00424d4f  8d 45 d8                 lea eax, [ebp - 0x28]
00424d52  64 a3 00 00 00 00        mov dword ptr fs:[0], eax
00424d58  c7 45 cc 01 00 00 00     mov dword ptr [ebp - 0x34], 1
00424d5f  8b 45 08                 mov eax, dword ptr [ebp + 8]
00424d62  89 45 d0                 mov dword ptr [ebp - 0x30], eax
00424d65  8b 45 10                 mov eax, dword ptr [ebp + 0x10]
00424d68  89 45 d4                 mov dword ptr [ebp - 0x2c], eax
00424d6b  8d 45 d0                 lea eax, [ebp - 0x30]
00424d6e  50                       push eax
00424d6f  8b 45 08                 mov eax, dword ptr [ebp + 8]
00424d72  ff 30                    push dword ptr [eax]
00424d74  e8 9a 49 00 00           call 0x429713
00424d79  ff 50 74                 call dword ptr [eax + 0x74]
00424d7c  59                       pop ecx
00424d7d  59                       pop ecx
00424d7e  83 65 cc 00              and dword ptr [ebp - 0x34], 0
00424d82  83 7d fc 00              cmp dword ptr [ebp - 4], 0
00424d86  74 17                    je 0x424d9f
00424d88  64 8b 1d 00 00 00 00     mov ebx, dword ptr fs:[0]
00424d8f  8b 03                    mov eax, dword ptr [ebx]
00424d91  8b 5d d8                 mov ebx, dword ptr [ebp - 0x28]
00424d94  89 03                    mov dword ptr [ebx], eax
00424d96  64 89 1d 00 00 00 00     mov dword ptr fs:[0], ebx
00424d9d  eb 09                    jmp 0x424da8
00424d9f  8b 45 d8                 mov eax, dword ptr [ebp - 0x28]
00424da2  64 a3 00 00 00 00        mov dword ptr fs:[0], eax
00424da8  8b 45 cc                 mov eax, dword ptr [ebp - 0x34]
00424dab  5b                       pop ebx
00424dac  c9                       leave
00424dad  c3                       ret
