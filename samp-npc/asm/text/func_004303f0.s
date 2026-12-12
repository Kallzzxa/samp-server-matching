; _strncmp @ 0x004303f0, 57 bytes
004303f0  55                       push ebp
004303f1  8b ec                    mov ebp, esp
004303f3  57                       push edi
004303f4  56                       push esi
004303f5  53                       push ebx
004303f6  8b 4d 10                 mov ecx, dword ptr [ebp + 0x10]
004303f9  e3 27                    jecxz 0x430422
004303fb  8b d9                    mov ebx, ecx
004303fd  8b 7d 08                 mov edi, dword ptr [ebp + 8]
00430400  8b f7                    mov esi, edi
00430402  33 c0                    xor eax, eax
00430404  f2 ae                    repne scasb al, byte ptr es:[edi]
00430406  f7 d9                    neg ecx
00430408  03 cb                    add ecx, ebx
0043040a  8b fe                    mov edi, esi
0043040c  8b 75 0c                 mov esi, dword ptr [ebp + 0xc]
0043040f  f3 a6                    repe cmpsb byte ptr [esi], byte ptr es:[edi]
00430411  8a 46 ff                 mov al, byte ptr [esi - 1]
00430414  33 c9                    xor ecx, ecx
00430416  3a 47 ff                 cmp al, byte ptr [edi - 1]
00430419  77 05                    ja 0x430420
0043041b  74 05                    je 0x430422
0043041d  83 e9 02                 sub ecx, 2
00430420  f7 d1                    not ecx
00430422  8b c1                    mov eax, ecx
00430424  5b                       pop ebx
00430425  5e                       pop esi
00430426  5f                       pop edi
00430427  c9                       leave
00430428  c3                       ret
