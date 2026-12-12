; FUN_0041bae0 @ 0x0041bae0, 169 bytes
0041bae0  55                       push ebp
0041bae1  8b ec                    mov ebp, esp
0041bae3  51                       push ecx
0041bae4  53                       push ebx
0041bae5  8b 5d 0c                 mov ebx, dword ptr [ebp + 0xc]
0041bae8  8b 03                    mov eax, dword ptr [ebx]
0041baea  83 f8 0c                 cmp eax, 0xc
0041baed  56                       push esi
0041baee  57                       push edi
0041baef  74 1f                    je 0x41bb10
0041baf1  6a 03                    push 3
0041baf3  c1 e8 02                 shr eax, 2
0041baf6  50                       push eax
0041baf7  68 90 61 43 00           push 0x436190
0041bafc  e8 df 85 00 00           call 0x4240e0
0041bb01  83 c4 0c                 add esp, 0xc
0041bb04  33 c0                    xor eax, eax
0041bb06  8d 65 f0                 lea esp, [ebp - 0x10]
0041bb09  5f                       pop edi
0041bb0a  5e                       pop esi
0041bb0b  5b                       pop ebx
0041bb0c  8b e5                    mov esp, ebp
0041bb0e  5d                       pop ebp
0041bb0f  c3                       ret
0041bb10  8b 4b 04                 mov ecx, dword ptr [ebx + 4]
0041bb13  8b 55 08                 mov edx, dword ptr [ebp + 8]
0041bb16  8d 45 0c                 lea eax, [ebp + 0xc]
0041bb19  50                       push eax
0041bb1a  51                       push ecx
0041bb1b  52                       push edx
0041bb1c  e8 4f 40 00 00           call 0x41fb70
0041bb21  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
0041bb24  8d 45 fc                 lea eax, [ebp - 4]
0041bb27  50                       push eax
0041bb28  51                       push ecx
0041bb29  e8 12 41 00 00           call 0x41fc40
0041bb2e  8b 45 fc                 mov eax, dword ptr [ebp - 4]
0041bb31  83 c4 14                 add esp, 0x14
0041bb34  85 c0                    test eax, eax
0041bb36  7e 28                    jle 0x41bb60
0041bb38  8d 78 01                 lea edi, [eax + 1]
0041bb3b  8b c7                    mov eax, edi
0041bb3d  83 c0 03                 add eax, 3
0041bb40  83 e0 fc                 and eax, 0xfffffffc
0041bb43  e8 28 9e 00 00           call 0x425970
0041bb48  8b f4                    mov esi, esp
0041bb4a  85 f6                    test esi, esi
0041bb4c  74 12                    je 0x41bb60
0041bb4e  8b 55 0c                 mov edx, dword ptr [ebp + 0xc]
0041bb51  57                       push edi
0041bb52  6a 00                    push 0
0041bb54  52                       push edx
0041bb55  56                       push esi
0041bb56  e8 65 42 00 00           call 0x41fdc0
0041bb5b  83 c4 10                 add esp, 0x10
0041bb5e  eb 02                    jmp 0x41bb62
0041bb60  33 f6                    xor esi, esi
0041bb62  a1 88 6c 47 00           mov eax, dword ptr [0x476c88]
0041bb67  8b 55 08                 mov edx, dword ptr [ebp + 8]
0041bb6a  8b 88 8a 03 00 00        mov ecx, dword ptr [eax + 0x38a]
0041bb70  8b 43 0c                 mov eax, dword ptr [ebx + 0xc]
0041bb73  52                       push edx
0041bb74  8b 53 08                 mov edx, dword ptr [ebx + 8]
0041bb77  50                       push eax
0041bb78  52                       push edx
0041bb79  56                       push esi
0041bb7a  e8 21 18 00 00           call 0x41d3a0
0041bb7f  8d 65 f0                 lea esp, [ebp - 0x10]
0041bb82  5f                       pop edi
0041bb83  5e                       pop esi
0041bb84  5b                       pop ebx
0041bb85  8b e5                    mov esp, ebp
0041bb87  5d                       pop ebp
0041bb88  c3                       ret
