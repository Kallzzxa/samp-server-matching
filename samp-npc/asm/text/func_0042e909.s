; __sptype @ 0x0042e909, 91 bytes
0042e909  55                       push ebp
0042e90a  8b ec                    mov ebp, esp
0042e90c  33 d2                    xor edx, edx
0042e90e  81 7d 0c 00 00 f0 7f     cmp dword ptr [ebp + 0xc], 0x7ff00000
0042e915  75 0a                    jne 0x42e921
0042e917  39 55 08                 cmp dword ptr [ebp + 8], edx
0042e91a  75 17                    jne 0x42e933
0042e91c  33 c0                    xor eax, eax
0042e91e  40                       inc eax
0042e91f  5d                       pop ebp
0042e920  c3                       ret
0042e921  81 7d 0c 00 00 f0 ff     cmp dword ptr [ebp + 0xc], 0xfff00000
0042e928  75 09                    jne 0x42e933
0042e92a  39 55 08                 cmp dword ptr [ebp + 8], edx
0042e92d  75 04                    jne 0x42e933
0042e92f  6a 02                    push 2
0042e931  eb 2a                    jmp 0x42e95d
0042e933  8b 4d 0e                 mov ecx, dword ptr [ebp + 0xe]
0042e936  b8 f8 7f 00 00           mov eax, 0x7ff8
0042e93b  23 c8                    and ecx, eax
0042e93d  66 3b c8                 cmp cx, ax
0042e940  75 04                    jne 0x42e946
0042e942  6a 03                    push 3
0042e944  eb 17                    jmp 0x42e95d
0042e946  66 81 f9 f0 7f           cmp cx, 0x7ff0
0042e94b  75 13                    jne 0x42e960
0042e94d  f7 45 0c ff ff 07 00     test dword ptr [ebp + 0xc], 0x7ffff
0042e954  75 05                    jne 0x42e95b
0042e956  39 55 08                 cmp dword ptr [ebp + 8], edx
0042e959  74 05                    je 0x42e960
0042e95b  6a 04                    push 4
0042e95d  58                       pop eax
0042e95e  5d                       pop ebp
0042e95f  c3                       ret
0042e960  33 c0                    xor eax, eax
0042e962  5d                       pop ebp
0042e963  c3                       ret
