; FUN_0041be50 @ 0x0041be50, 121 bytes
0041be50  55                       push ebp
0041be51  8b ec                    mov ebp, esp
0041be53  51                       push ecx
0041be54  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
0041be57  8b 51 04                 mov edx, dword ptr [ecx + 4]
0041be5a  56                       push esi
0041be5b  57                       push edi
0041be5c  8d 45 0c                 lea eax, [ebp + 0xc]
0041be5f  50                       push eax
0041be60  8b 45 08                 mov eax, dword ptr [ebp + 8]
0041be63  52                       push edx
0041be64  50                       push eax
0041be65  e8 06 3d 00 00           call 0x41fb70
0041be6a  8b 55 0c                 mov edx, dword ptr [ebp + 0xc]
0041be6d  8d 4d fc                 lea ecx, [ebp - 4]
0041be70  51                       push ecx
0041be71  52                       push edx
0041be72  e8 c9 3d 00 00           call 0x41fc40
0041be77  8b 45 fc                 mov eax, dword ptr [ebp - 4]
0041be7a  83 c4 14                 add esp, 0x14
0041be7d  85 c0                    test eax, eax
0041be7f  7e 28                    jle 0x41bea9
0041be81  8d 78 01                 lea edi, [eax + 1]
0041be84  8b c7                    mov eax, edi
0041be86  83 c0 03                 add eax, 3
0041be89  83 e0 fc                 and eax, 0xfffffffc
0041be8c  e8 df 9a 00 00           call 0x425970
0041be91  8b f4                    mov esi, esp
0041be93  85 f6                    test esi, esi
0041be95  74 12                    je 0x41bea9
0041be97  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
0041be9a  57                       push edi
0041be9b  6a 00                    push 0
0041be9d  50                       push eax
0041be9e  56                       push esi
0041be9f  e8 1c 3f 00 00           call 0x41fdc0
0041bea4  83 c4 10                 add esp, 0x10
0041bea7  eb 02                    jmp 0x41beab
0041bea9  33 f6                    xor esi, esi
0041beab  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
0041beb1  85 c9                    test ecx, ecx
0041beb3  74 06                    je 0x41bebb
0041beb5  56                       push esi
0041beb6  e8 75 b1 ff ff           call 0x417030
0041bebb  b8 01 00 00 00           mov eax, 1
0041bec0  8d 65 f4                 lea esp, [ebp - 0xc]
0041bec3  5f                       pop edi
0041bec4  5e                       pop esi
0041bec5  8b e5                    mov esp, ebp
0041bec7  5d                       pop ebp
0041bec8  c3                       ret
