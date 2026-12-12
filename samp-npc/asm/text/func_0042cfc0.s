; FUN_0042cfc0 @ 0x0042cfc0, 206 bytes
0042cfc0  55                       push ebp
0042cfc1  8b ec                    mov ebp, esp
0042cfc3  83 ec 20                 sub esp, 0x20
0042cfc6  a1 ac 27 44 00           mov eax, dword ptr [0x4427ac]
0042cfcb  89 45 fc                 mov dword ptr [ebp - 4], eax
0042cfce  33 c0                    xor eax, eax
0042cfd0  53                       push ebx
0042cfd1  56                       push esi
0042cfd2  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
0042cfd5  89 45 e8                 mov dword ptr [ebp - 0x18], eax
0042cfd8  88 45 ec                 mov byte ptr [ebp - 0x14], al
0042cfdb  53                       push ebx
0042cfdc  9c                       pushfd
0042cfdd  58                       pop eax
0042cfde  8b c8                    mov ecx, eax
0042cfe0  35 00 00 20 00           xor eax, 0x200000
0042cfe5  50                       push eax
0042cfe6  9d                       popfd
0042cfe7  9c                       pushfd
0042cfe8  5a                       pop edx
0042cfe9  2b d1                    sub edx, ecx
0042cfeb  74 1f                    je 0x42d00c
0042cfed  51                       push ecx
0042cfee  9d                       popfd
0042cfef  33 c0                    xor eax, eax
0042cff1  0f a2                    cpuid
0042cff3  89 45 e0                 mov dword ptr [ebp - 0x20], eax
0042cff6  89 5d ec                 mov dword ptr [ebp - 0x14], ebx
0042cff9  89 55 f0                 mov dword ptr [ebp - 0x10], edx
0042cffc  89 4d f4                 mov dword ptr [ebp - 0xc], ecx
0042cfff  b8 01 00 00 00           mov eax, 1
0042d004  0f a2                    cpuid
0042d006  89 55 e4                 mov dword ptr [ebp - 0x1c], edx
0042d009  89 45 e8                 mov dword ptr [ebp - 0x18], eax
0042d00c  5b                       pop ebx
0042d00d  83 25 10 74 47 00 00     and dword ptr [0x477410], 0
0042d014  83 25 0c 74 47 00 00     and dword ptr [0x47740c], 0
0042d01b  f6 45 e7 04              test byte ptr [ebp - 0x19], 4
0042d01f  74 5f                    je 0x42d080
0042d021  e8 65 ff ff ff           call 0x42cf8b
0042d026  85 c0                    test eax, eax
0042d028  74 56                    je 0x42d080
0042d02a  6a 0c                    push 0xc
0042d02c  8d 45 ec                 lea eax, [ebp - 0x14]
0042d02f  33 f6                    xor esi, esi
0042d031  50                       push eax
0042d032  46                       inc esi
0042d033  68 5c 70 43 00           push 0x43705c
0042d038  89 35 10 74 47 00        mov dword ptr [0x477410], esi
0042d03e  e8 ad 33 00 00           call 0x4303f0
0042d043  83 c4 0c                 add esp, 0xc
0042d046  85 c0                    test eax, eax
0042d048  75 30                    jne 0x42d07a
0042d04a  8b 4d e8                 mov ecx, dword ptr [ebp - 0x18]
0042d04d  8b c1                    mov eax, ecx
0042d04f  c1 f8 08                 sar eax, 8
0042d052  83 e0 0f                 and eax, 0xf
0042d055  c1 f9 14                 sar ecx, 0x14
0042d058  8b d0                    mov edx, eax
0042d05a  83 ea 0f                 sub edx, 0xf
0042d05d  81 e1 ff 00 00 00        and ecx, 0xff
0042d063  f7 da                    neg edx
0042d065  1b d2                    sbb edx, edx
0042d067  f7 d2                    not edx
0042d069  23 d1                    and edx, ecx
0042d06b  03 d0                    add edx, eax
0042d06d  83 ea 0f                 sub edx, 0xf
0042d070  f7 da                    neg edx
0042d072  1b d2                    sbb edx, edx
0042d074  42                       inc edx
0042d075  89 55 e0                 mov dword ptr [ebp - 0x20], edx
0042d078  75 06                    jne 0x42d080
0042d07a  89 35 0c 74 47 00        mov dword ptr [0x47740c], esi
0042d080  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
0042d083  33 c0                    xor eax, eax
0042d085  e8 0f d6 ff ff           call 0x42a699
0042d08a  5e                       pop esi
0042d08b  5b                       pop ebx
0042d08c  c9                       leave
0042d08d  c3                       ret
