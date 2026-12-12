; FUN_0042ccfd @ 0x0042ccfd, 654 bytes
0042ccfd  55                       push ebp
0042ccfe  8b ec                    mov ebp, esp
0042cd00  83 ec 24                 sub esp, 0x24
0042cd03  a1 ac 27 44 00           mov eax, dword ptr [0x4427ac]
0042cd08  89 45 fc                 mov dword ptr [ebp - 4], eax
0042cd0b  8b 45 14                 mov eax, dword ptr [ebp + 0x14]
0042cd0e  b9 a1 00 00 00           mov ecx, 0xa1
0042cd13  3b c1                    cmp eax, ecx
0042cd15  56                       push esi
0042cd16  0f 8f 13 01 00 00        jg 0x42ce2f
0042cd1c  0f 84 01 01 00 00        je 0x42ce23
0042cd22  83 f8 18                 cmp eax, 0x18
0042cd25  0f 8f 88 00 00 00        jg 0x42cdb3
0042cd2b  74 73                    je 0x42cda0
0042cd2d  6a 02                    push 2
0042cd2f  59                       pop ecx
0042cd30  2b c1                    sub eax, ecx
0042cd32  74 5d                    je 0x42cd91
0042cd34  48                       dec eax
0042cd35  74 4e                    je 0x42cd85
0042cd37  83 e8 05                 sub eax, 5
0042cd3a  74 3a                    je 0x42cd76
0042cd3c  48                       dec eax
0042cd3d  74 2b                    je 0x42cd6a
0042cd3f  83 e8 05                 sub eax, 5
0042cd42  74 13                    je 0x42cd57
0042cd44  48                       dec eax
0042cd45  0f 85 35 02 00 00        jne 0x42cf80
0042cd4b  c7 45 e0 48 70 43 00     mov dword ptr [ebp - 0x20], 0x437048
0042cd52  e9 9d 00 00 00           jmp 0x42cdf4
0042cd57  c7 45 dc 03 00 00 00     mov dword ptr [ebp - 0x24], 3
0042cd5e  c7 45 e0 48 70 43 00     mov dword ptr [ebp - 0x20], 0x437048
0042cd65  e9 4c 01 00 00           jmp 0x42ceb6
0042cd6a  c7 45 e0 40 70 43 00     mov dword ptr [ebp - 0x20], 0x437040
0042cd71  e9 a7 01 00 00           jmp 0x42cf1d
0042cd76  89 4d dc                 mov dword ptr [ebp - 0x24], ecx
0042cd79  c7 45 e0 40 70 43 00     mov dword ptr [ebp - 0x20], 0x437040
0042cd80  e9 31 01 00 00           jmp 0x42ceb6
0042cd85  c7 45 e0 3c 70 43 00     mov dword ptr [ebp - 0x20], 0x43703c
0042cd8c  e9 8c 01 00 00           jmp 0x42cf1d
0042cd91  89 4d dc                 mov dword ptr [ebp - 0x24], ecx
0042cd94  c7 45 e0 3c 70 43 00     mov dword ptr [ebp - 0x20], 0x43703c
0042cd9b  e9 16 01 00 00           jmp 0x42ceb6
0042cda0  c7 45 dc 03 00 00 00     mov dword ptr [ebp - 0x24], 3
0042cda7  c7 45 e0 38 70 43 00     mov dword ptr [ebp - 0x20], 0x437038
0042cdae  e9 03 01 00 00           jmp 0x42ceb6
0042cdb3  83 e8 19                 sub eax, 0x19
0042cdb6  74 35                    je 0x42cded
0042cdb8  48                       dec eax
0042cdb9  74 26                    je 0x42cde1
0042cdbb  48                       dec eax
0042cdbc  74 1a                    je 0x42cdd8
0042cdbe  48                       dec eax
0042cdbf  0f 84 51 01 00 00        je 0x42cf16
0042cdc5  48                       dec eax
0042cdc6  0f 85 b4 01 00 00        jne 0x42cf80
0042cdcc  c7 45 e0 38 70 43 00     mov dword ptr [ebp - 0x20], 0x437038
0042cdd3  e9 66 01 00 00           jmp 0x42cf3e
0042cdd8  c7 45 dc 02 00 00 00     mov dword ptr [ebp - 0x24], 2
0042cddf  eb c6                    jmp 0x42cda7
0042cde1  8b 45 10                 mov eax, dword ptr [ebp + 0x10]
0042cde4  d9 e8                    fld1
0042cde6  dd 18                    fstp qword ptr [eax]
0042cde8  e9 93 01 00 00           jmp 0x42cf80
0042cded  c7 45 e0 38 70 43 00     mov dword ptr [ebp - 0x20], 0x437038
0042cdf4  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042cdf7  dd 00                    fld qword ptr [eax]
0042cdf9  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
0042cdfc  8b 75 10                 mov esi, dword ptr [ebp + 0x10]
0042cdff  dd 5d e4                 fstp qword ptr [ebp - 0x1c]
0042ce02  dd 00                    fld qword ptr [eax]
0042ce04  8d 45 dc                 lea eax, [ebp - 0x24]
0042ce07  dd 5d ec                 fstp qword ptr [ebp - 0x14]
0042ce0a  50                       push eax
0042ce0b  dd 06                    fld qword ptr [esi]
0042ce0d  c7 45 dc 04 00 00 00     mov dword ptr [ebp - 0x24], 4
0042ce14  dd 5d f4                 fstp qword ptr [ebp - 0xc]
0042ce17  ff 15 38 2a 44 00        call dword ptr [0x442a38]
0042ce1d  59                       pop ecx
0042ce1e  e9 58 01 00 00           jmp 0x42cf7b
0042ce23  c7 45 dc 03 00 00 00     mov dword ptr [ebp - 0x24], 3
0042ce2a  e9 80 00 00 00           jmp 0x42ceaf
0042ce2f  b9 ea 03 00 00           mov ecx, 0x3ea
0042ce34  3b c1                    cmp eax, ecx
0042ce36  0f 8f be 00 00 00        jg 0x42cefa
0042ce3c  0f 84 af 00 00 00        je 0x42cef1
0042ce42  2d a2 00 00 00           sub eax, 0xa2
0042ce47  74 5f                    je 0x42cea8
0042ce49  83 e8 04                 sub eax, 4
0042ce4c  74 4a                    je 0x42ce98
0042ce4e  83 e8 04                 sub eax, 4
0042ce51  74 35                    je 0x42ce88
0042ce53  48                       dec eax
0042ce54  74 26                    je 0x42ce7c
0042ce56  2d 3d 03 00 00           sub eax, 0x33d
0042ce5b  74 13                    je 0x42ce70
0042ce5d  48                       dec eax
0042ce5e  0f 85 1c 01 00 00        jne 0x42cf80
0042ce64  c7 45 e0 40 70 43 00     mov dword ptr [ebp - 0x20], 0x437040
0042ce6b  e9 ce 00 00 00           jmp 0x42cf3e
0042ce70  c7 45 e0 3c 70 43 00     mov dword ptr [ebp - 0x20], 0x43703c
0042ce77  e9 c2 00 00 00           jmp 0x42cf3e
0042ce7c  c7 45 e0 30 70 43 00     mov dword ptr [ebp - 0x20], 0x437030
0042ce83  e9 95 00 00 00           jmp 0x42cf1d
0042ce88  c7 45 dc 02 00 00 00     mov dword ptr [ebp - 0x24], 2
0042ce8f  c7 45 e0 30 70 43 00     mov dword ptr [ebp - 0x20], 0x437030
0042ce96  eb 1e                    jmp 0x42ceb6
0042ce98  c7 45 dc 03 00 00 00     mov dword ptr [ebp - 0x24], 3
0042ce9f  c7 45 e0 28 70 43 00     mov dword ptr [ebp - 0x20], 0x437028
0042cea6  eb 0e                    jmp 0x42ceb6
0042cea8  c7 45 dc 04 00 00 00     mov dword ptr [ebp - 0x24], 4
0042ceaf  c7 45 e0 20 70 43 00     mov dword ptr [ebp - 0x20], 0x437020
0042ceb6  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042ceb9  dd 00                    fld qword ptr [eax]
0042cebb  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
0042cebe  8b 75 10                 mov esi, dword ptr [ebp + 0x10]
0042cec1  dd 5d e4                 fstp qword ptr [ebp - 0x1c]
0042cec4  dd 00                    fld qword ptr [eax]
0042cec6  8d 45 dc                 lea eax, [ebp - 0x24]
0042cec9  dd 5d ec                 fstp qword ptr [ebp - 0x14]
0042cecc  50                       push eax
0042cecd  dd 06                    fld qword ptr [esi]
0042cecf  dd 5d f4                 fstp qword ptr [ebp - 0xc]
0042ced2  ff 15 38 2a 44 00        call dword ptr [0x442a38]
0042ced8  85 c0                    test eax, eax
0042ceda  59                       pop ecx
0042cedb  0f 85 9a 00 00 00        jne 0x42cf7b
0042cee1  e8 f6 d5 ff ff           call 0x42a4dc
0042cee6  c7 00 22 00 00 00        mov dword ptr [eax], 0x22
0042ceec  e9 8a 00 00 00           jmp 0x42cf7b
0042cef1  c7 45 e0 48 70 43 00     mov dword ptr [ebp - 0x20], 0x437048
0042cef8  eb 44                    jmp 0x42cf3e
0042cefa  2d eb 03 00 00           sub eax, 0x3eb
0042ceff  74 36                    je 0x42cf37
0042cf01  48                       dec eax
0042cf02  74 2a                    je 0x42cf2e
0042cf04  48                       dec eax
0042cf05  74 1e                    je 0x42cf25
0042cf07  48                       dec eax
0042cf08  74 0c                    je 0x42cf16
0042cf0a  48                       dec eax
0042cf0b  75 73                    jne 0x42cf80
0042cf0d  c7 45 e0 18 70 43 00     mov dword ptr [ebp - 0x20], 0x437018
0042cf14  eb 28                    jmp 0x42cf3e
0042cf16  c7 45 e0 38 70 43 00     mov dword ptr [ebp - 0x20], 0x437038
0042cf1d  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042cf20  8b 75 10                 mov esi, dword ptr [ebp + 0x10]
0042cf23  eb 23                    jmp 0x42cf48
0042cf25  c7 45 e0 10 70 43 00     mov dword ptr [ebp - 0x20], 0x437010
0042cf2c  eb 10                    jmp 0x42cf3e
0042cf2e  c7 45 e0 08 70 43 00     mov dword ptr [ebp - 0x20], 0x437008
0042cf35  eb 07                    jmp 0x42cf3e
0042cf37  c7 45 e0 30 61 43 00     mov dword ptr [ebp - 0x20], 0x436130
0042cf3e  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042cf41  dd 00                    fld qword ptr [eax]
0042cf43  8b 75 10                 mov esi, dword ptr [ebp + 0x10]
0042cf46  dd 1e                    fstp qword ptr [esi]
0042cf48  dd 00                    fld qword ptr [eax]
0042cf4a  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
0042cf4d  dd 5d e4                 fstp qword ptr [ebp - 0x1c]
0042cf50  c7 45 dc 01 00 00 00     mov dword ptr [ebp - 0x24], 1
0042cf57  dd 00                    fld qword ptr [eax]
0042cf59  8d 45 dc                 lea eax, [ebp - 0x24]
0042cf5c  dd 5d ec                 fstp qword ptr [ebp - 0x14]
0042cf5f  50                       push eax
0042cf60  dd 06                    fld qword ptr [esi]
0042cf62  dd 5d f4                 fstp qword ptr [ebp - 0xc]
0042cf65  ff 15 38 2a 44 00        call dword ptr [0x442a38]
0042cf6b  85 c0                    test eax, eax
0042cf6d  59                       pop ecx
0042cf6e  75 0b                    jne 0x42cf7b
0042cf70  e8 67 d5 ff ff           call 0x42a4dc
0042cf75  c7 00 21 00 00 00        mov dword ptr [eax], 0x21
0042cf7b  dd 45 f4                 fld qword ptr [ebp - 0xc]
0042cf7e  dd 1e                    fstp qword ptr [esi]
0042cf80  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
0042cf83  5e                       pop esi
0042cf84  e8 10 d7 ff ff           call 0x42a699
0042cf89  c9                       leave
0042cf8a  c3                       ret
